#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_72ce70(u32,u32);
u32 f_7efe60(u32,u32);
u32 f_7f6d00(u32,u32);
u32 f_84b290(u32,u32);
u32 f_9be3e0(u32,u32);
u32 f_9f4340(u32,u32);
u32 f_a79110(u32,u32);
u32 f_b16dd0(u32,u32);
u32 f_bc8530(u32,u32);
u32 f_1a6e250(u32,u32);
u32 f_1a84b70(u32,u32);
u32 f_1a84e30(u32,u32);
u32 f_1a85000(u32,u32);
u32 f_1a91ae0(u32,u32);
u32 f_1a91be0(u32,u32);
u32 f_1a91cb0(u32,u32);
u32 f_1a92040(u32,u32);
u32 f_1a92340(u32,u32);
u32 f_1a92540(u32,u32);
u32 f_1a92690(u32,u32);
u32 f_1a92b90(u32,u32);
u32 f_1a936d0(u32,u32);
u32 f_1a99a90(u32,u32);
u32 f_1a99bc0(u32,u32);
u32 f_1a99c50(u32,u32);
u32 f_1a99cd0(u32,u32);
u32 f_1a99d50(u32,u32);
u32 f_1a9ce30(u32,u32);
u32 f_1a9cee0(u32,u32);
u32 f_1a9d1f0(u32,u32);
u32 f_1a9d280(u32,u32);
u32 f_1a9e120(u32,u32);
u32 f_1a9f2b0(u32,u32);
u32 f_1a9f5d0(u32,u32);
u32 f_1a9f8b0(u32,u32);
u32 f_1a9fa50(u32,u32);
u32 f_1a9fc40(u32,u32);
u32 f_1a9fe60(u32,u32);
u32 f_1aa0240(u32,u32);
u32 f_1aa0430(u32,u32);
u32 f_1aa0650(u32,u32);
u32 f_1aa0840(u32,u32);
u32 f_1aa0aa0(u32,u32);
u32 f_1aa43b0(u32,u32);
u32 f_1aa4550(u32,u32);
u32 f_1aa4610(u32,u32);
u32 f_1aa46b0(u32,u32);
u32 f_1aa4720(u32,u32);
u32 f_1aa47a0(u32,u32);
u32 f_1aa4870(u32,u32);
u32 f_1aa4970(u32,u32);
u32 f_1aa4a10(u32,u32);
u32 f_1aa4a60(u32,u32);
u32 f_1aa4ba0(u32,u32);
u32 f_1aa4c80(u32,u32);
u32 f_1aa4d70(u32,u32);
u32 f_1aa4e40(u32,u32);
u32 f_1aa59d0(u32,u32);
u32 f_1aa6100(u32,u32);
u32 f_1aa6160(u32,u32);
u32 f_1aa63f0(u32,u32);
u32 f_1aa6d80(u32,u32);
u32 f_1aa7590(u32,u32);
u32 f_1aa7620(u32,u32);
u32 f_1aa7b90(u32,u32);
u32 f_1aa7c10(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269e100(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1aa0020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa0020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea497u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xf8u;
SG(ebx);CP(0x1aa0047)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa008e;}
L1aa0050:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
SG(ebx);CP(0x1aa0064)g_esp=esp;eax=f_1a92690(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,240)=eax;
eax=M32(ebp,8);
M32(edi,244)=esi;
M32(edi,0)=0x3903588u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa008e:;
ecx=(ebp-0x1cu);
CP(0x1aa0096)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1aa00a4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa00a4);
}
u32 f_1aa00b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa00b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea497u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xf8u;
SG(ebx);CP(0x1aa00d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa011e;}
L1aa00e0:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
SG(ebx);CP(0x1aa00f4)g_esp=esp;eax=f_1a92340(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,240)=eax;
eax=M32(ebp,8);
M32(edi,244)=esi;
M32(edi,0)=0x3903f38u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa011e:;
ecx=(ebp-0x1cu);
CP(0x1aa0126)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1aa0134)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa0134);
}
u32 f_1aa0140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa0140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x70u;
SG(ebx);CP(0x1aa014f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa01ac;}
L1aa0158:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1aa0165)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
M32(edi,40)=0x3903894u;
M32(edi,64)=0x3902a70u;
M32(edi,68)=0xffffffffu;
M32(edi,88)=0x2u;
M32(edi,92)=0x0u;
M32(edi,104)=eax;
eax=M32(ebp,8);
M32(edi,108)=esi;
M32(edi,96)=0x0u;
M32(edi,0)=0x3904278u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa01ac:;
ecx=(ebp-0x10u);
CP(0x1aa01b4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1aa01c2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa01c2);
}
u32 f_1aa01d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa01d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xc0u;
SG(ebx);CP(0x1aa01e2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0228;}
L1aa01eb:;
esi=M32(ebp,16);
ecx=(edi+4);
esp-=4;M32(esp,0)=0xb4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1aa01fe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=edi;
CP(0x1aa0208)g_esp=esp;eax=f_1aa4970(ecx,0);esp+=4;
eax=M32(ebp,12);
M32(edi,184)=eax;
eax=M32(ebp,8);
M32(edi,188)=esi;
M32(edi,0)=0x3903088u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa0228:;
ecx=(ebp-0x10u);
CP(0x1aa0230)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1aa023e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa023e);
}
u32 f_1aa0240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0391;}
L1aa028a:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa031d;}
L1aa02b2:;
ecx=0xaaaaaaau;
L1aa02b7:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1aa02c6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,8);
edi=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(eax+eax*2);
edx=(edi+eax*8);
eax=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,12);
x0=MV(eax,0);
M8(edx,16)=(u8)ecx;
MV(edx,0)=x0;
edx=M32(esi,4);
eax=M32(esi,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0331;}
L1aa02f4:;
ecx=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0349;}
L1aa02fa:;

