#include "web.h"
u32 f_73eae0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d2a0(u32,u32);
u32 f_196d430(u32,u32);
u32 f_1975510(u32,u32);
u32 f_1975530(u32,u32);
u32 f_1975750(u32,u32);
u32 f_1975790(u32,u32);
u32 f_1975840(u32,u32);
u32 f_19760a0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_1992100(u32,u32);
u32 f_1992190(u32,u32);
u32 f_19922c0(u32,u32);
u32 f_1992470(u32,u32);
u32 f_19924d0(u32,u32);
u32 f_1992ac0(u32,u32);
u32 f_1992c77(u32,u32);
u32 f_1993350(u32,u32);
u32 f_1993da0(u32,u32);
u32 f_1993f70(u32,u32);
u32 f_1995610(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_269da50(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269fa30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26b1dec(u32,u32);
u32 f_26b1e1c(u32,u32);
u32 f_26b2d50(u32,u32);
u32 f_26b2e80(u32,u32);
u32 f_26b2f10(u32,u32);
u32 f_26b2fa0(u32,u32);
u32 f_26b3030(u32,u32);
u32 f_26b30c0(u32,u32);
u32 f_26b3150(u32,u32);
u32 f_26b3270(u32,u32);
u32 f_26b3300(u32,u32);
u32 f_26b3390(u32,u32);
u32 f_26b3420(u32,u32);
u32 f_26be260(u32,u32);
u32 f_19906eb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L19906eb;
L1990621:;
edi=M32(ebp-0x20u,0);
L1990624:;
ebx=M32(ebp-0x30u,0);
eax=ebx;
eax=eax-M32(ebp-0x18u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
ebx=ebx-M32(ebp-0x18u,0);
{u32 t=(edi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ebx=M32(ebp,8);
edx=edx-eax;
M32(eax,0)=edx;
ecx=M32(ebp-0x48u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x48u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19906b8;}
L199065e:;
edi=M32(ebp-0x44u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1990670:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19906aa;}
L1990676:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x64u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x60u,0)=eax;
ecx=ebx;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x199069d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19906aa:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1990670;}
L19906b5:;
edx=M32(ebp-0x48u,0);
L19906b8:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19906d7;}
L19906c3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x19906d4)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19906d7:;
eax=(ebp-0x5cu);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(edi);CP(0x19906e4)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1990a2a;
L19906eb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19906f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L199070d;
L199070d:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199071c;}
L1990714:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1990b8e;}
L199071c:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1990743;}
L1990723:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1990743;}
L1990727:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x199073b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
goto L1990746;
L1990743:;
edi=M32(ebp-0xcu,0);
L1990746:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1990760;}
L199074d:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1990755)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
goto L1990621;
L1990760:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x199076f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
esp=esp+0x10u;
goto L1990624;
L1990a2a:;
esp=esp+0x4u;
edi=M32(ebp,8);
eax=(esi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1990a94;}
L1990a4e:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1990a94;}
L1990a54:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1990a94;}
L1990a5c:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x1990a66)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1990a94:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1990b8e:;
edx=0x4u;
ecx=ebx;
CP(0x1990b9a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1990b9a);
}
u32 f_1990c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1990c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,12);
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(esi,28);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990c91;}
L1990c3d:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1990c5d;}
L1990c46:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1990c5d:;
ecx=esi;
CP(0x1990c64)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1990cc2;}
L1990c69:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1990c82;}
L1990c79:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1990c82)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1990c82:;
ecx=M32(esi,12);
edx=0x29b20e0u;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(esi,28);}
L1990c91:;
edx=M32(edx,0);
edi=M32(edx,16);
eax=(edx+16);
edi=edi+eax;
eax=(edx+20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1990cc2;}
L1990ca2:;
x0=v_d(edi);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
edi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1990cc2:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=esi;
CP(0x1990cd0)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1990cd0);
}
u32 f_1990ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1990ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990d51;}
L1990d00:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1990d1b;}
L1990d06:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1990d1b:;
ecx=ebx;
CP(0x1990d22)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991518;}
L1990d2a:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1990d43;}
L1990d3a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1990d43)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1990d43:;
eax=M32(ebx,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L1990d51:;
edx=M32(edx,0);
esi=M32(edx,16);
eax=(edx+16);
esi=esi+eax;
M32(ebp-0x8u,0)=esi;
eax=(edx+20);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991518;}
L1990d6c:;
eax=(ebp-0x1cu);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x1990d7c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991526;}
L1990d89:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1990d90;}
L1990d8d:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
L1990d90:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edi=eax;}
eax=M32(ebx,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1990fd0;}
L1990da6:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990fd0;}
L1990db1:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1990fd0;}
L1990dbb:;
eax=(ebp-0x1cu);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x1990dcb)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991534;}
L1990dda:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1990fd3;}
L1990de2:;
edx=M32(ebp-0x8u,0);
L1990de5:;
eax=0;
esi=(ebx+20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=esi;
if(!((i32)fr<0)){eax=ecx;}
ecx=0x1u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
ecx=M32(esi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
ecx=ecx^esi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199126b;}
L1990e0d:;
eax=M32(ebp-0x18u,0);
edx=edx-edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+eax;
M32(ebp-0x8u,0)=edx;
eax=M32(ecx,40);
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1990e30;}
L1990e24:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1990e2d)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x8u,0);
L1990e30:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1990e49;}
L1990e37:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1990e49:;
eax=M32(ebx,12);
ecx=edi;
M32(ebp-0x24u,0)=eax;
eax=edx;
M32(ebp-0xcu,0)=eax;
edi=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1990ece;}
L1990e60:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0x10u,0);
esi=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x18u,0)=edx;
edx=0;
ebx=0;

L1990e80:;
edi=edi+M32(ecx,8);
esi=esi-0xcu;
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(ebp-0x30u,0)=v_lo64(x0);
edx=edx+M32(ebp-0x30u,0);
ebx=ebx+M32(ebp-0x2cu,0);
edx=edx^edi;
edx=edx-ecx;
ecx=edx;
ebx=ebx^edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
ecx=M32(ebp-0x10u,0);
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(ebp-0x10u,0)=ecx;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1990e80;}
L1990ebf:;
ebx=M32(ebp,8);
edx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0xcu,0);
L1990ece:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1990eff;}
L1990ed2:;
ebx=M32(ebp-0xcu,0);
esi=(ecx-0x1u);

L1990ee0:;
ecx=M8(esi+ebx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1990ee0;}
L1990ef9:;
ebx=M32(ebp,8);
esi=M32(ebp-0x14u,0);
L1990eff:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1990f8f;}
L1990f15:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1990f7f;}
L1990f20:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
eax=eax+0x14u;
edx=M32(ebp-0x1cu,0);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1990f42;}
L1990f31:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1990f4b;}
L1990f37:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1990f31;}
L1990f42:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990fde;}
L1990f4b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1990f7c;}
L1990f51:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990fde;}
L1990f5a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1990f7c;}
L1990f62:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990fde;}
L1990f67:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1990f7c;}
L1990f6f:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990fde;}
L1990f74:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1990fde;}
L1990f7c:;
edx=M32(ebp-0x8u,0);
L1990f7f:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,8);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1990f15;}
L1990f8c:;
esi=(ebx+20);
L1990f8f:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1991542;}
L1990f9b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=(edx+21);
edx=M32(esi,0);
M8(ebp-0x1u,0)=(u8)eax;
edx=edx^esi;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991025;}
L1990fb8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1991025;}
L1990fc3:;
edx=eax;
ecx=ebx;
CP(0x1990fcc)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1991048;
L1990fd0:;
ecx=ecx|0xffffffffu;
L1990fd3:;
edx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
goto L1990de5;
L1990fde:;
eax=M32(ebx,20);
ecx=(ebx+20);
esi=M32(ebp-0xcu,0);
eax=eax^ecx;
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
eax=(u8)edx;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L199124f;}
L1991003:;
eax=M32(ebp-0x24u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991025:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1991039)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1991048:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199105a;}
L1991052:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199150c;}
L199105a:;
edx=M32(ebp-0x10u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M32(ecx,0);
edx=M32(ebp-0x8u,0);
eax=eax^ecx;
ecx=(esi+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M8(ebx,4);
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x19910af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
eax=(ebx+20);
esp=esp+0xcu;
M8(esi+ecx,20)=0x0u;
edx=M32(eax,0);
edx=edx^eax;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199124f;}
L19910ea:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199124f;}
L19910f5:;
eax=eax+eax;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1991542;}
L1991105:;
edx=M32(ebx,20);
edi=(ebx+20);
ecx=(eax*4);
edx=edx^edi;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199113f;}
L1991124:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199113f;}
L199112f:;
edx=eax;
ecx=ebx;
CP(0x1991138)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=edx;
goto L1991154;
L199113f:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199114c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
edx=eax;
L1991154:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991163;}
L199115b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199150c;}
L1991163:;
eax=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L199118b;}
L199117c:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x10u,0);
edi=(ebx+20);
L199118b:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19911e8;}
L1991196:;
edi=M32(ebp-0x18u,0);

L19911a0:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19911d2;}
L19911aa:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=eax;
ebx=eax;
L19911b3:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19911b3;}
L19911cf:;
ecx=M32(ebp-0x1cu,0);
L19911d2:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19911a0;}
L19911df:;
ebx=M32(ebp,8);
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
L19911e8:;
eax=M32(eax,8);
ecx=M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^edi;
M32(ebp,8)=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991221;}
L1991205:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1991221;}
L1991210:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x199121c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1991232;
L1991221:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199122f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1991232:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ecx,8)=eax;
L199124f:;
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,12)=0x5u;
eax=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199126b:;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199127c;}
L1991273:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x199127c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L199127c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1991295;}
L1991283:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1991295:;
eax=M32(esi,0);
edi=M32(ebx,12);
eax=eax^esi;
M32(ebp-0x20u,0)=edi;
eax=M32(eax,8);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19912b9;}
L19912a8:;
eax=M32(edx,16);
ecx=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19912d9;}
L19912b2:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19912a8;}
L19912b9:;
edi=M32(esi,0);
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
edi=edi^esi;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1991308;}
L19912d0:;
CP(0x19912d5)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1991328;
L19912d9:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp,11)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp,11);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19914f3;}
L19912fb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L19914f3;
L1991308:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(edi+312);
CP(0x1991319)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1991328:;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199150c;}
L1991333:;
{u32 t=(edi+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edi+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
M8(edx,20)=0x0u;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=edx;
eax=M32(ecx,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19914f0;}
L1991396:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19914f0;}
L19913a1:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1991542;}
L19913ae:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19913df;}
L19913c6:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19913df;}
L19913d1:;
ecx=ebx;
CP(0x19913d8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=edx;
goto L19913f4;
L19913df:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19913ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
edx=eax;
L19913f4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991400;}
L19913f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199150c;}
L1991400:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+ecx);
edi=M32(esi,0);
edi=edi^esi;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1991430;}
L199141d:;
ecx=(eax*4);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x1cu,0);
L1991430:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1991486;}
L199143b:;
ebx=M32(ebp-0x14u,0);

L1991440:;
eax=M32(edi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991476;}
L199144a:;
eax=M32(ebp-0x18u,0);
edi=(eax*2-0x1u);
L1991454:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991454;}
L1991470:;
ecx=M32(ebp-0x10u,0);
edi=M32(ebp-0x1cu,0);
L1991476:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1991440;}
L1991480:;
ebx=M32(ebp,8);
esi=(ebx+20);
L1991486:;
ecx=M32(esi,0);
edx=(eax*4);
ecx=ecx^esi;
M32(ebp-0x24u,0)=edx;
eax=(edx-0x1u);
M32(ebp,8)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19914be;}
L19914a1:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19914be;}
L19914ac:;
edx=M32(edi,8);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x19914b9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19914d0;
L19914be:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19914cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19914d0:;
eax=M32(ebp,8);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0xcu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x18u,0);
eax=(ecx+ecx);
M32(edi,0)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,8)=eax;
L19914f0:;
edi=M32(ebp-0x20u,0);
L19914f3:;
M32(edi,0)=edx;
eax=0x1u;
M32(edi,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199150c:;
edx=0x4u;
ecx=ebx;
CP(0x1991518)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1991518);
L1991518:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=ebx;
CP(0x1991526)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991526);
L1991526:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x1991534)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991534);
L1991534:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=ebx;
CP(0x1991542)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991542);
L1991542:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x1991549)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1991549);
}
u32 f_1991550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1991550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x214u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19915cb;}
L1991576:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1991595;}
L199157e:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1991595:;
ecx=edi;
CP(0x199159c)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991646;}
L19915a4:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19915bd;}
L19915b4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19915bd)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19915bd:;
eax=M32(edi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L19915cb:;
edx=M32(edx,0);
esi=M32(edx,16);
eax=(edx+16);
esi=esi+eax;
ebx=(edx+20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991646;}
L19915dc:;
M32(esp,24)=edi;
ecx=(esp+32);
M32(esp,16)=ecx;
edx=(esp+544);
M32(esp,20)=edx;
M32(esp,28)=0x0u;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199161d;}
L1991603:;
eax=esi;
eax=eax-edx;
edx=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+eax;
ecx=(esp+20);
CP(0x1991616)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
esp=esp+0x4u;
L199161d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199162d;}
L1991621:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi-0x1u,0));
{u32 a=esi;u32 r=a-1;esi=r;}
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991621;}
L199162d:;
M32(esp,16)=ecx;
ecx=(esp+16);
CP(0x199163a)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991646:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x1991654)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991654);
}
u32 f_1991660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1991660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x214u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19916db;}
L1991686:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19916a5;}
L199168e:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19916a5:;
ecx=edi;
CP(0x19916ac)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199177a;}
L19916b4:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19916cd;}
L19916c4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19916cd)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19916cd:;
eax=M32(edi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L19916db:;
edx=M32(edx,0);
ebx=M32(edx,16);
eax=(edx+16);
ebx=ebx+eax;
eax=(edx+20);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199177a;}
L19916f4:;
M32(esp,24)=edi;
esi=(esp+32);
M32(esp,16)=esi;
ecx=(esp+544);
M32(esp,20)=ecx;
M32(esp,28)=0x0u;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1991737;}
L199171b:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx-0x200u);
ecx=(esp+20);
CP(0x199172c)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x4u;
eax=M32(esp,12);
L1991737:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199175f;}
L199173d:;

L1991740:;
eax=M8(eax+edi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x199174a)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(esi,0)=(u8)eax;
eax=M32(esp,16);
esi=(esi+1);
esp=esp+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1991740;}
L199175b:;
esi=M32(esp,16);
L199175f:;
esi=esi+ebx;
ecx=(esp+16);
M32(esp,16)=esi;
CP(0x199176e)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199177a:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x1991788)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991788);
}
u32 f_1991790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1991790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x214u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199180b;}
L19917b6:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19917d5;}
L19917be:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19917d5:;
ecx=edi;
CP(0x19917dc)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19918aa;}
L19917e4:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19917fd;}
L19917f4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19917fd)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19917fd:;
eax=M32(edi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L199180b:;
edx=M32(edx,0);
ebx=M32(edx,16);
eax=(edx+16);
ebx=ebx+eax;
eax=(edx+20);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19918aa;}
L1991824:;
M32(esp,24)=edi;
esi=(esp+32);
M32(esp,16)=esi;
ecx=(esp+544);
M32(esp,20)=ecx;
M32(esp,28)=0x0u;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1991867;}
L199184b:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx-0x200u);
ecx=(esp+20);
CP(0x199185c)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x4u;
eax=M32(esp,12);
L1991867:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199188f;}
L199186d:;

L1991870:;
eax=M8(eax+edi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x199187a)g_esp=esp;eax=f_26b1e1c(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(esi,0)=(u8)eax;
eax=M32(esp,16);
esi=(esi+1);
esp=esp+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1991870;}
L199188b:;
esi=M32(esp,16);
L199188f:;
esi=esi+ebx;
ecx=(esp+16);
M32(esp,16)=esi;
CP(0x199189e)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19918aa:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x19918b8)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19918b8);
}
u32 f_19918c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19918c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x234u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991937;}
L19918e6:;
{u8 a=M8(ebx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1991901;}
L19918ec:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
{u32 t=(ebx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1991901:;
ecx=ebx;
CP(0x1991908)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991d0b;}
L1991910:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1991929;}
L1991920:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1991929)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1991929:;
eax=M32(ebx,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L1991937:;
edx=M32(edx,0);
esi=M32(edx,16);
eax=(edx+16);
esi=esi+eax;
eax=(edx+20);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991d0b;}
L1991950:;
eax=(esp+20);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x1991961)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=ecx;
if((fa==fb)){goto L1991d19;}
L1991975:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1991c4e;}
L199197d:;
ecx=M32(ebx,20);
esi=(ebx+20);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1991996;}
L199198d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1991996)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1991996:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19919af;}
L199199d:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L19919af:;
eax=M32(esi,0);
edi=M32(ebx,12);
eax=eax^esi;
M32(esp,32)=edi;
eax=M32(eax,8);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19919d4;}
L19919c3:;
eax=M32(edx,16);
ecx=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19919f5;}
L19919cd:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19919c3;}
L19919d4:;
edi=M32(esi,0);
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
edi=edi^esi;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esp,19)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1991a3b;}
L19919ec:;
CP(0x19919f1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1991a5b;
L19919f5:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(esp,19)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(esp,19);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1991c35;}
L1991a19:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
eax=0x1u;
M32(edi,0)=edx;
M32(edi,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991a3b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(edi+312);
CP(0x1991a4c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1991a5b:;
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991d2e;}
L1991a67:;
{u32 t=(edi+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edi+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
M8(edx,20)=0x0u;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=edx;
eax=M32(ecx,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,40)=eax;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1991c31;}
L1991acc:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1991c31;}
L1991ad7:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1991d27;}
L1991ae4:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(esp,24)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991b17;}
L1991afd:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1991b17;}
L1991b08:;
ecx=ebx;
CP(0x1991b0f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,44)=edx;
goto L1991b2d;
L1991b17:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1991b24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,44)=eax;
edx=eax;
L1991b2d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991b39;}
L1991b31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991d2e;}
L1991b39:;
eax=M32(esp,24);
ebx=M32(esp,40);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+ebx);
ecx=M32(esi,0);
ebx=M32(ebp,8);
ecx=ecx^esi;
M32(esp,36)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1991b6b;}
L1991b5c:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(esp,36);
L1991b6b:;
eax=M32(ecx,0);
edi=0;
M32(esp,24)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1991bc7;}
L1991b77:;
eax=M32(ecx,8);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991bb6;}
L1991b81:;
ecx=M32(esp,40);
edi=M32(esp,44);
ecx=(ecx*2-0x1u);
ebx=ecx;
L1991b92:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&ebx;
ecx=M32(edi+edx*4,0);
M32(eax,8)=ecx;
M32(edi+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1991b92;}
L1991bae:;
edi=M32(esp,24);
ecx=M32(esp,36);
L1991bb6:;
eax=M32(ecx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,24)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1991b77;}
L1991bc1:;
ebx=M32(ebp,8);
esi=(ebx+20);
L1991bc7:;
edi=M32(esi,0);
edx=(eax*4);
ecx=M32(ecx,8);
eax=(edx-0x1u);
edi=edi^esi;
M32(esp,28)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991bfd;}
L1991be3:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1991bfd;}
L1991bee:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=ebx;
CP(0x1991bf8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1991c0c;
L1991bfd:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1991c09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1991c0c:;
edx=M32(esp,40);
eax=M32(esp,28);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,36);
eax=(edx+edx);
edx=M32(esp,20);
M32(ecx,0)=eax;
eax=M32(esp,44);
M32(ecx,8)=eax;
L1991c31:;
edi=M32(esp,32);
L1991c35:;
M32(edi,0)=edx;
eax=0x1u;
M32(edi,12)=0x5u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991c4e:;
edx=0;
eax=0x40000000u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1991c55);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1991d3a;}
L1991c5f:;
eax=ecx;
M32(esp,56)=ebx;
eax=eax*esi;
edi=(esp+64);
ecx=(esp+576);
M32(esp,48)=edi;
M32(esp,52)=ecx;
M32(esp,60)=0x0u;
M32(esp,24)=eax;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1991ca6;}
L1991c8e:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(eax-0x200u);
ecx=(esp+52);
CP(0x1991c9f)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,52);
esp=esp+0x4u;
L1991ca6:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=edi;
esp-=4;M32(esp,0)=eax;
M32(esp,32)=eax;
CP(0x1991cb7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esp,40);
esp=esp+0xcu;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edi=edi+esi;
ebx=ebx*esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991ce0;}
L1991cc8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1991cd3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi+esi;
ebx=ebx-esi;
esi=esi+esi;
esp=esp+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1991cc8;}
L1991ce0:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1991ceb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
ecx=(esp+60);
{u32 t=(esp+60),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
CP(0x1991cff)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991d0b:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=ebx;
CP(0x1991d19)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991d19);
L1991d19:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=ebx;
CP(0x1991d27)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991d27);
L1991d27:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x1991d2e)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1991d2e);
L1991d2e:;
edx=0x4u;
ecx=ebx;
CP(0x1991d3a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1991d3a);
L1991d3a:;
M32(esp,32)=0x3a7e3b4u;
eax=M32(esp,32);
eax=eax-0x188040u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1991d52)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1991d52);
}
u32 f_1991d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1991d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991dd9;}
L1991d82:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1991da1;}
L1991d8a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1991da1:;
ecx=esi;
CP(0x1991da8)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991fbe;}
L1991db0:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1991dc9;}
L1991dc0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1991dc9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1991dc9:;
ecx=M32(esi,28);
edx=0x29b20e0u;
edi=M32(esi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L1991dd9:;
edx=M32(edx,0);
ebx=M32(edx,16);
eax=(edx+16);
ebx=ebx+eax;
eax=(edx+20);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991fbe;}
L1991df1:;
ecx=ecx+0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991e2c;}
L1991df8:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991e2c;}
L1991e00:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1991e2c;}
L1991e06:;
eax=(ebp-0x4u);
edx=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1991e16)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991fcc;}
L1991e23:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1991e31;}
L1991e27:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ebx;
goto L1991e31;
L1991e2c:;
eax=0x1u;
L1991e31:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edi=eax;}
eax=M32(esi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1991e71;}
L1991e43:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991e71;}
L1991e4a:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1991e71;}
L1991e50:;
eax=(ebp-0x8u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1991e60)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1991fda;}
L1991e6f:;
goto L1991e73;
L1991e71:;
ecx=edi;
L1991e73:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1991e7a;}
L1991e77:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+ebx;
L1991e7a:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(((i32)fr<=0)){edi=ecx;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ebx=eax;}
M32(ebp-0xcu,0)=ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1991ea0;}
L1991e97:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991ea0:;
ebx=ebx-edi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
eax=(ebx+edi);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1991fe8;}
L1991eb2:;
edx=ebx;
ecx=esi;
CP(0x1991ebb)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1991ffe;}
L1991ec3:;
ecx=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1991f76;}
L1991ece:;
eax=M32(ebp,8);
edx=(ebx-0x4u);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+edi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=eax;
ebx=eax;
eax=(edx*4);
M32(ebp-0x8u,0)=eax;

