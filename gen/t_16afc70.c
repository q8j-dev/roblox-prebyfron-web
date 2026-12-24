#include "web.h"
u32 f_6e6ba0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_702020(u32,u32);
u32 f_705900(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7fada0(u32,u32);
u32 f_c66dc0(u32,u32);
u32 f_10ca270(u32,u32);
u32 f_168d3d0(u32,u32);
u32 f_1696e00(u32,u32);
u32 f_16afa60(u32,u32);
u32 f_16b02c0(u32,u32);
u32 f_16b17f0(u32,u32);
u32 f_16b2e40(u32,u32);
u32 f_16ba380(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_16afc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L16afc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
ecx=M32(ebp,8);
ecx=(ecx+12);
SG(esi);CP(0x16afc96)g_esp=esp;eax=f_7fada0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x24u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
x2=v_d(M32(0x3990b9cu,0));
esp=esp-0x8u;
ecx=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d06508u;
esp-=4;M32(esp,0)=0x3d062b8u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x16afce4)g_esp=esp;eax=f_10ca270(ecx,edx);esp+=48;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16afd1d;}
L16afcf3:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16afd0d;}
L16afd00:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16afd2d;}
L16afd0d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x16afd1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16afd1d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L16afd2d:;
SG(ebx);SG(edi);CP(0x16afd32)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16afd32);
}
u32 f_16afd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L16afd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c6925u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
SG(ebx);CP(0x16afd67)g_esp=esp;eax=f_1696e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x38b03a8u;
SG(ebx);CP(0x16afd79)g_esp=esp;eax=f_16b17f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
M32(ebp-0x4u,0)=0x1u;
edi=(esi+412);
M32(esi,0)=0x38b0498u;
M32(esi,408)=0x0u;
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x44u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x16afdb7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16afeb1;}
L16afdc2:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
edx=M32(edi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16afe4c;}
L16afe0a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x16afe12)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16afec7;}
L16afe1f:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16afe2f;}
L16afe26:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16afe2f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16afe2f:;
edx=(ebx+64);
M32(edi,12)=ebx;
eax=(ebp-0x14u);
M32(edi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(edi,20)=edx;
CP(0x16afe46)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
goto L16afe5a;
L16afe4c:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16afe5a;}
L16afe56:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L16afe5a:;
M32(esi,444)=0x0u;
M8(esi,532)=0x0u;
ecx=(esi+536);
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x16afe7a)g_esp=esp;eax=f_c66dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x16afe85)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16afec7;}
L16afe8c:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=0x38b048cu;
M32(esi,568)=eax;
eax=esi;
M8(esi,365)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L16afeb1:;
ecx=(ebp-0x28u);
CP(0x16afeb9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x16afec7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16afec7:;
ecx=(ebp-0x34u);
CP(0x16afecf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x16afedd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x16afedd);
}
u32 f_16afee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L16afee0:;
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
esp-=4;M32(esp,0)=0x27c6958u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
{u8 a=M8(esi,532),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16aff40;}
L16aff1f:;
esp=esp-0x8u;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=esp;
M32(eax,0)=0x38b01b8u;
M32(eax,4)=0x20u;
SG(edi);CP(0x16aff38)g_esp=esp;eax=f_16afa60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L16b0083;
L16aff40:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x88u);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x16aff51)g_esp=esp;eax=f_16ba380(ecx,edx);esp+=12;edx=RG(edx);
edi=eax;
esi=esi+0x1c0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
{u8 a=M8(esi,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16b002c;}
L16aff6d:;
SG(ebx);SG(edi);CP(0x16aff72)g_esp=esp;eax=f_6e6ba0(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi+28);
ecx=(esi+28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16affdb;}
L16aff7c:;
SG(ebx);CP(0x16aff81)g_esp=esp;eax=f_705900(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,28);
M32(esi,28)=eax;
ecx=M32(esi,32);
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(edi,32)=ecx;
ecx=M32(esi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(edi,36)=ecx;
ecx=M32(esi,40);
M32(esi,40)=eax;
eax=M32(edi,44);
M32(edi,40)=ecx;
ecx=M32(esi,44);
M32(esi,44)=eax;
eax=M32(edi,48);
M32(edi,44)=ecx;
ecx=M32(esi,48);
M32(esi,48)=eax;
eax=M32(edi,52);
M32(edi,48)=ecx;
ecx=M32(esi,52);
M32(esi,52)=eax;
eax=M32(edi,56);
M32(edi,52)=ecx;
ecx=M32(esi,56);
M32(esi,56)=eax;
M32(edi,56)=ecx;
L16affdb:;
edi=edi+0x3cu;
esi=esi+0x3cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16b0035;}
L16affe5:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16afff8;}
L16affed:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16afff8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16afff8:;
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
goto L16b0035;
L16b002c:;
CP(0x16b0031)g_esp=esp;eax=f_16b2e40(ecx,edx);esp+=8;edx=RG(edx);
M8(esi,84)=0x1u;
L16b0035:;
ecx=(ebp-0x88u);
SG(ebx);SG(edi);CP(0x16b0040)g_esp=esp;eax=f_168d3d0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x1cu,0)=0x0u;
ecx=M32(ebp-0x14u,0);
esp=esp-0x28u;
eax=esp;
M32(ebp-0x4u,0)=0x1u;
M32(eax,0)=0x38b0378u;
M32(eax,4)=ecx;
M32(eax,36)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x16b0068)g_esp=esp;eax=f_16b02c0(ecx,0);esp+=48;edx=RG(edx);
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16b0083;}
L16b006e:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16b0083;}
L16b0076:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16b0083)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16b0083:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