L1aa0300:;
x0=MV(eax,0);
ecx=(ecx+24);
MV(ecx-0x18u,0)=x0;
x0=v_q(M64(eax,16));
eax=eax+0x18u;
M64(ecx-0x8u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0300;}
L1aa031b:;
goto L1aa0349;
L1aa031d:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa0396;}
L1aa032f:;
goto L1aa02b7;
L1aa0331:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1aa0339)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1aa0349)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
L1aa0349:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa036c;}
L1aa034f:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1aa036c)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1aa036c:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=(ecx+ecx*2);
ecx=(ecx+3);
ecx=(edi+ecx*8);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1aa0391:;
CP(0x1aa0396)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aa0396);
L1aa0396:;
CP(0x1aa039b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1aa039b);
}
u32 f_1aa03a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa03a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea617u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
SG(ebx);CP(0x1aa03c7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa040e;}
L1aa03d0:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
SG(ebx);CP(0x1aa03e4)g_esp=esp;eax=f_1a92540(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,248)=eax;
eax=M32(ebp,8);
M32(edi,252)=esi;
M32(edi,0)=0x3903114u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa040e:;
ecx=(ebp-0x1cu);
CP(0x1aa0416)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1aa0424)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa0424);
}
u32 f_1aa0430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp=esp-0x10u;
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=edx-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x6666666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa05ab;}
L1aa0472:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x6666666u;
M32(ebp-0xcu,0)=ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa0590;}
L1aa04a1:;
ecx=0x6666666u;
L1aa04a6:;
eax=(ecx+ecx*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x1aa04b5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=(esi+esi*4);
M32(ebp-0x8u,0)=ecx;
esi=M32(ebp,12);
ecx=(ecx+eax*8);
eax=M32(ebp,16);
M32(ebp-0x4u,0)=ecx;
x0=MV(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
MV(ecx,0)=x0;
edx=M32(esi,24);
ecx=M32(esi,20);
eax=M32(esi,16);
M32(esi,24)=0x0u;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
esi=M32(ebp-0x4u,0);
M32(esi,16)=eax;
eax=esi;
M32(eax,20)=ecx;
ecx=esi;
esi=M32(ebp,12);
M32(ecx,24)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,28));
esi=M32(ebp,8);
M8(ecx,28)=(u8)eax;
M8(ecx,32)=(u8)ebx;
ecx=M32(edi,0);
edx=M32(edi,4);
ebx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0535;}
L1aa051f:;
edx=esi;
SG(ebx);CP(0x1aa0526)g_esp=esp;eax=f_1aa4ba0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x28u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
L1aa0535:;
SG(ebx);CP(0x1aa053a)g_esp=esp;eax=f_1aa4ba0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa056e;}
L1aa0543:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa054c)g_esp=esp;eax=f_1a9cee0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1aa056e)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1aa056e:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x4u,0);
M32(edi,0)=ebx;
ecx=(ecx+ecx*4);
ecx=(ebx+ecx*8);
M32(edi,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1aa0590:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x6666666u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa04a6;}
L1aa05a6:;
CP(0x1aa05ab)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1aa05ab);
L1aa05ab:;
CP(0x1aa05b0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aa05b0);
}
u32 f_1aa05c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa05c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea677u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x110u;
SG(ebx);CP(0x1aa05e7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa062e;}
L1aa05f0:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
SG(ebx);CP(0x1aa0604)g_esp=esp;eax=f_1a92040(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,264)=eax;
eax=M32(ebp,8);
M32(edi,268)=esi;
M32(edi,0)=0x39042f4u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa062e:;
ecx=(ebp-0x1cu);
CP(0x1aa0636)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1aa0644)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa0644);
}
u32 f_1aa0650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x2492492u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa079d;}
L1aa069c:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2492492u;
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa0713;}
L1aa06c6:;
ecx=0x2492492u;
L1aa06cb:;
eax=ecx*0x70u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x1aa06d7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0)*0x70u;
esi=eax;
eax=M32(ebp,16);
esp=esp+0x4u;
M32(ebp-0x8u,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=ecx+esi;
M32(ebp-0x4u,0)=ecx;
CP(0x1aa06f5)g_esp=esp;eax=f_1aa4550(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
M8(eax,104)=(u8)ebx;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0727;}
L1aa0709:;
SG(ebx);CP(0x1aa070e)g_esp=esp;eax=f_1aa4a10(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x4u,0);
goto L1aa0743;
L1aa0713:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x2492492u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa07a2;}
L1aa0725:;
goto L1aa06cb;
L1aa0727:;
edx=eax;
SG(ebx);CP(0x1aa072e)g_esp=esp;eax=f_1aa4a10(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
ecx=M32(ebp,8);
eax=(ebx+112);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa0743)g_esp=esp;eax=f_1aa4a10(ecx,edx);esp+=4;edx=RG(edx);
L1aa0743:;
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa077c;}
L1aa074c:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa0755)g_esp=esp;eax=f_1a9ce30(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1aa0779)g_esp=esp;eax=f_b16dd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
L1aa077c:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=esi;
ecx=eax*0x70u;
eax=ebx;
ecx=ecx+esi;
M32(edi,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+esi;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1aa079d:;
CP(0x1aa07a2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aa07a2);
L1aa07a2:;
CP(0x1aa07a7)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1aa07a7);
}
u32 f_1aa07b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa07b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea437u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x158u;
SG(ebx);CP(0x1aa07d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0820;}
L1aa07e0:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x19u;
CP(0x1aa07f6)g_esp=esp;eax=f_1a91cb0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,336)=eax;
eax=M32(ebp,8);
M32(edi,340)=esi;
M32(edi,0)=0x39040c0u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa0820:;
ecx=(ebp-0x1cu);
CP(0x1aa0828)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1aa0836)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa0836);
}
u32 f_1aa0840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e640u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x4924924u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa09f4;}
L1aa089e:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4924924u;
M32(ebp-0x1cu,0)=ebx;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa09bc;}
L1aa08cf:;
ecx=0x4924924u;
L1aa08d4:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
SG(ebx);CP(0x1aa08e9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=(esi*8);
M32(ebp-0x10u,0)=ecx;
eax=eax-esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=(ecx+eax*8);
eax=M32(ebp,16);
ecx=esi;
M32(ebp-0x18u,0)=esi;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
CP(0x1aa090f)g_esp=esp;eax=f_1aa4610(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
M8(esi,52)=(u8)ebx;
ebx=M32(edi,4);
esi=M32(edi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa09d3;}
L1aa0922:;
edi=M32(ebp-0x10u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0948;}
L1aa0929:;

L1aa0930:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1aa0938)g_esp=esp;eax=f_1aa4610(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,52));
esi=esi+0x38u;
M8(edi,52)=(u8)eax;
edi=edi+0x38u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0930;}
L1aa0948:;
edi=M32(ebp-0x14u,0);
L1aa094b:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0987;}
L1aa0951:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0966;}
L1aa0958:;
ecx=esi;
SG(ebx);CP(0x1aa095f)g_esp=esp;eax=f_1a91be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x38u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0958;}
L1aa0966:;
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1aa0987)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1aa0987:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
M32(edi,0)=eax;
ecx=(edx*8);
ecx=ecx-edx;
ecx=(eax+ecx*8);
M32(edi,4)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1aa09bc:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x4924924u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa09f9;}
L1aa09ce:;
goto L1aa08d4;
L1aa09d3:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1aa09dd)g_esp=esp;eax=f_1aa46b0(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x18u,0);
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aa09ef)g_esp=esp;eax=f_1aa46b0(0,0);esp+=16;edx=RG(edx);
goto L1aa094b;
L1aa09f4:;
CP(0x1aa09f9)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aa09f9);
L1aa09f9:;
CP(0x1aa09fe)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1aa09fe);
}
u32 f_1aa0a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa0a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea6a7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x120u;
SG(ebx);CP(0x1aa0a37)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0a7e;}
L1aa0a40:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
CP(0x1aa0a54)g_esp=esp;eax=f_1a91ae0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,280)=eax;
eax=M32(ebp,8);
M32(edi,284)=esi;
M32(edi,0)=0x3903a38u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa0a7e:;
ecx=(ebp-0x1cu);
CP(0x1aa0a86)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1aa0a94)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa0a94);
}
u32 f_1aa0aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,0);
esi=esi-ebx;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-ebx;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0c2f;}
L1aa0aec:;
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
M32(ebp-0x8u,0)=esi;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa0c14;}
L1aa0b1b:;
ecx=0x9249249u;
L1aa0b20:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1aa0b35)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
ebx=eax;
esp=esp+0x4u;
eax=(ecx*8);
eax=eax-ecx;
edx=(ebx+eax*4);
eax=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(ebp,8);
M8(edx,24)=(u8)ecx;
ecx=M32(edi,0);
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0bb1;}
L1aa0b9a:;
edx=eax;
CP(0x1aa0ba1)g_esp=esp;eax=f_1aa4a60(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x1cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
L1aa0bb1:;
CP(0x1aa0bb6)g_esp=esp;eax=f_1aa4a60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0bef;}
L1aa0bbf:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa0bc8)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1aa0bec)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(ebp-0x8u,0);
L1aa0bef:;
eax=M32(ebp-0x4u,0);
ecx=(esi*8);
ecx=ecx-esi;
M32(edi,0)=ebx;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1aa0c14:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa0b20;}
L1aa0c2a:;
CP(0x1aa0c2f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1aa0c2f);
L1aa0c2f:;
CP(0x1aa0c34)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aa0c34);
}
u32 f_1aa0c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa0c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0c68;}
L1aa0c62:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1aa0c68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1aa0c68:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa0c7e;}
L1aa0c6e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1aa0c7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1aa0c7e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa0ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa0ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa0cd0)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa0cfb;}
L1aa0cd8:;
eax=M32(edi,56);
{u32 a=M32(eax,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0cfb;}
L1aa0ce1:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa0cea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa0cfb;}
L1aa0cee:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
SG(ebx);CP(0x1aa0cfb)g_esp=esp;eax=f_1a84e30(ecx,edx);esp+=12;edx=RG(edx);
L1aa0cfb:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa0d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa0d40)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa0df6;}
L1aa0d4c:;
eax=M32(esi,56);
{u32 a=M32(eax,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0df6;}
L1aa0d59:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa0d62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa0df6;}
L1aa0d6a:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,60);
edx=M32(ebx,4);
eax=edx;
ecx=M32(ebx,0);
eax=eax-ecx;
eax=eax-0x1cu;
{u32 a=eax,b=0x1cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa0d93;}
L1aa0d7f:;
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0d93;}
L1aa0d85:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa0d8b)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x4u;
M32(ebx,4)=eax;
L1aa0d93:;
ecx=M32(esi,60);
esi=esi+0x4u;
M8(ebp,23)=0x1u;
ebx=M32(esp,0);esp+=4;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0deb;}
L1aa0da6:;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(esi,0);
MV(eax,0)=x0;
x0=v_q(M64(esi,16));
M64(eax,16)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M8(eax,24)=0x1u;
eax=edi;
{u32 t=(ecx+4),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa0deb:;
edx=(ebp+23);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aa0df6)g_esp=esp;eax=f_1aa0aa0(ecx,0);esp+=16;edx=RG(edx);
L1aa0df6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa0e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa0e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa0e34)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa0e76;}
L1aa0e45:;
eax=M32(ebx,32);
{u32 a=M32(eax,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0e76;}
L1aa0e4e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa0e57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa0e78;}
L1aa0e5d:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa0e76:;
eax=edi;
L1aa0e78:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa0e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa0e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa0eb0)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa0edb;}
L1aa0eb8:;
eax=M32(edi,56);
{u32 a=M32(eax,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0edb;}
L1aa0ec1:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa0eca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa0edb;}
L1aa0ece:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
SG(ebx);CP(0x1aa0edb)g_esp=esp;eax=f_1a84e30(ecx,edx);esp+=12;edx=RG(edx);
L1aa0edb:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa0ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa0ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u8 a=M8(edi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0f97;}
L1aa0f2f:;
{u32 a=M32(edi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+20);
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(edi+64);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp-0x10u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,20)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa0f57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa0f8f;}
L1aa0f62:;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
ecx=(edi+64);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa0f7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,0);
eax=M32(ebp-0x1cu,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x18u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x10u,0)=ecx;
L1aa0f8f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa0fd2;}
L1aa0f93:;
M8(edi,60)=0x1u;
L1aa0f97:;
{u8 a=M8(edi,61),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1aa0fbd;}
L1aa0fa0:;
eax=M32(edi,0);
ecx=edi;
edx=M32(eax,24);
eax=(edi+56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa0fb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa0fd2;}
L1aa0fb9:;
M8(edi,61)=0x1u;
L1aa0fbd:;
{u32 a=M32(edi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa0fdd;}
L1aa0fc3:;
eax=M32(edi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0x1aa0fcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
L1aa0fd2:;
M32(ebx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0fe3;}
L1aa0fd8:;
goto L1aa108d;
L1aa0fdd:;
M32(ebx,0)=0x0u;
L1aa0fe3:;
eax=M32(edi,280);
{u32 a=M32(eax,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa108d;}
L1aa0ff3:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa0ffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa108d;}
L1aa1004:;
ecx=M32(edi,284);
M32(ebp,16)=ecx;
eax=M32(ecx,4);
esi=M32(ecx,0);
ecx=eax;
M32(ebp,12)=eax;
ecx=ecx-esi;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1059;}
L1aa1031:;
{u8 a=M8(esi,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1059;}
L1aa1037:;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1051;}
L1aa103c:;
ebx=M32(ebp,12);

L1aa1040:;
ecx=esi;
SG(ebx);CP(0x1aa1047)g_esp=esp;eax=f_1a91be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x38u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1040;}
L1aa104e:;
ebx=M32(ebp,8);
L1aa1051:;
ecx=M32(ebp,16);
eax=M32(ecx,0);
M32(ecx,4)=eax;
L1aa1059:;
esi=M32(edi,284);
eax=(edi+4);
M8(ebp,15)=0x1u;
edi=M32(esi,4);
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1080;}
L1aa106e:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1aa1076)g_esp=esp;eax=f_1aa4610(ecx,0);esp+=8;edx=RG(edx);
M8(edi,52)=0x1u;
{u32 t=(esi+4),b=0x38u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa108d;
L1aa1080:;
ecx=(ebp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1aa108d)g_esp=esp;eax=f_1aa0840(ecx,0);esp+=16;edx=RG(edx);
L1aa108d:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa10b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa10b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,116),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa1141;}
L1aa10da:;
{u32 a=M32(esi,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+120);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa1102)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1139;}
L1aa110c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+120);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa1129)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa1139:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa117a;}
L1aa113d:;
M8(esi,116)=0x1u;
L1aa1141:;
{u8 a=M8(esi,117),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa1165;}
L1aa114a:;
edx=M32(esi,0);
eax=(esi+112);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa115a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa117a;}
L1aa1161:;
M8(esi,117)=0x1u;
L1aa1165:;
{u32 a=M32(esi,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa118b;}
L1aa116b:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa1177)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa117a:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa1191;}
L1aa1180:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa118b:;
M32(edi,0)=0x0u;
L1aa1191:;
eax=M32(esi,336);
{u32 a=M32(eax,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1212;}
L1aa119d:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa11a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1212;}
L1aa11aa:;
ebx=M32(esi,340);
edx=M32(ebx,4);
eax=edx;
ecx=M32(ebx,0);
eax=eax-ecx;
eax=eax-0x70u;
{u32 a=eax,b=0x70u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa11d5;}
L1aa11c1:;
{u8 a=M8(ecx,104),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa11d5;}
L1aa11c7:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa11cd)g_esp=esp;eax=f_1a9ce30(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x4u;
M32(ebx,4)=eax;
L1aa11d5:;
ebx=M32(esi,340);
eax=(esi+8);
M8(ebp,15)=0x1u;
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1205;}
L1aa11ea:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa11f2)g_esp=esp;eax=f_1aa4550(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=edi;
M8(esi,104)=0x1u;
{u32 t=(ebx+4),b=0x70u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1205:;
ecx=(ebp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1aa1212)g_esp=esp;eax=f_1aa0650(ecx,0);esp+=16;edx=RG(edx);
L1aa1212:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa1220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa1254)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1296;}
L1aa1265:;
eax=M32(ebx,32);
{u32 a=M32(eax,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1296;}
L1aa126e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1277)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa1298;}
L1aa127d:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1296:;
eax=edi;
L1aa1298:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa12a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa12a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa12d0)g_esp=esp;eax=f_1a9d280(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1302;}
L1aa12d8:;
eax=M32(ebx,32);
{u32 a=M32(eax,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1302;}
L1aa12e1:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa12ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1302;}
L1aa12ee:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
ecx=(ebx+4);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1aa12fd)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
esi=M32(esp,0);esp+=4;
L1aa1302:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa1310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa13a1;}
L1aa133a:;
{u32 a=M32(esi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+48);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp-0x4u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,20)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa1362)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1399;}
L1aa136c:;
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
ecx=(esi+48);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa1389)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0xcu,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x4u,0)=eax;
L1aa1399:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa13da;}
L1aa139d:;
M8(esi,44)=0x1u;
L1aa13a1:;
{u8 a=M8(esi,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa13c5;}
L1aa13aa:;
edx=M32(esi,0);
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa13ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa13da;}
L1aa13c1:;
M8(esi,45)=0x1u;
L1aa13c5:;
{u32 a=M32(esi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa13eb;}
L1aa13cb:;
edx=M32(esi,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa13d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
L1aa13da:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa13f1;}
L1aa13e0:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa13eb:;
M32(edi,0)=0x0u;
L1aa13f1:;
eax=M32(esi,264);
{u32 a=M32(eax,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa14ae;}
L1aa1401:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa140a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa14ae;}
L1aa1412:;
ebx=M32(esi,268);
edx=M32(ebx,4);
eax=edx;
ecx=M32(ebx,0);
eax=eax-ecx;
eax=eax-0x28u;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa143d;}
L1aa1429:;
{u8 a=M8(ecx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa143d;}
L1aa142f:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa1435)g_esp=esp;eax=f_1a9cee0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x4u;
M32(ebx,4)=eax;
L1aa143d:;
ebx=M32(esi,268);
eax=(esi+8);
M8(ebp,15)=0x1u;
M32(ebp,16)=eax;
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa14a1;}
L1aa1455:;
x0=MV(eax,0);
edi=M32(ebp,16);
MV(esi,0)=x0;
edx=M32(eax,24);
ecx=M32(eax,20);
M32(eax,24)=0x0u;
M32(eax,20)=0x0u;
eax=M32(eax,16);
M32(edi,16)=0x0u;
M32(esi,16)=eax;
eax=edi;
M32(esi,20)=ecx;
M32(esi,24)=edx;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(eax,28));
M8(esi,28)=(u8)eax;
eax=M32(ebp,8);
M8(esi,32)=0x1u;
{u32 t=(ebx+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa14a1:;
ecx=(ebp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1aa14ae)g_esp=esp;eax=f_1aa0430(ecx,0);esp+=16;edx=RG(edx);
L1aa14ae:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa14c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa14c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa14f4)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1536;}
L1aa1505:;
eax=M32(ebx,32);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1536;}
L1aa150e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1517)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa1538;}
L1aa151d:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1536:;
eax=edi;
L1aa1538:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa1540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa15d1;}
L1aa156a:;
{u32 a=M32(esi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+32);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa1592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa15c9;}
L1aa159c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+32);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa15b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa15c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa160a;}
L1aa15cd:;
M8(esi,28)=0x1u;
L1aa15d1:;
{u8 a=M8(esi,29),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa15f5;}
L1aa15da:;
edx=M32(esi,0);
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa15ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa160a;}
L1aa15f1:;
M8(esi,29)=0x1u;
L1aa15f5:;
{u32 a=M32(esi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa161b;}
L1aa15fb:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa1607)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa160a:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa1621;}
L1aa1610:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa161b:;
M32(edi,0)=0x0u;
L1aa1621:;
eax=M32(esi,248);
{u32 a=M32(eax,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1691;}
L1aa162d:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1636)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1691;}
L1aa163a:;
edx=M32(esi,252);
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
eax=eax-0x18u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa1658;}
L1aa164f:;
{u8 a=M8(ecx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1658;}
L1aa1655:;
M32(edx,4)=ecx;
L1aa1658:;
ecx=M32(esi,252);
esi=esi+0x8u;
M8(ebp,15)=0x1u;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1686;}
L1aa166d:;
x0=MV(esi,0);
M8(eax,16)=0x1u;
MV(eax,0)=x0;
{u32 t=(ecx+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1686:;
edx=(ebp+15);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aa1691)g_esp=esp;eax=f_1aa0240(ecx,0);esp+=16;edx=RG(edx);
L1aa1691:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa16a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa16a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
SG(ebx);CP(0x1aa16d0)g_esp=esp;eax=f_1aa63f0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa170d;}
L1aa16d8:;
eax=M32(edi,184);
{u32 a=M32(eax,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa170d;}
L1aa16e7:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa16f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa170f;}
L1aa16f6:;
ecx=M32(edi,188);
x0=MV(edi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
M8(ecx,16)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa170d:;
eax=esi;
L1aa170f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa1720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(edi,0)=0x0u;
L1aa1747:;
eax=M32(esi,96);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa17b0;}
L1aa174f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1795;}
L1aa1754:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1747;}
L1aa1759:;
M32(edi,0)=eax;
eax=M32(esi,104);
{u32 a=M32(eax,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1815;}
L1aa176b:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa1817;}
L1aa177e:;
ecx=M32(esi,108);
x0=MV(esi,24);
MV(ecx,0)=x0;
M8(ecx,16)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1795:;
eax=M32(esi,12);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa1802;}
L1aa179d:;
if((fa>fb)){goto L1aa17a7;}
L1aa179f:;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa1802;}
L1aa17a7:;
M32(esi,96)=0x2u;
goto L1aa1747;
L1aa17b0:;
eax=M32(esi,40);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+40);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa17c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,16);
ecx=M32(esp,20);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+16);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1813;}
L1aa17e2:;
eax=M32(esi,48);
ecx=M32(esi,52);
M32(esi,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,56));
M32(esi,28)=ecx;
M16(esi,32)=(u16)eax;
M32(esi,96)=0x1u;
goto L1aa1747;
L1aa1802:;
M32(edi,0)=0xfffffbfau;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1813:;
M32(edi,0)=eax;
L1aa1815:;
eax=edi;
L1aa1817:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa1820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa18b1;}
L1aa184a:;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(edi+24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa1872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa18a9;}
L1aa187c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(edi+24);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa1899)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa18a9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa18ea;}
L1aa18ad:;
M8(edi,20)=0x1u;
L1aa18b1:;
{u8 a=M8(edi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1aa18d5;}
L1aa18ba:;
edx=M32(edi,0);
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa18ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa18ea;}
L1aa18d1:;
M8(edi,21)=0x1u;
L1aa18d5:;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa18fb;}
L1aa18db:;
edx=M32(edi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,28);CP(0x1aa18e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa18ea:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa1901;}
L1aa18f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa18fb:;
M32(ebx,0)=0x0u;
L1aa1901:;
eax=M32(edi,240);
{u32 a=M32(eax,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1932;}
L1aa1910:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1919)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1932;}
L1aa191d:;
esi=M32(edi,244);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa192e)g_esp=esp;eax=f_1a99cd0(ecx,0);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
L1aa1932:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa1940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa1970)g_esp=esp;eax=f_1a9d1f0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa19e5;}
L1aa1978:;
eax=M32(edi,32);
{u32 a=M32(eax,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa19e5;}
L1aa1984:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa198d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa19e5;}
L1aa1991:;
edx=M32(edi,36);
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa19ac;}
L1aa19a3:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa19ac;}
L1aa19a9:;
M32(edx,4)=ecx;
L1aa19ac:;
eax=M32(edi,36);
edx=(edi+8);
M8(ebp,23)=0x1u;
edi=M32(eax,4);
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa19d8;}
L1aa19be:;
ecx=M32(edx,0);
edx=M32(edx,4);
M32(edi,0)=ecx;
M32(edi,4)=edx;
M8(edi,8)=0x1u;
{u32 t=(eax+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa19d8:;
ecx=(ebp+23);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1aa19e5)g_esp=esp;eax=f_1a9f8b0(ecx,0);esp+=16;edx=RG(edx);
L1aa19e5:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa19f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa19f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(ebx,0)=0x0u;
CP(0x1aa1a20)g_esp=esp;eax=f_1a9d1f0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1a5d;}
L1aa1a28:;
eax=M32(edi,32);
{u32 a=M32(eax,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1a5d;}
L1aa1a34:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1a3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(!((i8)fr==0)){goto L1aa1a5f;}
L1aa1a43:;
ecx=M32(edi,8);
edx=M32(edi,12);
esp-=4;M32(esp,0)=esi;
esi=M32(edi,36);
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1a5d:;
eax=ebx;
L1aa1a5f:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa1a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1b01;}
L1aa1a9a:;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(edi+24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa1ac2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1af9;}
L1aa1acc:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(edi+24);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa1ae9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa1af9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1b3a;}
L1aa1afd:;
M8(edi,20)=0x1u;
L1aa1b01:;
{u8 a=M8(edi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1aa1b25;}
L1aa1b0a:;
edx=M32(edi,0);
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa1b1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1b3a;}
L1aa1b21:;
M8(edi,21)=0x1u;
L1aa1b25:;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1b4b;}
L1aa1b2b:;
edx=M32(edi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,28);CP(0x1aa1b37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa1b3a:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa1b51;}
L1aa1b40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1b4b:;
M32(ebx,0)=0x0u;
L1aa1b51:;
eax=M32(edi,240);
{u32 a=M32(eax,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1b82;}
L1aa1b60:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1b69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1b82;}
L1aa1b6d:;
esi=M32(edi,244);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa1b7e)g_esp=esp;eax=f_1a99d50(ecx,0);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
L1aa1b82:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa1b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa1bc4)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1c06;}
L1aa1bd5:;
eax=M32(ebx,32);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1c06;}
L1aa1bde:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1be7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa1c08;}
L1aa1bed:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1c06:;
eax=edi;
L1aa1c08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa1c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
ecx=M32(esi,192);
{u8 a=M8(ecx,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1c7a;}
L1aa1c33:;
edx=M32(ecx,0);
eax=(ecx+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa1c43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa1c55;}
L1aa1c4a:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1c55:;
eax=M32(esi,192);
M8(eax,69)=0x1u;
eax=M32(esi,192);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1c7a;}
L1aa1c6b:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x80000000u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1c7a:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa1c96)g_esp=esp;eax=f_1aa6d80(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1d16;}
L1aa1c9e:;
eax=M32(esi,192);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1d16;}
L1aa1caa:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1cb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1d16;}
L1aa1cb7:;
edx=M32(esi,196);
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1cd5;}
L1aa1ccc:;
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1cd5;}
L1aa1cd2:;
M32(edx,4)=ecx;
L1aa1cd5:;
ecx=M32(esi,196);
esi=esi+0x10u;
M8(ebp,11)=0x1u;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1d0b;}
L1aa1cea:;
x0=MV(esi,0);
MV(eax,0)=x0;
x0=v_q(M64(esi,16));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x1u;
eax=edi;
{u32 t=(ecx+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1d0b:;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aa1d16)g_esp=esp;eax=f_1a9fe60(ecx,0);esp+=16;edx=RG(edx);
L1aa1d16:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa1d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
ecx=M32(esi,360);
{u8 a=M8(ecx,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1dbc;}
L1aa1d5b:;
eax=M32(ecx,0);
edx=M32(eax,24);
eax=(ecx+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa1d6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa1d8b;}
L1aa1d74:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1d8b:;
eax=M32(esi,360);
M8(eax,69)=0x1u;
eax=M32(esi,360);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1dbc;}
L1aa1da1:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x80000000u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa1dbc:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u8 a=M8(esi,141),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=0x0u;
if((fa!=fb)){goto L1aa1e10;}
L1aa1ddc:;
eax=M32(esi,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,24);CP(0x1aa1df5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1ee5;}
L1aa1e00:;
eax=M32(ebp-0x10u,0);
M32(esi,136)=eax;
M8(esi,141)=0x1u;
L1aa1e10:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u8 a=M8(esi,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1e9a;}
L1aa1e26:;
{u32 a=M32(esi,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+20);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+144);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp-0x14u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,20)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa1e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1e8f;}
L1aa1e5f:;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
ecx=(esi+144);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa1e7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,0);
eax=M32(ebp-0x24u,0);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x20u,0);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x14u,0)=ecx;
L1aa1e8f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1ee5;}
L1aa1e93:;
M8(esi,140)=0x1u;
L1aa1e9a:;
{u8 a=M8(esi,141),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1aa1ec9;}
L1aa1ea6:;
eax=M32(esi,0);
ecx=esi;
edx=M32(eax,24);
eax=(esi+136);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa1ebb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1ee5;}
L1aa1ec2:;
M8(esi,141)=0x1u;
L1aa1ec9:;
{u32 a=M32(esi,136),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1ee3;}
L1aa1ed2:;
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,28);CP(0x1aa1ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
goto L1aa1ee5;
L1aa1ee3:;
ecx=0;
L1aa1ee5:;
M32(ebx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa1fa6;}
L1aa1eef:;
eax=M32(esi,360);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1fa6;}
L1aa1eff:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa1f08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa1fa6;}
L1aa1f10:;
ecx=M32(esi,364);
M32(ebp,16)=ecx;
eax=M32(ecx,4);
edi=M32(ecx,0);
ecx=eax;
M32(ebp,12)=eax;
ecx=ecx-edi;
eax=0x78787879u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1f6c;}
L1aa1f3b:;
{u8 a=M8(edi,128),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1f6c;}
L1aa1f44:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1f64;}
L1aa1f49:;
ebx=M32(ebp,12);