L1991ef0:;
eax=M8(ebx-0x2u,0);
ebx=(ebx+4);
ecx=M32(esi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebx-0x5u,0);
ecx=M32(esi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebx-0x4u,0);
ecx=M32(esi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebx-0x3u,0);
ecx=M32(esi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1991ef0;}
L1991f70:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
L1991f76:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1991fb5;}
L1991f7a:;
eax=M32(ebp,8);
edx=(edi-0x1u);
eax=eax+ecx;
edi=ebx;
edx=edx+eax;
edi=edi-ecx;

L1991f90:;
eax=M8(edx,0);
edx=(edx+1);
ecx=M32(esi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1991f90;}
L1991fb5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1991fbe:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=esi;
CP(0x1991fcc)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991fcc);
L1991fcc:;
esp-=4;M32(esp,0)=0x3u;
edx=0x2u;
ecx=esi;
CP(0x1991fda)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991fda);
L1991fda:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=esi;
CP(0x1991fe8)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1991fe8);
L1991fe8:;
M32(ebp,8)=0x3b3dd5au;
eax=M32(ebp,8);
eax=eax-0x247f0au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1991ffe)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1991ffe);
L1991ffe:;
M32(ebp,8)=0x3b29370u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x38f5e50u;
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1992019)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1992019);
}
u32 f_1992020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1992020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x214u;
eax=M32(ebp,8);
ecx=(esp+532);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(esp+28);
M32(esp,16)=ecx;
ebx=M32(eax,12);
ebx=ebx-M32(eax,28);
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(esp,12)=esi;
M32(esp,20)=eax;
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L199207d;}
L1992062:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ebx-0x200u);
ecx=(esp+20);
CP(0x1992073)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
esp=esp+0x4u;
eax=M32(ebp,8);
L199207d:;
edi=0x1u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19920b4;}
L1992086:;
ecx=(esp+12);
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1992094)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19920cf;}
L199209e:;
ecx=(u8)eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19920db;}
L19920a5:;
M8(esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1992086;}
L19920b0:;
esi=M32(esp,16);
L19920b4:;
esi=esi+ebx;
ecx=(esp+16);
M32(esp,16)=esi;
CP(0x19920c3)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19920cf:;
ecx=M32(ebp,8);
edx=edi;
esp-=4;M32(esp,0)=0x3u;
CP(0x19920db)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19920db);
L19920db:;
ecx=M32(ebp,8);
edx=edi;
M32(esp,12)=0x3b83950u;
eax=M32(esp,12);
eax=eax-0x28d5c0u;
esp-=4;M32(esp,0)=eax;
CP(0x19920f7)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x19920f7);
}
u32 f_1992100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1992100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992144;}
L1992111:;
{u8 a=(u8)ecx,b=0x5bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199211d;}
L1992116:;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L199211d:;
{u8 a=M8(edx,0),b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,12);
if((fa!=fb)){edx=eax;}
{u32 a=edx;u32 r=a+1;edx=r;}
L1992127:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992151;}
L199212b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992137;}
L1992132:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992137;}
L1992136:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1992137:;
{u8 a=M8(edx,0),b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992127;}
L199213c:;
eax=(edx+1);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1992144:;
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992169;}
L1992149:;
eax=eax+0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1992151:;
M32(ebp-0x4u,0)=0x3ca9910u;
eax=M32(ebp-0x4u,0);
eax=eax-0x3b35f0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x1992169)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1992169);
L1992169:;
M32(ebp-0x4u,0)=0x3c80b90u;
eax=M32(ebp-0x4u,0);
eax=eax-0x38a894u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x1992181)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1992181);
}
u32 f_1992190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1992190:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
SG(esi);CP(0x199219d)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
eax=eax+0xffffff9fu;
esp=esp+0x4u;
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199225d;}
L19921ac:;
eax=M8(eax+0x1992298u,0);
switch(eax){case 0:goto L19921ba;case 1:goto L19921c7;case 2:goto L19921d4;case 3:goto L19921e1;case 4:goto L19921ee;case 5:goto L19921fb;case 6:goto L1992208;case 7:goto L1992215;case 8:goto L1992222;case 9:goto L199222f;case 10:goto L199223c;case 11:goto L199225d;default:BADJMP(0x19921b3,eax);}
L19921ba:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19921c0)g_esp=esp;eax=f_26b2f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L19921c7:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19921cd)g_esp=esp;eax=f_26b2fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L19921d4:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19921da)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L19921e1:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19921e7)g_esp=esp;eax=f_26b30c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L19921ee:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19921f4)g_esp=esp;eax=f_26b3150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L19921fb:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1992201)g_esp=esp;eax=f_26b3270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L1992208:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x199220e)g_esp=esp;eax=f_26b3300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L1992215:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x199221b)g_esp=esp;eax=f_26b3390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L1992222:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1992228)g_esp=esp;eax=f_26b2e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L199222f:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1992235)g_esp=esp;eax=f_26b3420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L1992243;
L199223c:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L1992243:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1992249)g_esp=esp;eax=f_26b3150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1992257;}
L1992250:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ebx=eax;
L1992257:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L199225d:;
eax=0;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19922c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19922c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(edx+1);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=(u8)ecx;
if((fa!=fb)){esi=edx;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992414;}
L19922ed:;

L19922f0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19923da;}
L19922fa:;
eax=M8(esi,1);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(esi);CP(0x1992308)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
eax=eax+0xffffff9fu;
esp=esp+0x4u;
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19923c9;}
L1992317:;
eax=M8(eax+0x1992454u,0);
switch(eax){case 0:goto L1992325;case 1:goto L1992335;case 2:goto L1992342;case 3:goto L199234f;case 4:goto L199235c;case 5:goto L1992369;case 6:goto L1992376;case 7:goto L1992383;case 8:goto L1992390;case 9:goto L199239d;case 10:goto L19923aa;case 11:goto L19923c9;default:BADJMP(0x199231e,eax);}
L1992325:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x199232b)g_esp=esp;eax=f_26b2f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L1992335:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x199233b)g_esp=esp;eax=f_26b2fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L1992342:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1992348)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L199234f:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1992355)g_esp=esp;eax=f_26b30c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L199235c:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1992362)g_esp=esp;eax=f_26b3150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L1992369:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x199236f)g_esp=esp;eax=f_26b3270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L1992376:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x199237c)g_esp=esp;eax=f_26b3300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L1992383:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1992389)g_esp=esp;eax=f_26b3390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L1992390:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1992396)g_esp=esp;eax=f_26b2e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L199239d:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19923a3)g_esp=esp;eax=f_26b3420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebx=eax;
goto L19923b1;
L19923aa:;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L19923b1:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19923b9)g_esp=esp;eax=f_26b3150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19923d1;}
L19923c0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ebx=eax;
goto L19923d1;
L19923c9:;
ebx=0;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19923d1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19923f7;}
L19923d5:;
edx=M32(ebp,8);
goto L1992408;
L19923da:;
{u8 a=M8(esi,1),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992401;}
L19923e0:;
ecx=(esi+2);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992401;}
L19923e7:;
eax=(u8)eax;
esi=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1992408;}
L19923f0:;
eax=M8(esi,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1992408;}
L19923f7:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1992401:;
eax=(u8)eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19923f7;}
L1992408:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19922f0;}
L1992411:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1992414:;
eax=0;
{u8 a=(u8)ecx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1992470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1992470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,20);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19924a9;}
L199247f:;
eax=M32(ebp,12);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi+ecx*8,28)=eax;
eax=(ecx+1);
M32(esi+ecx*8,24)=edx;
ecx=esi;
M32(esi,20)=eax;
SG(ebx);CP(0x199249a)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19924a4;}
L19924a1:;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L19924a4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19924a9:;
M32(ebp-0x4u,0)=0x3f4f820u;
eax=M32(ebp-0x4u,0);
eax=eax-0x6593b4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x19924c1)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19924c1);
}
u32 f_19924d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19924d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(esp,24)=edi;
M32(esp,16)=edx;
esi=M32(edx,0);
eax=(esi-0x1u);
M32(edx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19929ad;}
L19924f7:;
ecx=M32(edx,12);
esi=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19925af;}
L1992505:;
eax=(u32)(i32)(i8)M8(esi,0);
eax=eax+0xffffffdcu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1992522;}
L1992510:;
switch(eax){case 0:goto L1992517;case 1:goto L1992543;case 2:case 3:goto L1992522;case 4:goto L1992791;case 5:goto L19927ca;case 6:goto L1992617;case 7:goto L199255f;case 8:goto L19925be;case 9:goto L1992522;default:BADJMP(0x1992510,eax);}
L1992517:;
eax=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992778;}
L1992522:;
ecx=M32(esp,16);
edx=esi;
CP(0x199252d)g_esp=esp;eax=f_1992100(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
eax=M32(esp,16);
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19926c9;}
L199253c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
goto L1992724;
L1992543:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffd0u;
{u32 a=eax,b=0x36u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1992522;}
L1992551:;
eax=M8(eax+0x1992a5cu,0);
switch(eax){case 0:goto L1992617;case 1:goto L199255f;case 2:goto L19925be;case 3:goto L1992522;default:BADJMP(0x1992558,eax);}
L199255f:;
ebx=(esi+2);
eax=(ecx-0x1u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19929c7;}
L199256d:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=M8(edi,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925ad;}
L1992573:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,3))<<8);
eax=(edi+1);
edi=M32(edx,8);
ecx=0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19925ad;}
L1992585:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925a3;}
L199258b:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19925a8;}
L1992590:;
edi=(eax+1);
M32(esp,24)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19925af;}
L199259b:;
esi=esi+0x4u;
goto L199275c;
L19925a3:;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925a8;}
L19925a7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19925a8:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992585;}
L19925ad:;
edi=0;
L19925af:;
eax=M32(esp,16);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19925be:;
esi=esi+0x2u;
{u8 a=M8(esi,0),b=0x5bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19929e1;}
L19925ca:;
ebx=M32(esp,16);
edx=esi;
ecx=ebx;
CP(0x19925d7)g_esp=esp;eax=f_1992100(ecx,edx);esp+=4;edx=RG(edx);
M32(esp,36)=eax;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925e4;}
L19925e0:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L19925e7;
L19925e4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x1u,0));
L19925e7:;
ebx=(eax-0x1u);
ecx=(u8)ecx;
esp-=4;M32(esp,0)=ebx;
edx=esi;
SG(ebx);CP(0x19925f5)g_esp=esp;eax=f_19922c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19925ad;}
L19925fc:;
ecx=M8(edi,0);
edx=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1992607)g_esp=esp;eax=f_19922c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19925ad;}
L199260e:;
esi=M32(esp,36);
goto L199275c;
L1992617:;
ebx=(u8)ebx;
{u32 b=0x31u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L19929fb;}
L1992623:;
{u32 a=ebx,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19929fb;}
L199262c:;
ecx=M32(edx+ebx*8,28);
M32(esp,28)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19929fb;}
L199263d:;
eax=M32(edx,8);
eax=eax-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19925ad;}
L199264a:;
ecx=M32(edx+ebx*8,24);
edx=edi;
ebx=M32(esp,28);
{u32 b=0x4u,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992671;}
L1992659:;

L1992660:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992676;}
L1992666:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992660;}
L1992671:;
{u32 a=ebx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19926b3;}
L1992676:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925ad;}
L1992680:;
{u32 a=ebx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19926b3;}
L1992685:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925ad;}
L1992691:;
{u32 a=ebx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19926b3;}
L1992696:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925ad;}
L19926a2:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19926b3;}
L19926a7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925ad;}
L19926b3:;
{u32 b=M32(esp,28),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(esp,24)=edi;
if(((i32)fr==0)){goto L19925af;}
L19926c1:;
esi=esi+0x2u;
goto L199275c;
L19926c9:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
ecx=M8(edi,0);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u8 a=(u8)eax,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992713;}
L19926d4:;
{u8 a=(u8)eax,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19926f8;}
L19926d8:;
{u8 a=(u8)eax,b=0x5bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19926e8;}
L19926dc:;
eax=(u8)edx;
edx=0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L199271e;
L19926e8:;
eax=(ebx-0x1u);
edx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19926f3)g_esp=esp;eax=f_19922c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L199271c;
L19926f8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
L19926fa:;
eax=(u32)(i32)(i8)(u8)ecx;
eax=eax+0xffffffd6u;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1992755;}
L1992705:;
eax=M8(eax+0x1992aa8u,0);
switch(eax){case 0:goto L1992836;case 1:goto L1992831;case 2:goto L19928f9;case 3:goto L199273c;case 4:goto L1992755;default:BADJMP(0x199270c,eax);}
L1992713:;
edx=M8(esi,1);
SG(ebx);CP(0x199271c)g_esp=esp;eax=f_1992190(ecx,edx);esp+=4;
L199271c:;
edx=eax;
L199271e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19926fa;}
L1992724:;
{u8 a=(u8)ecx,b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992737;}
L1992729:;
{u8 a=(u8)ecx,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992737;}
L199272e:;
{u8 a=(u8)ecx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19925ad;}
L1992737:;
esi=(ebx+1);
goto L199275c;
L199273c:;
ecx=M32(esp,16);
esi=(ebx+1);
esp-=4;M32(esp,0)=esi;
edx=(edi+1);
SG(ebx);CP(0x199274c)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19927b9;}
L1992753:;
goto L199275c;
L1992755:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=ebx;
M32(esp,24)=edi;
L199275c:;
edx=M32(esp,16);
ecx=M32(edx,12);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992505;}
L199276b:;
eax=edx;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1992778:;
eax=0;
{u32 a=edi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
edi=eax;
eax=M32(esp,16);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1992791:;
ecx=M32(esp,16);
eax=0;
{u8 a=M8(esi,1),b=0x29u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=eax+0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=0;
{u8 a=M8(esi,1),b=0x29u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19927b6)g_esp=esp;eax=f_1992470(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L19927b9:;
edi=eax;
eax=M32(esp,16);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19927ca:;
ecx=M32(edx,20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1992a1a;}
L19927d6:;
eax=(ecx*8+28);
eax=eax+edx;

L19927e0:;
{u32 a=M32(eax,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19927f3;}
L19927e5:;
eax=eax-0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1992a1a;}
L19927f1:;
goto L19927e0;
L19927f3:;
ebx=(edx+ecx*8);
eax=edi;
eax=eax-M32(edx+ecx*8,24);
edx=edi;
ecx=M32(esp,16);
M32(ebx,28)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x199280e)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19925af;}
L199281b:;
eax=M32(esp,16);
M32(ebx,28)=0xffffffffu;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1992831:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,24)=edi;
L1992836:;
eax=M32(esp,16);
ecx=0;
edx=edi;
L199283e:;
M32(esp,36)=edx;
M32(esp,20)=ecx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19928b8;}
L199284b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
edi=M8(edx,0);
{u8 a=(u8)ecx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,15)=(u8)ecx;
M8(esp,28)=(u8)ecx;
ecx=M32(esp,20);
M32(esp,32)=edi;
if((fa==fb)){goto L1992895;}
L1992865:;
{u8 a=M8(esp,28),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19928b4;}
L199286c:;
{u8 a=M8(esp,28),b=0x5bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992881;}
L1992873:;
eax=M8(esp,15);
edx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L19928a8;
L1992881:;
ecx=M32(esp,32);
eax=(ebx-0x1u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(ebx);CP(0x1992890)g_esp=esp;eax=f_19922c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L19928a2;
L1992895:;
edx=M8(esi,1);
ecx=M32(esp,32);
SG(ebx);CP(0x19928a2)g_esp=esp;eax=f_1992190(ecx,edx);esp+=4;
L19928a2:;
ecx=M32(esp,20);
edx=eax;
L19928a8:;
eax=M32(esp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19928b8;}
L19928b0:;
edx=M32(esp,36);
L19928b4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
goto L199283e;
L19928b8:;
edi=M32(esp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19925ad;}
L19928c4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L19928c5:;
edx=(ecx+edi);
ecx=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19928d0)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19927b9;}
L19928db:;
ecx=M32(esp,20);
eax=M32(esp,16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esp,20)=ecx;
if(!((i32)(fa-fb)<0)){goto L19928c5;}
L19928ec:;
edi=0;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19928f9:;
ecx=M32(esp,16);
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
edx=edi;
M32(esp,40)=edi;
SG(ebx);CP(0x199290c)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19925af;}
L1992919:;