L1aa1f50:;
ecx=edi;
SG(ebx);CP(0x1aa1f57)g_esp=esp;eax=f_1a92b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x88u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa1f50;}
L1aa1f61:;
ebx=M32(ebp,8);
L1aa1f64:;
ecx=M32(ebp,16);
eax=M32(ecx,0);
M32(ecx,4)=eax;
L1aa1f6c:;
edi=M32(esi,364);
eax=(esi+8);
M8(ebp,15)=0x1u;
esi=M32(edi,4);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa1f99;}
L1aa1f81:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa1f89)g_esp=esp;eax=f_1aa47a0(ecx,0);esp+=8;edx=RG(edx);
M8(esi,128)=0x1u;
{u32 t=(edi+4),b=0x88u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa1fa6;
L1aa1f99:;
ecx=(ebp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1aa1fa6)g_esp=esp;eax=f_1a9fc40(ecx,0);esp+=16;edx=RG(edx);
L1aa1fa6:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa1fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa1fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa1ff4)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2036;}
L1aa2005:;
eax=M32(ebx,32);
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2036;}
L1aa200e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2017)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa2038;}
L1aa201d:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2036:;
eax=edi;
L1aa2038:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa2040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa20d1;}
L1aa206a:;
{u32 a=M32(esi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+96);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa2092)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa20c9;}
L1aa209c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+96);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa20b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa20c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa210a;}
L1aa20cd:;
M8(esi,92)=0x1u;
L1aa20d1:;
{u8 a=M8(esi,93),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa20f5;}
L1aa20da:;
edx=M32(esi,0);
eax=(esi+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa20ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa210a;}
L1aa20f1:;
M8(esi,93)=0x1u;
L1aa20f5:;
{u32 a=M32(esi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa211b;}
L1aa20fb:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa2107)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa210a:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa2121;}
L1aa2110:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa211b:;
M32(edi,0)=0x0u;
L1aa2121:;
eax=M32(esi,312);
{u32 a=M32(eax,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa21b5;}
L1aa2131:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa213a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa21b5;}
L1aa213e:;
edx=M32(esi,316);
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
eax=eax-0x58u;
{u32 a=eax,b=0x58u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa215c;}
L1aa2153:;
{u8 a=M8(ecx,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa215c;}
L1aa2159:;
M32(edx,4)=ecx;
L1aa215c:;
ecx=M32(esi,316);
esi=esi+0x8u;
M8(ebp,15)=0x1u;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa21aa;}
L1aa2171:;
x0=MV(esi,0);
MV(eax,0)=x0;
x0=MV(esi,16);
MV(eax,16)=x0;
x0=MV(esi,32);
MV(eax,32)=x0;
x0=MV(esi,48);
MV(eax,48)=x0;
x0=MV(esi,64);
M8(eax,80)=0x1u;
MV(eax,64)=x0;
{u32 t=(ecx+4),b=0x58u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa21aa:;
edx=(ebp+15);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aa21b5)g_esp=esp;eax=f_1a9fa50(ecx,0);esp+=16;edx=RG(edx);
L1aa21b5:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa21c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa21c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa21f4)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2239;}
L1aa2205:;
eax=M32(ebx,32);
{u32 a=M32(eax,144),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2239;}
L1aa2211:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa221a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa223b;}
L1aa2220:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2239:;
eax=edi;
L1aa223b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa2250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa2280)g_esp=esp;eax=f_1aa7b90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa22b9;}
L1aa2288:;
eax=M32(edi,40);
{u32 a=M32(eax,144),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa22b9;}
L1aa2294:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa229d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa22bb;}
L1aa22a3:;
ecx=M32(edi,44);
x0=v_q(M64(edi,8));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M8(ecx,8)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa22b9:;
eax=esi;
L1aa22bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa22d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa22d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa2300)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa232e;}
L1aa2308:;
eax=M32(edi,56);
{u32 a=M32(eax,144),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa232e;}
L1aa2314:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa231d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa232e;}
L1aa2321:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
SG(ebx);CP(0x1aa232e)g_esp=esp;eax=f_1a84e30(ecx,edx);esp+=12;edx=RG(edx);
L1aa232e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+4);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,8);
M32(edi,0)=0x0u;
CP(0x1aa2374)g_esp=esp;eax=f_1aa59d0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa23b0;}
L1aa2385:;
eax=M32(ebx,12);
{u32 a=M32(eax,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa23b0;}
L1aa238e:;
edx=M32(ebx,0);
ecx=ebx;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa2397)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa23b2;}
L1aa239d:;
edx=M32(ebx,16);
ecx=M32(ebx,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
M8(edx,4)=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa23b0:;
eax=edi;
L1aa23b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa23c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa23c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa23f4)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2436;}
L1aa2405:;
eax=M32(ebx,32);
{u32 a=M32(eax,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2436;}
L1aa240e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2417)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa2438;}
L1aa241d:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2436:;
eax=edi;
L1aa2438:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa2470)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa249b;}
L1aa2478:;
eax=M32(edi,56);
{u32 a=M32(eax,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa249b;}
L1aa2481:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa248a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa249b;}
L1aa248e:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
SG(ebx);CP(0x1aa249b)g_esp=esp;eax=f_1a84e30(ecx,edx);esp+=12;edx=RG(edx);
L1aa249b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa24b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa24b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa24e0)g_esp=esp;eax=f_1a936d0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2512;}
L1aa24e8:;
eax=M32(edi,16);
{u32 a=M32(eax,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2512;}
L1aa24f1:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa24fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa2514;}
L1aa2500:;
edx=M32(edi,20);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx,0)=(u8)ecx;
M8(edx,1)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2512:;
eax=esi;
L1aa2514:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa2550)g_esp=esp;eax=f_1a9d280(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2582;}
L1aa2558:;
eax=M32(ebx,32);
{u32 a=M32(eax,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2582;}
L1aa2561:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa256a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2582;}
L1aa256e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
ecx=(ebx+4);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1aa257d)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
esi=M32(esp,0);esp+=4;
L1aa2582:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa25c0)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa25eb;}
L1aa25c8:;
eax=M32(edi,56);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa25eb;}
L1aa25d1:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa25da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa25eb;}
L1aa25de:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
SG(ebx);CP(0x1aa25eb)g_esp=esp;eax=f_1a84e30(ecx,edx);esp+=12;edx=RG(edx);
L1aa25eb:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
ecx=(ebp+20);
M32(esi,4)=0x0u;
edx=M32(edi,24);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aa2634)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(edi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa26b1;}
L1aa2645:;
eax=M32(edi,32);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa26b1;}
L1aa264e:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2657)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa26b1;}
L1aa265b:;
edx=M32(edi,36);
eax=M32(edx,4);
ecx=M32(edx,0);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa2676;}
L1aa266d:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa2676;}
L1aa2673:;
M32(edx,4)=ecx;
L1aa2676:;
eax=M32(edi,36);
M8(ebp,23)=0x1u;
esi=M32(eax,4);
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa26a1;}
L1aa2685:;
ecx=M32(edi,8);
edx=M32(edi,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
{u32 t=(eax+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa26a1:;
ecx=(ebp+23);
esp-=4;M32(esp,0)=ecx;
edx=(edi+8);
ecx=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1aa26b1)g_esp=esp;eax=f_1a9f8b0(ecx,0);esp+=16;edx=RG(edx);
L1aa26b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa26c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa26c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa2751;}
L1aa26ea:;
{u32 a=M32(edi,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(edi+72);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa2712)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa2749;}
L1aa271c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(edi+72);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa2739)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa2749:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa278a;}
L1aa274d:;
M8(edi,68)=0x1u;
L1aa2751:;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1aa2775;}
L1aa275a:;
edx=M32(edi,0);
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa276a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa278a;}
L1aa2771:;
M8(edi,69)=0x1u;
L1aa2775:;
{u32 a=M32(edi,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa279b;}
L1aa277b:;
edx=M32(edi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,28);CP(0x1aa2787)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa278a:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa27a1;}
L1aa2790:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa279b:;
M32(ebx,0)=0x0u;
L1aa27a1:;
eax=M32(edi,288);
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa27cf;}
L1aa27ad:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa27b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa27cf;}
L1aa27ba:;
esi=M32(edi,292);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa27cb)g_esp=esp;eax=f_1a99c50(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,56)=0x1u;
L1aa27cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa27e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa27e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,124),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa2877;}
L1aa280a:;
{u32 a=M32(esi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+128);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa2835)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa286f;}
L1aa283f:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+128);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa285f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa286f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa28b0;}
L1aa2873:;
M8(esi,124)=0x1u;
L1aa2877:;
{u8 a=M8(esi,125),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa289b;}
L1aa2880:;
edx=M32(esi,0);
eax=(esi+120);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa2890)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa28b0;}
L1aa2897:;
M8(esi,125)=0x1u;
L1aa289b:;
{u32 a=M32(esi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa28c1;}
L1aa28a1:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa28ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa28b0:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa28c7;}
L1aa28b6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa28c1:;
M32(edi,0)=0x0u;
L1aa28c7:;
eax=M32(esi,344);
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa293d;}
L1aa28d3:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa28dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa293d;}
L1aa28e0:;
ecx=M32(esi,348);
eax=M32(ecx,4);
edx=M32(ecx,0);
eax=eax-edx;
eax=eax-0x78u;
{u32 a=eax,b=0x78u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa2900;}
L1aa28f5:;
{u8 a=M8(edx,116),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa2900;}
L1aa28fb:;
CP(0x1aa2900)g_esp=esp;eax=f_1a9e120(ecx,0);esp+=4;
L1aa2900:;
ebx=M32(esi,348);
eax=(esi+4);
M8(ebp,15)=0x1u;
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2930;}
L1aa2915:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa291d)g_esp=esp;eax=f_1aa43b0(ecx,0);esp+=8;edx=RG(edx);
eax=edi;
M8(esi,116)=0x1u;
{u32 t=(ebx+4),b=0x78u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2930:;
ecx=(ebp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1aa293d)g_esp=esp;eax=f_1a9f5d0(ecx,0);esp+=16;edx=RG(edx);
L1aa293d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa2950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa2980)g_esp=esp;eax=f_1aa7b90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa29b6;}
L1aa2988:;
eax=M32(edi,40);
{u32 a=M32(eax,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa29b6;}
L1aa2991:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa299a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa29b8;}
L1aa29a0:;
ecx=M32(edi,44);
x0=v_q(M64(edi,8));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M8(ecx,8)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa29b6:;
eax=esi;
L1aa29b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa29c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa29c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa29f0)g_esp=esp;eax=f_1aa7b90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2a2d;}
L1aa29f8:;
eax=M32(esi,40);
{u32 a=M32(eax,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2a2d;}
L1aa2a01:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2a0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2a2d;}
L1aa2a0e:;
ecx=M32(esi,44);
x0=v_q(M64(esi,8));
M64(ecx,0)=v_lo64(x0);
M8(ecx,8)=0x1u;
ecx=M32(esi,40);
esi=M32(ecx,0);
edx=(ecx+128);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,32);CP(0x1aa2a2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1aa2a2d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa2a74)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2ab6;}
L1aa2a85:;
eax=M32(ebx,32);
{u32 a=M32(eax,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2ab6;}
L1aa2a8e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2a97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa2ab8;}
L1aa2a9d:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2ab6:;
eax=edi;
L1aa2ab8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa2ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa2ba1;}
L1aa2af2:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa2ba1;}
L1aa2afb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa2b4d;}
L1aa2aff:;

L1aa2b00:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa2b16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2b8b;}
L1aa2b1d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa2b00;}
L1aa2b4d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa2b58:;
eax=M32(esi,32);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2bac;}
L1aa2b61:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2b6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2bac;}
L1aa2b6e:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2b8b:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa2b58;}
L1aa2b96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2ba1:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa2bac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa2bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa2ca1;}
L1aa2bf2:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa2ca1;}
L1aa2bfb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa2c4d;}
L1aa2bff:;

L1aa2c00:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa2c16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2c8b;}
L1aa2c1d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa2c00;}
L1aa2c4d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa2c58:;
eax=M32(esi,32);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2cac;}
L1aa2c61:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2c6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2cac;}
L1aa2c6e:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2c8b:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa2c58;}
L1aa2c96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2ca1:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa2cac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa2cf0)g_esp=esp;eax=f_1a9d280(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2d22;}
L1aa2cf8:;
eax=M32(ebx,32);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2d22;}
L1aa2d01:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2d0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2d22;}
L1aa2d0e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
ecx=(ebx+4);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1aa2d1d)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
esi=M32(esp,0);esp+=4;
L1aa2d22:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa2d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa2dc1;}
L1aa2d5a:;
{u32 a=M32(esi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+32);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa2d82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa2db9;}
L1aa2d8c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+32);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa2da9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa2db9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2dfa;}
L1aa2dbd:;
M8(esi,28)=0x1u;
L1aa2dc1:;
{u8 a=M8(esi,29),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa2de5;}
L1aa2dca:;
edx=M32(esi,0);
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa2dda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2dfa;}
L1aa2de1:;
M8(esi,29)=0x1u;
L1aa2de5:;
{u32 a=M32(esi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2e0b;}
L1aa2deb:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa2df7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa2dfa:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa2e11;}
L1aa2e00:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2e0b:;
M32(edi,0)=0x0u;
L1aa2e11:;
eax=M32(esi,248);
{u32 a=M32(eax,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2e3b;}
L1aa2e1d:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2e26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2e3b;}
L1aa2e2a:;
eax=M32(esi,252);
x0=MV(esi,8);
MV(eax,0)=x0;
M8(eax,16)=0x1u;
L1aa2e3b:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa2e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa2e84)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2ec6;}
L1aa2e95:;
eax=M32(ebx,32);
{u32 a=M32(eax,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2ec6;}
L1aa2e9e:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2ea7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa2ec8;}
L1aa2ead:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2ec6:;
eax=edi;
L1aa2ec8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa2ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa2fb1;}
L1aa2f02:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa2fb1;}
L1aa2f0b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa2f5d;}
L1aa2f0f:;