L1992920:;
ecx=M32(esp,16);
edi=M32(esp,36);
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19925ad;}
L1992931:;
eax=M8(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,28)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u8 a=(u8)eax,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199296a;}
L1992940:;
{u8 a=(u8)eax,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992985;}
L1992944:;
{u8 a=(u8)eax,b=0x5bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1992956;}
L1992948:;
eax=(u8)edx;
edx=0;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L199297d;
L1992956:;
ecx=M32(esp,28);
eax=(ebx-0x1u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(ebx);CP(0x1992965)g_esp=esp;eax=f_19922c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1992977;
L199296a:;
edx=M8(esi,1);
ecx=M32(esp,28);
SG(ebx);CP(0x1992977)g_esp=esp;eax=f_1992190(ecx,edx);esp+=4;
L1992977:;
ecx=M32(esp,16);
edx=eax;
L199297d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19925ad;}
L1992985:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
edx=edi;
M32(esp,40)=edi;
SG(ebx);CP(0x1992995)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1992920;}
L199299e:;
eax=M32(esp,16);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19929ad:;
M32(esp,36)=0x3fd63ceu;
eax=M32(esp,36);
eax=eax-0x6dffcau;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
CP(0x19929c7)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19929c7);
L19929c7:;
M32(esp,36)=0x3e66bcau;
eax=M32(esp,36);
eax=eax-0x57078eu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
CP(0x19929e1)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19929e1);
L19929e1:;
M32(esp,36)=0x4092156u;
eax=M32(esp,36);
eax=eax-0x79bd3eu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
CP(0x19929fb)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19929fb);
L19929fb:;
M32(esp,36)=0x3c2f11cu;
eax=(ebx+1);
ecx=M32(esp,36);
esp-=4;M32(esp,0)=eax;
ecx=ecx-0x338ddcu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
CP(0x1992a1a)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1992a1a);
L1992a1a:;
M32(esp,36)=0x3c57e94u;
eax=M32(esp,36);
eax=eax-0x361b38u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
CP(0x1992a34)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1992a34);
}
u32 f_1992ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1992ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1992ebb;}
L1992ad6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199330a;}
L1992ade:;
ebx=M32(esi,16);
ecx=M32(ebx,20);
edx=(ebx+20);
edi=M32(ebp,8);
ecx=ecx^edx;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992b09;}
L1992afd:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1992b06)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L1992b09:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1992b22;}
L1992b10:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1992b22:;
eax=M32(ebx,12);
esi=0;
ecx=M32(ebp,12);
ebx=0;
M32(ebp-0x24u,0)=eax;
eax=edi;
M32(ebp-0x10u,0)=eax;
edx=ecx;
edi=ecx;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992b91;}
L1992b3d:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x18u,0)=edx;
edx=edi;
L1992b52:;
edi=edi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x34u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x34u,0);
ebx=ebx+M32(ebp-0x30u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L1992b52;}
L1992b91:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1992bb2;}
L1992b95:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1992b95;}
L1992bb2:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1992c37;}
L1992bc8:;
esi=M32(ebp,12);

L1992bd0:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992c2d;}
L1992bdc:;
ecx=M32(ebp,8);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992bf8;}
L1992be7:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992bfd;}
L1992bed:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992be7;}
L1992bf8:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_1992c77(ecx,edx);esp+=4;edx=RG(edx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L1992bfd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992c2a;}
L1992c03:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_1992c77(ecx,edx);esp+=4;edx=RG(edx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L1992c08:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992c2a;}
L1992c10:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_1992c77(ecx,edx);esp+=4;edx=RG(edx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L1992c15:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992c2a;}
L1992c1d:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_1992c77(ecx,edx);esp+=4;edx=RG(edx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L1992c22:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_1992c77(ecx,edx);esp+=4;edx=RG(edx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L1992c2a:;
esi=M32(ebp,12);
L1992c2d:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1992bd0;}
L1992c34:;
edx=M32(ebp-0x8u,0);
L1992c37:;
esi=M32(ebp,12);
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1993302;}
L1992c46:;
ecx=M32(ebp-0xcu,0);
ebx=(esi+21);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x18u,0)=eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992ca3;}
L1992c63:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1992ca3;}
L1992c6e:;
CP(0x1992c73)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1992cc7;
L1992ca3:;
edx=M32(ebp-0x18u,0);
eax=(ebx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x1992cb8)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1992cc7:;
M32(ebp-0x14u,0)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1992cd9;}
L1992cd1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19932f5;}
L1992cd9:;
edx=M32(ebp-0x18u,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp-0xcu,0);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1992d2e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x8u,0);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1992ea1;}
L1992d5f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1992ea1;}
L1992d6a:;
eax=eax+eax;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1993302;}
L1992d7a:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992da7;}
L1992d92:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1992da7;}
L1992d9d:;
ecx=M32(ebp-0xcu,0);
CP(0x1992da5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1992db7;
L1992da7:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1992db4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1992db7:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1992dc5;}
L1992dbd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19932f5;}
L1992dc5:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esi,0);
esi=esi^M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1992dee;}
L1992de0:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x10u,0);
L1992dee:;
eax=M32(esi,0);
edi=0;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1992e41;}
L1992df9:;

L1992e00:;
eax=M32(esi,8);
esi=M32(eax+edi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1992e31;}
L1992e0a:;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=eax;
edi=eax;
L1992e12:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1992e12;}
L1992e2e:;
edi=M32(ebp-0x18u,0);
L1992e31:;
esi=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=edi;
eax=M32(esi,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1992e00;}
L1992e41:;
ecx=(eax*4);
eax=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1992e78;}
L1992e5c:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1992e78;}
L1992e67:;
eax=M32(esi,8);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1992e73)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1992e8a;
L1992e78:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x1992e87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1992e8a:;
eax=M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
M32(esi,8)=ebx;
ebx=M32(ebp-0x14u,0);
M32(esi,0)=eax;
L1992ea1:;
eax=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(ebp-0xcu,0);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1992ebb:;
edi=M32(esi+eax*8,28);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993322;}
L1992ecb:;
eax=M32(esi+eax*8,24);
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1992efc;}
L1992ed4:;
eax=eax-M32(esi,4);
edx=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edx,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1992efc:;
ebx=M32(esi,16);
ecx=M32(ebx,20);
edx=(ebx+20);
ecx=ecx^edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x8u,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992f24;}
L1992f18:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1992f21)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L1992f24:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1992f3d;}
L1992f2b:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1992f3d:;
eax=M32(ebx,12);
edx=edi;
ecx=edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x18u,0);
esi=0;
ebx=0;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1992faf;}
L1992f56:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=edi;

L1992f70:;
edi=edi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x34u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x34u,0);
ebx=ebx+M32(ebp-0x30u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1992f70;}
L1992faf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1992fd0;}
L1992fb3:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1992fb3;}
L1992fd0:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199305b;}
L1992fe6:;
esi=M32(ebp-0xcu,0);

L1992ff0:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993051;}
L1992ffc:;
ecx=M32(ebp-0x18u,0);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993018;}
L1993007:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993021;}
L199300d:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993007;}
L1993018:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199309b;}
L1993021:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199304e;}
L1993027:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199309b;}
L199302c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199304e;}
L1993034:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199309b;}
L1993039:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199304e;}
L1993041:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199309b;}
L1993046:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199309b;}
L199304e:;
esi=M32(ebp-0xcu,0);
L1993051:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1992ff0;}
L1993058:;
edx=M32(ebp-0x8u,0);
L199305b:;
esi=M32(ebp-0xcu,0);
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19932ed;}
L199306a:;
ecx=M32(ebp-0x10u,0);
ebx=(esi+21);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x1cu,0)=eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19930dc;}
L1993087:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19930dc;}
L1993092:;
CP(0x1993097)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1993100;
L199309b:;
ecx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19932d3;}
L19930bc:;
eax=M32(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(ebp-0x10u,0);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19930dc:;
edx=M32(ebp-0x1cu,0);
eax=(ebx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
CP(0x19930f1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1993100:;
M32(ebp-0xcu,0)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993112;}
L199310a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199333a;}
L1993112:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp-0x10u,0);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1993167)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x8u,0);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19932d3;}
L1993198:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19932d3;}
L19931a3:;
eax=eax+eax;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19932ed;}
L19931b3:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
eax=(edi-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19931e0;}
L19931cb:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19931e0;}
L19931d6:;
ecx=M32(ebp-0x10u,0);
CP(0x19931de)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19931f0;
L19931e0:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19931ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19931f0:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19931fe;}
L19931f6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199333a;}
L19931fe:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esi,0);
esi=esi^M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1993227;}
L1993219:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x14u,0);
L1993227:;
eax=M32(esi,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1993273;}
L1993232:;
eax=M32(esi,8);
esi=M32(eax+edi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993263;}
L199323c:;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=eax;
edi=eax;
L1993244:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993244;}
L1993260:;
edi=M32(ebp-0x1cu,0);
L1993263:;
esi=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edi;
eax=M32(esi,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1993232;}
L1993273:;
ecx=(eax*4);
eax=M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19932aa;}
L199328e:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19932aa;}
L1993299:;
eax=M32(esi,8);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19932a5)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19932bc;
L19932aa:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19932b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19932bc:;
eax=M32(ebp-0x24u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);
M32(esi,8)=ebx;
ebx=M32(ebp-0xcu,0);
M32(esi,0)=eax;
L19932d3:;
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(ebp-0x10u,0);
ebx=M32(esp,0);esp+=4;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19932ed:;
ecx=M32(ebp-0x10u,0);
SG(ebx);SG(edi);CP(0x19932f5)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19932f5);
L19932f5:;
ecx=M32(ebp-0xcu,0);
edx=0x4u;
CP(0x1993302)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1993302);
L1993302:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x199330a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x199330a);
L199330a:;
M32(ebp-0x24u,0)=0x4284412u;
eax=M32(ebp-0x24u,0);
eax=eax-0x98e03au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x1993322)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1993322);
L1993322:;
M32(ebp-0x24u,0)=0x429cc2eu;
eax=M32(ebp-0x24u,0);
eax=eax-0x9a683eu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x199333a)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x199333a);
L199333a:;
ecx=M32(ebp-0x10u,0);
edx=0x4u;
CP(0x1993347)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1993347);
}
u32 f_1992c77(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1992c77:;
ecx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1992ea1;}
L1992c98:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L1992ea1;
L1992ea1:;
eax=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(ebp-0xcu,0);
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1993350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1993350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
edi=M32(ebx,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993370;}
L1993367:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993370;}
L199336b:;
edi=0x1u;
L1993370:;
esi=M32(ebx,16);
edx=edi;
ecx=esi;
CP(0x199337c)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19933a6;}
L1993380:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199339d;}
L1993386:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1993395)g_esp=esp;eax=f_1992ac0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1993386;}
L199339d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19933a6:;
M32(ebp-0x4u,0)=0x3b29370u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x38f646cu;
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19933c1)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19933c1);
}
u32 f_1993840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1993840;
L19933d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x134u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,32)=edx;
edx=0x29b20e0u;
esi=M32(edi,28);
ebx=M32(edi,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993452;}
L19933fb:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199341a;}
L1993403:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L199341a:;
ecx=edi;
CP(0x1993421)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199380d;}
L1993429:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993442;}
L1993439:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1993442)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993442:;
esi=M32(edi,28);
edx=0x29b20e0u;
ebx=M32(edi,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
L1993452:;
ecx=M32(edx,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
eax=(ecx+20);
M32(esp,16)=edx;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199380d;}
L199346f:;
eax=(esi+16);
edx=0x29b20e0u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19934dc;}
L1993482:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19934a1;}
L199348a:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19934a1:;
ecx=edi;
CP(0x19934a8)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199381b;}
L19934b0:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19934c9;}
L19934c0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19934c9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19934c9:;
esi=M32(edi,28);
edx=0x29b20e0u;
ebx=M32(edi,12);
eax=(esi+16);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L19934dc:;
ecx=M32(edx,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
eax=(ecx+20);
M32(esp,24)=edx;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199381b;}
L19934f9:;
esi=esi+0x20u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993552;}
L1993500:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993552;}
L1993508:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1993552;}
L199350e:;
eax=(esp+12);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x199351f)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993829;}
L199352d:;
ecx=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1993538;}
L1993535:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
L1993538:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=eax;}
M32(esp,12)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199355f;}
L1993548:;
M32(esp,12)=0x1u;
goto L199356a;
L1993552:;
ecx=M32(esp,16);
edx=0x1u;
M32(esp,12)=edx;
L199355f:;
eax=(ecx+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199377f;}
L199356a:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993701;}
L1993575:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0x30u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993597;}
L199358d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19935d2;}
L1993592:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19935d2;}
L1993597:;
ebx=0;

L19935a0:;
esi=M32(esp,20);
esi=esi+ebx;
esp-=4;M32(esp,0)=0x38f63a0u;
esp-=4;M32(esp,0)=esi;
CP(0x19935b1)g_esp=esp;eax=f_26be260(ecx,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993701;}
L19935bc:;
ecx=(esi+1);

L19935c0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19935c0;}
L19935c7:;
esi=esi-ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+esi;
{u32 a=ebx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19935a0;}
L19935d2:;
ecx=M32(esp,12);
eax=M32(esp,16);
edx=M32(esp,28);
eax=eax-ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
ecx=M32(esp,24);
M32(esp,12)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19935fd;}
L19935f0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199377f;}
L19935f8:;
goto L19936b4;
L19935fd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199377f;}
L1993605:;
esi=(ecx-0x1u);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,32)=esi;
M32(esp,16)=eax;
if((fa==fb)){goto L199377f;}
L1993618:;
ecx=M32(esp,20);
ecx=(u32)(i32)(i8)M8(ecx,0);
M32(esp,36)=ecx;
L1993623:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x199362b)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199377f;}
L1993638:;
edx=M32(esp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ebx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993656;}
L1993645:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199365b;}
L199364b:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993645;}
L1993656:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L199365b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993688;}
L1993661:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993666:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993688;}
L199366e:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993673:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993688;}
L199367b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993680:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993688:;
edx=M32(esp,12);
eax=M32(esp,16);
edx=edx-ebx;
esi=M32(esp,32);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=M32(esp,36);
edx=ebx;
M32(esp,16)=eax;
M32(esp,12)=ebx;
if(!((i32)fr==0)){goto L1993623;}
L19936ac:;
goto L199377f;
L19936b1:;
edx=(ebx-0x1u);
L19936b4:;
edx=edx-M32(esp,28);
ecx=M32(edi,12);
eax=(edx+1);
x0=v_d(eax);
eax=M32(esp,24);
x0=S_cvtdq2pd(x0,x0);
eax=eax+edx;
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
x0=v_d(eax);
eax=0x2u;
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993701:;
eax=M32(esp,20);
esi=M32(esp,12);
edx=M32(esp,28);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi+edx;
M32(esp,44)=edx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(eax+1);
{u8 a=(u8)ebx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=edi;
M32(esp,40)=0xc8u;
if((fa!=fb)){ecx=eax;}
eax=M32(esp,16);
eax=eax+edx;
M32(esp,36)=ecx;
edx=M32(esp,24);
{u8 a=(u8)ebx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=eax;
eax=(edx-0x1u);
if((fa!=fb)){eax=edx;}
eax=eax+ecx;
M32(esp,52)=eax;

L1993750:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
M32(esp,64)=0x0u;
ecx=(esp+44);
SG(ebx);CP(0x1993764)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993799;}
L199376d:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199377f;}
L1993776:;
ecx=M32(esp,36);
{u8 a=(u8)ebx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993750;}
L199377f:;
eax=M32(edi,12);
M32(eax,12)=0x0u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993799:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19937f7;}
L19937a0:;
esi=esi-M32(esp,28);
edx=0;
eax=M32(edi,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx-M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
x0=v_d(ecx);
ecx=(esp+44);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x19937ea)g_esp=esp;eax=f_1993350(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
eax=eax+0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19937f7:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=(esp+44);
CP(0x1993803)g_esp=esp;eax=f_1993350(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199380d:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x199381b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199381b);
L199381b:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=edi;
CP(0x1993829)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1993829);
L1993829:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=edi;
CP(0x1993837)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1993837);
L1993840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x1u;
ebp=M32(esp,0);esp+=4;
goto L19933d0;
}
u32 f_1993860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1993860;
L19933d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x134u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,32)=edx;
edx=0x29b20e0u;
esi=M32(edi,28);
ebx=M32(edi,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993452;}
L19933fb:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199341a;}
L1993403:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L199341a:;
ecx=edi;
CP(0x1993421)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199380d;}
L1993429:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993442;}
L1993439:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1993442)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993442:;
esi=M32(edi,28);
edx=0x29b20e0u;
ebx=M32(edi,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
L1993452:;
ecx=M32(edx,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
eax=(ecx+20);
M32(esp,16)=edx;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199380d;}
L199346f:;
eax=(esi+16);
edx=0x29b20e0u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19934dc;}
L1993482:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19934a1;}
L199348a:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19934a1:;
ecx=edi;
CP(0x19934a8)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199381b;}
L19934b0:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19934c9;}
L19934c0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19934c9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19934c9:;
esi=M32(edi,28);
edx=0x29b20e0u;
ebx=M32(edi,12);
eax=(esi+16);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L19934dc:;
ecx=M32(edx,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
eax=(ecx+20);
M32(esp,24)=edx;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199381b;}
L19934f9:;
esi=esi+0x20u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993552;}
L1993500:;
{u32 a=esi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993552;}
L1993508:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1993552;}
L199350e:;
eax=(esp+12);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x199351f)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993829;}
L199352d:;
ecx=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1993538;}
L1993535:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
L1993538:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=eax;}
M32(esp,12)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199355f;}
L1993548:;
M32(esp,12)=0x1u;
goto L199356a;
L1993552:;
ecx=M32(esp,16);
edx=0x1u;
M32(esp,12)=edx;
L199355f:;
eax=(ecx+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199377f;}
L199356a:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993701;}
L1993575:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0x30u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993597;}
L199358d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19935d2;}
L1993592:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19935d2;}
L1993597:;
ebx=0;

L19935a0:;
esi=M32(esp,20);
esi=esi+ebx;
esp-=4;M32(esp,0)=0x38f63a0u;
esp-=4;M32(esp,0)=esi;
CP(0x19935b1)g_esp=esp;eax=f_26be260(ecx,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993701;}
L19935bc:;
ecx=(esi+1);