L1aa2f10:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa2f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa2f9b;}
L1aa2f2d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa2f10;}
L1aa2f5d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa2f68:;
eax=M32(esi,32);
{u32 a=M32(eax,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa2fbc;}
L1aa2f71:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa2f7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa2fbc;}
L1aa2f7e:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2f9b:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa2f68;}
L1aa2fa6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa2fb1:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa2fbc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa2fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa2fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3061;}
L1aa2ffa:;
{u32 a=M32(esi,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+20);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+72);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp-0x4u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,20)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa3022)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3059;}
L1aa302c:;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
ecx=(esi+72);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3049)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=(edi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x10u,0);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x4u,0)=eax;
L1aa3059:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa309a;}
L1aa305d:;
M8(esi,68)=0x1u;
L1aa3061:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1aa3085;}
L1aa306a:;
edx=M32(esi,0);
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa307a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa309a;}
L1aa3081:;
M8(esi,69)=0x1u;
L1aa3085:;
{u32 a=M32(esi,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa30ab;}
L1aa308b:;
edx=M32(esi,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa3097)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
L1aa309a:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa30b1;}
L1aa30a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa30ab:;
M32(ebx,0)=0x0u;
L1aa30b1:;
eax=M32(esi,288);
{u32 a=M32(eax,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa30a0;}
L1aa30bd:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa30c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa30a0;}
L1aa30ca:;
ebx=M32(esi,292);
edi=(esi+24);
x0=MV(esi,8);
esp-=4;M32(esp,0)=edi;
ecx=(ebx+16);
MV(ebx,0)=x0;
SG(ebx);CP(0x1aa30e3)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
M8(ebx,28)=(u8)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=MV(eax,40);
MV(ebx,32)=x0;
x0=v_q(M64(eax,56));
eax=M32(ebp,8);
M64(ebx,48)=v_lo64(x0);
M8(ebx,56)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa3110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,124),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa31a7;}
L1aa313a:;
{u32 a=M32(esi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+128);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa3165)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa319f;}
L1aa316f:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+128);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa318f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa319f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa31e0;}
L1aa31a3:;
M8(esi,124)=0x1u;
L1aa31a7:;
{u8 a=M8(esi,125),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa31cb;}
L1aa31b0:;
edx=M32(esi,0);
eax=(esi+120);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa31c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa31e0;}
L1aa31c7:;
M8(esi,125)=0x1u;
L1aa31cb:;
{u32 a=M32(esi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa31f1;}
L1aa31d1:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa31dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa31e0:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa31f7;}
L1aa31e6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa31f1:;
M32(edi,0)=0x0u;
L1aa31f7:;
eax=M32(esi,344);
{u32 a=M32(eax,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3278;}
L1aa3203:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa320c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3278;}
L1aa3210:;
ebx=M32(esi,348);
edx=M32(ebx,4);
eax=edx;
ecx=M32(ebx,0);
eax=eax-ecx;
eax=eax-0x78u;
{u32 a=eax,b=0x78u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa323b;}
L1aa3227:;
{u8 a=M8(ecx,112),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa323b;}
L1aa322d:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1aa3233)g_esp=esp;eax=f_1a6e250(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x4u;
M32(ebx,4)=eax;
L1aa323b:;
ebx=M32(esi,348);
eax=(esi+8);
M8(ebp,15)=0x1u;
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa326b;}
L1aa3250:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa3258)g_esp=esp;eax=f_1aa4720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=edi;
M8(esi,112)=0x1u;
{u32 t=(ebx+4),b=0x78u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa326b:;
ecx=(ebp+15);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1aa3278)g_esp=esp;eax=f_1a9f2b0(ecx,0);esp+=16;edx=RG(edx);
L1aa3278:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa3290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa32c0)g_esp=esp;eax=f_1aa7b90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa32f9;}
L1aa32c8:;
eax=M32(edi,40);
{u32 a=M32(eax,168),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa32f9;}
L1aa32d4:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa32dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa32fb;}
L1aa32e3:;
ecx=M32(edi,44);
x0=v_q(M64(edi,8));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M8(ecx,8)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa32f9:;
eax=esi;
L1aa32fb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa3310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa33f4;}
L1aa3342:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa33f4;}
L1aa334b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa339d;}
L1aa334f:;

L1aa3350:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3366)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa33de;}
L1aa336d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa3350;}
L1aa339d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa33a8:;
eax=M32(esi,32);
{u32 a=M32(eax,384),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa33ff;}
L1aa33b4:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa33bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa33ff;}
L1aa33c1:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa33de:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa33a8;}
L1aa33e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa33f4:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa33ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa3410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa3444)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3489;}
L1aa3455:;
eax=M32(ebx,32);
{u32 a=M32(eax,384),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3489;}
L1aa3461:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa346a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa348b;}
L1aa3470:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3489:;
eax=edi;
L1aa348b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa34a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1aa34a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u8 a=M8(esi,172),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3540;}
L1aa34cd:;
{u32 a=M32(esi,168),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+176);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa34fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3535;}
L1aa3505:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+176);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3525)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(edi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa3535:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3585;}
L1aa3539:;
M8(esi,172)=0x1u;
L1aa3540:;
{u8 a=M8(esi,173),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1aa356d;}
L1aa354c:;
edx=M32(esi,0);
eax=(esi+168);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa355f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3585;}
L1aa3566:;
M8(esi,173)=0x1u;
L1aa356d:;
{u32 a=M32(esi,168),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3596;}
L1aa3576:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa3582)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa3585:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa359c;}
L1aa358b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3596:;
M32(ebx,0)=0x0u;
L1aa359c:;
eax=M32(esi,392);
{u32 a=M32(eax,384),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa35d1;}
L1aa35ab:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa35b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa35d1;}
L1aa35b8:;
eax=M32(esi,396);
ecx=0x28u;
esi=esi+0x8u;
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M8(eax,160)=0x1u;
L1aa35d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa35e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa35e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa36c1;}
L1aa3612:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa36c1;}
L1aa361b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa366d;}
L1aa361f:;

L1aa3620:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3636)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa36ab;}
L1aa363d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa3620;}
L1aa366d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa3678:;
eax=M32(esi,32);
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa36cc;}
L1aa3681:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa368a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa36cc;}
L1aa368e:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa36ab:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa3678;}
L1aa36b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa36c1:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa36cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa36e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa36e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa3710)g_esp=esp;eax=f_1a9d280(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3742;}
L1aa3718:;
eax=M32(ebx,32);
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3742;}
L1aa3721:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa372a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3742;}
L1aa372e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
ecx=(ebx+4);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1aa373d)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
esi=M32(esp,0);esp+=4;
L1aa3742:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa3750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa3780)g_esp=esp;eax=f_1aa7b90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa37b6;}
L1aa3788:;
eax=M32(edi,40);
{u32 a=M32(eax,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa37b6;}
L1aa3791:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa379a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa37b8;}
L1aa37a0:;
ecx=M32(edi,44);
x0=v_q(M64(edi,8));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M8(ecx,8)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa37b6:;
eax=esi;
L1aa37b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa37c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa37c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa38a4;}
L1aa37f2:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa38a4;}
L1aa37fb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa384d;}
L1aa37ff:;

L1aa3800:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3816)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa388e;}
L1aa381d:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa3800;}
L1aa384d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa3858:;
eax=M32(esi,32);
{u32 a=M32(eax,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa38af;}
L1aa3864:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa386d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa38af;}
L1aa3871:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa388e:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa3858;}
L1aa3899:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa38a4:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa38af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa38c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa38c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa38f4)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3939;}
L1aa3905:;
eax=M32(ebx,32);
{u32 a=M32(eax,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3939;}
L1aa3911:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa391a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa393b;}
L1aa3920:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3939:;
eax=edi;
L1aa393b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa3950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
ecx=(ebp+20);
M32(esi,4)=0x0u;
edx=M32(edi,24);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aa3984)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(edi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa39cf;}
L1aa3995:;
eax=M32(edi,32);
{u32 a=M32(eax,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa39cf;}
L1aa39a1:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa39aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa39cf;}
L1aa39ae:;
edx=M32(edi,36);
ecx=M32(edi,12);
eax=M32(edi,8);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ecx=M32(edi,32);
esi=M32(ecx,0);
edx=(ecx+760);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,32);CP(0x1aa39cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1aa39cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa39e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa39e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa3a10)g_esp=esp;eax=f_1aa7b90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3a49;}
L1aa3a18:;
eax=M32(edi,40);
{u32 a=M32(eax,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3a49;}
L1aa3a24:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa3a2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa3a4b;}
L1aa3a33:;
ecx=M32(edi,44);
x0=v_q(M64(edi,8));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M8(ecx,8)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3a49:;
eax=esi;
L1aa3a4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1aa3a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u8 a=M8(esi,388),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3b00;}
L1aa3a8d:;
{u32 a=M32(esi,384),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+392);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa3abb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3af5;}
L1aa3ac5:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+392);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3ae5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(edi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa3af5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3b45;}
L1aa3af9:;
M8(esi,388)=0x1u;
L1aa3b00:;
{u8 a=M8(esi,389),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1aa3b2d;}
L1aa3b0c:;
edx=M32(esi,0);
eax=(esi+384);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa3b1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3b45;}
L1aa3b26:;
M8(esi,389)=0x1u;
L1aa3b2d:;
{u32 a=M32(esi,384),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3b56;}
L1aa3b36:;
edx=M32(esi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa3b42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa3b45:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa3b5c;}
L1aa3b4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3b56:;
M32(ebx,0)=0x0u;
L1aa3b5c:;
eax=M32(esi,608);
{u32 a=M32(eax,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3b91;}
L1aa3b6b:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa3b74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3b91;}
L1aa3b78:;
eax=M32(esi,612);
ecx=0x5eu;
esi=esi+0x8u;
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M8(eax,376)=0x1u;
L1aa3b91:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa3ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u8 a=M8(esi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3c31;}
L1aa3bca:;
{u32 a=M32(esi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+20);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+96);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp-0x4u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,20)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa3bf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa3c29;}
L1aa3bfc:;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
ecx=(esi+96);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3c19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=(edi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x10u,0);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x4u,0)=eax;
L1aa3c29:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3c6a;}
L1aa3c2d:;
M8(esi,92)=0x1u;
L1aa3c31:;
{u8 a=M8(esi,93),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1aa3c55;}
L1aa3c3a:;
edx=M32(esi,0);
eax=(esi+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa3c4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3c6a;}
L1aa3c51:;
M8(esi,93)=0x1u;
L1aa3c55:;
{u32 a=M32(esi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3c7b;}
L1aa3c5b:;
edx=M32(esi,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,28);CP(0x1aa3c67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
L1aa3c6a:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa3c81;}
L1aa3c70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3c7b:;
M32(ebx,0)=0x0u;
L1aa3c81:;
eax=M32(esi,312);
{u32 a=M32(eax,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3c70;}
L1aa3c90:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa3c99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3c70;}
L1aa3c9d:;
ebx=M32(esi,316);
edi=(esi+24);
x0=MV(esi,8);
esp-=4;M32(esp,0)=edi;
ecx=(ebx+16);
MV(ebx,0)=x0;
SG(ebx);CP(0x1aa3cb6)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
M8(ebx,28)=(u8)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=MV(eax,40);
MV(ebx,32)=x0;
x0=MV(eax,56);
MV(ebx,48)=x0;
x0=MV(eax,72);
eax=M32(ebp,8);
MV(ebx,64)=x0;
M8(ebx,80)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa3cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi,4)=0x0u;
edx=M32(ebx,24);
M32(edi,0)=0x0u;
CP(0x1aa3d24)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3d69;}
L1aa3d35:;
eax=M32(ebx,32);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3d69;}
L1aa3d41:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa3d4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa3d6b;}
L1aa3d50:;
esi=M32(ebx,36);
ecx=M32(ebx,8);
edx=M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M8(esi,8)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3d69:;
eax=edi;
L1aa3d6b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa3d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebx,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,24);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa3e64;}
L1aa3db2:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa3e64;}
L1aa3dbb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa3e0d;}
L1aa3dbf:;

L1aa3dc0:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+11);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa3dd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3e4e;}
L1aa3ddd:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esi,8);
edi=M32(esi,12);
eax=M8(ebp,11);
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
M32(esi,12)=edi;
eax=M32(ebp-0x4u,0);
edi=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa3dc0;}
L1aa3e0d:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0x0u;
L1aa3e18:;
eax=M32(esi,32);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3e6f;}
L1aa3e24:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa3e2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3e6f;}
L1aa3e31:;
edx=M32(esi,36);
eax=M32(esi,8);
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
M8(edx,8)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3e4e:;
ecx=M32(edi,0);
{u32 t=(esi+24),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa3e18;}
L1aa3e59:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3e64:;
eax=M32(edi,0);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebx,0)=0xfffffbfeu;
L1aa3e6f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa3e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa3eb0)g_esp=esp;eax=f_1a936d0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3ee5;}
L1aa3eb8:;
eax=M32(edi,16);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3ee5;}
L1aa3ec4:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa3ecd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1aa3ee7;}
L1aa3ed3:;
edx=M32(edi,20);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx,0)=(u8)ecx;
M8(edx,1)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa3ee5:;
eax=esi;
L1aa3ee7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa3ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
CP(0x1aa3f20)g_esp=esp;eax=f_1a84b70(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3f4e;}
L1aa3f28:;
eax=M32(edi,56);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3f4e;}
L1aa3f34:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,20);
{u32 t=edx;CP(0x1aa3f3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3f4e;}
L1aa3f41:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
SG(ebx);CP(0x1aa3f4e)g_esp=esp;eax=f_1a84e30(ecx,edx);esp+=12;edx=RG(edx);
L1aa3f4e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa3f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x0u;
CP(0x1aa3f90)g_esp=esp;eax=f_1a9d280(ecx,0);esp+=20;edx=RG(edx);
eax=M32(eax,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa3fc5;}
L1aa3f98:;
eax=M32(ebx,32);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa3fc5;}
L1aa3fa4:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa3fad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa3fc5;}
L1aa3fb1:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
ecx=(ebx+4);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1aa3fc0)g_esp=esp;eax=f_9f4340(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
esi=M32(esp,0);esp+=4;
L1aa3fc5:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa3fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa3fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u8 a=M8(edi,708),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4074;}
L1aa3ffd:;
{u32 a=M32(edi,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(edi+712);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa402b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4065;}
L1aa4035:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(edi+712);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa4055)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa4065:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa40f7;}
L1aa406d:;
M8(edi,708)=0x1u;
L1aa4074:;
{u8 a=M8(edi,709),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1aa40a1;}
L1aa4080:;
edx=M32(edi,0);
eax=(edi+704);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa4093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa40f7;}
L1aa409a:;
M8(edi,709)=0x1u;
L1aa40a1:;
{u32 a=M32(edi,704),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa40bf;}
L1aa40aa:;
eax=M32(edi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0x1aa40b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa40f7;}
L1aa40bd:;
goto L1aa40c1;
L1aa40bf:;
eax=0;
L1aa40c1:;
{u8 a=M8(edi,928),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa40dc;}
L1aa40ca:;
ecx=M32(edi,56);
edx=M32(edi,60);
M32(edi,152)=ecx;
M32(edi,156)=edx;
L1aa40dc:;
{u8 a=M8(edi,929),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa40f7;}
L1aa40e5:;
ecx=M32(edi,72);
edx=M32(edi,76);
M32(edi,168)=ecx;
M32(edi,172)=edx;
L1aa40f7:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa4131;}
L1aa40fd:;
eax=M32(edi,936);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4131;}
L1aa410c:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa4115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa4131;}
L1aa4119:;
esi=M32(edi,940);
ecx=(edi+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1aa412a)g_esp=esp;eax=f_1a99a90(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,696)=0x1u;
L1aa4131:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa4140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa4140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u8 a=M8(esi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L1aa41d1;}
L1aa416a:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(esi+80);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa4192)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa41c9;}
L1aa419c:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(esi+80);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa41b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa41c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa4225;}
L1aa41cd:;
M8(esi,76)=0x1u;
L1aa41d1:;
{u8 a=M8(esi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1aa41f5;}
L1aa41da:;
edx=M32(esi,0);
eax=(esi+72);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa41ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa4225;}
L1aa41f1:;
M8(esi,77)=0x1u;
L1aa41f5:;
{u32 a=M32(esi,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4210;}
L1aa41fb:;
eax=M32(esi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,28);CP(0x1aa4207)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa4225;}
L1aa420e:;
goto L1aa4212;
L1aa4210:;
eax=0;
L1aa4212:;
{u8 a=M8(esi,296),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4225;}
L1aa421b:;
x0=v_q(M64(esi,8));
M64(esi,24)=v_lo64(x0);
L1aa4225:;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa427b;}
L1aa422b:;
eax=M32(esi,304);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa427b;}
L1aa423a:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa4243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=edi;
if(!((i8)fr==0)){goto L1aa427d;}
L1aa4249:;
ecx=M32(esi,308);
x0=MV(esi,8);
edi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
x0=MV(esi,24);
MV(ecx,16)=x0;
x0=MV(esi,40);
MV(ecx,32)=x0;
x0=MV(esi,56);
esi=M32(esp,0);esp+=4;
M8(ecx,64)=0x1u;
MV(ecx,48)=x0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa427b:;
eax=edi;
L1aa427d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa4290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa4290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebx,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4321;}
L1aa42ba:;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=M32(ebp,12);}
ecx=(edi+24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
edx=(ebp+20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp,8)=0x3902a7cu;
{u32 t=M32(eax,4);CP(0x1aa42e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4319;}
L1aa42ec:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
ecx=(edi+24);
M32(ebp,12)=eax;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa4309)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x8u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp,20)=eax;
L1aa4319:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa435a;}
L1aa431d:;
M8(edi,20)=0x1u;
L1aa4321:;
{u8 a=M8(edi,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L1aa4345;}
L1aa432a:;
edx=M32(edi,0);
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,24);CP(0x1aa433a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa435a;}
L1aa4341:;
M8(edi,21)=0x1u;
L1aa4345:;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa436b;}
L1aa434b:;
edx=M32(edi,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,28);CP(0x1aa4357)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
L1aa435a:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4371;}
L1aa4360:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa436b:;
M32(ebx,0)=0x0u;
L1aa4371:;
eax=M32(edi,240);
{u32 a=M32(eax,1032),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa43a2;}
L1aa4380:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1aa4389)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa43a2;}
L1aa438d:;
esi=M32(edi,244);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1aa439e)g_esp=esp;eax=f_1a99bc0(ecx,0);esp+=8;edx=RG(edx);
M8(esi,12)=0x1u;
L1aa43a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa43b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa43b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
eax=M8(esi,24);
M8(edi,24)=(u8)eax;
M32(edi,28)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
x0=MV(esi,28);
MV(edi,28)=x0;
x0=v_q(M64(esi,44));
M64(edi,44)=v_lo64(x0);
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(esi,28)=0x0u;
eax=M8(esi,52);
M8(edi,52)=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,56));
M16(edi,56)=(u16)eax;
M32(edi,60)=0x0u;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
x0=MV(esi,60);
MV(edi,60)=x0;
x0=v_q(M64(esi,76));
M64(edi,76)=v_lo64(x0);
M32(esi,76)=0x0u;
M32(esi,80)=0xfu;
M8(esi,60)=0x0u;
eax=M8(esi,84);
M8(edi,84)=(u8)eax;
edx=M32(esi,96);
ecx=M32(esi,92);
eax=M32(esi,88);
M32(esi,96)=0x0u;
M32(esi,92)=0x0u;
M32(esi,88)=0x0u;
M32(edi,88)=eax;
M32(edi,92)=ecx;
M32(edi,96)=edx;
eax=M8(esi,100);
M8(edi,100)=(u8)eax;
eax=M32(esi,104);
edx=M32(esi,112);
ecx=M32(esi,108);
M32(esi,112)=0x0u;
M32(esi,108)=0x0u;
M32(esi,104)=0x0u;
M32(edi,104)=eax;
eax=edi;
M32(edi,108)=ecx;
M32(edi,112)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1aa44e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa44e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa452a;}
L1aa4506:;
ebx=edi;
ebx=ebx-esi;

L1aa4510:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1aa4518)g_esp=esp;eax=f_1aa43b0(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi,116));
edi=edi+0x78u;
M8(esi,116)=(u8)eax;
esi=esi+0x78u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4510;}
L1aa452a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1aa4550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa4550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=MV(esi,0);
MV(edi,0)=x0;
M32(edi,16)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
x0=MV(esi,16);
MV(edi,16)=x0;
x0=v_q(M64(esi,32));
M64(edi,32)=v_lo64(x0);
M32(esi,32)=0x0u;
M32(esi,36)=0xfu;
M8(esi,16)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
M8(edi,40)=(u8)eax;
x0=MV(esi,48);
MV(edi,48)=x0;
x0=MV(esi,64);
MV(edi,64)=x0;
edx=M32(esi,88);
ecx=M32(esi,84);
eax=M32(esi,80);
M32(esi,88)=0x0u;
M32(esi,84)=0x0u;
M32(esi,80)=0x0u;
M32(edi,80)=eax;
M32(edi,84)=ecx;
M32(edi,88)=edx;
eax=M32(esi,92);
edx=M32(esi,100);
ecx=M32(esi,96);
M32(esi,100)=0x0u;
M32(esi,96)=0x0u;
M32(esi,92)=0x0u;
M32(edi,92)=eax;
eax=edi;
M32(edi,96)=ecx;
M32(edi,100)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1aa4610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa4610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,24));
M8(edi,24)=(u8)eax;
edx=M32(esi,36);
ecx=M32(esi,32);
eax=M32(esi,28);
M32(esi,36)=0x0u;
M32(esi,32)=0x0u;
M32(esi,28)=0x0u;
M32(edi,28)=eax;
M32(edi,32)=ecx;
M32(edi,36)=edx;
eax=M32(esi,40);
edx=M32(esi,48);
ecx=M32(esi,44);
M32(esi,48)=0x0u;
M32(esi,44)=0x0u;
M32(esi,40)=0x0u;
M32(edi,40)=eax;
eax=edi;
M32(edi,44)=ecx;
M32(edi,48)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1aa46b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa46b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa46fa;}
L1aa46d6:;
ebx=edi;
ebx=ebx-esi;

L1aa46e0:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1aa46e8)g_esp=esp;eax=f_1aa4610(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi,52));
edi=edi+0x38u;
M8(esi,52)=(u8)eax;
esi=esi+0x38u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa46e0;}
L1aa46fa:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1aa4720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa4720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=MV(esi,16);
MV(edi,16)=x0;
x0=MV(esi,32);
MV(edi,32)=x0;
x0=MV(esi,48);
MV(edi,48)=x0;
eax=M32(esi,64);
edx=M32(esi,72);
ecx=M32(esi,68);
M32(esi,72)=0x0u;
M32(esi,68)=0x0u;
M32(esi,64)=0x0u;
M32(edi,64)=eax;
M32(edi,68)=ecx;
M32(edi,72)=edx;
eax=M8(esi,76);
M8(edi,76)=(u8)eax;
x0=MV(esi,80);
MV(edi,80)=x0;
x0=v_q(M64(esi,96));
M64(edi,96)=v_lo64(x0);
eax=M8(esi,104);
M8(edi,104)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1aa47a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa47a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
x0=MV(esi,24);
MV(edi,24)=x0;
x0=v_q(M64(esi,40));
M64(edi,40)=v_lo64(x0);
edx=M32(esi,56);
ecx=M32(esi,52);
eax=M32(esi,48);
M32(esi,56)=0x0u;
M32(esi,52)=0x0u;
M32(esi,48)=0x0u;
M32(edi,48)=eax;
M32(edi,52)=ecx;
M32(edi,56)=edx;
eax=M8(esi,60);
M8(edi,60)=(u8)eax;
x0=MV(esi,64);
MV(edi,64)=x0;
edx=M32(esi,88);
ecx=M32(esi,84);
eax=M32(esi,80);
M32(esi,88)=0x0u;
M32(esi,84)=0x0u;
M32(esi,80)=0x0u;
M32(edi,80)=eax;
M32(edi,84)=ecx;
M32(edi,88)=edx;
x0=MV(esi,96);
MV(edi,96)=x0;
eax=M32(esi,112);
edx=M32(esi,120);
ecx=M32(esi,116);
M32(esi,120)=0x0u;
M32(esi,116)=0x0u;
M32(esi,112)=0x0u;
M32(edi,112)=eax;
M32(edi,116)=ecx;
M32(edi,120)=edx;
eax=M8(esi,124);
M8(edi,124)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1aa4870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa4870:;
M32(ecx,0)=0x3904218u;
x0=(V){0,0,0,0};
M32(ecx,8)=0x0u;
eax=ecx;
M32(ecx,12)=0x0u;
MV(ecx,16)=x0;
M64(ecx,32)=v_lo64(x0);
M32(ecx,80)=0x3903894u;
M32(ecx,104)=0x3902a70u;
M32(ecx,108)=0xffffffffu;
M32(ecx,128)=0x2u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x3902a70u;
M32(ecx,140)=0xffffffffu;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
esp+=4;return eax;
}
u32 f_1aa4920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa4920:;
M32(ecx,0)=0x3903c80u;
x0=(V){0,0,0,0};
M32(ecx,16)=0x0u;
eax=ecx;
M32(ecx,20)=0x0u;
MV(ecx,24)=x0;
M32(ecx,40)=0x3903894u;
M32(ecx,64)=0x3902a70u;
M32(ecx,68)=0xffffffffu;
M32(ecx,88)=0x2u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
esp+=4;return eax;
}
u32 f_1aa4970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1aa4970:;
M32(ecx,0)=0x3903b2cu;
x0=(V){0,0,0,0};
M32(ecx,8)=0x0u;
eax=ecx;
M32(ecx,12)=0x0u;
MV(ecx,16)=x0;
M32(ecx,72)=0x3903894u;
M32(ecx,96)=0x3902a70u;
M32(ecx,100)=0xffffffffu;
M32(ecx,120)=0x2u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x3902a70u;
M32(ecx,132)=0xffffffffu;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
esp+=4;return eax;
}
u32 f_1aa4a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa4a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4a4b;}
L1aa4a24:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
ebx=ebx-esi;

L1aa4a30:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1aa4a38)g_esp=esp;eax=f_1aa4550(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi,104));
edi=edi+0x70u;
M8(esi,104)=(u8)eax;
esi=esi+0x70u;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4a30;}
L1aa4a4a:;
ebx=M32(esp,0);esp+=4;
L1aa4a4b:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(ebx);CP(0x1aa4a55)g_esp=esp;eax=f_1a9ce30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa4a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1aa4a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4acc;}
L1aa4a6e:;
edx=edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx+20);
edx=edx-ecx;

L1aa4a80:;
M32(edi,0)=0x0u;
esi=(esi+28);
M32(edi,16)=0x0u;
M32(edx+esi-0x1cu,0)=0x0u;
x0=MV(esi-0x30u,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x20u,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x20u,0)=0x0u;
M32(esi-0x1cu,0)=0xfu;
M8(esi-0x30u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x18u,0));
M8(edi,24)=(u8)eax;
eax=(esi-0x14u);
edi=edi+0x1cu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4a80;}
L1aa4acb:;
esi=M32(esp,0);esp+=4;
L1aa4acc:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x1aa4ad6)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa4ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa4ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4b1b;}
L1aa4af4:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
ebx=ebx-esi;

L1aa4b00:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1aa4b08)g_esp=esp;eax=f_1aa4720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi,112));
edi=edi+0x78u;
M8(esi,112)=(u8)eax;
esi=esi+0x78u;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4b00;}
L1aa4b1a:;
ebx=M32(esp,0);esp+=4;
L1aa4b1b:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(ebx);CP(0x1aa4b25)g_esp=esp;eax=f_1a6e250(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aa4b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa4b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4b87;}
L1aa4b59:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
ebx=ebx-esi;