L19935c0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19935c0;}
L19935c7:;
esi=esi-ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+esi;
{u32 a=ebx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19935a0;}
L19935d2:;
ecx=M32(esp,12);
eax=M32(esp,16);
edx=M32(esp,28);
eax=eax-ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
ecx=M32(esp,24);
M32(esp,12)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19935fd;}
L19935f0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199377f;}
L19935f8:;
goto L19936b4;
L19935fd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199377f;}
L1993605:;
esi=(ecx-0x1u);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,32)=esi;
M32(esp,16)=eax;
if((fa==fb)){goto L199377f;}
L1993618:;
ecx=M32(esp,20);
ecx=(u32)(i32)(i8)M8(ecx,0);
M32(esp,36)=ecx;
L1993623:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x199362b)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199377f;}
L1993638:;
edx=M32(esp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ebx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993656;}
L1993645:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199365b;}
L199364b:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993645;}
L1993656:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L199365b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993688;}
L1993661:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993666:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993688;}
L199366e:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993673:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993688;}
L199367b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993680:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19936b1;}
L1993688:;
edx=M32(esp,12);
eax=M32(esp,16);
edx=edx-ebx;
esi=M32(esp,32);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=M32(esp,36);
edx=ebx;
M32(esp,16)=eax;
M32(esp,12)=ebx;
if(!((i32)fr==0)){goto L1993623;}
L19936ac:;
goto L199377f;
L19936b1:;
edx=(ebx-0x1u);
L19936b4:;
edx=edx-M32(esp,28);
ecx=M32(edi,12);
eax=(edx+1);
x0=v_d(eax);
eax=M32(esp,24);
x0=S_cvtdq2pd(x0,x0);
eax=eax+edx;
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
x0=v_d(eax);
eax=0x2u;
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993701:;
eax=M32(esp,20);
esi=M32(esp,12);
edx=M32(esp,28);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi+edx;
M32(esp,44)=edx;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(eax+1);
{u8 a=(u8)ebx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,56)=edi;
M32(esp,40)=0xc8u;
if((fa!=fb)){ecx=eax;}
eax=M32(esp,16);
eax=eax+edx;
M32(esp,36)=ecx;
edx=M32(esp,24);
{u8 a=(u8)ebx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=eax;
eax=(edx-0x1u);
if((fa!=fb)){eax=edx;}
eax=eax+ecx;
M32(esp,52)=eax;

L1993750:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
M32(esp,64)=0x0u;
ecx=(esp+44);
SG(ebx);CP(0x1993764)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993799;}
L199376d:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199377f;}
L1993776:;
ecx=M32(esp,36);
{u8 a=(u8)ebx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993750;}
L199377f:;
eax=M32(edi,12);
M32(eax,12)=0x0u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993799:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19937f7;}
L19937a0:;
esi=esi-M32(esp,28);
edx=0;
eax=M32(edi,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx-M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
x0=v_d(ecx);
ecx=(esp+44);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x19937ea)g_esp=esp;eax=f_1993350(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
eax=eax+0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19937f7:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=(esp+44);
CP(0x1993803)g_esp=esp;eax=f_1993350(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199380d:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x199381b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x199381b);
L199381b:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=edi;
CP(0x1993829)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1993829);
L1993829:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=edi;
CP(0x1993837)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1993837);
L1993860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0;
ebp=M32(esp,0);esp+=4;
goto L19933d0;
}
u32 f_1993870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1993870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x134u;
edx=0xffffd8edu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x199388e)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19938f1;}
L1993896:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19938b3;}
L199389d:;
edx=M32(esi,20);
ecx=(esi+20);
edx=edx^ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L19938b3:;
edx=edi;
ecx=esi;
CP(0x19938bc)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19938ca;}
L19938c0:;
M32(esp,20)=eax;
M32(esp,12)=eax;
goto L1993906;
L19938ca:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19938e3;}
L19938da:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19938e3)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19938e3:;
edx=0xffffd8edu;
ecx=esi;
CP(0x19938ef)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L19938f1:;
ecx=M32(edi,0);
ebx=M32(ecx,16);
eax=(ecx+16);
ebx=ebx+eax;
M32(esp,20)=ebx;
eax=(ecx+20);
M32(esp,12)=eax;
L1993906:;
edx=0xffffd8ecu;
ecx=esi;
CP(0x1993912)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993971;}
L199391a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993937;}
L1993921:;
edx=M32(esi,20);
ecx=(esi+20);
edx=edx^ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L1993937:;
edx=edi;
ecx=esi;
CP(0x1993940)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199394a;}
L1993944:;
edx=0;
ebx=0;
goto L199397e;
L199394a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993963;}
L199395a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1993963)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993963:;
edx=0xffffd8ecu;
ecx=esi;
CP(0x199396f)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L1993971:;
ecx=M32(edi,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
ebx=(ecx+20);
L199397e:;
edi=M32(esp,12);
ecx=esi;
eax=M32(esp,20);
eax=eax+edi;
M32(esp,16)=ebx;
M32(esp,48)=eax;
eax=(edx+ebx);
edx=0xffffd8ebu;
M32(esp,56)=esi;
M32(esp,40)=0xc8u;
M32(esp,44)=edi;
M32(esp,52)=eax;
CP(0x19939b3)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19939c8;}
L19939b9:;
edx=(esp+24);
ecx=eax;
SG(ebx);CP(0x19939c4)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19939cc;}
L19939c8:;
eax=S_tt(MD(eax,0));
L19939cc:;
edi=edi+eax;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19939fc;}
L19939d4:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
M32(esp,64)=0x0u;
ecx=(esp+44);
SG(ebx);CP(0x19939e8)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993a05;}
L19939f1:;
ebx=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19939d4;}
L19939fc:;
eax=0;
L19939fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993a05:;
ecx=ebx;
ecx=ecx-M32(esp,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993a10;}
L1993a0f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1993a10:;
eax=M32(esi,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993a49;}
L1993a32:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1993a49:;
edx=0xffffd8ebu;
ecx=esi;
CP(0x1993a55)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
ecx=M32(esi,12);
{u32 a=M32(ecx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1993a8a;}
L1993a68:;
eax=M32(esi,24);
eax=M32(eax,4);
edx=M32(eax,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993a8a;}
L1993a76:;
eax=M32(ecx-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993a8a;}
L1993a7f:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1993a87)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1993a8a:;
eax=M32(esp,60);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993aa7;}
L1993a9a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993aa7;}
L1993a9e:;
eax=0x1u;
M32(esp,12)=eax;
L1993aa7:;
esi=M32(esp,56);
edx=eax;
ecx=esi;
CP(0x1993ab4)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993ae6;}
L1993ab8:;
eax=M32(esp,12);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19939fe;}
L1993ac6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edx=esi;
ecx=(esp+48);
CP(0x1993ad3)g_esp=esp;eax=f_1992ac0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1993ac6;}
L1993adf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993ae6:;
M32(esp,16)=0x3b29370u;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0x38f646cu;
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1993b03)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1993b03);
}
u32 f_1993b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1993b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,28);
esi=M32(edi,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993b89;}
L1993b32:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993b51;}
L1993b3a:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1993b51:;
ecx=edi;
CP(0x1993b58)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993d6d;}
L1993b60:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993b79;}
L1993b70:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1993b79)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993b79:;
ecx=M32(edi,28);
edx=0x29b20e0u;
esi=M32(edi,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L1993b89:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1993d6d;}
L1993b94:;
eax=(ecx+16);
edx=0x29b20e0u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993c01;}
L1993ba7:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993bc6;}
L1993baf:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1993bc6:;
ecx=edi;
CP(0x1993bcd)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993d7b;}
L1993bd5:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993bee;}
L1993be5:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1993bee)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993bee:;
ecx=M32(edi,28);
edx=0x29b20e0u;
esi=M32(edi,12);
eax=(ecx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L1993c01:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1993d7b;}
L1993c0c:;
eax=(ecx+32);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993c39;}
L1993c13:;


L1993c20:;
eax=M32(edi,12);
M32(eax,12)=0x0u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,28);
eax=(ecx+32);
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993c20;}
L1993c39:;
eax=(ecx+32);
x0=(V){0,0,0,0};
M32(edi,12)=eax;
esi=(edi+20);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993c69;}
L1993c60:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1993c69)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993c69:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993c82;}
L1993c70:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1993c82:;
eax=M32(edi,24);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993c92;}
L1993c8a:;
ecx=M32(edi,64);
M32(ebp-0x4u,0)=ecx;
goto L1993c9d;
L1993c92:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
M32(ebp-0x4u,0)=eax;
L1993c9d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f80u,0);
M8(ebp,11)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1993cc0;}
L1993cb7:;
CP(0x1993cbc)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1993ce0;
L1993cc0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x78u;
edx=(eax+312);
CP(0x1993cd1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1993ce0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993d89;}
L1993ce8:;
ecx=M32(ebp-0x8u,0);
edx=(ebx+20);
eax=M8(ebp,11);
{u32 t=(ecx+40),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(esi,0);
eax=eax^esi;
esi=(ebx+24);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x7u;
M8(ebx,1)=(u8)eax;
eax=M8(edi,4);
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ebx,12)=eax;
eax=0x1993870u;
eax=eax-ecx;
M32(ebx,3)=0x140301u;
M32(ecx,0)=eax;
ecx=0x30u;
M32(edx,0)=edx;
M32(esi,0)=esi;
{u32 t=(edi+12),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}

L1993d40:;
eax=M32(edi,12);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
x0=MV(eax+ecx,0);
MV(ebx+ecx,32)=x0;
if((fa!=fb)){goto L1993d40;}
L1993d51:;
eax=M32(edi,12);
M32(eax,0)=ebx;
M32(eax,12)=0x7u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1993d6d:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x1993d7b)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1993d7b);
L1993d7b:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=edi;
CP(0x1993d89)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1993d89);
L1993d89:;
edx=0x4u;
ecx=edi;
CP(0x1993d95)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1993d95);
}
u32 f_1993da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1993da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,16);
esi=edx;
M32(ebp-0xcu,0)=eax;
edx=0x29b20e0u;
eax=M32(edi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993e25;}
L1993dca:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993de9;}
L1993dd2:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1993de9:;
ecx=edi;
CP(0x1993df0)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993dfb;}
L1993df4:;
edi=0;
M32(ebp-0x4u,0)=edi;
goto L1993e35;
L1993dfb:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993e14;}
L1993e0b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1993e14)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1993e14:;
eax=M32(edi,28);
edx=0x29b20e0u;
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L1993e25:;
ecx=M32(edx,0);
edi=M32(ecx,16);
eax=(ecx+16);
edi=edi+eax;
eax=(ecx+20);
M32(ebp-0x4u,0)=eax;
L1993e35:;
ecx=M32(esi,4);
eax=ecx;
edx=M32(esi,0);
eax=eax-edx;
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993e55;}
L1993e45:;
edx=edx-ecx;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+edi;
CP(0x1993e52)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1993e55:;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1993f3e;}
L1993e5f:;

L1993e60:;
eax=M32(ebp-0x4u,0);
{u8 a=M8(ebx+eax,0),b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1993e92;}
L1993e69:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993e81;}
L1993e70:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x1993e7e)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1993e81:;
edx=M32(ebp-0x4u,0);
ecx=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx,0));
M8(ecx,0)=(u8)eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1993f35;
L1993e92:;
eax=M8(ebx+eax,1);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1993e9e)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+edx,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1993eda;}
L1993eab:;
{u8 a=(u8)ecx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993f45;}
L1993eb4:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993ecc;}
L1993ebb:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x1993ec9)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1993ecc:;
eax=M32(ebp-0x4u,0);
ecx=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+eax,0));
M8(ecx,0)=(u8)eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1993f35;
L1993eda:;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1993f17;}
L1993edf:;
ecx=M32(esi,4);
eax=ecx;
edi=M32(ebp,12);
edx=M32(esi,0);
eax=eax-edx;
edi=edi-M32(ebp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1993f02;}
L1993ef2:;
edx=edx-ecx;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+edi;
CP(0x1993eff)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1993f02:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1993f0d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x8u,0);
goto L1993f35;
L1993f17:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(u32)(i32)(i8)(u8)ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
edx=edx-0x31u;
CP(0x1993f2b)g_esp=esp;eax=f_1992ac0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ecx=esi;
CP(0x1993f35)g_esp=esp;eax=f_1975790(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1993f35:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1993e60;}
L1993f3e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1993f45:;
M32(ebp-0x8u,0)=0x453e858u;
eax=M32(ebp-0x8u,0);
eax=eax-0xc484acu;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
CP(0x1993f62)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1993f62);
}
u32 f_1993f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1993f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
eax=M32(ebp,16);
M32(ebp-0x48u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,16);
M32(ebp-0x10u,0)=edi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199479c;}
L1993f90:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1993faa;}
L1993f95:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1993fa0)g_esp=esp;eax=f_1993da0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1993faa:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1993fc9;}
L1993fb2:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1993fc9:;
edx=M32(edi,28);
eax=0x29b20e0u;
ecx=M32(edi,12);
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
edx=M32(ebp,8);
x0=MV(eax,0);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
MV(ecx,0)=x0;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
M32(ebp-0xcu,0)=eax;
CP(0x1993ff7)g_esp=esp;eax=f_1993350(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(edi,12);
edx=0xc8u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=esp+0x4u;
esi=esi-eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,48));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M32(ebp-0x44u,0)=esi;
ecx=(u16)eax;
M16(edi,48)=(u16)ecx;
ebx=(esi-0x10u);
M32(ebp-0x3cu,0)=ebx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1994039;}
L1994022:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19951be;}
L199402b:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19951d4;}
L1994039:;
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994048;}
L199403f:;
edx=ebx;
ecx=edi;
CP(0x1994048)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1994048:;
edx=M32(edi,24);
eax=M32(ebx,0);
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994246;}
L1994059:;
ecx=M32(edi,44);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19951d4;}
L199406b:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19940c0;}
L1994076:;
edx=M32(edi,36);
eax=(edi+36);
M32(ebp-0x24u,0)=eax;
esi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=0x83d60u;
ecx=M32(edi,20);
M8(ebp,19)=(u8)eax;
eax=(edi+20);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx^eax;
M32(ebp-0x8u,0)=0x57e4u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ecx;
L19940aa:;
edx=edx|0xffffffffu;
L19940ad:;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1994136;}
L19940b7:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
goto L1994139;
L19940c0:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(edi+36);
M32(ebp-0x24u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=edx;
M8(ebp,19)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199523c;}
L19940ec:;
ebx=(edx+edx*2);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(edi+20);
esi=(ecx+ecx*2);
M32(ebp-0x28u,0)=ebx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(ebx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19940aa;}
L199410f:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x2cu,0)=eax;
eax=(edi+36);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,19));
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x2cu,0);
M8(ebp,19)=(u8)eax;
goto L19940ad;
L1994136:;
eax=eax|0xffffffffu;
L1994139:;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L199417b;}
L1994140:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1994168;}
L1994148:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1994151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19941e2;}
L199415f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19941e2;}
L1994163:;
goto L1995230;
L1994168:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1994171)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x1cu,0)=ecx;
goto L1994187;
L199417b:;
ecx=edi;
CP(0x1994182)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
L1994187:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994193;}
L199418b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995230;}
L1994193:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19941b8;}
L1994197:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19941b8;}
L199419b:;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19941b5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19941b8:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19941ce;}
L19941bf:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19941c9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19941e2;
L19941ce:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19941df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19941e2:;
edx=M32(ebp-0x20u,0);
eax=ebx;
ecx=M8(ebp,19);
eax=eax-esi;
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx;
eax=eax-esi;
esi=M32(ebp-0x8u,0);
{u32 t=(edx+ecx*4+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x1cu,0);
M32(edi,44)=esi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(edi,24);
ecx=ecx-M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(ecx-0x18u);
M32(edi,24)=edx;
eax=eax+ebx;
M32(edi,32)=eax;
{u32 a=esi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19951e0;}
L1994240:;
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x44u,0);
L1994246:;
ecx=(edx+24);
M32(edi,24)=ecx;
M32(ecx,4)=ebx;
ebx=M32(ebp-0x30u,0);
M32(ecx,0)=esi;
M32(ebp-0x3cu,0)=ecx;
eax=M8(ebx,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x1u;
ecx=M32(edi,8);
ecx=ecx-M32(edi,12);
M32(edi,28)=esi;
edx=M8(ebx,5);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1994676;}
L1994293:;
eax=M32(edi,40);
ecx=(edi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
eax=eax^ecx;
esi=M32(edi,16);
M8(ebp,19)=(u8)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1994495;}
L19942ab:;
eax=eax+eax;
M32(ebp-0x44u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199523c;}
L19942c1:;
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(edi,20);
edx=eax;
M32(ebp-0x14u,0)=eax;
eax=(edi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19942f6;}
L19942ea:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L19942fd;
L19942f6:;
M32(ebp-0x24u,0)=0xffffffffu;
L19942fd:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1994310;}
L1994307:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1994313;
L1994310:;
eax=eax|0xffffffffu;
L1994313:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1994355;}
L199431c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1994342;}
L1994324:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199432b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19943bb;}
L1994339:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19943bb;}
L199433d:;
goto L1995230;
L1994342:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199434b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L1994364;
L1994355:;
edx=M32(ebp-0x24u,0);
ecx=edi;
CP(0x199435f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L1994364:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994370;}
L1994368:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995230;}
L1994370:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994395;}
L1994377:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994395;}
L199437b:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x14u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x199438f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
L1994395:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19943a9;}
L199439c:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x19943a4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19943bb;
L19943a9:;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19943b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19943bb:;
ecx=M32(ebp-0x28u,0);
eax=ebx;
eax=eax-M32(ebp-0x20u,0);
ebx=ebx-M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,19);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+40);
M32(edi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1994411;}
L19943e6:;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L1994400:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1994400;}
L199440e:;
ecx=(edi+40);
L1994411:;
eax=ecx;
eax=eax^M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x44u,0);
ecx=M32(edi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199444d;}
L1994438:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994438;}
L199444d:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1994665;}
L1994459:;

L1994460:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1994460;}
L1994490:;
goto L1994665;
L1994495:;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199523c;}
L19944ab:;
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(edi,20);
edx=eax;
M32(ebp-0x14u,0)=eax;
eax=(edi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19944e0;}
L19944d4:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L19944e7;
L19944e0:;
M32(ebp-0x24u,0)=0xffffffffu;
L19944e7:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19944fa;}
L19944f1:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19944fd;
L19944fa:;
eax=eax|0xffffffffu;
L19944fd:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L199453f;}
L1994506:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L199452c;}
L199450e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1994515)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19945a5;}
L1994523:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19945a5;}
L1994527:;
goto L1995230;
L199452c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1994535)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L199454e;
L199453f:;
edx=M32(ebp-0x24u,0);
ecx=edi;
CP(0x1994549)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L199454e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199455a;}
L1994552:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995230;}
L199455a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199457f;}
L1994561:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199457f;}
L1994565:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x14u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1994579)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
L199457f:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1994593;}
L1994586:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x199458e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19945a5;
L1994593:;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19945a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19945a5:;
ecx=M32(ebp-0x28u,0);
eax=ebx;
eax=eax-M32(ebp-0x20u,0);
ebx=ebx-M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,19);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+40);
M32(edi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19945f1;}
L19945d0:;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L19945e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19945e0;}
L19945ee:;
ecx=(edi+40);
L19945f1:;
eax=ecx;
eax=eax^M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x44u,0);
ecx=M32(edi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=M32(edi,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199462d;}
L1994618:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994618;}
L199462d:;
ecx=M32(edi,36);
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1994665;}
L1994635:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1994635;}
L1994665:;
eax=M32(edi,28);
ebx=M32(ebp-0x30u,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(edi,16);
M32(edi,28)=eax;
L1994676:;
{u8 a=M8(ebx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+16);
eax=M32(edx,0);
if((fa!=fb)){goto L199470c;}
L1994685:;
eax=M8(eax+edx,85);
ecx=M32(edi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19946ae;}
L1994697:;

L19946a0:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19946a0;}
L19946ae:;
eax=M32(edx,0);
{u8 a=M8(eax+edx,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19946bd;}
L19946b7:;
ecx=M32(ebp-0x3cu,0);
ecx=M32(ecx,8);
L19946bd:;
eax=M32(edi,24);
M32(edi,12)=ecx;
ecx=M32(edx,0);
ecx=ecx+0x20u;
ecx=ecx+edx;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(edi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,5));
M8(edi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19946fc;}
L19946e5:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19946fc:;
ecx=edi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1994703)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1994772;}
L1994707:;
M8(edi,5)=(u8)ebx;
goto L1994772;
L199470c:;
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1994711)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1994772;}
L1994718:;
ecx=M32(edi,24);
esi=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp-0x44u,0)=edx;
edx=M32(ecx,4);
ecx=M32(edi,12);
edi=ecx;
ebx=edi;
ebx=ebx-eax;
L1994735:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199474e;}
L1994739:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1994735;}
L199474e:;
edi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1994764;}
L1994755:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1994755;}
L1994764:;
eax=M32(ebp-0x44u,0);
M32(edi,24)=eax;
eax=M32(eax,0);
M32(edi,28)=eax;
M32(edi,12)=edx;
L1994772:;
eax=0xffffu;
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(edi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1994d45;}
L199478e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1994797)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1994d45;
L199479c:;
eax=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x19947ae)g_esp=esp;eax=f_1992ac0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
esp=esp+0x8u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19947d0;}
L19947b9:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19947d0:;
ecx=M32(edi,28);
ebx=0x29b20e0u;
eax=M32(edi,12);
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x30u,0)=0x0u;
if((ca<cb)){ebx=ecx;}
edx=(eax-0x10u);
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x14u,0)=edx;
L19947f3:;
esi=M32(ebx,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994c4d;}
L19947ff:;
ecx=M32(ebx,0);
ebx=M32(edx,12);
eax=ebx;
M32(ebp-0x8u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1994c27;}
L1994812:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1994927;}
L199481b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1994a06;}
L1994824:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,16)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp,16);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);