L1aa4b60:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1aa4b68)g_esp=esp;eax=f_1aa47a0(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+esi,128));
edi=edi+0x88u;
M8(esi,128)=(u8)eax;
esi=esi+0x88u;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4b60;}
L1aa4b86:;
ebx=M32(esp,0);esp+=4;
L1aa4b87:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa4ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1aa4ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4c13;}
L1aa4bb1:;
eax=edi;
edx=(ecx+20);
esp-=4;M32(esp,0)=ebx;
eax=eax-ecx;
ebx=(edi+28);
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=eax;
L1aa4bc0:;
x0=MV(edx-0x14u,0);
edx=(edx+40);
ebx=(ebx+40);
MV(edi,0)=x0;
eax=M32(edx-0x2cu,0);
edi=edi+0x28u;
esi=M32(edx-0x24u,0);
ecx=M32(edx-0x28u,0);
M32(edx-0x24u,0)=0x0u;
M32(edx-0x28u,0)=0x0u;
M32(edx-0x2cu,0)=0x0u;
M32(ebx-0x34u,0)=eax;
eax=M32(ebp,8);
M32(ebx-0x2cu,0)=esi;
M32(eax+edx-0x28u,0)=ecx;
eax=M8(edx-0x20u,0);
M8(ebx-0x28u,0)=(u8)eax;
eax=M8(edx-0x1cu,0);
M8(ebx-0x24u,0)=(u8)eax;
eax=(edx-0x14u);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa4bc0;}
L1aa4c11:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1aa4c13:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x1aa4c1d)g_esp=esp;eax=f_1a9cee0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa4c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa4c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0x1aa4c50)g_esp=esp;eax=f_1aa4c80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa4c66;}
L1aa4c56:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1aa4c63)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1aa4c66:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa4c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa4c80:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4cab;}
L1aa4c8a:;
eax=M32(esi,24);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa4c96)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
L1aa4cab:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4cd3;}
L1aa4cb2:;
eax=M32(esi,12);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa4cbe)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L1aa4cd3:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa4ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa4ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,168);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4d35;}
L1aa4d05:;
eax=M32(esi,176);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa4d17)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
L1aa4d35:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa4d4b;}
L1aa4d3b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1aa4d48)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1aa4d4b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa4d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa4d70:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,168);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4dad;}
L1aa4d7d:;
eax=M32(esi,176);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa4d8f)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
L1aa4dad:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa4db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa4db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4e05;}
L1aa4dd5:;
eax=M32(esi,168);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa4de7)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
L1aa4e05:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa4e1b;}
L1aa4e0b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1aa4e18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1aa4e1b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa4e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aa4e40:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa4e7d;}
L1aa4e4d:;
eax=M32(esi,168);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa4e5f)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
L1aa4e7d:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa4e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa4e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,8);
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,4);CP(0x1aa4e9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,0),b=0xfffffbfau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa!=fb)){goto L1aa4eaa;}
L1aa4ea4:;
M32(esi,0)=0xfffffbfeu;
L1aa4eaa:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa4eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1aa4eb0:;
{u32 a=ecx,b=0x4282u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa4f6c;}
L1aa4ebc:;
if((fa==fb)){goto L1aa4ff7;}
L1aa4ec2:;
ecx=ecx+0xffffff80u;
{u32 a=ecx,b=0x7bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53e0;}
L1aa4ece:;
eax=M8(ecx+0x1aa5454u,0);
switch(eax){case 0:goto L1aa52cb;case 1:goto L1aa511c;case 2:goto L1aa4fe7;case 3:goto L1aa5316;case 4:goto L1aa5189;case 5:goto L1aa5326;case 6:goto L1aa4edc;case 7:goto L1aa4efc;case 8:goto L1aa4eec;case 9:goto L1aa4f2c;case 10:goto L1aa512c;case 11:goto L1aa4f4c;case 12:goto L1aa4f5c;case 13:goto L1aa4f3c;case 14:goto L1aa4f1c;case 15:goto L1aa4f0c;case 16:goto L1aa53e0;default:BADJMP(0x1aa4ed5,eax);}
L1aa4edc:;
M32(edx,0)=0x3904360u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904368u;
esp+=4;return eax;
L1aa4eec:;
M32(edx,0)=0x3904360u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904370u;
esp+=4;return eax;
L1aa4efc:;
M32(edx,0)=0x3904360u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904374u;
esp+=4;return eax;
L1aa4f0c:;
M32(edx,0)=0x3904328u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904338u;
esp+=4;return eax;
L1aa4f1c:;
M32(edx,0)=0x3904328u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x390433cu;
esp+=4;return eax;
L1aa4f2c:;
M32(edx,0)=0x3904384u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x390438cu;
esp+=4;return eax;
L1aa4f3c:;
M32(edx,0)=0x3904374u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x390437cu;
esp+=4;return eax;
L1aa4f4c:;
M32(edx,0)=0x3904374u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904380u;
esp+=4;return eax;
L1aa4f5c:;
M32(edx,0)=0x39043a4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043b0u;
esp+=4;return eax;
L1aa4f6c:;
{u32 a=ecx,b=0x54bau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5199;}
L1aa4f78:;
if((fa==fb)){goto L1aa5189;}
L1aa4f7e:;
{u32 a=ecx,b=0x47e7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa508c;}
L1aa4f8a:;
if((fa==fb)){goto L1aa506c;}
L1aa4f90:;
{u32 a=ecx,b=0x447au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5023;}
L1aa4f9c:;
if((fa==fb)){goto L1aa5043;}
L1aa4fa2:;
{u32 a=ecx,b=0x42f3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa4fc9;}
L1aa4faa:;
if((fa==fb)){goto L1aa4ff7;}
L1aa4fac:;
ecx=ecx+0xffffbd7bu;
{u32 a=ecx,b=0x6du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53e0;}
L1aa4fbb:;
eax=M8(ecx+0x1aa54d8u,0);
switch(eax){case 0:goto L1aa4ff7;case 1:goto L1aa53e0;default:BADJMP(0x1aa4fc2,eax);}
L1aa4fc9:;
{u32 a=ecx,b=0x437eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5007;}
L1aa4fd1:;
if((fa==fb)){goto L1aa4fe7;}
L1aa4fd3:;
{u32 a=ecx,b=0x42f7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa4ff7;}
L1aa4fdb:;
{u32 a=ecx,b=0x437cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa4fe7:;
M32(edx,0)=0x39043a4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043b8u;
esp+=4;return eax;
L1aa4ff7:;
M32(edx,0)=0x39043d4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043d8u;
esp+=4;return eax;
L1aa5007:;
{u32 a=ecx,b=0x4461u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa538c;}
L1aa5013:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edx,4)=0x0u;
esp+=4;return eax;
L1aa5023:;
{u32 a=ecx,b=0x45a3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5053;}
L1aa502b:;
if((fa==fb)){goto L1aa5043;}
L1aa502d:;
ecx=ecx+0xffffbb7cu;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53e0;}
L1aa503c:;
switch(ecx){case 0:case 1:goto L1aa5043;case 2:goto L1aa53e0;case 3:goto L1aa5043;case 4:goto L1aa53e0;case 5:goto L1aa538c;case 6:goto L1aa5163;case 7:goto L1aa5189;case 8:goto L1aa53e0;default:BADJMP(0x1aa503c,ecx);}
L1aa5043:;
M32(edx,0)=0x3904344u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904354u;
esp+=4;return eax;
L1aa5053:;
{u32 b=0x45b9u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa507c;}
L1aa505b:;
{u32 b=0x228u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa506c;}
L1aa5063:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa506c:;
M32(edx,0)=0x39043b8u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043d0u;
esp+=4;return eax;
L1aa507c:;
M32(edx,0)=0x39043a4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043acu;
esp+=4;return eax;
L1aa508c:;
{u32 a=ecx,b=0x5378u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa513c;}
L1aa5098:;
if((fa==fb)){goto L1aa512c;}
L1aa509e:;
{u32 a=ecx,b=0x5031u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa50e5;}
L1aa50a6:;
if((fa==fb)){goto L1aa5100;}
L1aa50a8:;
{u32 b=0x47e8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa50d5;}
L1aa50b0:;
{u32 b=0x598u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa538c;}
L1aa50bc:;
{u32 b=0x3bu,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa50c5:;
M32(edx,0)=0x3904354u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x390435cu;
esp+=4;return eax;
L1aa50d5:;
M32(edx,0)=0x39043b8u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043d4u;
esp+=4;return eax;
L1aa50e5:;
{u32 a=ecx,b=0x5035u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5110;}
L1aa50ed:;
if((fa==fb)){goto L1aa5100;}
L1aa50ef:;
{u32 b=0x5032u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5100;}
L1aa50f7:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa5100:;
M32(edx,0)=0x39043b8u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043ccu;
esp+=4;return eax;
L1aa5110:;
{u32 a=ecx,b=0x536eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa511c:;
M32(edx,0)=0x3904384u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904390u;
esp+=4;return eax;
L1aa512c:;
M32(edx,0)=0x3904374u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904384u;
esp+=4;return eax;
L1aa513c:;
{u32 a=ecx,b=0x54aau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5173;}
L1aa5144:;
if((fa==fb)){goto L1aa5189;}
L1aa5146:;
ecx=ecx+0xffffac55u;
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53e0;}
L1aa5155:;
eax=M8(ecx+0x1aa556cu,0);
switch(eax){case 0:goto L1aa5163;case 1:goto L1aa5189;case 2:goto L1aa53e0;default:BADJMP(0x1aa515c,eax);}
L1aa5163:;
M32(edx,0)=0x3904354u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904360u;
esp+=4;return eax;
L1aa5173:;
{u32 b=0x54b0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5189;}
L1aa517b:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5189;}
L1aa5180:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa5189:;
M32(edx,0)=0x3904384u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904394u;
esp+=4;return eax;
L1aa5199:;
{u32 a=ecx,b=0x73c5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa52db;}
L1aa51a5:;
if((fa==fb)){goto L1aa511c;}
L1aa51ab:;
{u32 a=ecx,b=0x6264u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa523a;}
L1aa51b7:;
if((fa==fb)){goto L1aa5326;}
L1aa51bd:;
{u32 a=ecx,b=0x5654u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa51eb;}
L1aa51c5:;
if((fa==fb)){goto L1aa52cb;}
L1aa51cb:;
ecx=ecx+0xffffab45u;
{u32 a=ecx,b=0xefu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53e0;}
L1aa51dd:;
eax=M8(ecx+0x1aa5590u,0);
switch(eax){case 0:goto L1aa5189;case 1:goto L1aa511c;case 2:goto L1aa53e0;default:BADJMP(0x1aa51e4,eax);}
L1aa51eb:;
{u32 a=ecx,b=0x5741u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa521e;}
L1aa51f3:;
if((fa==fb)){goto L1aa538c;}
L1aa51f9:;
{u32 b=0x56aau,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa511c;}
L1aa5205:;
{u32 b=0x11u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa511c;}
L1aa520e:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edx,4)=0x0u;
esp+=4;return eax;
L1aa521e:;
{u32 a=ecx,b=0x6240u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa522a:;
M32(edx,0)=0x39043b8u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043c8u;
esp+=4;return eax;
L1aa523a:;
{u32 a=ecx,b=0x67c8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5271;}
L1aa5242:;
if((fa==fb)){goto L1aa5261;}
L1aa5244:;
ecx=ecx+0xffff9c5eu;
{u32 a=ecx,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53e0;}
L1aa5253:;
eax=M8(ecx+0x1aa5690u,0);
switch(eax){case 0:goto L1aa511c;case 1:goto L1aa5261;case 2:goto L1aa529f;case 3:goto L1aa53e0;default:BADJMP(0x1aa525a,eax);}
L1aa5261:;
M32(edx,0)=0x3904318u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904324u;
esp+=4;return eax;
L1aa5271:;
{u32 a=ecx,b=0x7373u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa52bf;}
L1aa5279:;
if((fa==fb)){goto L1aa52af;}
L1aa527b:;
{u32 a=ecx,b=0x68cau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa529f;}
L1aa5283:;
{u32 a=ecx,b=0x6d80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa511c;}
L1aa528f:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edx,4)=0x0u;
esp+=4;return eax;
L1aa529f:;
M32(edx,0)=0x3904318u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904328u;
esp+=4;return eax;
L1aa52af:;
M32(edx,0)=0x3904318u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904320u;
esp+=4;return eax;
L1aa52bf:;
{u32 a=ecx,b=0x73c4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa52cb:;
M32(edx,0)=0x39043a4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043b4u;
esp+=4;return eax;
L1aa52db:;
{u32 a=ecx,b=0x1043a770u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa539c;}
L1aa52e7:;
if((fa==fb)){goto L1aa53f0;}
L1aa52ed:;
{u32 a=ecx,b=0x22b59cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa534e;}
L1aa52f5:;
if((fa==fb)){goto L1aa511c;}
L1aa52fb:;
{u32 a=ecx,b=0x78b5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5336;}
L1aa5303:;
if((fa==fb)){goto L1aa5326;}
L1aa5305:;
{u32 b=0x75a1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5316;}
L1aa530d:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa5316:;
M32(edx,0)=0x3904360u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x390436cu;
esp+=4;return eax;
L1aa5326:;
M32(edx,0)=0x3904394u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x39043a4u;
esp+=4;return eax;
L1aa5336:;
{u32 a=ecx,b=0x7ba9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa538c;}
L1aa533e:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edx,4)=0x0u;
esp+=4;return eax;
L1aa534e:;
{u32 a=ecx,b=0x258688u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5384;}
L1aa5356:;
if((fa==fb)){goto L1aa511c;}
L1aa535c:;
{u32 a=ecx,b=0x2383e3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5189;}
L1aa5368:;
{u32 a=ecx,b=0x23e383u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa511c;}
L1aa5374:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edx,4)=0x0u;
esp+=4;return eax;
L1aa5384:;
{u32 a=ecx,b=0x2ad7b1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa53e0;}
L1aa538c:;
M32(edx,0)=0x390433cu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904344u;
esp+=4;return eax;
L1aa539c:;
{u32 a=ecx,b=0x18538067u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53c8;}
L1aa53a4:;
if((fa==fb)){goto L1aa5400;}
L1aa53a6:;
{u32 a=ecx,b=0x1549a966u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa53c0;}
L1aa53ae:;
if((fa==fb)){goto L1aa53f0;}
L1aa53b0:;
{u32 a=ecx,b=0x114d9b74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa53f0;}
L1aa53b8:;
{u32 a=ecx,b=0x1254c367u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1aa53de;
L1aa53c0:;
{u32 a=ecx,b=0x1654ae6bu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1aa53de;
L1aa53c8:;
{u32 a=ecx,b=0x1a45dfa3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5400;}
L1aa53d0:;
{u32 a=ecx,b=0x1c53bb6bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa53f0;}
L1aa53d8:;
{u32 a=ecx,b=0x1f43b675u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1aa53de:;
if((fa==fb)){goto L1aa53f0;}
L1aa53e0:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edx,4)=0x0u;
esp+=4;return eax;
L1aa53f0:;
M32(edx,0)=0x3904354u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x3904358u;
esp+=4;return eax;
L1aa5400:;
M32(edx,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edx,4)=0x0u;
esp+=4;return eax;
}
u32 f_1aa56c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1aa56c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,12);
eax=M32(ecx,8);
eax=eax&M32(ecx,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa56e0;}
L1aa56d3:;
eax=M32(ebp,8);
M32(eax,0)=0xfffffbfdu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa56e0:;
x0=MV(ecx,0);
MV(edx,8)=x0;
x0=v_q(M64(ecx,16));
M64(edx,24)=v_lo64(x0);
eax=M32(ecx,8);
ecx=M32(ecx,12);
M32(edx,32)=eax;
eax=M32(ebp,8);
M32(edx,36)=ecx;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa5710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1aa5710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
ecx=M32(eax,36);
ebx=M32(eax,32);
esp-=4;M32(esp,0)=edi;
edi=(eax+32);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
eax=eax+0x8u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x1aa5737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=M32(edi,0),a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,20);
eax=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(edi,4),a=eax;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
M32(ecx,0)=ebx;
M32(ecx,4)=eax;
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa5760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa5760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,8);
esi=M32(eax,12);
eax=edx;
eax=eax&esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa!=fb)){goto L1aa5784;}
L1aa5779:;
M32(eax,0)=0xfffffbfeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa5784:;
M32(ecx,12)=esi;
M32(ecx,8)=edx;
M32(eax,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa57a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa57a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,8);
{u32 b=M32(esi,12),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1aa57d8;}
L1aa57c6:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa57d8:;
ebx=M32(ebp,16);

L1aa57e0:;
eax=M32(ebx,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+20);
x0=(V){0,0,0,0};
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M64(esp,28)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,8);CP(0x1aa5800)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,16);
ecx=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esi+12),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa57e0;}
L1aa581a:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa5830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa5830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
ecx=M32(edi,4);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa58b8;}
L1aa5853:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+23);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5869)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa587e;}
L1aa5870:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa587e:;
{u32 t=(esi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,23));
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa589e;}
L1aa588c:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfau;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa589e:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
CP(0x1aa58a5)g_esp=esp;eax=f_1aa7c10(ecx,0);esp+=4;
ecx=(u8)eax;
eax=(u8)ebx;
edx=(u32)((i32)eax>>31);
M32(edi,8)=ecx;
M32(edi,4)=ecx;
M32(edi,16)=eax;
M32(edi,20)=edx;
L1aa58b8:;
eax=(ebp-0x8u);
edx=ecx;
esp-=4;M32(esp,0)=eax;
ebx=(edi+16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp+16);
CP(0x1aa58cd)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x4u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+4),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5870;}
L1aa58e5:;
eax=M32(edi,8);
ecx=0x39u;
edx=(eax*8);
edx=edx-eax;
eax=eax|0xffffffffu;
ecx=ecx-edx;
edx=edx|0xffffffffu;
SG(eax);CP(0x1aa5903)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebp,8);
{u32 t=(ebx+4),b=edx;M32(t,0)=(u32)(M32(t,0)&b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa5920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa5920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
edx=M32(edi,4);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5993;}
L1aa5943:;
ecx=M32(ebp,16);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+23);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5959)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa59ba;}
L1aa5960:;
{u32 t=(esi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,23));
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u8 a=(u8)ebx,b=0xf0u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa5980;}
L1aa596e:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa5980:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
CP(0x1aa5987)g_esp=esp;eax=f_1aa7c10(ecx,0);esp+=4;
edx=(u8)eax;
eax=(u8)ebx;
M32(edi,4)=edx;
M32(edi,8)=eax;
L1aa5993:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp+16);
CP(0x1aa59a6)g_esp=esp;eax=f_1aa59d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x4u,0);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(edi+4),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,16);
L1aa59ba:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa59d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa59d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa5a52;}
L1aa59f1:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5a52;}
L1aa59f6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa5a38;}
L1aa59fa:;