L1994850:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994861;}
L199485c:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994874;}
L1994861:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199486f;}
L1994868:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1994850;
L199486f:;
ebx=0x29b20e0u;
L1994874:;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199488e;}
L199487c:;
eax=M32(ebp-0x8u,0);
ecx=ebx;
eax=eax+0x18u;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
L199488e:;
ecx=M32(ebp-0x8u,0);
L1994891:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994d22;}
L199489b:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(ebp-0x2cu,0)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1994d22;}
L19948ac:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,19));
M8(ebp,19)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1994d22;}
L19948bb:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
esi=esi+0x28u;
eax=M32(ebp-0x8u,0);
ecx=ecx+0x578u;
esi=esi+eax;
edi=0x1u;
edx=M32(ecx,0);
edx=edx^ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=edx;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L1994900:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994915;}
L199490c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994c36;}
L1994915:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994c31;}
L1994920:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1994900;
L1994927:;
esi=S_tt(MD(edx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1994a06;}
L1994941:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199495e;}
L1994949:;
ebx=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx+0xfffffff0u;
esi=esi+eax;
ebx=ebx+esi;
goto L1994874;
L199495e:;
eax=M32(ecx,24);
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199486f;}
L1994971:;
M64(ebp-0x40u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x3cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
ebx=M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L19949d0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19949eb;}
L19949dc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19949fe;}
L19949eb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19949f9;}
L19949f2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19949d0;
L19949f9:;
ebx=0x29b20e0u;
L19949fe:;
edi=M32(ebp-0x10u,0);
goto L1994874;
L1994a06:;
eax=(ebx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1994b81;}
L1994a12:;
switch(eax){case 0:goto L1994b2b;case 1:goto L1994a80;case 2:goto L1994a19;case 3:goto L1994b44;case 4:goto L1994b06;case 5:goto L1994874;case 6:goto L1994bfb;case 7:goto L1994bee;case 8:goto L1994bda;case 9:goto L1994bfb;default:BADJMP(0x1994a12,eax);}
L1994a19:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=M32(ebp-0x34u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x8u,0);
edi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
edi=M32(ebp-0x10u,0);
goto L1994bbc;
L1994a80:;
x0=v_q(M64(edx,0));
ecx=0;
edx=M32(edx,8);
M64(ebp-0x54u,0)=v_lo64(x0);
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebp-0x50u,0);
esi=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=esi*0x466f45du;
M32(ebp-0x50u,0)=eax;
ecx=edx;
eax=eax*0x127409fu;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
M32(ebp-0x54u,0)=esi;
edx=M32(ebp-0x8u,0);
M32(ebp-0x4cu,0)=ecx;
edx=edx+0x18u;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L1994bbc;
L1994b06:;
edx=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L1994bbc;
L1994b2b:;
eax=(ecx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1994bc0;
L1994b44:;
ecx=M32(edx,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0x8u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L1994bbc;
L1994b81:;
ecx=M32(edx,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(ebp-0x8u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1994bbc:;
edx=M32(ebp-0x14u,0);

L1994bc0:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994c0c;}
L1994bce:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1994bfb;}
L1994bd3:;
switch(eax){case 0:goto L1994874;case 1:goto L1994bfb;case 2:goto L1994bee;case 3:goto L1994bda;case 4:goto L1994bfb;default:BADJMP(0x1994bd3,eax);}
L1994bda:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1994874;}
L1994bec:;
goto L1994c0c;
L1994bee:;
CP(0x1994bf3)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=(u8)eax;
goto L1994c04;
L1994bfb:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1994c04:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994874;}
L1994c0c:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994c1d;}
L1994c16:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1994bc0;
L1994c1d:;
ebx=0x29b20e0u;
goto L199488e;
L1994c27:;
ebx=0x29b20e0u;
goto L1994891;
L1994c31:;
edi=0x29b20e0u;
L1994c36:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994d12;}
L1994c40:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994d22;}
L1994c48:;
goto L1994cec;
L1994c4d:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1994c71;}
L1994c54:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1994c6a;}
L1994c59:;
eax=M32(edi,20);
ecx=(edi+20);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L1994c7a;
L1994c6a:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L1994c76;
L1994c71:;
eax=M32(ebx,0);
eax=eax+0x10u;
L1994c76:;
ecx=M32(eax,0);
ecx=ecx+eax;
L1994c7a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994cdd;}
L1994c7e:;
edx=M32(edi,20);
eax=(edi+20);
edx=edx^eax;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0x578u;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(edx,0);
ebx=ebx^edx;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1994cb0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994cc1;}
L1994cbc:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994ccf;}
L1994cc1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994cd7;}
L1994cc8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1994cb0;
L1994ccf:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x1cu,0);
goto L1994ce2;
L1994cd7:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x1cu,0);
L1994cdd:;
edi=0x29b20e0u;
L1994ce2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19951b3;}
L1994cec:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994d30;}
L1994cf2:;
eax=M32(ebp-0x30u,0);
ebx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19951f6;}
L1994d07:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
goto L19947f3;
L1994d12:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x2cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L1994d22:;
edx=M32(ebp-0x14u,0);
x0=MV(ebx,0);
edi=M32(ebp-0x10u,0);
MV(edx,0)=x0;
goto L1994d45;
L1994d30:;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x10u,0);
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1994d42)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1994d45:;
ecx=M32(edi,12);
ecx=ecx+0xfffffff0u;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994d7f;}
L1994d52:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994d5c;}
L1994d57:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994d7f;}
L1994d5c:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199520e;}
L1994d68:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19951a4;}
L1994d71:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199520e;}
L1994d7a:;
goto L19951a4;
L1994d7f:;
ebx=M32(ebp,8);
edx=(edi+20);
{u32 t=(ebp-0xcu),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(edi,12)=ecx;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1994da3;}
L1994d97:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1994da0)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L1994da3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1994dbc;}
L1994daa:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1994dbc:;
eax=M32(edi,12);
esi=0;
ecx=M32(ebp-0xcu,0);
edx=ecx;
M32(ebp-0x3cu,0)=eax;
eax=ebx;
M32(ebp-0x24u,0)=edx;
ebx=ecx;
M32(ebp,16)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1994e38;}
L1994dd8:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp,16);
edi=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x30u,0)=edx;
edx=0;

L1994df0:;
ebx=ebx+M32(eax,8);
edi=edi-0xcu;
x0=v_q(M64(eax,0));
ecx=ebx;
M64(ebp-0x54u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x54u,0);
edx=edx+M32(ebp-0x50u,0);
esi=esi^ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
ebx=ebx^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx-eax;
eax=M32(ebp,16);
eax=eax+0xcu;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto L1994df0;}
L1994e2f:;
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
L1994e38:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994e5d;}
L1994e3c:;

L1994e40:;
ecx=M8(edx+eax-0x1u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,16);
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1994e40;}
L1994e5d:;
eax=M32(edi,20);
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1994efa;}
L1994e7b:;
esi=M32(ebp-0xcu,0);

L1994e80:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994eea;}
L1994e8b:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1994eb1;}
L1994e99:;

L1994ea0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994eba;}
L1994ea6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1994ea0;}
L1994eb1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994f3c;}
L1994eba:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994ee7;}
L1994ec0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994f3c;}
L1994ec5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994ee7;}
L1994ecd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994f3c;}
L1994ed2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1994ee7;}
L1994eda:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994f3c;}
L1994edf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1994f3c;}
L1994ee7:;
esi=M32(ebp-0xcu,0);
L1994eea:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,8);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994e80;}
L1994ef7:;
edx=(edi+20);
L1994efa:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199523c;}
L1994f09:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=ecx+0x15u;
esi=M32(edx,0);
M8(ebp,19)=(u8)eax;
esi=esi^edx;
M32(ebp-0x30u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=esi;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1994f6c;}
L1994f26:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1994f6c;}
L1994f31:;
ecx=edi;
CP(0x1994f38)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1994f8f;
L1994f3c:;
eax=M32(edi,20);
ecx=(edi+20);
esi=M32(ebp-0x14u,0);
eax=eax^ecx;
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
eax=(u8)edx;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1995194;}
L1994f61:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L1995194;
L1994f6c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(esi+312);
CP(0x1994f80)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1994f8f:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1994fa1;}
L1994f99:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995230;}
L1994fa1:;
edx=M32(ebp-0x44u,0);
eax=M8(ebp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ecx,0);
edx=M32(ebp-0xcu,0);
eax=eax^ecx;
ecx=(esi+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^ebx;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x1994ff4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M8(esi+eax,20)=0x0u;
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,16)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1995194;}
L199502b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1995194;}
L1995036:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199523c;}
L1995043:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x30u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995078;}
L1995062:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1995078;}
L199506d:;
edx=eax;
ecx=edi;
CP(0x1995076)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1995088;
L1995078:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1995085)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1995088:;
ebx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995099;}
L1995091:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995230;}
L1995099:;
ecx=M32(ebp-0x44u,0);
esi=M32(ebp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
edx=M32(ecx,0);
edx=edx^ecx;
ecx=(esi+esi);
esi=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19950ca;}
L19950bc:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=ebx;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L19950ca:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1995122;}
L19950d5:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1995112;}
L19950df:;
ecx=M32(ebp,16);
eax=(ecx*2-0x1u);
M32(ebp-0x44u,0)=eax;
edi=eax;

L19950f0:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19950f0;}
L199510c:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x28u,0);
L1995112:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19950d5;}
L199511c:;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
L1995122:;
ecx=(eax*4);
eax=M32(edx,8);
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x2cu,0);
ecx=M32(edi,20);
M32(ebp-0x30u,0)=eax;
eax=(edi+20);
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x44u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995166;}
L199514a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1995166;}
L1995155:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x1995161)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1995177;
L1995166:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1995174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1995177:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp,16);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x28u,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=ebx;
L1995194:;
eax=M32(ebp-0x3cu,0);
M32(eax,0)=esi;
M32(eax,12)=0x5u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L19951a4:;
ecx=M32(ebp-0x48u,0);
CP(0x19951ac)g_esp=esp;eax=f_1975790(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19951b3:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x19951be)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19951be);
L19951be:;
M32(ebp,16)=0x3afa0aau;
eax=M32(ebp,16);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19951d4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19951d4);
L19951d4:;
edx=0x5u;
ecx=edi;
CP(0x19951e0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19951e0);
L19951e0:;
M32(ebp,16)=0x3c5048cu;
eax=M32(ebp,16);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19951f6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19951f6);
L19951f6:;
M32(ebp,16)=0x3b01a90u;
eax=M32(ebp,16);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x199520e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199520e);
L199520e:;
edx=edx|0xffffffffu;
ecx=edi;
CP(0x1995218)g_esp=esp;eax=f_1975510(ecx,edx);esp+=4;
M32(ebp,16)=0x45f65e2u;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
ecx=ecx-0xd000cau;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1995230)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1995230);
L1995230:;
edx=0x4u;
ecx=edi;
CP(0x199523c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199523c);
L199523c:;
ecx=edi;
SG(ebx);SG(edi);CP(0x1995243)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1995243);
}
u32 f_1995270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1995270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34cu;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=M32(edi,28);
ecx=M32(edi,12);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ebx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19952ef;}
L1995298:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19952b7;}
L19952a0:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L19952b7:;
ecx=edi;
CP(0x19952be)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19955c3;}
L19952c6:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19952df;}
L19952d6:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x19952df)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19952df:;
ebx=M32(edi,28);
edx=0x29b20e0u;
ecx=M32(edi,12);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ebx;}
L19952ef:;
edx=M32(edx,0);
esi=M32(edx,16);
eax=(edx+16);
esi=esi+eax;
M32(esp,40)=esi;
esi=(edx+20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19955c3;}
L1995308:;
eax=(ebx+16);
M32(esp,16)=0x29b20e0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,16);
if((ca<cb)){ecx=eax;}
M32(esp,16)=ecx;
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995388;}
L1995326:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1995349;}
L199532e:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
ecx=M32(esp,16);
L1995349:;
edx=ecx;
ecx=edi;
CP(0x1995352)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19955d1;}
L199535a:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995373;}
L199536a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1995373)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1995373:;
ebx=M32(edi,28);
ecx=0x29b20e0u;
edx=M32(edi,12);
eax=(ebx+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L199538b;
L1995388:;
edx=M32(edi,12);
L199538b:;
ecx=M32(ecx,0);
edi=M32(ecx,16);
eax=(ecx+16);
edi=edi+eax;
M32(esp,44)=edi;
edi=M32(ebp,8);
eax=(ecx+20);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19955d1;}
L19953ab:;
eax=(ebx+32);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19953c2;}
L19953b2:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19953c2;}
L19953b9:;
eax=M32(eax,12);
M32(esp,28)=eax;
goto L19953ca;
L19953c2:;
M32(esp,28)=0xffffffffu;
L19953ca:;
eax=M32(esp,40);
ebx=ebx+0x30u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199540f;}
L19953da:;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199540f;}
L19953e2:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L199540f;}
L19953e8:;
eax=(esp+36);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x19953f9)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edx=eax;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=edx;
if((fa==fb)){goto L19955df;}
L199540d:;
goto L1995413;
L199540f:;
edx=M32(esp,32);
L1995413:;
eax=M32(esp,16);
ebx=0;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(esp,28);
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199543b;}
L1995428:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199543b;}
L199542d:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199543b;}
L1995432:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19955ed;}
L199543b:;
eax=(esp+64);
M32(esp,56)=edi;
M32(esp,48)=eax;
eax=(esp+576);
M32(esp,52)=eax;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,60)=ebx;
{u8 a=(u8)ecx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,592)=edi;
M32(esp,576)=0xc8u;
if((fa!=fb)){eax=M32(esp,16);}
M32(esp,16)=eax;
eax=M32(esp,40);
eax=eax+esi;
M32(esp,580)=esi;
M32(esp,584)=eax;
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=(u8)ecx,b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,16);
if((fa!=fb)){eax=M32(esp,44);}
eax=eax+ecx;
M32(esp,588)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1995549;}
L19954af:;
edi=0;
L19954b1:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
M32(esp,600)=0x0u;
ecx=(esp+580);
SG(ebx);CP(0x19954cb)g_esp=esp;eax=f_19924d0(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19954f6;}
L19954d4:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=(esp+52);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=(esp+588);
CP(0x19954eb)g_esp=esp;eax=f_1993f70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19954f6;}
L19954f2:;
esi=ebx;
goto L1995529;
L19954f6:;
{u32 a=esi,b=M32(esp,584);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199553e;}
L19954ff:;
ecx=M32(esp,48);
{u32 a=ecx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995520;}
L1995509:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+52);
CP(0x1995519)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,52);
esp=esp+0x4u;
L1995520:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ecx,0)=(u8)eax;
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1995529:;
{u8 a=M8(esp,23),b=0x5eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199553e;}
L1995530:;
ecx=M32(esp,16);
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19954b1;}
L199553e:;
M32(esp,24)=edi;
edi=M32(ebp,8);
ebx=M32(esp,24);
L1995549:;
ecx=M32(esp,584);
eax=M32(esp,52);
ecx=ecx-esi;
eax=eax-M32(esp,48);
M32(esp,24)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199557e;}
L1995562:;
edx=ecx;
ecx=(esp+48);
edx=edx-M32(esp,52);
edx=edx+M32(esp,48);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x1995577)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0x4u;
L199557e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x1995589)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
ecx=(esp+60);
{u32 t=(esp+60),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
CP(0x199559d)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,12);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x2u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19955c3:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x19955d1)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19955d1);
L19955d1:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=edi;
CP(0x19955df)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19955df);
L19955df:;
esp-=4;M32(esp,0)=0x3u;
edx=0x4u;
ecx=edi;
CP(0x19955ed)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x19955ed);
L19955ed:;
M32(esp,36)=0x4633a10u;
edx=0x3u;
eax=M32(esp,36);
ecx=edi;
eax=eax-0xd3d4d4u;
esp-=4;M32(esp,0)=eax;
CP(0x199560b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x199560b);
}
u32 f_1995610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1995610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4u);
esi=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1995627)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x4u,0);
edi=eax;
ecx=M32(esi,4);
esp=esp+0x4u;
edx=M32(esi,0);
ecx=ecx-edx;
eax=(ebx+2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199564e;}
L199563d:;
edx=edx-M32(esi,4);
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edx+eax;
CP(0x199564b)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L199564e:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995666;}
L1995655:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x1995663)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1995666:;
eax=M32(esi,0);
M8(eax,0)=0x22u;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1995736;}
L1995678:;
eax=(u32)(i32)(i8)M8(edi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=eax,b=0x5cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199570d;}
L1995685:;
eax=M8(eax+0x199576cu,0);
switch(eax){case 0:goto L19956e3;case 1:goto L1995693;case 2:goto L19956b7;case 3:goto L199570d;default:BADJMP(0x199568c,eax);}
L1995693:;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19956a9;}
L1995698:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x19956a6)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19956a9:;
eax=M32(esi,0);
M8(eax,0)=0x5cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1995710;
L19956b7:;
edx=M32(esi,4);
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19956d4;}
L19956c3:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ecx+2);
ecx=esi;
CP(0x19956d1)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19956d4:;
eax=M32(esi,0);
ecx=0x725cu;
M16(eax,0)=(u16)ecx;
{u32 t=(esi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L199572b;
L19956e3:;
edx=M32(esi,4);
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995700;}
L19956ef:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(ecx+4);
ecx=esi;
CP(0x19956fd)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1995700:;
eax=M32(esi,0);
M32(eax,0)=0x3030305cu;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L199572b;
L199570d:;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1995710:;
if((ca<cb)){goto L1995723;}
L1995712:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x1995720)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1995723:;
ecx=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ecx,0)=(u8)eax;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L199572b:;
ecx=M32(esi,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995678;}
L1995736:;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199574c;}
L199573b:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x1995749)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L199574c:;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M8(eax,0)=0x22u;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19957d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19957d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x474u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x1u;
eax=M32(ebx,12);
edx=esi;
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,100)=eax;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
CP(0x1995802)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(esp,124)=ebx;
eax=M32(esp,100);
ecx=(esp+132);
eax=eax+edi;
M32(esp,116)=ecx;
esp=esp+0x4u;
M32(esp,48)=eax;
M32(esp,124)=0x0u;
ecx=(esp+640);
M32(esp,116)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995bbb;}
L199583b:;
edx=0x10u;
M32(esp,60)=edx;
L1995844:;
{u8 a=M8(edi,0),b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1995851;}
L1995849:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199587c;}
L1995851:;
{u32 a=M32(esp,112),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L199586a;}
L1995857:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=(esp+116);
CP(0x1995867)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L199586a:;
eax=M32(esp,112);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(eax,0)=(u8)ecx;
{u32 t=(esp+112);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1995ba8;
L199587c:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(esp,52)=esi;
M32(esp,60)=edx;
{u32 a=esi,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1995c35;}
L1995892:;
esi=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19958bd;}
L1995898:;

L19958a0:;
eax=(u32)(i32)(i8)(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f6510u;
CP(0x19958ae)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19958bd;}
L19958b5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19958a0;}
L19958bd:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995c1d;}
L19958ca:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19958d3)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19958db;}
L19958da:;
{u32 a=esi;u32 r=a+1;esi=r;}
L19958db:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19958e4)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19958ec;}
L19958eb:;
{u32 a=esi;u32 r=a+1;esi=r;}
L19958ec:;
{u8 a=M8(esi,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1995915;}
L19958f1:;
eax=M8(esi,1);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19958fc)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1995904;}
L1995903:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1995904:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x199590d)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1995915;}
L1995914:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1995915:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x199591e)g_esp=esp;eax=f_26b3030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995c05;}
L1995929:;
ebx=esi;
M8(esp,64)=0x25u;
ebx=ebx-edi;
eax=(esp+65);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x199593f)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(esp+ebx,77)=0x0u;
edi=(esi+1);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
esp=esp+0xcu;
ecx=(u32)(i32)(i8)(u8)edx;
M8(esp,59)=(u8)edx;
eax=(ecx-0x2au);
{u32 a=eax,b=0x4eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1995bea;}
L199595f:;
eax=M8(eax+0x1995c70u,0);
switch(eax){case 0:goto L1995b73;case 1:goto L1995a22;case 2:goto L19959c9;case 3:goto L199596d;case 4:goto L1995985;case 5:goto L1995a3d;case 6:goto L1995a58;case 7:goto L1995bea;default:BADJMP(0x1995966,eax);}
L199596d:;
ebx=M32(ebp,8);
ecx=ebx;
edx=M32(esp,52);
CP(0x199597b)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
eax=S_tt(v_g(x0));
esp-=4;M32(esp,0)=eax;
goto L1995b02;
L1995985:;
M8(esp+ebx,66)=(u8)edx;
edx=M32(esp,52);
M16(esp+ebx,64)=0x6c6cu;
M8(esp+ebx,67)=0x0u;
ebx=M32(ebp,8);
ecx=ebx;
CP(0x19959a3)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
g_x0=x0;CP(0x19959a8)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
L19959aa:;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=(esp+652);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19959c1)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1995b1c;
L19959c9:;
edx=M32(esp,52);
ecx=M32(ebp,8);
CP(0x19959d5)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,59));
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M16(esp+ebx,64)=0x6c6cu;
M8(esp+ebx,66)=(u8)eax;
M8(esp+ebx,67)=0x0u;
if((!(da>db))){goto L19959f9;}
L19959f2:;
g_x0=x0;CP(0x19959f7)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19959fe;
L19959f9:;
g_x0=x0;CP(0x19959fe)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19959fe:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=(esp+652);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1995a17)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
esp=esp+0x14u;
goto L1995b1c;
L1995a22:;
ebx=M32(ebp,8);
ecx=ebx;
edx=M32(esp,52);
CP(0x1995a30)g_esp=esp;eax=f_196d430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x4=g_x4;x7=g_x7;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
goto L19959aa;
L1995a3d:;
esi=M32(esp,52);
edx=(esp+112);
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1995a50)g_esp=esp;eax=f_1995610(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1995ba8;
L1995a58:;
ebx=M32(ebp,8);
eax=(esp+104);
edx=M32(esp,52);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1995a6b)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=eax;
CP(0x1995a7c)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1995b01;}
L1995a83:;
{u32 a=M32(esp,104),b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995b01;}
L1995a8a:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1995aa9;}
L1995a92:;
ecx=M32(ebx,20);
eax=(ebx+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(ebx,1)=(u8)edx;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1995aa9:;
esi=M32(esp,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1995aca;}
L1995ab1:;
edx=M32(esp,60);
ecx=0x29b20e0u;
eax=M32(ebx,28);
edx=edx+0xfffffff0u;
eax=eax+edx;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L1995ae6;
L1995aca:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1995adb;}
L1995ad2:;
ecx=M32(ebx,12);
ecx=ecx+M32(esp,60);
goto L1995ae6;
L1995adb:;
edx=esi;
ecx=ebx;
CP(0x1995ae4)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1995ae6:;
eax=M32(ebx,12);
x0=MV(ecx,0);
ecx=(esp+112);
MV(eax,0)=x0;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x1995afc)g_esp=esp;eax=f_1975790(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1995ba8;
L1995b01:;
esp-=4;M32(esp,0)=esi;
L1995b02:;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+648);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1995b19)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1995b1c:;
esi=(esp+640);
ecx=(esi+1);
L1995b26:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1995b26;}
L1995b2d:;
eax=M32(esp,116);
esi=esi-ecx;
ecx=M32(esp,112);
eax=eax-ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995b57;}
L1995b3d:;
edx=esi;
edx=edx-M32(esp,116);
edx=edx+ecx;
ecx=(esp+112);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x1995b50)g_esp=esp;eax=f_1975530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,116);
esp=esp+0x4u;
L1995b57:;
esp-=4;M32(esp,0)=esi;
eax=(esp+644);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1995b66)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esp+112),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,52);
goto L1995ba8;
L1995b73:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1995bd0;}
L1995b78:;
esi=M32(esp,52);
eax=(esp+108);
ebx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1995b8d)g_esp=esp;eax=f_19760a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(esp+112);
edx=eax;
esp-=4;M32(esp,0)=0xfffffffeu;
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
CP(0x1995ba1)g_esp=esp;eax=f_1975750(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L1995ba8:;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995bbb;}
L1995bae:;
ecx=M32(esp,116);
edx=M32(esp,60);
goto L1995844;
L1995bbb:;
ecx=(esp+112);
CP(0x1995bc4)g_esp=esp;eax=f_1975840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1995bd0:;
M32(esp,48)=0x4984f34u;
eax=M32(esp,48);
eax=eax-0x108eab4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1995bea)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1995bea);
L1995bea:;
M32(esp,48)=0x49b5f58u;
eax=M32(esp,48);
esp-=4;M32(esp,0)=ecx;
eax=eax-0x10bfabcu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1995c05)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1995c05);
L1995c05:;
M32(esp,48)=0x47d834eu;
eax=M32(esp,48);
eax=eax-0xee1e6eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1995c1d)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1995c1d);
L1995c1d:;
M32(esp,48)=0x479f07au;
eax=M32(esp,48);
eax=eax-0xea8bbau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1995c35)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1995c35);
L1995c35:;
M32(esp,48)=0x487f05cu;
eax=M32(esp,48);
esp-=4;M32(esp,0)=esi;
eax=eax-0xf89534u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1995c4e)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1995c4e);
}
u32 f_1995cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1995cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x314u;
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,28);
esi=M32(edi,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995d3c;}
L1995ce5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1995d04;}
L1995ced:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1995d04:;
ecx=edi;
CP(0x1995d0b)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999356;}
L1995d13:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995d2c;}
L1995d23:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1995d2c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1995d2c:;
ecx=M32(edi,28);
edx=0x29b20e0u;
esi=M32(edi,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
L1995d3c:;
edx=M32(edx,0);
edi=M32(edx,16);
eax=(edx+16);
edi=edi+eax;
ebx=(edx+20);
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999353;}
L1995d54:;
edx=(ecx+16);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995df6;}
L1995d5f:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995df6;}
L1995d6b:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1995df6;}
L1995d75:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa==fb)){goto L1995dd9;}
L1995d7e:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1995d9d;}
L1995d86:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1995d9d:;
ecx=esi;
CP(0x1995da4)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999364;}
L1995dac:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995dc5;}
L1995dbc:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1995dc5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1995dc5:;
eax=M32(esi,28);
edx=0x29b20e0u;
ebx=M32(ebp-0xcu,0);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L1995dd9:;
ecx=M32(edx,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
eax=(ecx+20);
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999364;}
L1995df4:;
goto L1995e04;
L1995df6:;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x7cu,0)=0x376ac90u;
L1995e04:;
eax=(ebx+edi);
M32(ebp-0x2cu,0)=0x0u;
ebx=M32(ebp,8);
ecx=M32(ebx,20);
edx=(ebx+20);
ecx=ecx^edx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x20u,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995e33;}
L1995e27:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x1995e30)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L1995e33:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1995e4c;}
L1995e3a:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L1995e4c:;
esi=M32(edx,0);
edi=M32(ebx,12);
esi=esi^edx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx,4));
ecx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1995e6d;}
L1995e64:;
CP(0x1995e69)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1995e8d;
L1995e6d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x1995e7e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1995e8d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199941d;}
L1995e95:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+24);
eax=(u8)ebx;
ebx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=0xffff8000u;
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x20u,0);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M32(ecx,0)=eax;
eax=(ebx+1);
ecx=M32(ebp-0x5cu,0);
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(edi,0)=edx;
edx=M32(ebp-0x34u,0);
M32(edi,12)=0x6u;
edi=M32(ebp,8);
M32(ebp-0x28u,0)=edx;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ebx;}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1997a16;}
L1995f33:;
esi=M32(ebp-0x5cu,0);
ecx=eax;
edx=M32(ebp-0x7cu,0);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995f51;}
L1995f40:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1995f56;}
L1995f46:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1995f40;}
L1995f51:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995f93;}
L1995f56:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19979fd;}
L1995f60:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995f93;}
L1995f65:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19979fd;}
L1995f71:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995f93;}
L1995f76:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19979fd;}
L1995f82:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1995f93;}
L1995f87:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19979fd;}
L1995f93:;
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x1cu,0);
edx=(esi+20);
M32(ebp-0x2cu,0)=ecx;
edi=edi-ebx;
M32(ebp-0x10u,0)=edi;
eax=M32(esi,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1995fda;}
L1995fce:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1995fd7)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L1995fda:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1995ff3;}
L1995fe1:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1995ff3:;
eax=M32(esi,12);
edx=edi;
ecx=M32(ebp-0x10u,0);
esi=0;
M32(ebp-0x54u,0)=eax;
eax=ebx;
ebx=0;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1996074;}
L199600f:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x4cu,0)=edx;
edx=edi;
L1996024:;
x0=v_q(M64(eax,0));
edx=edx-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(ebp-0xe8u,0)=v_lo64(x0);
ecx=edi;
esi=esi+M32(ebp-0xe8u,0);
ebx=ebx+M32(ebp-0xe4u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
M32(ebp-0xe0u,0)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1996024;}
L1996074:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199609d;}
L1996078:;

L1996080:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1996080;}
L199609d:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996124;}
L19960b3:;
esi=M32(ebp-0x10u,0);
L19960b6:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199611a;}
L19960c2:;
ecx=M32(ebp-0xcu,0);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19960e1;}
L19960cd:;

L19960d0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19960ea;}
L19960d6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19960d0;}
L19960e1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199616a;}
L19960ea:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996117;}
L19960f0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199616a;}
L19960f5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996117;}
L19960fd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199616a;}
L1996102:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996117;}
L199610a:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199616a;}
L199610f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199616a;}
L1996117:;
esi=M32(ebp-0x10u,0);
L199611a:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19960b6;}
L1996121:;
edx=M32(ebp-0x20u,0);
L1996124:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1996133:;
eax=M32(ebp,8);
ebx=(esi+21);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x64u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996196;}
L1996150:;
edx=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1996196;}
L199615b:;
ecx=M32(ebp,8);
CP(0x1996163)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1996216;
L199616a:;
esi=M32(ebp-0x20u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19963e2;}
L199618b:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19963e2;
L1996196:;
edx=(ebx+40);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+312);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,12);
{u32 t=eax;CP(0x19961af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199941d;}
L19961bc:;
edx=M32(ebp-0x24u,0);
eax=(ebx+40);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=eax;
M32(ecx,20)=ebx;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199620a;}
L19961fc:;
eax=M32(edx,0);
M32(ecx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996208;}
L1996205:;
M32(eax,8)=ecx;
L1996208:;
M32(edx,0)=ecx;
L199620a:;
eax=M32(ecx,20);
ebx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1996216:;
M32(ebp-0x38u,0)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996228;}
L1996220:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1996228:;
edx=M32(ebp-0x64u,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1996279)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x20u,0);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19963e2;}
L19962aa:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19963e2;}
L19962b5:;
eax=eax+eax;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L19962c5:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(ebp-0x20u,0);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19962f0;}
L19962db:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19962f0;}
L19962e6:;
ecx=M32(ebp,8);
CP(0x19962ee)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1996300;
L19962f0:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19962fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1996300:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199630e;}
L1996306:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L199630e:;
eax=M32(ebp-0x20u,0);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x8u,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x24u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1996333;}
L1996328:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1996333:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L199637f;}
L199633e:;

L1996340:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996372;}
L199634a:;
edi=(edx-0x1u);

L1996350:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996350;}
L199636c:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ebp-0x8u,0);
L1996372:;
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1996340;}
L199637f:;
ecx=(eax*4);
eax=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=ecx;
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19963b6;}
L199639a:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19963b6;}
L19963a5:;
eax=M32(esi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x19963b1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19963c8;
L19963b6:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19963c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19963c8:;
eax=M32(ebp-0x24u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x8u,0);
M32(esi,8)=ebx;
ebx=M32(ebp-0x38u,0);
M32(esi,0)=eax;
esi=M32(ebp-0x20u,0);
L19963e2:;
eax=M32(ebp-0x54u,0);
ecx=M32(ebp,8);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,12);
ecx=(eax-0x10u);
edx=(eax-0x20u);
M32(ebp-0x24u,0)=ecx;
ebx=(eax-0x30u);
M32(ebp-0xcu,0)=edx;
eax=0;
L1996409:;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199939d;}
L1996418:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996831;}
L1996424:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x10u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1996738;}
L1996437:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1996497;}
L199643c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1996577;}
L1996445:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x64u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x64u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);

L1996470:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996485;}
L199647c:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199673d;}
L1996485:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996738;}
L1996490:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1996470;
L1996497:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1996577;}
L19964b1:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19964ce;}
L19964b9:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L199673d;
L19964ce:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1996738;}
L19964e1:;
M64(ebp-0xccu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0xc8u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x10u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xccu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L1996546:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996565;}
L1996552:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L199673d;}
L1996565:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996738;}
L1996570:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1996546;
L1996577:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19966a8;}
L1996583:;
switch(eax){case 0:goto L199668f;case 1:goto L19965f7;case 2:goto L199658a;case 3:goto L19966a8;case 4:goto L1996686;case 5:goto L199673d;case 6:goto L199671a;case 7:goto L199670d;case 8:goto L19966fd;case 9:goto L199671a;case 10:goto L19970b0;case 11:goto L1996ff6;case 12:goto L1996f8c;case 13:goto L19970bf;case 14:goto L199708b;case 15:goto L199783f;case 16:goto L19977b7;case 17:goto L199774f;case 18:goto L199784f;case 19:goto L199781b;case 20:goto L1998050;case 21:goto L1997fb8;case 22:goto L1997f54;case 23:goto L1998069;case 24:goto L1998047;case 25:goto L19980fe;case 26:goto L19980db;case 27:goto L19980ce;case 28:goto L19980be;case 29:goto L19980db;case 30:goto L19989f8;case 31:goto L1998975;case 32:goto L1998914;case 33:goto L1998a07;case 34:goto L19989d6;case 35:goto L199915f;case 36:goto L19990c3;case 37:goto L199905b;case 38:goto L1999179;case 39:goto L1999147;default:BADJMP(0x1996583,eax);}
L199658a:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0xd4u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0xd0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xd4u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L19966e0;
L19965f7:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0xacu,0)=v_lo64(x0);
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xa8u,0);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0xacu,0)=esi;
eax=edx;
M32(ebp-0xa8u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0xa4u,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L19966e0;
L1996686:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L19966c7;
L199668f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L19966e3;
L19966a8:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19966c7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L19966e0:;
edx=M32(ebp-0xcu,0);
L19966e3:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996727;}
L19966f1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199671a;}
L19966f6:;
switch(eax){case 0:goto L199673d;case 1:goto L199671a;case 2:goto L199670d;case 3:goto L19966fd;case 4:goto L199671a;case 5:goto L19970b0;case 6:goto L1996ff6;case 7:goto L1996f8c;case 8:goto L19970bf;case 9:goto L199708b;case 10:goto L199783f;case 11:goto L19977b7;case 12:goto L199774f;case 13:goto L199784f;case 14:goto L199781b;case 15:goto L1998050;case 16:goto L1997fb8;case 17:goto L1997f54;case 18:goto L1998069;case 19:goto L1998047;case 20:goto L19980fe;case 21:goto L19980db;case 22:goto L19980ce;case 23:goto L19980be;case 24:goto L19980db;case 25:goto L19989f8;case 26:goto L1998975;case 27:goto L1998914;case 28:goto L1998a07;case 29:goto L19989d6;case 30:goto L199915f;case 31:goto L19990c3;case 32:goto L199905b;case 33:goto L1999179;case 34:goto L1999147;default:BADJMP(0x19966f6,eax);}
L19966fd:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L199673d;}
L199670b:;
goto L1996727;
L199670d:;
CP(0x1996712)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ecx=(u8)eax;
goto L1996723;
L199671a:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1996723:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199673d;}
L1996727:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996738;}
L1996731:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19966e3;
L1996738:;
ebx=0x29b20e0u;
L199673d:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L19967e9;}
L199674a:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x38u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19967e9;}
L199675b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19967e9;}
L199676a:;
ecx=M32(ebp-0x20u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x64u,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x64u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19967b0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19967c1;}
L19967bc:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19967d4;}
L19967c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19967cf;}
L19967c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19967b0;
L19967cf:;
edi=0x29b20e0u;
L19967d4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19968f5;}
L19967de:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19968cc;}
L19967e6:;
esi=M32(ebp-0x10u,0);
L19967e9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19993b5;}
L19967f3:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199798e;}
L1996803:;
edi=M32(ebp-0xcu,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19993bd;}
L1996811:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199690a;}
L199681a:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19993d5;}
L199682c:;
goto L199691e;
L1996831:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1996851;}
L1996838:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L199684a;}
L199683d:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L199685a;
L199684a:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L1996856;
L1996851:;
eax=M32(ebx,0);
eax=eax+0x10u;
L1996856:;
ecx=M32(eax,0);
ecx=ecx+eax;
L199685a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19968bd;}
L199685e:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1996890:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19968a1;}
L199689c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19968af;}
L19968a1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19968b7;}
L19968a8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1996890;
L19968af:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
goto L19968c2;
L19968b7:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
L19968bd:;
edi=0x29b20e0u;
L19968c2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1999392;}
L19968cc:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19979cc;}
L19968d6:;
x0=MV(edi,0);
eax=M32(ebp-0x4cu,0);
ebx=(ebp-0x154u);
edx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x20u,0);
MV(ebp-0x154u,0)=x0;
goto L1996409;
L19968f5:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L19967e9;
L199690a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199691e;}
L199690f:;
ecx=edi;
CP(0x1996916)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19993ed;}
L199691e:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1996f79;}
L199692a:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1996f79;}
L1996948:;
x0=(V){0,0,0,0};
M32(ebp-0x168u,0)=0x0u;
edx=(ebp-0x1d0u);
M64(ebp-0x170u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1d0u,0)=x0;
MV(ebp-0x1c0u,0)=x0;
MV(ebp-0x1b0u,0)=x0;
MV(ebp-0x1a0u,0)=x0;
MV(ebp-0x190u,0)=x0;
MV(ebp-0x180u,0)=x0;
CP(0x1996994)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x1d0u);
eax=(ebp-0x6cu);
M32(ebp-0x6cu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19969aa)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19969c7;}
L19969b5:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x1d0u);
g_x1=x1;CP(0x19969c4)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x6cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19969c7:;
edx=(ebp-0x6cu);
ecx=(ebp-0x1d0u);
CP(0x19969d5)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x6cu,0);
ebx=ebx-eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x19969e3)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(ebp-0x6cu,0);
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1996a0d;}
L19969f2:;
edx=(ecx+eax);
ebx=ebx-ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x6cu,0)=edx;
CP(0x1996a02)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x6cu,0)=edx;
L1996a0d:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L1996a19:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L1996a25:;
ecx=M8(esi,6);
edi=M32(esi,24);
eax=M32(esi,8);
M32(ebp-0x60u,0)=ecx;
ecx=(esi+24);
edi=edi+ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1996bc7;}
L1996a48:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1996a59:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(ebp-0x10u,0)=eax;
edx=(esi+20);
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x48u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996a91;}
L1996a85:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x8u,0)=eax;
goto L1996a98;
L1996a91:;
M32(ebp-0x8u,0)=0xffffffffu;
L1996a98:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996aaf;}
L1996aa3:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1996ab2;
L1996aaf:;
eax=eax|0xffffffffu;
L1996ab2:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1996b01;}
L1996abb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1996aee;}
L1996ac3:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1996ace)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x30u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996b76;}
L1996ae1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1996ae9:;
goto L1996b76;
L1996aee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1996af7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
goto L1996b11;
L1996b01:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
CP(0x1996b0c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x8u,0)=eax;
L1996b11:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996b20;}
L1996b18:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1996b20:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996b48;}
L1996b27:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996b48;}
L1996b2b:;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){eax=M32(ebp-0x38u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1996b42)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
L1996b48:;
edx=M32(ebp-0x4cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1996b5f;}
L1996b4f:;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1996b5a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1996b73;
L1996b5f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x48u,0);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1996b70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1996b73:;
ecx=M32(ebp-0x30u,0);
L1996b76:;
edx=M32(ebp-0x48u,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1996bc1;}
L1996ba6:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L1996bb3:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1996bb3;}
L1996bc1:;
M32(esi,8)=edx;
ecx=(esi+24);
L1996bc7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996bdb;}
L1996bcb:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L1996cc5;
L1996bdb:;
eax=(ebx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1996bfd;}
L1996be8:;