L1aa5a00:;
ecx=M32(ebp,8);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
edx=(ebp+19);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5a16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5a47;}
L1aa5a1d:;
{u32 t=(esi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp,12);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M8(ebp,19);
ecx=M32(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edx,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa5a00;}
L1aa5a38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=0x0u;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa5a47:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa5a52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=0xfffffbfeu;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa5a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa5a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1aa5a91)g_esp=esp;eax=f_1aa6100(ecx,0);esp+=24;
ecx=M32(edi,8);
eax=ecx;
edx=M32(edi,12);
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5aa6;}
L1aa5aa0:;
ecx=M32(ebp,16);
edx=M32(ebp,20);
L1aa5aa6:;
M32(esi,192)=ecx;
M32(esi,196)=edx;
eax=M32(edi,8);
{u32 b=M32(edi,12),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1aa5ac1;}
L1aa5aba:;
eax=0x8u;
goto L1aa5ac3;
L1aa5ac1:;
eax=0;
L1aa5ac3:;
M32(esi,168)=eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa5ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1aa5ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1aa5af3)g_esp=esp;f_1aa6160(ecx,0);esp+=4;
ebx=M32(ebp,8);
edx=(edi+48);
M32(edi,172)=0xffffffffu;
ecx=(edi+72);
M32(edi,176)=0xffffffffu;
M32(edi,180)=0xffffffffu;
M32(edi,184)=0xffffffffu;
M32(edi,188)=0xffffffffu;
M32(edi,200)=0x0u;
M32(edi,204)=0x0u;
M8(edi,208)=0x0u;
M32(edi,192)=0xffffffffu;
M32(edi,196)=0xffffffffu;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5ba2;}
L1aa5b65:;
eax=M32(ebp,12);
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
M64(edx,16)=v_lo64(x0);
CP(0x1aa5b82)g_esp=esp;eax=f_84b290(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esp,16);
eax=M32(eax,12);
M32(edi,160)=eax;
M32(edi,168)=0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1aa5ba2:;
eax=M32(eax,0);
M32(edx,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
M32(edi,52)=0xffffffffu;
M32(edi,56)=0xffffffffu;
M32(edi,60)=0xffffffffu;
M32(edi,64)=0xffffffffu;
M32(edi,68)=0xffffffffu;
CP(0x1aa5bd3)g_esp=esp;eax=f_84b290(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esp,16);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,12);
M32(edi,160)=ecx;
edx=M32(ebx,0);
eax=M32(ecx,0);
esi=M32(eax,12);
eax=M32(ebx,4);
M32(esp,24)=eax;
eax=(edx+4);
M32(esp,20)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1aa5bff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,168)=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa5c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa5c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=0x3902a7cu;
ecx=(esi+164);
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
edi=(ebp-0x8u);
M32(ebx,4)=0x0u;
{u32 a=M32(ecx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=M32(ebp,12);}
L1aa5c52:;
M32(ebp,20)=edi;
L1aa5c55:;
edx=M32(ebp,16);

L1aa5c60:;
eax=M32(esi,168);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa5c60;}
L1aa5c6b:;
switch(eax){case 0:goto L1aa5c72;case 1:goto L1aa5d1c;case 2:goto L1aa5d67;case 3:goto L1aa5e00;case 4:goto L1aa5edf;case 5:goto L1aa5f36;case 6:goto L1aa5f87;case 7:goto L1aa5fd5;case 8:goto L1aa608d;default:BADJMP(0x1aa5c6b,eax);}
L1aa5c72:;
eax=M32(edx,0);
ecx=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1aa5c7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,68)=edx;
ecx=(esi+4);
edx=(ebp-0x30u);
M32(esi,64)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x14u);
M32(esi,52)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5c9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+200);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+52),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5cfe;}
L1aa5cbd:;
ecx=M32(esi,176);
ecx=ecx&M32(esi,180);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5cd9;}
L1aa5cce:;
ecx=edx;
{u32 b=M32(ebp-0x2cu,0),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1aa601e;}
L1aa5cd9:;
ecx=M32(ebp-0x2cu,0);
L1aa5cdc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5ce4;}
L1aa5ce0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa5cee;}
L1aa5ce4:;
M32(esi,168)=0x1u;
L1aa5cee:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa5cfe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa5d52;}
L1aa5d02:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5cdc;}
L1aa5d07:;
M32(esi,168)=0x1u;
ecx=(esi+164);
goto L1aa5c55;
L1aa5d1c:;
eax=M32(esi,4);
edi=(ebp-0x30u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
ecx=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5d32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+200);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+52),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5cee;}
L1aa5d52:;
M32(esi,168)=0x2u;
ecx=(esi+164);
goto L1aa5c55;
L1aa5d67:;
eax=M32(esi,16);
edi=(ebp-0x30u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
ecx=(esi+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5d7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+200);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+52),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5cee;}
L1aa5da1:;
eax=M32(esi,12);
ecx=0x39u;
M32(esi,48)=eax;
eax=M32(esi,40);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,44);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,32);
edx=(eax*8);
edx=edx-eax;
eax=eax|0xffffffffu;
ecx=ecx-edx;
edx=edx|0xffffffffu;
SG(eax);CP(0x1aa5dd1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1aa5de5;}
L1aa5ddb:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5de5;}
L1aa5ddf:;
eax=eax|0xffffffffu;
ecx=ecx|0xffffffffu;
L1aa5de5:;
M32(esi,56)=ecx;
ecx=(esi+164);
M32(esi,60)=eax;
M32(esi,168)=0x3u;
goto L1aa5c55;
L1aa5e00:;
edi=M32(esi,56);
eax=edi;
eax=eax&M32(esi,60);
ecx=M32(esi,200);
edx=M32(esi,204);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5e24;}
L1aa5e1c:;
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,60),a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1aa5e24:;
ecx=M32(esi,176);
eax=ecx;
eax=eax&M32(esi,180);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5e3f;}
L1aa5e37:;
eax=M32(esi,180);
goto L1aa5e4b;
L1aa5e3f:;
eax=M32(esi,196);
ecx=M32(esi,192);
L1aa5e4b:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa607b;}
L1aa5e53:;
if((ca<cb)){goto L1aa5e5e;}
L1aa5e55:;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa607b;}
L1aa5e5e:;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+72);
CP(0x1aa5e6e)g_esp=esp;eax=f_84b290(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
if((fa!=fb)){goto L1aa5eb5;}
L1aa5e79:;
ecx=M32(esi,176);
ecx=ecx&M32(esi,180);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa5ea9;}
L1aa5e8a:;
edi=M32(ebp,20);
ecx=(esi+164);
M8(esi,208)=0x1u;
M32(esi,168)=0x8u;
goto L1aa5c55;
L1aa5ea9:;
edi=edi&M32(esi,60);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6069;}
L1aa5eb5:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa5ebe;}
L1aa5eb9:;
eax=(esi+104);
goto L1aa5ec1;
L1aa5ebe:;
eax=M32(eax,12);
L1aa5ec1:;
edi=M32(ebp,20);
ecx=(esi+164);
M32(esi,160)=eax;
M32(esi,168)=0x4u;
goto L1aa5c55;
L1aa5edf:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
edx=M32(eax,4);
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa5ef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5cee;}
L1aa5efb:;
{u32 a=M32(esi,164),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+164);
if((fa!=fb)){goto L1aa5f27;}
L1aa5f0a:;
eax=M32(esi,56);
edi=(ebp-0x8u);
eax=eax&M32(esi,60);
M32(ebp,20)=edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5f27;}
L1aa5f1b:;
eax=(esi+144);
M32(esi,160)=eax;
L1aa5f27:;
M32(esi,168)=0x5u;
goto L1aa5c55;
L1aa5f36:;
ecx=M32(esi,160);
edx=M32(esi,192);
{u32 b=M32(esi,200),a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,0);
edi=M32(eax,8);
eax=M32(esi,196);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,204),a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x1aa5f65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5cee;}
L1aa5f6f:;
edi=M32(ebp,20);
ecx=(esi+164);
M32(esi,168)=0x6u;
goto L1aa5c55;
L1aa5f87:;
ecx=M32(esi,160);
edi=(ebp-0x30u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa5f9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u32 t=(ebx);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+200);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa5cee;}
L1aa5fc0:;
M32(esi,168)=0x7u;
ecx=(esi+164);
goto L1aa5c55;
L1aa5fd5:;
eax=M32(esi,176);
eax=eax&M32(esi,180);
ecx=M32(esi,192);
edx=M32(esi,196);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa5ffe;}
L1aa5ff2:;
ecx=M32(esi,176);
edx=M32(esi,180);
L1aa5ffe:;
eax=M32(esi,200);
{u32 a=M32(esi,204),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa607b;}
L1aa600c:;
if((ca<cb)){goto L1aa6012;}
L1aa600e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa607b;}
L1aa6012:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa6033;}
L1aa6016:;
{u32 a=M32(esi,204),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa6033;}
L1aa601e:;
M32(esi,168)=0x8u;
ecx=(esi+164);
goto L1aa5c55;
L1aa6033:;
ecx=M32(esi,160);
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa6044)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(u8)eax;
ecx=esi;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x3u;
M32(esi,168)=eax;
CP(0x1aa605b)g_esp=esp;f_1aa6160(ecx,0);esp+=4;
edi=M32(ebp,12);
ecx=(esi+164);
goto L1aa5c52;
L1aa6069:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfdu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa607b:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa608d:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa60d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1aa60d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,208),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa60f0;}
L1aa60dc:;
x0=MV(ecx,48);
eax=M32(ebp,8);
MV(eax,0)=x0;
x0=v_q(M64(ecx,64));
M64(eax,16)=v_lo64(x0);
L1aa60f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,208));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1aa6100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aa6100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1aa610b)g_esp=esp;f_1aa6160(ecx,0);esp+=4;
eax=M32(ebp,8);
edx=M32(ebp,16);
ecx=M32(ebp,24);
M32(esi,172)=eax;
eax=M32(ebp,12);
M32(esi,176)=eax;
eax=M32(ebp,20);
M32(esi,180)=edx;
M32(esi,184)=eax;
M32(esi,188)=ecx;
M32(esi,200)=0x0u;
M32(esi,204)=0x0u;
M8(esi,208)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1aa6160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1aa6160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
edx=ecx;
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
MV(esp,16)=x1;
M64(esp,4)=v_lo64(x0);
x0=S_psrldq(x0,8);
M32(edx,8)=0xffffffffu;
M32(edx,12)=0x0u;
M32(edx,32)=x1[0];
x1=S_psrldq(x1,12);
M32(edx,28)=0xffffffffu;
M32(edx,40)=x0[0];
M32(edx,44)=x1[0];
M32(edx,160)=0x0u;
M32(edx,164)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aa61d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1aa61d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,12);
eax=M32(ecx,8);
eax=eax&M32(ecx,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa61f0;}
L1aa61e3:;
eax=M32(ebp,8);
M32(eax,0)=0xfffffbfeu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa61f0:;
x0=MV(ecx,0);
MV(edx,8)=x0;
x0=v_q(M64(ecx,16));
M64(edx,24)=v_lo64(x0);
eax=M32(ecx,8);
ecx=M32(ecx,12);
M32(edx,32)=eax;
eax=M32(ebp,8);
M32(edx,36)=ecx;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa6220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1aa6220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
ecx=M32(eax,36);
ebx=M32(eax,32);
esp-=4;M32(esp,0)=edi;
edi=(eax+32);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
eax=eax+0x8u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);CP(0x1aa6247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=M32(edi,0),a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,20);
eax=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(edi,4),a=eax;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
M32(ecx,0)=ebx;
M32(ecx,4)=eax;
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa6270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa6270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
ecx=M32(edi,8);
eax=ecx;
edx=M32(edi,12);
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa63d3;}
L1aa6296:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa62a3;}
L1aa629a:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa63d3;}
L1aa62a3:;
esp-=4;M32(esp,0)=0xb8u;
eax=(esp+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aa62b4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esp+8);
CP(0x1aa62c0)g_esp=esp;eax=f_1aa4970(ecx,0);esp+=4;
x0=MV(esp,24);
eax=M32(esp,16);
ecx=M32(esp,20);
MV(esi,16)=x0;
M32(esi,8)=eax;
x0=MV(esp,40);
eax=M32(esp,108);
M32(esi,12)=ecx;
MV(esi,32)=x0;
ecx=M32(esp,124);
x0=MV(esp,56);
MV(esi,48)=x0;
x0=v_q(M64(esp,72));
M64(esi,64)=v_lo64(x0);
x0=MV(esp,88);
MV(esi,80)=x0;
M32(esi,100)=eax;
eax=M32(esp,112);
M32(esi,104)=eax;
eax=M32(esp,120);
M32(esi,112)=eax;
eax=M32(esp,128);
M32(esi,120)=eax;
eax=M32(esp,132);
M32(esi,124)=eax;
eax=M32(esp,140);
M32(esi,116)=ecx;
ecx=M32(esp,156);
M32(esi,132)=eax;
eax=M32(esp,144);
M32(esi,136)=eax;
eax=M32(esp,152);
M32(esi,144)=eax;
eax=M32(esp,160);
M32(esi,148)=ecx;
ecx=M32(esp,164);
M32(esi,152)=eax;
eax=(esp+168);
M32(esi,156)=ecx;
ecx=(esi+160);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa638e)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esp,180);
ecx=(esp+8);
M32(esi,172)=eax;
eax=M32(esp,184);
M32(esi,176)=eax;
SG(ebx);SG(edi);CP(0x1aa63b1)g_esp=esp;eax=f_1aa4e40(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(edi,0);
eax=M32(ebp,8);
MV(esi,32)=x0;
x0=v_q(M64(edi,16));
M64(esi,48)=v_lo64(x0);
M32(eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa63d3:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfeu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa63f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa63f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(esp,44)=esi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
L1aa6415:;
edx=M32(ebp,16);
L1aa6418:;
ecx=M32(ebp,12);

L1aa6420:;
eax=M32(esi,176);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa6420;}
L1aa642b:;
switch(eax){case 0:goto L1aa6432;case 1:goto L1aa64bd;case 2:goto L1aa6506;case 3:goto L1aa6594;case 4:goto L1aa668b;case 5:goto L1aa675d;case 6:goto L1aa68a8;case 7:goto L1aa696b;case 8:goto L1aa6b40;case 9:goto L1aa6a1b;case 10:goto L1aa6b8d;default:BADJMP(0x1aa642b,eax);}
L1aa6432:;
eax=M32(esi,72);
edi=(esp+32);
esp-=4;M32(esp,0)=edi;
ecx=(esi+72);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
edx=(esp+112);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1aa644b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,20);
edx=M32(esp,32);
ecx=M32(esp,36);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa646b:;
eax=M32(esi,80);
ecx=M32(esi,84);
M32(esi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,88));
M32(esi,20)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,90));
M16(esi,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 b=0x6u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
M8(esi,31)=(u8)eax;
M8(esi,30)=(u8)ecx;
if(!((i8)fr==0)){goto L1aa64ad;}
L1aa6496:;
eax=0x2u;
M32(esi,24)=0x1u;
M32(esi,176)=eax;
goto L1aa6415;
L1aa64ad:;
eax=0x1u;
M32(esi,176)=eax;
goto L1aa6415;
L1aa64bd:;
eax=M32(edx,0);
ecx=(esp+112);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+34);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x1aa64d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa64e1:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(esi,176)=0x2u;
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M8(esp,30);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,24)=eax;
goto L1aa6415;
L1aa6506:;
edx=M32(ecx,0);
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,48);CP(0x1aa6525)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa6531:;
{u32 a=M32(esp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa6547;}
L1aa6538:;
M32(esi,176)=0x8u;
goto L1aa6415;
L1aa6547:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,30));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa6585;}
L1aa654e:;
{u32 a=M32(esi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6585;}
L1aa6554:;
edx=M32(ebp,16);
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa656b;}
L1aa655c:;
M32(esi,176)=0x3u;
goto L1aa6418;
L1aa656b:;
eax=0;
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*2+4);
M32(esi,176)=eax;
goto L1aa6418;
L1aa6585:;
M32(esi,176)=0x7u;
goto L1aa6415;
L1aa6594:;
ecx=M32(esi,164);
ecx=ecx-M32(esi,160);
eax=M32(esi,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa6899;}
L1aa65af:;
goto L1aa65b4;
L1aa65b1:;
edx=M32(ebp,16);
L1aa65b4:;
eax=M32(edx,0);
ecx=(esp+120);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+35);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+76);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x1aa65cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa65d8:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M8(esp,31);
edx=(u32)((i32)eax>>31);
M32(esp,20)=eax;
eax=(esi+152);
edi=M32(esp,20);
{u32 b=M32(eax,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,20)=edi;
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u8 a=M8(esp,31),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,20);
M32(esp,24)=edi;
M32(eax,4)=edi;
edi=M32(ebp,20);
M32(eax,0)=edx;
if((fa==fb)){goto L1aa65b1;}
L1aa661b:;
ecx=M32(esi,164);
{u32 a=ecx,b=M32(esi,168);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa663e;}
L1aa6629:;
eax=M32(esp,24);
M32(ecx,4)=eax;
eax=(esi+160);
M32(ecx,0)=edx;
{u32 t=(eax+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa6651;
L1aa663e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+160);
CP(0x1aa664b)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi+160);
L1aa6651:;
edx=M32(ebp,16);
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=M32(esi,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa65b4;}
L1aa667c:;
M32(esi,176)=0x7u;
goto L1aa6418;
L1aa668b:;
eax=M32(esi,128);
ecx=(esi+128);
esi=(esp+32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
edx=(esp+116);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1aa66aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,32);
esi=M32(esp,44);
ecx=M32(esp,36);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa66cb:;
eax=M32(esi,148);
ecx=(esi+160);
edx=M32(esi,144);
M32(esp,24)=eax;
M32(esp,76)=eax;
eax=M32(esi,164);
M32(esp,72)=edx;
{u32 a=eax,b=M32(esi,168);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6706;}
L1aa66f7:;
M32(eax,0)=edx;
edx=M32(esp,24);
M32(eax,4)=edx;
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa6711;
L1aa6706:;
edx=(esp+72);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1aa6711)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1aa6711:;
x0=(V){0,0,0,0};
M32(esi,132)=0xffffffffu;
M64(esp,144)=v_lo64(x0);
eax=M32(esp,144);
ecx=M32(esp,148);
x0=S_psrldq(x0,8);
M32(esi,136)=x0[0];
M32(esi,144)=eax;
M32(esi,148)=ecx;
M32(esi,176)=0x5u;
goto L1aa6415;
L1aa675d:;
ecx=M32(esi,164);
ecx=ecx-M32(esi,160);
eax=M32(esi,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa6899;}
L1aa6778:;
ecx=(esi+128);