L1996bf0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996bf0;}
L1996bfd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1999405;}
L1996c13:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1996c2d:;
eax=M32(ebp-0x20u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x64u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996c60;}
L1996c49:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1996c60;}
L1996c54:;
ecx=M32(ebp,8);
edx=eax;
CP(0x1996c5e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1996c70;
L1996c60:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1996c6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1996c70:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996c82;}
L1996c7a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1996c82:;
edx=M32(ebp-0x64u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(ebp-0x4cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1996cc2;}
L1996ca1:;
edx=0;
ecx=ebx;
L1996ca5:;
eax=M32(esi,24);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+esi,52)=0x0u;
M32(eax+esi,36)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1996ca5;}
L1996cc2:;
ecx=M32(ebp-0x8u,0);
L1996cc5:;
edx=M32(ebp-0x38u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x14u,0);
M32(esi,12)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1996e88;}
L1996ce2:;
ebx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(esi+20);
edi=eax;
M32(ebp-0x48u,0)=ebx;
L1996cf2:;
eax=M32(ecx,0);
M32(ebp-0x64u,0)=eax;
eax=eax+ebx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1996d45;}
L1996d00:;
ecx=M32(ebp,8);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x124u);
M32(ebp-0x118u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x124u,0)=v_lo64(x0);
SG(edi);CP(0x1996d2e)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
edx=M32(ebp-0x64u,0);
ecx=(ebx+esi);
esp=esp+0x4u;
x0=MV(ecx+edx,20);
edx=M32(ebp-0x38u,0);
ecx=(esi+20);
MV(eax,0)=x0;
L1996d45:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1996cf2;}
L1996d4d:;
{u32 a=M32(ebp-0x14u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0xcu,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L1999372;}
L1996d62:;
eax=M32(ecx,0);
ebx=M32(ebp-0x48u,0);
eax=eax+ecx;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x4cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996d92;}
L1996d86:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x8u,0)=eax;
goto L1996d99;
L1996d92:;
M32(ebp-0x8u,0)=0xffffffffu;
L1996d99:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996dac;}
L1996da3:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1996daf;
L1996dac:;
eax=eax|0xffffffffu;
L1996daf:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1996df7;}
L1996db8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1996de4;}
L1996dc0:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1996dc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996e65;}
L1996dd7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1996ddf:;
goto L1996e65;
L1996de4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1996ded)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=ecx;
goto L1996e07;
L1996df7:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
CP(0x1996e02)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x8u,0)=eax;
L1996e07:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1996e13;}
L1996e0b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1996e13:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996e3a;}
L1996e1a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1996e3a;}
L1996e1e:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){eax=M32(ebp-0x38u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1996e34)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0xcu;
L1996e3a:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1996e51;}
L1996e41:;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1996e4c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1996e65;
L1996e51:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4cu,0);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1996e62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1996e65:;
ecx=M32(ebp-0x4cu,0);
eax=ebx;
eax=eax-M32(ebp-0x30u,0);
ebx=ebx-M32(ebp-0x30u,0);
edx=M32(ebp-0x8u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1996e88:;
ecx=M32(ebp-0x60u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
ebx=(edx-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1996f05;}
L1996e9c:;
edi=M32(ebp-0x54u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1996eb0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1996ef7;}
L1996eb6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x104u,0)=eax;
eax=M32(edi,8);
M32(ebp-0xfcu,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x100u,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0xf8u,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1996eed)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L1996ef7:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1996eb0;}
L1996eff:;
edi=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
L1996f05:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1996f67;}
L1996f10:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
ebx=M32(eax,0);
ebx=ebx^eax;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1996f47;}
L1996f2c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1996f47;}
L1996f37:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=eax;
CP(0x1996f42)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1996f56;
L1996f47:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1996f53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1996f56:;
eax=M8(ebp-0x1u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
L1996f67:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x1996f72)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L199798b;
L1996f79:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19970f9;}
L1996f85:;
switch(eax){case 0:goto L19970b0;case 1:goto L1996ff6;case 2:goto L1996f8c;case 3:goto L19970bf;case 4:goto L199708b;case 5:goto L199783f;case 6:goto L19977b7;case 7:goto L199774f;case 8:goto L199784f;case 9:goto L199781b;case 10:goto L1998050;case 11:goto L1997fb8;case 12:goto L1997f54;case 13:goto L1998069;case 14:goto L1998047;case 15:goto L19980fe;case 16:goto L19980db;case 17:goto L19980ce;case 18:goto L19980be;case 19:goto L19980db;case 20:goto L19989f8;case 21:goto L1998975;case 22:goto L1998914;case 23:goto L1998a07;case 24:goto L19989d6;case 25:goto L199915f;case 26:goto L19990c3;case 27:goto L199905b;case 28:goto L1999179;case 29:goto L1999147;default:BADJMP(0x1996f85,eax);}
L1996f8c:;
x0=v_q(M64(edi,0));
M64(ebp-0xdcu,0)=v_lo64(x0);
ecx=M32(ebp-0xd8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xdcu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1997131;
L1996ff6:;
x0=v_q(M64(edi,0));
eax=0;
esi=M32(edi,8);
M64(ebp-0xb8u,0)=v_lo64(x0);
ecx=M32(ebp-0xb8u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xb4u,0);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0xb8u,0)=edx;
eax=esi;
ebx=ecx*0x127409fu;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
M32(ebp-0xb4u,0)=ecx;
esi=M32(ebp-0x10u,0);
M32(ebp-0xb0u,0)=eax;
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=ebx^eax;
eax=edx*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L1997131;
L199708b:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L1997131;
L19970b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L1997127;
L19970bf:;
ecx=M32(edi,0);
edx=(esi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L1997131;
L19970f9:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
L1997127:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L1997131:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997143;}
L1997137:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199794f;}
L1997143:;
ecx=esi;
CP(0x199714a)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x64u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199771d;}
L1997157:;
x0=(V){0,0,0,0};
M32(ebp-0x1d4u,0)=eax;
edx=(ebp-0x23cu);
M64(ebp-0x1dcu,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x23cu,0)=x0;
MV(ebp-0x22cu,0)=x0;
MV(ebp-0x21cu,0)=x0;
MV(ebp-0x20cu,0)=x0;
MV(ebp-0x1fcu,0)=x0;
MV(ebp-0x1ecu,0)=x0;
CP(0x199719f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x23cu);
eax=(ebp-0x70u);
M32(ebp-0x70u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19971b5)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19971d2;}
L19971c0:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x23cu);
g_x1=x1;CP(0x19971cf)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x70u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19971d2:;
edx=(ebp-0x70u);
ecx=(ebp-0x23cu);
CP(0x19971e0)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x70u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=ebx;
CP(0x19971f1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x70u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L199721d;}
L1997200:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x58u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=edx;
CP(0x1997212)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x70u,0)=ecx;
L199721d:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L1997229:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L1997235:;
edx=M8(esi,6);
ebx=(esi+24);
eax=M32(esi,8);
M32(ebp-0x3cu,0)=edx;
edx=M32(ebx,0);
edx=edx+ebx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x64u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19973d1;}
L1997254:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1997265:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x48u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199729b;}
L199728f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x4cu,0)=eax;
goto L19972a2;
L199729b:;
M32(ebp-0x4cu,0)=0xffffffffu;
L19972a2:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19972b9;}
L19972ad:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19972bc;
L19972b9:;
eax=eax|0xffffffffu;
L19972bc:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L199730b;}
L19972c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19972f8;}
L19972cd:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19972d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997380;}
L19972eb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L19972f3:;
goto L1997380;
L19972f8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1997301)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x4cu,0)=edx;
goto L199731b;
L199730b:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp,8);
CP(0x1997316)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x4cu,0)=eax;
L199731b:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199732a;}
L1997322:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L199732a:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997352;}
L1997331:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997352;}
L1997335:;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x199734c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
L1997352:;
edx=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1997369;}
L1997359:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1997364)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L199737d;
L1997369:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x48u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199737a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199737d:;
ecx=M32(ebp-0x14u,0);
L1997380:;
edx=M32(ebp-0x48u,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x4cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x30u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19973ce;}
L19973b0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L19973c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19973c0;}
L19973ce:;
M32(esi,8)=ecx;
L19973d1:;
edx=M32(ebp-0x58u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19973e8;}
L19973d8:;
eax=0x29b20c0u;
eax=eax-ebx;
ecx=0;
M32(ebx,0)=eax;
goto L19974b3;
L19973e8:;
ecx=(edx-0x1u);
CP(0x19973f0)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1999405;}
L19973ff:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x58u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1997419:;
ecx=eax;
eax=M32(ebp-0x20u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x54u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x60u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199744c;}
L1997435:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199744c;}
L1997440:;
ecx=M32(ebp,8);
edx=eax;
CP(0x199744a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199745c;
L199744c:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1997459)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199745c:;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199746e;}
L1997466:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L199746e:;
edx=M32(ebp-0x60u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x58u,0);
eax=eax-ebx;
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19974b0;}
L199748d:;
ecx=0;
edi=edx;
L1997491:;
eax=M32(ebx,0);
ecx=(ecx+32);
eax=eax+ebx;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1997491;}
L19974ad:;
edi=M32(ebp-0xcu,0);
L19974b0:;
ecx=M32(ebp-0x4cu,0);
L19974b3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,12)=edx;
edx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1997675;}
L19974d0:;
ebx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(esi+20);
edi=eax;
M32(ebp-0x54u,0)=ebx;
L19974e0:;
eax=M32(ecx,0);
M32(ebp-0x60u,0)=eax;
eax=eax+ecx;
{u32 a=M32(eax+ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1997532;}
L19974ee:;
ecx=M32(ebp,8);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x134u);
M32(ebp-0x128u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x134u,0)=v_lo64(x0);
SG(edi);CP(0x199751c)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x60u,0);
esp=esp+0x4u;
edx=M32(ebp-0x8u,0);
ecx=ecx+esi;
x0=MV(ecx+ebx,20);
ecx=(esi+20);
MV(eax,0)=x0;
L1997532:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19974e0;}
L199753a:;
{u32 a=M32(ebp-0x30u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(ebp-0xcu,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L1999372;}
L199754f:;
eax=M32(ecx,0);
ebx=M32(ebp-0x54u,0);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x58u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(ebx-0x1u);
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199757f;}
L1997573:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x4cu,0)=eax;
goto L1997586;
L199757f:;
M32(ebp-0x4cu,0)=0xffffffffu;
L1997586:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1997599;}
L1997590:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L199759c;
L1997599:;
eax=eax|0xffffffffu;
L199759c:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19975e4;}
L19975a5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19975d1;}
L19975ad:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19975b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997652;}
L19975c4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L19975cc:;
goto L1997652;
L19975d1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19975da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x4cu,0)=ecx;
goto L19975f4;
L19975e4:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp,8);
CP(0x19975ef)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x4cu,0)=eax;
L19975f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997600;}
L19975f8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1997600:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997627;}
L1997607:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997627;}
L199760b:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1997621)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x58u,0);
esp=esp+0xcu;
L1997627:;
edx=M32(ebp-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199763e;}
L199762e:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1997639)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1997652;
L199763e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x48u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x199764f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1997652:;
ecx=M32(ebp-0x48u,0);
eax=ebx;
eax=eax-M32(ebp-0x58u,0);
ebx=ebx-M32(ebp-0x58u,0);
edx=M32(ebp-0x4cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1997675:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ebx=(edx-0x1u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19976eb;}
L1997689:;
edi=M32(ebp-0x64u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1997696:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19976dd;}
L199769c:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0x90u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x88u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0x8cu,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19976d3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L19976dd:;
edi=edi-0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1997696;}
L19976e5:;
edi=M32(ebp-0xcu,0);
edx=M32(ebp-0x3cu,0);
L19976eb:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199770b;}
L19976f6:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x1997708)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L199770b:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x1997716)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L199798b;
L199771d:;
eax=M32(ebx,24);
ecx=M32(ebx,16);
edi=M32(ebx,20);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,28);
eax=eax&0xfu;
M32(ebp-0x4cu,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xa0u,0)=ecx;
M32(ebp-0x9cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199784f;}
L1997748:;
switch(eax){case 0:goto L199783f;case 1:goto L19977b7;case 2:goto L199774f;case 3:goto L199784f;case 4:goto L199781b;case 5:goto L1998050;case 6:goto L1997fb8;case 7:goto L1997f54;case 8:goto L1998069;case 9:goto L1998047;case 10:goto L19980fe;case 11:goto L19980db;case 12:goto L19980ce;case 13:goto L19980be;case 14:goto L19980db;case 15:goto L19989f8;case 16:goto L1998975;case 17:goto L1998914;case 18:goto L1998a07;case 19:goto L19989d6;case 20:goto L199915f;case 21:goto L19990c3;case 22:goto L199905b;case 23:goto L1999179;case 24:goto L1999147;default:BADJMP(0x1997748,eax);}
L199774f:;
x0=v_q(M64(ebp-0xa0u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x64u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L1997887;
L19977b7:;
M32(ebp-0x64u,0)=0x0u;
eax=edi;
M32(ebp-0x64u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19977d6;}
L19977cf:;
M32(ebp-0x4cu,0)=0x0u;
L19977d6:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
edi=M32(ebp-0x3cu,0);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=M32(ebp-0x4cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x4cu,0);
eax=eax*0x466f45du;
goto L199786e;
L199781b:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x64u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L1997887;
L199783f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0x4cu,0);
goto L199787d;
L199784f:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L199786e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
L199787d:;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L1997887:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199790a;}
L199788f:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19978b9;}
L19978a0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19978a0;}
L19978b9:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997901;}
L19978e7:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L1997901:;
M32(ebx,12)=0x0u;
goto L199794c;
L199790a:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997933;}
L1997914:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L1997933:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L199794c:;
edi=M32(ebp-0xcu,0);
L199794f:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(edi,12);
eax=eax^M32(ebx,28);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L199798e;}
L1997972:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199798e;}
L1997978:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L199798e;}
L1997980:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x199798b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L199798b:;
esp=esp+0x4u;
L199798e:;
edi=M32(ebp,8);
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x24u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19979e4;}
L19979af:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19979e4;}
L19979b5:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19979e4;}
L19979bd:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19979c7)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L19979e4;
L19979cc:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
edi=M32(ebp,8);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19979e1)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L19979e4:;
ecx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x1cu,0);
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(eax+ecx);
M32(ebp-0xcu,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997a03;}
L19979f8:;
eax=(ebx-0x1u);
goto L1997a03;
L19979fd:;
ecx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x1cu,0);
L1997a03:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1995f33;}
L1997a10:;
edx=M32(ebp-0x34u,0);
esi=(edi+20);
L1997a16:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999347;}
L1997a1e:;
eax=M32(ebp-0x2cu,0);
edx=edx-ebx;
ecx=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1997a56;}
L1997a4d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x1997a56)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1997a56:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1997a6f;}
L1997a5d:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1997a6f:;
eax=M32(edi,12);
esi=0;
ecx=M32(ebp-0x34u,0);
edx=ecx;
M32(ebp-0x60u,0)=eax;
edi=ecx;
eax=ebx;
M32(ebp-0x3cu,0)=edx;
ebx=0;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1997af2;}
L1997a8d:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x28u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x24u,0)=edx;
edx=edi;
L1997aa2:;
x0=v_q(M64(eax,0));
edx=edx-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(ebp-0xf4u,0)=v_lo64(x0);
ecx=edi;
esi=esi+M32(ebp-0xf4u,0);
ebx=ebx+M32(ebp-0xf0u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
M32(ebp-0xecu,0)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L1997aa2;}
L1997af2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997b13;}
L1997af6:;
ecx=M8(edx+eax-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x28u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1997af6;}
L1997b13:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997b9f;}
L1997b2d:;
esi=M32(ebp-0x34u,0);
L1997b30:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997b95;}
L1997b3c:;
ecx=M32(ebp-0xcu,0);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1997b58;}
L1997b47:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997b61;}
L1997b4d:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1997b47;}
L1997b58:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1997be1;}
L1997b61:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997b92;}
L1997b67:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1997be1;}
L1997b70:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997b92;}
L1997b78:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1997be1;}
L1997b7d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997b92;}
L1997b85:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1997be1;}
L1997b8a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1997be1;}
L1997b92:;
esi=M32(ebp-0x34u,0);
L1997b95:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997b30;}
L1997b9c:;
edx=M32(ebp-0x20u,0);
L1997b9f:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1997bae:;
ebx=M32(ebp,8);
esi=(ecx+21);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x3cu,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1997c0d;}
L1997bcb:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1997c0d;}
L1997bd6:;
ecx=ebx;
CP(0x1997bdd)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1997c30;
L1997be1:;
esi=M32(ebp-0x20u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1997dc1;}
L1997c02:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L1997dc1;
L1997c0d:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1997c21)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1997c30:;
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997c3f;}
L1997c37:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1997c3f:;
ecx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
edx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+12);
esi=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M16(ebx,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(ebx+16);
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1997c94)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0xcu;
M8(ebx+eax,20)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1997dc1;}
L1997cc5:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1997dc1;}
L1997cd0:;
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1997ce0:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(ebp-0x20u,0);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1997d0b;}
L1997cf6:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1997d0b;}
L1997d01:;
ecx=M32(ebp,8);
CP(0x1997d09)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1997d1b;
L1997d0b:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1997d18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1997d1b:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997d29;}
L1997d21:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1997d29:;
eax=M32(ebp-0x20u,0);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x2cu,0);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x3cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1997d4e;}
L1997d43:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1997d4e:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1997d9f;}
L1997d59:;

L1997d60:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1997d92;}
L1997d6a:;
edi=(edx-0x1u);

L1997d70:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1997d70;}
L1997d8c:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x2cu,0);
L1997d92:;
esi=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1997d60;}
L1997d9f:;
edx=M32(esi,8);
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1997db0)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
M32(esi,8)=ebx;
ebx=M32(ebp-0x24u,0);
M32(esi,0)=eax;
esi=M32(ebp-0x20u,0);
L1997dc1:;
eax=M32(ebp-0x60u,0);
edx=M32(ebp,8);
M32(ebp-0x18u,0)=0x0u;
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
ecx=M32(edx,12);
M32(ebp-0x48u,0)=ecx;
eax=(ecx+16);
M32(edx,12)=eax;
ebx=(ecx-0x20u);
edx=(ecx-0x10u);
M32(ebp-0x28u,0)=ebx;
M32(ebp-0xcu,0)=edx;

L1997df0:;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19981b8;}
L1997dfc:;
esi=M32(edx,12);
eax=esi;
edi=M32(ebx,0);
M32(ebp-0x34u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19980f9;}
L1997e0f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1997e6a;}
L1997e14:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1997f41;}
L1997e1d:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x3cu,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1997e43:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997e58;}
L1997e4f:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19980fe;}
L1997e58:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19980f9;}
L1997e63:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1997e43;
L1997e6a:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1997f41;}
L1997e84:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1997e9c;}
L1997e8c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L19980fe;
L1997e9c:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19980f9;}
L1997eaf:;
M64(ebp-0x80u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x7cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0x34u,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x80u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L1997f10:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1997f2f;}
L1997f1c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19980fe;}
L1997f2f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19980f9;}
L1997f3a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1997f10;
L1997f41:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1998069;}
L1997f4d:;
switch(eax){case 0:goto L1998050;case 1:goto L1997fb8;case 2:goto L1997f54;case 3:goto L1998069;case 4:goto L1998047;case 5:goto L19980fe;case 6:goto L19980db;case 7:goto L19980ce;case 8:goto L19980be;case 9:goto L19980db;case 10:goto L19989f8;case 11:goto L1998975;case 12:goto L1998914;case 13:goto L1998a07;case 14:goto L19989d6;case 15:goto L199915f;case 16:goto L19990c3;case 17:goto L199905b;case 18:goto L1999179;case 19:goto L1999147;default:BADJMP(0x1997f4d,eax);}
L1997f54:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x50u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x34u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
goto L19980a1;
L1997fb8:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(ebp-0xc4u,0)=v_lo64(x0);
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0xc0u,0);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0xc4u,0)=esi;
eax=edx;
M32(ebp-0xc0u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(ebp-0xbcu,0)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L19980a1;
L1998047:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L1998088;
L1998050:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L19980a4;
L1998069:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1998088:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L19980a1:;
edx=M32(ebp-0xcu,0);
L19980a4:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19980e8;}
L19980b2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19980db;}
L19980b7:;
switch(eax){case 0:goto L19980fe;case 1:goto L19980db;case 2:goto L19980ce;case 3:goto L19980be;case 4:goto L19980db;case 5:goto L19989f8;case 6:goto L1998975;case 7:goto L1998914;case 8:goto L1998a07;case 9:goto L19989d6;case 10:goto L199915f;case 11:goto L19990c3;case 12:goto L199905b;case 13:goto L1999179;case 14:goto L1999147;default:BADJMP(0x19980b7,eax);}
L19980be:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19980fe;}
L19980cc:;
goto L19980e8;
L19980ce:;
CP(0x19980d3)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ecx=(u8)eax;
goto L19980e4;
L19980db:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19980e4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19980fe;}
L19980e8:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19980f9;}
L19980f2:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19980a4;
L19980f9:;
ebx=0x29b20e0u;
L19980fe:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
if((fa!=fb)){goto L19981a9;}
L199810b:;
edx=M32(esi,16);
eax=(esi+16);
M32(ebp-0x24u,0)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19981a9;}
L199811c:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19981a9;}
L199812b:;
ecx=M32(ebp-0x20u,0);
esi=esi+0x28u;
esi=esi+edx;
edi=0x1u;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=ecx;
edx=(ecx+12);
ecx=M32(ebp-0x24u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x3cu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1998170:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1998181;}
L199817c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1998194;}
L1998181:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199818f;}
L1998188:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1998170;
L199818f:;
edi=0x29b20e0u;
L1998194:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1998285;}
L199819e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199824d;}
L19981a6:;
esi=M32(ebp-0x34u,0);
L19981a9:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19993b5;}
L19981b3:;
goto L199829a;
L19981b8:;
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19981d8;}
L19981bf:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19981d1;}
L19981c4:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax+ecx*4,1496);
goto L19981e1;
L19981d1:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L19981dd;
L19981d8:;
eax=M32(ebx,0);
eax=eax+0x10u;
L19981dd:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19981e1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L199823e;}
L19981e5:;
eax=M32(esi,0);
edi=0x1u;
eax=eax^esi;
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax+0x56cu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1998211:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1998222;}
L199821d:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1998230;}
L1998222:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998238;}
L1998229:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1998211;
L1998230:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x28u,0);
goto L1998243;
L1998238:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x28u,0);
L199823e:;
edi=0x29b20e0u;
L1998243:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1999392;}
L199824d:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199932a;}
L1998257:;
eax=M32(ebp-0x18u,0);
ebx=(ebp-0x164u);
x0=MV(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x18u,0)=eax;
MV(ebp-0x164u,0)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L199939d;}
L199827a:;
edx=M32(ebp-0xcu,0);
esi=M32(ebp-0x20u,0);
goto L1997df0;
L1998285:;
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x24u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L19981a9;
L199829a:;
M8(esi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19992de;}
L19982aa:;
edi=M32(ebp-0xcu,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19993bd;}
L19982b8:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19982d1;}
L19982bd:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19993d5;}
L19982cf:;
goto L19982e5;
L19982d1:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19982e5;}
L19982d6:;
ecx=edi;
CP(0x19982dd)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19993ed;}
L19982e5:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1998901;}
L19982f1:;
eax=M32(esi,8);
x0=v_q(M64(edi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1998901;}
L199830f:;
x0=(V){0,0,0,0};
M32(ebp-0x240u,0)=0x0u;
edx=(ebp-0x2a8u);
M64(ebp-0x248u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x2a8u,0)=x0;
MV(ebp-0x298u,0)=x0;
MV(ebp-0x288u,0)=x0;
MV(ebp-0x278u,0)=x0;
MV(ebp-0x268u,0)=x0;
MV(ebp-0x258u,0)=x0;
CP(0x199835b)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x2a8u);
eax=(ebp-0x5cu);
M32(ebp-0x5cu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1998371)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199838e;}
L199837c:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x2a8u);
g_x1=x1;CP(0x199838b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L199838e:;
edx=(ebp-0x5cu);
ecx=(ebp-0x2a8u);
CP(0x199839c)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x5cu,0);
ebx=ebx-eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x19983aa)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x5cu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19983d3;}
L19983b9:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x5cu,0)=edx;
CP(0x19983c8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
L19983d3:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L19983df:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L19983eb:;
eax=M8(esi,6);
edi=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x60u,0)=eax;
eax=(esi+24);
edi=edi+eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0xcu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1998588;}
L199840e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L199841f:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998457;}
L199844b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x2cu,0)=eax;
goto L199845e;
L1998457:;
M32(ebp-0x2cu,0)=0xffffffffu;
L199845e:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998475;}
L1998469:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1998478;
L1998475:;
eax=eax|0xffffffffu;
L1998478:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19984c0;}
L1998481:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19984b2;}
L1998489:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998494)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998537;}
L19984a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998537;}
L19984ad:;
goto L199941d;
L19984b2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19984bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L19984cb;
L19984c0:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
CP(0x19984cb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19984cb:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19984dd;}
L19984d5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L19984dd:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998507;}
L19984e4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998507;}
L19984e8:;
eax=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1998501)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L1998507:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1998520;}
L199850e:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=eax;
CP(0x199851b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1998534;
L1998520:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1998531)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1998534:;
ecx=M32(ebp-0x14u,0);
L1998537:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x30u,0);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1998582;}
L1998567:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L1998574:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1998574;}
L1998582:;
M32(esi,8)=ecx;
eax=(esi+24);
L1998588:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199859c;}
L199858c:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L1998665;
L199859c:;
ecx=(ebx-0x1u);
CP(0x19985a4)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1999405;}
L19985b1:;
ecx=eax;
ebx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L19985cb:;
eax=M32(ebp-0x20u,0);
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19985fe;}
L19985e7:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19985fe;}
L19985f2:;
ecx=M32(ebp,8);
edx=eax;
CP(0x19985fc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L199860e;
L19985fe:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x199860b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L199860e:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998620;}
L1998618:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199941d;}
L1998620:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1998662;}
L199863f:;
edx=0;
edi=ebx;
L1998643:;
eax=M32(ecx,0);
edx=(edx+32);
eax=eax+ecx;
M32(eax+edx-0x4u,0)=0x0u;
M32(eax+edx-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1998643;}
L199865f:;
edi=M32(ebp-0xcu,0);
L1998662:;
ecx=M32(ebp-0x64u,0);
L1998665:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=ebx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19987b9;}
L1998680:;
edi=M32(ebp-0x10u,0);
edx=(esi+20);
M32(esi,8)=eax;
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
L1998696:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19986e6;}
L19986a4:;
ecx=M32(ebp,8);
eax=(ebx+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x144u);
M32(ebp-0x138u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x144u,0)=v_lo64(x0);
SG(edi);CP(0x19986d2)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp-0x18u,0);
MV(eax,0)=x0;
L19986e6:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1998696;}
L19986f1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=M32(ebp-0x30u,0);
edi=M32(ebp-0xcu,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1998708:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L199873b;}
L199872f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x2cu,0)=eax;
goto L1998742;
L199873b:;
M32(ebp-0x2cu,0)=0xffffffffu;
L1998742:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998759;}
L199874d:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L199875c;
L1998759:;
eax=eax|0xffffffffu;
L199875c:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1998883;}
L1998769:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1998870;}
L1998775:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998781)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998796;}
L199878e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199942a;}
L1998796:;
ebx=M32(ebp-0x8u,0);
L1998799:;
eax=ecx;
ecx=ecx-M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x14u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19987b9:;
ecx=M32(ebp-0x60u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199883e;}
L19987d4:;
ebx=M32(ebp-0x54u,0);
eax=ecx;
edi=M32(ebp,8);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L19987e4:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199882d;}
L19987ea:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x114u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x10cu,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x110u,0)=ecx;
M32(ebp-0x108u,0)=eax;
ecx=edi;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1998820)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L199882d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19987e4;}
L1998838:;
edx=M32(ebp-0x3cu,0);
L199883b:;
edi=M32(ebp-0xcu,0);
L199883e:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199885e;}
L1998849:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x199885b)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L199885e:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x1998869)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19992db;
L1998870:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998879)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x2cu,0)=edx;
goto L1998893;
L1998883:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
CP(0x199888e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x2cu,0)=eax;
L1998893:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19988a2;}
L199889a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199942a;}
L19988a2:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19988c9;}
L19988a9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19988c9;}
L19988ad:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x10u,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x19988c1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
goto L19988cc;
L19988c9:;
ebx=M32(ebp-0x28u,0);
L19988cc:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19988e7;}
L19988d3:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
CP(0x19988dc)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
goto L1998796;
L19988e7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x8u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x19988f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
goto L1998799;
L1998901:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1998a07;}
L199890d:;
switch(eax){case 0:goto L19989f8;case 1:goto L1998975;case 2:goto L1998914;case 3:goto L1998a07;case 4:goto L19989d6;case 5:goto L199915f;case 6:goto L19990c3;case 7:goto L199905b;case 8:goto L1999179;case 9:goto L1999147;default:BADJMP(0x199890d,eax);}
L1998914:;
x0=v_q(M64(edi,0));
M64(ebp-0x40u,0)=v_lo64(x0);
ecx=M32(ebp-0x3cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
L1998959:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L1998a3f;
L1998975:;
x0=v_q(M64(edi,0));
ecx=0;
eax=M32(edi,8);
M64(ebp-0x44u,0)=v_lo64(x0);
esi=M32(ebp-0x44u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x40u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp-0x34u,0);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ebx=ebx^eax;
goto L1998959;
L19989d6:;
edx=M32(edi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L1998a3f;
L19989f8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi,0);
goto L1998a35;
L1998a07:;
ecx=M32(edi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
L1998a35:;
edx=(esi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L1998a3f:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1998a51;}
L1998a45:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L199929f;}
L1998a51:;
ecx=esi;
CP(0x1998a58)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L199902f;}
L1998a65:;
x0=(V){0,0,0,0};
M32(ebp-0x2acu,0)=eax;
edx=(ebp-0x314u);
M64(ebp-0x2b4u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x314u,0)=x0;
MV(ebp-0x304u,0)=x0;
MV(ebp-0x2f4u,0)=x0;
MV(ebp-0x2e4u,0)=x0;
MV(ebp-0x2d4u,0)=x0;
MV(ebp-0x2c4u,0)=x0;
CP(0x1998aad)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x314u);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1998ac3)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1998ae0;}
L1998ace:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x314u);
g_x1=x1;CP(0x1998add)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1998ae0:;
edx=(ebp-0x10u);
ecx=(ebp-0x314u);
CP(0x1998aee)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=ebx;
CP(0x1998aff)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1998b2b;}
L1998b0e:;
ebx=ebx-edx;
ecx=esi;
edx=edx+eax;
M32(ebp-0x38u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
CP(0x1998b20)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L1998b2b:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L1998b37:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L199937a;}
L1998b43:;
edx=M8(esi,6);
ebx=(esi+24);
eax=M32(esi,8);
M32(ebp-0x60u,0)=edx;
edx=M32(ebx,0);
edx=edx+ebx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x54u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1998ce1;}
L1998b62:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1998b73:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998ba9;}
L1998b9d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x2cu,0)=eax;
goto L1998bb0;
L1998ba9:;
M32(ebp-0x2cu,0)=0xffffffffu;
L1998bb0:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998bc7;}
L1998bbb:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1998bca;
L1998bc7:;
eax=eax|0xffffffffu;
L1998bca:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1998c12;}
L1998bd3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1998c04;}
L1998bdb:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998be6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998c89;}
L1998bf7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998c89;}
L1998bff:;
goto L1999437;
L1998c04:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998c0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L1998c1d;
L1998c12:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
CP(0x1998c1d)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1998c1d:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998c2f;}
L1998c27:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1999437;}
L1998c2f:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998c59;}
L1998c36:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998c59;}
L1998c3a:;
eax=M32(ebp-0x30u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1998c53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L1998c59:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1998c72;}
L1998c60:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=eax;
CP(0x1998c6d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1998c86;
L1998c72:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1998c83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1998c86:;
ecx=M32(ebp-0x14u,0);
L1998c89:;
edx=M32(ebp-0x24u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x30u,0);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1998cde;}
L1998cb9:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1998cd0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1998cd0;}
L1998cde:;
M32(esi,8)=ecx;
L1998ce1:;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998cf8;}
L1998ce8:;
eax=0x29b20c0u;
eax=eax-ebx;
ecx=0;
M32(ebx,0)=eax;
goto L1998dc3;
L1998cf8:;
ecx=(edx-0x1u);
CP(0x1998d00)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x64u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1999405;}
L1998d0f:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x38u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1998d29:;
ecx=eax;
eax=M32(ebp-0x20u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998d5c;}
L1998d45:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1998d5c;}
L1998d50:;
ecx=M32(ebp,8);
edx=eax;
CP(0x1998d5a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1998d6c;
L1998d5c:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998d69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1998d6c:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998d7e;}
L1998d76:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1999437;}
L1998d7e:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x38u,0);
eax=eax-ebx;
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1998dc0;}
L1998d9d:;
ecx=0;
edi=edx;
L1998da1:;
eax=M32(ebx,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+ebx,28)=0x0u;
M32(eax+ebx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1998da1;}
L1998dbd:;
edi=M32(ebp-0xcu,0);
L1998dc0:;
ecx=M32(ebp-0x64u,0);
L1998dc3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1998f17;}
L1998dde:;
edi=M32(ebp-0x34u,0);
edx=(esi+20);
M32(esi,8)=eax;
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
L1998df4:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1998e44;}
L1998e02:;
ecx=M32(ebp,8);
eax=(ebx+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0xa0u);
M32(ebp-0x94u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa0u,0)=v_lo64(x0);
SG(edi);CP(0x1998e30)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(ebp-0x18u,0);
MV(eax,0)=x0;
L1998e44:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1998df4;}
L1998e4f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=M32(ebp-0x30u,0);
edi=M32(ebp-0xcu,0);
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1999372;}
L1998e66:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998e99;}
L1998e8d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x2cu,0)=eax;
goto L1998ea0;
L1998e99:;
M32(ebp-0x2cu,0)=0xffffffffu;
L1998ea0:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1998eb7;}
L1998eab:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1998eba;
L1998eb7:;
eax=eax|0xffffffffu;
L1998eba:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1998fb1;}
L1998ec7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1998f9e;}
L1998ed3:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998edf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998ef4;}
L1998eec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1999444;}
L1998ef4:;
ebx=M32(ebp-0x8u,0);
L1998ef7:;
eax=ecx;
ecx=ecx-M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x14u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L1998f17:;
ecx=M32(ebp-0x60u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L199883e;}
L1998f32:;
ebx=M32(ebp-0x54u,0);
eax=ecx;
edi=M32(ebp,8);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L1998f42:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1998f8b;}
L1998f48:;
eax=M32(ebx,0);
edx=esi;
ecx=M32(ebx,4);
M32(ebp-0x90u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x88u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x8cu,0)=ecx;
M32(ebp-0x84u,0)=eax;
ecx=edi;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1998f7e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L1998f8b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1998f42;}
L1998f96:;
edx=M32(ebp-0x3cu,0);
goto L199883b;
L1998f9e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1998fa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x2cu,0)=edx;
goto L1998fc1;
L1998fb1:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
CP(0x1998fbc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x2cu,0)=eax;
L1998fc1:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1998fd0;}
L1998fc8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1999444;}
L1998fd0:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998ff7;}
L1998fd7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1998ff7;}
L1998fdb:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x1998fef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
goto L1998ffa;
L1998ff7:;
ebx=M32(ebp-0x28u,0);
L1998ffa:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1999015;}
L1999001:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
CP(0x199900a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
goto L1998ef4;
L1999015:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x8u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=eax;CP(0x1999024)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
goto L1998ef7;
L199902f:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
edi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xa0u,0)=ecx;
M32(ebp-0x9cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L199919a;}
L1999054:;
switch(eax){case 0:goto L199915f;case 1:goto L19990c3;case 2:goto L199905b;case 3:goto L1999179;case 4:goto L1999147;default:BADJMP(0x1999054,eax);}
L199905b:;
x0=v_q(M64(ebp-0xa0u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19991d2;
L19990c3:;
M32(ebp-0x74u,0)=0x0u;
eax=edi;
M32(ebp-0x74u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19990e2;}
L19990db:;
M32(ebp-0x18u,0)=0x0u;
L19990e2:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){ecx=edi;}
edi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(ebp-0x3cu,0)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x127409fu;
eax=M32(ebp-0x3cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x3cu,0);
eax=eax*0x4f9ffb7u;
edi=edi^eax;
eax=M32(ebp-0x18u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x18u,0);
eax=eax*0x466f45du;
L1999129:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19991d2;
L1999147:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
goto L19991c6;
L199915f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx,16);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19991d2;
L1999179:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
goto L1999129;
L199919a:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L19991c6:;
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
L19991d2:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L199925a;}
L19991da:;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1999209;}
L19991eb:;

L19991f0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
ecx=M32(edi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19991f0;}
L1999209:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999251;}
L1999237:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L1999251:;
M32(ebx,12)=0x0u;
goto L199929c;
L199925a:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1999283;}
L1999264:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L1999283:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L199929c:;
edi=M32(ebp-0xcu,0);
L199929f:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19992de;}
L19992c2:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19992de;}
L19992c8:;
eax=M32(edi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19992de;}
L19992d0:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19992db)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19992db:;
esp=esp+0x4u;
L19992de:;
edi=M32(ebp,8);
eax=(esi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x48u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edi,52)=ecx;
x0=MV(eax,0);
MV(ebx,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1999343;}
L19992ff:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1999343;}
L1999305:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1999343;}
L199930d:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x1999317)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L199932a:;
eax=M32(ebp-0x48u,0);
edx=edi;
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1999340)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1999343:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
L1999347:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1999353:;
edi=M32(ebp,8);
L1999356:;
esp-=4;M32(esp,0)=0x5u;
edx=0x1u;
ecx=edi;
CP(0x1999364)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1999364);
L1999364:;
esp-=4;M32(esp,0)=0x5u;
edx=0x2u;
ecx=esi;
CP(0x1999372)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1999372);
L1999372:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x199937a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x199937a);
L199937a:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1999392)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1999392);
L1999392:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x199939d)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x199939d);
L199939d:;
M32(ebp-0x3cu,0)=0x3bbd82cu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19993b5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19993b5);
L19993b5:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19993bd)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19993bd);
L19993bd:;
M32(ebp-0x3cu,0)=0x4404d0au;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19993d5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19993d5);
L19993d5:;
M32(ebp-0x3cu,0)=0x440cf76u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19993ed)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19993ed);
L19993ed:;
M32(ebp-0x3cu,0)=0x4415236u;
eax=M32(ebp-0x3cu,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1999405)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1999405);
L1999405:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x199941d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x199941d);
L199941d:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x199942a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x199942a);
L199942a:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x1999437)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1999437);
L1999437:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x1999444)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1999444);
L1999444:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x1999451)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1999451);
}