L1aa6780:;
eax=M32(ecx,0);
edi=(esp+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
edx=(esp+120);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1aa6795)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,20);
edx=M32(esp,32);
ecx=M32(esp,36);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa67b5:;
eax=M32(esi,136);
ecx=0;
edi=0;
edx=(eax*8);
edx=edx-eax;
eax=M32(esi,164);
edx=edx+0x6u;
{u32 n=edx&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
ecx=ecx^edi;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax-0x8u,0);
eax=M32(eax-0x4u,0);
if((ca>=cb)){edi=ecx;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,164);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=M32(esi,144),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,148),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,80)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,84)=eax;
{u32 a=ecx,b=M32(esi,168);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6825;}
L1aa6814:;
M32(ecx,0)=edx;
edx=(esi+160);
M32(ecx,4)=eax;
{u32 t=(edx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa683c;
L1aa6825:;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+160);
CP(0x1aa6836)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(esi+160);
L1aa683c:;
edi=M32(ebp,20);
x0=(V){0,0,0,0};
M64(esp,176)=v_lo64(x0);
eax=M32(esp,176);
ecx=M32(esp,180);
M32(esi,148)=ecx;
M32(esi,144)=eax;
M32(esi,132)=0xffffffffu;
x0=S_psrldq(x0,8);
M32(esi,136)=x0[0];
ecx=M32(edx,4);
ecx=ecx-M32(edx,0);
eax=M32(esi,24);
edx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+128);
if(((i32)fa<(i32)fb)){goto L1aa6780;}
L1aa6899:;
M32(esi,176)=0x7u;
goto L1aa6418;
L1aa68a8:;
edx=M32(esi,12);
edi=M32(esi,44);
eax=M32(esi,8);
ecx=M32(esi,40);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa6b27;}
L1aa68bc:;
if((ca<cb)){goto L1aa68c6;}
L1aa68be:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa6b27;}
L1aa68c6:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,24);
esp-=4;M32(esp,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,28)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1aa68dc)g_esp=esp;eax=f_269e100(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
{u32 b=ebx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
ebx=M32(esp,0);esp+=4;

M32(esp,48)=eax;
M32(esp,52)=edx;
if(!((i32)fr==0)){goto L1aa6b27;}
L1aa68ee:;
edx=M32(esi,164);
edi=(esi+160);
eax=M32(edi,0);
edx=edx-eax;
ecx=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa690e;}
L1aa6909:;
eax=(eax+ecx*8);
goto L1aa6936;
L1aa690e:;
if((fa<=fb)){goto L1aa6939;}
L1aa6910:;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
if((fa<=fb)){goto L1aa692b;}
L1aa6921:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1aa6929)g_esp=esp;eax=f_1aa7620(ecx,0);esp+=12;
goto L1aa6939;
L1aa692b:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1aa6936)g_esp=esp;eax=f_bc8530(0,edx);esp+=16;edx=RG(edx);
L1aa6936:;
M32(edi,4)=eax;
L1aa6939:;
ecx=M32(esi,48);
{u32 b=M32(esi,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,52);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=M32(ebp,20);
M32(esi,56)=ecx;
ecx=M32(esp,52);
M32(esi,60)=eax;
eax=M32(esp,48);
M32(esi,64)=eax;
M32(esi,68)=ecx;
M32(esi,176)=0x9u;
goto L1aa6415;
L1aa696b:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,160);esp-=4;M32(esp,0)=t;}
CP(0x1aa6982)g_esp=esp;eax=f_1aa7590(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,40);
esp=esp+0x10u;
M32(esp,20)=eax;
eax=M32(esi,44);
M32(esp,24)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa6b27;}
L1aa699b:;
edx=M32(esp,20);
if((ca<cb)){goto L1aa69a9;}
L1aa69a1:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa6b27;}
L1aa69a9:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,164);
M32(esp,88)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,24),a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,92)=eax;
{u32 a=edx,b=M32(esi,168);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa69d3;}
L1aa69c5:;
M32(edx,0)=ecx;
M32(edx,4)=eax;
{u32 t=(esi+164),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa69e4;
L1aa69d3:;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(esi+160);
CP(0x1aa69e4)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1aa69e4:;
eax=M32(esi,36);
ecx=0;
{u32 b=M32(esi,48),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,52),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esi,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,60)=ecx;
eax=M32(esi,160);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,64)=ecx;
M32(esi,68)=eax;
M32(esi,176)=0x9u;
goto L1aa6415;
L1aa6a1b:;
eax=M32(esi,172);
ecx=M32(esi,160);
M32(esp,20)=eax;
eax=M32(esi,164);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa6b08;}
L1aa6a40:;
eax=M32(esp,20);
edi=M32(ecx+eax*8,0);
ecx=(ecx+eax*8);
eax=M32(ecx,4);
M32(esp,20)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esi+32);
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,60);
ecx=M32(ebp,12);
{u32 t=eax;CP(0x1aa6a69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,172);
edx=M32(esi,160);
esi=M32(esp,20);
eax=M32(eax,0);
{u32 b=M32(edx+ecx*8,0),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(edx+ecx*8,4),a=esi;u32 r=(u32)(a-b-c);esi=r;}
ecx=M32(ebp,20);
M32(esp,20)=esi;
{u32 t=(ecx);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=esi;
edi=M32(ebp,20);
esi=M32(esp,44);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6b17;}
L1aa6a9b:;
ecx=M32(esi,160);
eax=M32(esi,164);
edx=M32(esi,172);
eax=eax-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,24)=ecx;
M32(esp,20)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa6aec;}
L1aa6abf:;
eax=M32(esi,64);
{u32 t=(esi+56);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esi,68);
{u32 t=(esi+60),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,172);
edi=M32(esi,172);
eax=M32(ecx+eax*8,8);
ecx=M32(ecx+edi*8,12);
edi=M32(ebp,20);
M32(esi,68)=ecx;
ecx=M32(esp,24);
M32(esi,64)=eax;
L1aa6aec:;
M32(esi,172)=edx;
eax=M32(esi,164);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,16);
if((ca<cb)){goto L1aa6a40;}
L1aa6b08:;
M32(esi,176)=0xau;
goto L1aa6418;
L1aa6b17:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa6b27:;
eax=M32(ebp,8);
M32(eax,0)=0xfffffbfau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa6b40:;
eax=M32(edx,0);
ecx=M32(esi,40);
{u32 b=M32(esi,8),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,8);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,44);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,12),a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa6b62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,32);
ecx=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,36);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp,16);
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6b40;}
L1aa6b7f:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa6b8d:;
edx=M32(ecx,0);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esi=esi+0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,52);CP(0x1aa6b9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa6be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa6be0:;
{u32 a=M32(ecx,176),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_1aa6bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa6bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
ecx=M32(edi,8);
eax=ecx;
edx=M32(edi,12);
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6d6a;}
L1aa6c16:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa6c23;}
L1aa6c1a:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa6d6a;}
L1aa6c23:;
esp-=4;M32(esp,0)=0xc0u;
eax=(esp+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aa6c34)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esp+8);
CP(0x1aa6c40)g_esp=esp;eax=f_1aa4870(ecx,0);esp+=4;
x0=MV(esp,24);
eax=M32(esp,16);
ecx=M32(esp,20);
MV(esi,16)=x0;
M32(esi,8)=eax;
x0=v_q(M64(esp,40));
eax=M32(esp,116);
M64(esi,32)=v_lo64(x0);
x0=MV(esp,48);
M32(esi,12)=ecx;
ecx=M32(esp,132);
MV(esi,40)=x0;
x0=MV(esp,64);
MV(esi,56)=x0;
x0=v_q(M64(esp,80));
M64(esi,72)=v_lo64(x0);
x0=MV(esp,96);
MV(esi,88)=x0;
M32(esi,108)=eax;
eax=M32(esp,120);
M32(esi,112)=eax;
eax=M32(esp,128);
M32(esi,120)=eax;
eax=M32(esp,136);
M32(esi,128)=eax;
eax=M32(esp,140);
M32(esi,132)=eax;
eax=M32(esp,148);
M32(esi,124)=ecx;
ecx=M32(esp,164);
M32(esi,140)=eax;
eax=M32(esp,152);
M32(esi,144)=eax;
eax=M32(esp,160);
M32(esi,152)=eax;
eax=M32(esp,168);
M32(esi,156)=ecx;
ecx=M32(esp,172);
M32(esi,160)=eax;
eax=(esp+176);
M32(esi,164)=ecx;
ecx=(esi+168);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa6d25)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esp,188);
ecx=(esp+8);
M32(esi,180)=eax;
eax=M32(esp,192);
M32(esi,184)=eax;
SG(ebx);SG(edi);CP(0x1aa6d48)g_esp=esp;eax=f_1aa4d70(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(edi,0);
eax=M32(ebp,8);
MV(esi,40)=x0;
x0=v_q(M64(edi,16));
M64(esi,56)=v_lo64(x0);
M32(eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa6d6a:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfeu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa6d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa6d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(esp,44)=esi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
L1aa6da5:;
edx=M32(ebp,16);
L1aa6da8:;
ecx=M32(ebp,12);

L1aa6db0:;
eax=M32(esi,184);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa6db0;}
L1aa6dbb:;
switch(eax){case 0:goto L1aa6dc2;case 1:goto L1aa6e5f;case 2:goto L1aa6ea8;case 3:goto L1aa6f36;case 4:goto L1aa702d;case 5:goto L1aa70ff;case 6:goto L1aa7248;case 7:goto L1aa730b;case 8:goto L1aa74e0;case 9:goto L1aa73bb;case 10:goto L1aa752d;default:BADJMP(0x1aa6dbb,eax);}
L1aa6dc2:;
eax=M32(esi,80);
edi=(esp+32);
esp-=4;M32(esp,0)=edi;
ecx=(esi+80);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
edx=(esp+112);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1aa6ddb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,20);
edx=M32(esp,32);
ecx=M32(esp,36);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa6dfb:;
eax=M32(esi,88);
edx=(edx&0xffffff00u)|(u8)(M8(esi,98));
ecx=M32(esi,92);
M32(esi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,96));
M16(esi,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,20)=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
M8(esi,31)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x6u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
M8(esi,30)=(u8)ecx;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
M8(esi,32)=(u8)eax;
M8(esi,33)=(u8)edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa6e4f;}
L1aa6e38:;
eax=0x2u;
M32(esi,24)=0x1u;
M32(esi,184)=eax;
goto L1aa6da5;
L1aa6e4f:;
eax=0x1u;
M32(esi,184)=eax;
goto L1aa6da5;
L1aa6e5f:;
eax=M32(edx,0);
ecx=(esp+112);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+34);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x1aa6e77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa6e83:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(esi,184)=0x2u;
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M8(esp,30);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,24)=eax;
goto L1aa6da5;
L1aa6ea8:;
edx=M32(ecx,0);
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,36);CP(0x1aa6ec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa6ed3:;
{u32 a=M32(esp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa6ee9;}
L1aa6eda:;
M32(esi,184)=0x8u;
goto L1aa6da5;
L1aa6ee9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,30));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa6f27;}
L1aa6ef0:;
{u32 a=M32(esi,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6f27;}
L1aa6ef6:;
edx=M32(ebp,16);
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa6f0d;}
L1aa6efe:;
M32(esi,184)=0x3u;
goto L1aa6da8;
L1aa6f0d:;
eax=0;
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*2+4);
M32(esi,184)=eax;
goto L1aa6da8;
L1aa6f27:;
M32(esi,184)=0x7u;
goto L1aa6da5;
L1aa6f36:;
ecx=M32(esi,172);
ecx=ecx-M32(esi,168);
eax=M32(esi,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa7239;}
L1aa6f51:;
goto L1aa6f56;
L1aa6f53:;
edx=M32(ebp,16);
L1aa6f56:;
eax=M32(edx,0);
ecx=(esp+120);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+35);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+76);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x1aa6f6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa6f7a:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M8(esp,31);
edx=(u32)((i32)eax>>31);
M32(esp,20)=eax;
eax=(esi+160);
edi=M32(esp,20);
{u32 b=M32(eax,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,20)=edi;
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u8 a=M8(esp,31),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,20);
M32(esp,24)=edi;
M32(eax,4)=edi;
edi=M32(ebp,20);
M32(eax,0)=edx;
if((fa==fb)){goto L1aa6f53;}
L1aa6fbd:;
ecx=M32(esi,172);
{u32 a=ecx,b=M32(esi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa6fe0;}
L1aa6fcb:;
eax=M32(esp,24);
M32(ecx,4)=eax;
eax=(esi+168);
M32(ecx,0)=edx;
{u32 t=(eax+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa6ff3;
L1aa6fe0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+168);
CP(0x1aa6fed)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi+168);
L1aa6ff3:;
edx=M32(ebp,16);
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=M32(esi,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa6f56;}
L1aa701e:;
M32(esi,184)=0x7u;
goto L1aa6da8;
L1aa702d:;
eax=M32(esi,136);
ecx=(esi+136);
esi=(esp+32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
edx=(esp+116);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1aa704c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,32);
esi=M32(esp,44);
ecx=M32(esp,36);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa706d:;
eax=M32(esi,156);
ecx=(esi+168);
edx=M32(esi,152);
M32(esp,24)=eax;
M32(esp,76)=eax;
eax=M32(esi,172);
M32(esp,72)=edx;
{u32 a=eax,b=M32(esi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa70a8;}
L1aa7099:;
M32(eax,0)=edx;
edx=M32(esp,24);
M32(eax,4)=edx;
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa70b3;
L1aa70a8:;
edx=(esp+72);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1aa70b3)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1aa70b3:;
x0=(V){0,0,0,0};
M32(esi,140)=0xffffffffu;
M64(esp,144)=v_lo64(x0);
eax=M32(esp,144);
ecx=M32(esp,148);
x0=S_psrldq(x0,8);
M32(esi,144)=x0[0];
M32(esi,152)=eax;
M32(esi,156)=ecx;
M32(esi,184)=0x5u;
goto L1aa6da5;
L1aa70ff:;
ecx=M32(esi,172);
ecx=ecx-M32(esi,168);
eax=M32(esi,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa7239;}
L1aa711a:;
ecx=(esi+136);
L1aa7120:;
eax=M32(ecx,0);
edi=(esp+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
edx=(esp+120);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1aa7135)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,20);
edx=M32(esp,32);
ecx=M32(esp,36);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa7155:;
eax=M32(esi,144);
ecx=0;
edi=0;
edx=(eax*8);
edx=edx-eax;
eax=M32(esi,172);
edx=edx+0x6u;
{u32 n=edx&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
ecx=ecx^edi;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax-0x8u,0);
eax=M32(eax-0x4u,0);
if((ca>=cb)){edi=ecx;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,172);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=M32(esi,152),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,156),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,80)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,84)=eax;
{u32 a=ecx,b=M32(esi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa71c5;}
L1aa71b4:;
M32(ecx,0)=edx;
edx=(esi+168);
M32(ecx,4)=eax;
{u32 t=(edx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa71dc;
L1aa71c5:;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+168);
CP(0x1aa71d6)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(esi+168);
L1aa71dc:;
edi=M32(ebp,20);
x0=(V){0,0,0,0};
M64(esp,176)=v_lo64(x0);
eax=M32(esp,176);
ecx=M32(esp,180);
M32(esi,156)=ecx;
M32(esi,152)=eax;
M32(esi,140)=0xffffffffu;
x0=S_psrldq(x0,8);
M32(esi,144)=x0[0];
ecx=M32(edx,4);
ecx=ecx-M32(edx,0);
eax=M32(esi,24);
edx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+136);
if(((i32)fa<(i32)fb)){goto L1aa7120;}
L1aa7239:;
M32(esi,184)=0x7u;
goto L1aa6da8;
L1aa7248:;
edx=M32(esi,12);
edi=M32(esi,52);
eax=M32(esi,8);
ecx=M32(esi,48);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa74c7;}
L1aa725c:;
if((ca<cb)){goto L1aa7266;}
L1aa725e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa74c7;}
L1aa7266:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,24);
esp-=4;M32(esp,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,28)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1aa727c)g_esp=esp;eax=f_269e100(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
{u32 b=ebx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
ebx=M32(esp,0);esp+=4;

M32(esp,48)=eax;
M32(esp,52)=edx;
if(!((i32)fr==0)){goto L1aa74c7;}
L1aa728e:;
edx=M32(esi,172);
edi=(esi+168);
eax=M32(edi,0);
edx=edx-eax;
ecx=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa72ae;}
L1aa72a9:;
eax=(eax+ecx*8);
goto L1aa72d6;
L1aa72ae:;
if((fa<=fb)){goto L1aa72d9;}
L1aa72b0:;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
if((fa<=fb)){goto L1aa72cb;}
L1aa72c1:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1aa72c9)g_esp=esp;eax=f_1aa7620(ecx,0);esp+=12;
goto L1aa72d9;
L1aa72cb:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1aa72d6)g_esp=esp;eax=f_bc8530(0,edx);esp+=16;edx=RG(edx);
L1aa72d6:;
M32(edi,4)=eax;
L1aa72d9:;
ecx=M32(esi,56);
{u32 b=M32(esi,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=M32(ebp,20);
M32(esi,64)=ecx;
ecx=M32(esp,52);
M32(esi,68)=eax;
eax=M32(esp,48);
M32(esi,72)=eax;
M32(esi,76)=ecx;
M32(esi,184)=0x9u;
goto L1aa6da5;
L1aa730b:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,172);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
CP(0x1aa7322)g_esp=esp;eax=f_1aa7590(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,48);
esp=esp+0x10u;
M32(esp,20)=eax;
eax=M32(esi,52);
M32(esp,24)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa74c7;}
L1aa733b:;
edx=M32(esp,20);
if((ca<cb)){goto L1aa7349;}
L1aa7341:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa74c7;}
L1aa7349:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,172);
M32(esp,88)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,24),a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,92)=eax;
{u32 a=edx,b=M32(esi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa7373;}
L1aa7365:;
M32(edx,0)=ecx;
M32(edx,4)=eax;
{u32 t=(esi+172),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1aa7384;
L1aa7373:;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(esi+168);
CP(0x1aa7384)g_esp=esp;eax=f_7f6d00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1aa7384:;
eax=M32(esi,44);
ecx=0;
{u32 b=M32(esi,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,60),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esi,64)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,68)=ecx;
eax=M32(esi,168);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,72)=ecx;
M32(esi,76)=eax;
M32(esi,184)=0x9u;
goto L1aa6da5;
L1aa73bb:;
eax=M32(esi,180);
ecx=M32(esi,168);
M32(esp,20)=eax;
eax=M32(esi,172);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa74a8;}
L1aa73e0:;
eax=M32(esp,20);
edi=M32(ecx+eax*8,0);
ecx=(ecx+eax*8);
eax=M32(ecx,4);
M32(esp,20)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esi+40);
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,60);
ecx=M32(ebp,12);
{u32 t=eax;CP(0x1aa7409)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,180);
edx=M32(esi,168);
esi=M32(esp,20);
eax=M32(eax,0);
{u32 b=M32(edx+ecx*8,0),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(edx+ecx*8,4),a=esi;u32 r=(u32)(a-b-c);esi=r;}
ecx=M32(ebp,20);
M32(esp,20)=esi;
{u32 t=(ecx);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=esi;
edi=M32(ebp,20);
esi=M32(esp,44);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa74b7;}
L1aa743b:;
ecx=M32(esi,168);
eax=M32(esi,172);
edx=M32(esi,180);
eax=eax-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,24)=ecx;
M32(esp,20)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa748c;}
L1aa745f:;
eax=M32(esi,72);
{u32 t=(esi+64);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esi,76);
{u32 t=(esi+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,180);
edi=M32(esi,180);
eax=M32(ecx+eax*8,8);
ecx=M32(ecx+edi*8,12);
edi=M32(ebp,20);
M32(esi,76)=ecx;
ecx=M32(esp,24);
M32(esi,72)=eax;
L1aa748c:;
M32(esi,180)=edx;
eax=M32(esi,172);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,16);
if((ca<cb)){goto L1aa73e0;}
L1aa74a8:;
M32(esi,184)=0xau;
goto L1aa6da8;
L1aa74b7:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa74c7:;
eax=M32(ebp,8);
M32(eax,0)=0xfffffbfau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa74e0:;
eax=M32(edx,0);
ecx=M32(esi,48);
{u32 b=M32(esi,8),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,8);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,52);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,12),a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1aa7502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,32);
ecx=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,36);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp,16);
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa74e0;}
L1aa751f:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa752d:;
edx=M32(ecx,0);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esi=esi+0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,40);CP(0x1aa753e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
