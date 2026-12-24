#include "web.h"
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_958b90(u32,u32);
u32 f_b838f0(u32,u32);
u32 f_b876a0(u32,u32);
u32 f_b87930(u32,u32);
u32 f_b879b0(u32,u32);
u32 f_b87b90(u32,u32);
u32 f_b87d40(u32,u32);
u32 f_b87df0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_b873f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb873f0:;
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
esp-=4;M32(esp,0)=0x2705acdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0xb87430)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87467;}
Lb87442:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb87467;}
Lb87449:;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
Lb87452:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lb87467:;
{u32 a=M32(edi,4),b=0x2aaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87690;}
Lb87474:;
eax=M32(edi,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xb87491)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb8767a;}
Lb874a1:;
ecx=M32(esi,0);
esi=M32(ebx,16);
M32(edx,16)=ecx;
M32(edx,20)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
x0=MV(esi,0);
MV(edx,20)=x0;
x0=v_q(M64(esi,16));
M64(edx,36)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(edx,44)=0x0u;
M32(edx,60)=0x0u;
M32(edx,64)=0x0u;
x0=MV(esi,24);
MV(edx,44)=x0;
x0=v_q(M64(esi,40));
M64(edx,60)=v_lo64(x0);
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
M8(esi,24)=0x0u;
eax=M32(esi,48);
M32(edx,68)=eax;
eax=M32(esi,52);
M32(edx,72)=eax;
eax=M32(esi,56);
M32(edx,76)=eax;
eax=M32(esi,60);
M32(edx,80)=eax;
edx=M32(esi,72);
ecx=M32(esi,68);
eax=M32(esi,64);
M32(esi,72)=0x0u;
M32(esi,68)=0x0u;
M32(esi,64)=0x0u;
esi=M32(ebp-0x14u,0);
M32(esi,84)=eax;
eax=esi;
M32(eax,88)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,92)=edx;
edx=M32(ebp-0x2cu,0);
M32(eax,0)=ecx;
M32(eax,4)=ecx;
M32(eax,8)=ecx;
M16(eax,12)=0x0u;
ecx=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=ecx;
M32(eax,4)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb8759a;}
Lb87580:;
M32(ecx,0)=eax;
M32(ecx,4)=eax;
M32(ecx,8)=eax;
M8(eax,12)=0x1u;
eax=M32(ebx,8);
M32(eax,0)=esi;
M8(eax,4)=0x1u;
goto Lb87452;
Lb8759a:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb875ad;}
Lb875a0:;
M32(edx,8)=eax;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb875b5;}
Lb875a8:;
M32(ecx,8)=eax;
goto Lb875b5;
Lb875ad:;
M32(edx,0)=eax;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb875b5;}
Lb875b3:;
M32(ecx,0)=eax;
Lb875b5:;
eax=M32(eax,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87662;}
Lb875c2:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87606;}
Lb875ce:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8760c;}
Lb875d7:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb875e6;}
Lb875dc:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xb875e6)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
Lb875e6:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0xb87604)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto Lb87652;
Lb87606:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87626;}
Lb8760c:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto Lb87652;
Lb87626:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87634;}
Lb8762a:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xb87634)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
Lb87634:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0xb87652)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
Lb87652:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb875c2;}
Lb8765f:;
ecx=M32(ebp-0x18u,0);
Lb87662:;
eax=M32(ecx,4);
esi=M32(ebp-0x14u,0);
M8(eax,12)=0x1u;
eax=M32(ebx,8);
M32(eax,0)=esi;
M8(eax,4)=0x1u;
goto Lb87452;
Lb8767a:;
ecx=(ebp-0x38u);
CP(0xb87682)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xb87690)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lb87690:;
CP(0xb87695)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0xb87695);
}
u32 f_b876a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb876a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=ebx;
eax=ebx;
M32(esp,20)=edi;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lb87744;}
Lb876c6:;
esi=M32(ebp,8);

Lb876d0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lb877ae;}
Lb876d8:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(esp+44);
esp-=4;M32(esp,0)=ebx;
CP(0xb876e7)g_esp=esp;eax=f_b87b90(ecx,edx);esp+=4;
edx=M32(esp,48);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ebx;
ecx=ecx-M32(esp,44);
esi=esi+eax;
eax=edx;
ecx=ecx&0xfffffffcu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb87720;}
Lb8770f:;
ecx=edi;
CP(0xb87716)g_esp=esp;eax=f_b876a0(ecx,edx);esp+=4;
edi=M32(esp,52);
M32(esp,28)=edi;
goto Lb87733;
Lb87720:;
ecx=M32(esp,52);
edx=ebx;
CP(0xb8772b)g_esp=esp;eax=f_b876a0(ecx,edx);esp+=4;
ebx=M32(esp,48);
M32(esp,24)=ebx;
Lb87733:;
eax=ebx;
esp=esp+0x8u;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lb876d0;}
Lb87744:;
esi=M32(ebp,12);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8791f;}
Lb8774f:;
eax=(edi+4);
ecx=eax;
M32(esp,32)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb8791f;}
Lb87760:;
eax=0x4u;
eax=eax-edi;
M32(esp,40)=eax;

Lb87770:;
eax=M32(ecx,0);
M32(esp,28)=eax;
M32(esp,24)=ecx;
edx=M32(esi+eax*4,0);
eax=M32(edi,0);
M32(esp,36)=edx;
{u32 a=edx,b=M32(esi+eax*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb878cd;}
Lb8778c:;
eax=M32(esp,40);
eax=eax+0xfffffffcu;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb877a0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
esp=esp+0xcu;
M32(edi,0)=ecx;
goto Lb8790c;
Lb877ae:;
ebx=ebx-edi;
eax=ebx;
M32(esp,16)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
M32(esp,32)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lb87882;}
Lb877c9:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=eax;
M32(esp,40)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,24)=ecx;
Lb877d6:;
eax=M32(edi+esi*4-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,28)=eax;
ebx=esi;
eax=M32(ebp,12);
edx=esi;
M32(esp,36)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb8781c;}
Lb877ee:;

Lb877f0:;
esi=(edx+edx);
ecx=M32(edi+esi*4,8);
edx=M32(edi+esi*4,4);
ecx=M32(eax+ecx*4,0);
{u32 a=M32(eax+edx*4,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=(ecx+2);
edx=edx+esi;
ecx=M32(edi+edx*4,0);
M32(edi+ebx*4,0)=ecx;
ebx=edx;
ecx=M32(esp,24);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb877f0;}
Lb87818:;
esi=M32(esp,36);
Lb8781c:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87834;}
Lb87820:;
ecx=M32(esp,32);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb87834;}
Lb87829:;
ecx=M32(edi+ecx*4-0x4u,0);
M32(edi+ebx*4,0)=ecx;
ebx=M32(esp,40);
Lb87834:;
edx=(ebx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb87867;}
Lb8783d:;

Lb87840:;
ecx=M32(edi+edx*4,0);
edi=M32(esp,28);
M32(esp,36)=ecx;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
if((fa<=fb)){goto Lb87867;}
Lb87857:;
ecx=M32(esp,36);
M32(edi+ebx*4,0)=ecx;
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb87840;}
Lb87867:;
eax=M32(esp,28);
ecx=M32(esp,24);
M32(edi+ebx*4,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lb877d6;}
Lb8787a:;
ebx=M32(esp,16);
eax=M32(esp,32);
Lb87882:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb8791f;}
Lb8788b:;

Lb87890:;
eax=M32(edi+ebx-0x4u,0);
edx=0;
M32(esp,40)=eax;
ecx=edi;
eax=M32(edi,0);
M32(edi+ebx-0x4u,0)=eax;
eax=(esp+40);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xb878b6)g_esp=esp;eax=f_b87d40(ecx,edx);esp+=4;
ebx=ebx-0x4u;
esp=esp+0xcu;
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb87890;}
Lb878c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lb878cd:;
edx=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
eax=M32(esp,36);
{u32 a=eax,b=M32(esi+edx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87902;}
Lb878dc:;
ebx=M32(esp,24);
edi=M32(esp,28);
Lb878e4:;
M32(ebx,0)=edx;
ebx=ecx;
edx=M32(ecx-0x4u,0);
ecx=ecx-0x4u;
eax=M32(esi+edi*4,0);
{u32 a=eax,b=M32(esi+edx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb878e4;}
Lb878f6:;
edi=M32(esp,20);
M32(esp,24)=ebx;
ebx=M32(esp,16);
Lb87902:;
eax=M32(esp,24);
ecx=M32(esp,28);
M32(eax,0)=ecx;
Lb8790c:;
ecx=M32(esp,32);
ecx=ecx+0x4u;
M32(esp,32)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87770;}
Lb8791f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b87930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lb87930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87997;}
Lb8795a:;
ebx=M32(ebp,8);

Lb87960:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xb8796b)g_esp=esp;eax=f_b87930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+20);
SG(ebx);CP(0xb87977)g_esp=esp;eax=f_b838f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb87984)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87960;}
Lb87997:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_b879b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb879b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87a22;}
Lb879d2:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb87a0a;}
Lb879da:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb879f3;}
Lb879e4:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb87a32;}
Lb879f1:;
ecx=edx;
Lb879f3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xb87a00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb87a0a:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb879d2;}
Lb87a22:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb87a32:;
SG(ebx);SG(edi);CP(0xb87a37)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb87a37);
}
u32 f_b87a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lb87a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87aae;}
Lb87a4e:;
edx=edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx+20);
edx=edx-ecx;

Lb87a60:;
M32(edi,0)=0x0u;
esi=(esi+40);
M32(edi,16)=0x0u;
eax=(esi-0x14u);
M32(edx+esi-0x28u,0)=0x0u;
x0=MV(esi-0x3cu,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x2cu,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x2cu,0)=0x0u;
M32(esi-0x28u,0)=0xfu;
M8(esi-0x3cu,0)=0x0u;
x0=MV(esi-0x24u,0);
MV(edi,24)=x0;
edi=edi+0x28u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87a60;}
Lb87aad:;
esi=M32(esp,0);esp+=4;
Lb87aae:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xb87ab8)g_esp=esp;eax=f_b879b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b87ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lb87ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87b4d;}
Lb87af8:;
ebx=edi;
esi=(ecx+20);
ebx=ebx-ecx;

Lb87b00:;
eax=M32(esi-0x14u,0);
esi=(esi+28);
ecx=M32(esi-0x1cu,0);
edx=M32(esi-0x18u,0);
M32(edi,0)=eax;
eax=M32(esi-0x2cu,0);
M32(edi,4)=eax;
eax=M32(esi-0x28u,0);
M32(edi,8)=eax;
eax=M32(esi-0x24u,0);
M32(edi,12)=eax;
eax=M32(esi-0x20u,0);
M32(esi-0x18u,0)=0x0u;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x20u,0)=0x0u;
M32(ebx+esi-0x1cu,0)=ecx;
ecx=(esi-0x14u);
M32(edi,16)=eax;
M32(edi,24)=edx;
edi=edi+0x1cu;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87b00;}
Lb87b4d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b87b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb87b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
M32(ebp-0x18u,0)=ecx;
eax=eax-edi;
M32(ebp-0xcu,0)=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
edx=(edi+eax*4);
eax=(esi-0x4u);
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xb87bbf)g_esp=esp;eax=f_b87df0(ecx,edx);esp+=4;
eax=M32(ebp,12);
ebx=(edx+4);
esp=esp+0x8u;
M32(ebp-0x8u,0)=ebx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb87bf6;}
Lb87bcf:;
esi=M32(edx,0);
ebx=edi;
Lb87bd3:;
ecx=M32(edx-0x4u,0);
edi=(edx-0x4u);
esi=M32(eax+esi*4,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb87bed;}
Lb87be3:;
if((ca<cb)){goto Lb87bed;}
Lb87be5:;
esi=M32(edi,0);
edx=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb87bd3;}
Lb87bed:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
M32(ebp-0x10u,0)=edx;
Lb87bf6:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb87c1d;}
Lb87bfa:;
ecx=M32(edx,0);
edx=M32(ebp,8);
esi=M32(eax+ecx*4,0);
Lb87c02:;
ecx=M32(ebx,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb87c14;}
Lb87c0b:;
if((ca<cb)){goto Lb87c14;}
Lb87c0d:;
ebx=ebx+0x4u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb87c02;}
Lb87c14:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=ebx;
Lb87c1d:;
ecx=edx;
edi=ebx;
M32(ebp-0x4u,0)=ecx;
Lb87c24:;
M32(ebp-0x10u,0)=edi;
Lb87c27:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb87c63;}
Lb87c2b:;

Lb87c30:;
esi=M32(edi,0);
ecx=M32(edx,0);
esi=M32(eax+esi*4,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb87c52;}
Lb87c3e:;
if((ca<cb)){goto Lb87c5a;}
Lb87c40:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87c4f;}
Lb87c44:;
eax=M32(edi,0);
ecx=M32(ebx,0);
M32(ebx,0)=eax;
eax=M32(ebp,12);
M32(edi,0)=ecx;
Lb87c4f:;
ebx=ebx+0x4u;
Lb87c52:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb87c30;}
Lb87c5a:;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=edi;
Lb87c63:;
esi=M32(ebp-0xcu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87cad;}
Lb87c6a:;
edi=M32(ebp-0x4u,0);
esi=(edi-0x4u);
Lb87c70:;
ecx=M32(edx,0);
ebx=M32(esi,0);
ecx=M32(eax+ecx*4,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax+ebx*4,0);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb87c91;}
Lb87c82:;
if((ca<cb)){goto Lb87c9c;}
Lb87c84:;
edx=edx-0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87c91;}
Lb87c8b:;
ecx=M32(edx,0);
M32(edx,0)=ebx;
M32(esi,0)=ecx;
Lb87c91:;
edi=edi-0x4u;
esi=esi-0x4u;
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb87c70;}
Lb87c9c:;
esi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
Lb87cad:;
if((fa!=fb)){goto Lb87cdf;}
Lb87caf:;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87d31;}
Lb87cb4:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87cc0;}
Lb87cb8:;
esi=M32(edx,0);
ecx=M32(ebx,0);
M32(edx,0)=ecx;
M32(ebx,0)=esi;
Lb87cc0:;
esi=M32(edx,0);
ebx=ebx+0x4u;
ecx=M32(edi,0);
M32(edx,0)=ecx;
edx=edx+0x4u;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=esi;
edi=edi+0x4u;
esi=M32(ebp,8);
M32(ebp-0x8u,0)=ebx;
goto Lb87c24;
Lb87cdf:;
ecx=ecx+0xfffffffcu;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87d18;}
Lb87cea:;
edx=edx-0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb87cff;}
Lb87cf1:;
eax=M32(ebp-0x4u,0);
esi=M32(ecx,0);
ecx=M32(edx,0);
M32(eax,0)=ecx;
eax=M32(ebp,12);
M32(edx,0)=esi;
Lb87cff:;
esi=M32(edx,0);
ebx=ebx-0x4u;
M32(ebp-0x8u,0)=ebx;
ecx=M32(ebx,0);
M32(edx,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=esi;
esi=M32(ebp,8);
goto Lb87c27;
Lb87d18:;
esi=M32(edi,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ecx,0);
M32(edi,0)=ecx;
edi=edi+0x4u;
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=esi;
esi=M32(ebp,8);
goto Lb87c24;
Lb87d31:;
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
M32(eax,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b87d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb87d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=eax;
esi=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto Lb87d91;}
Lb87d65:;
edi=(esi+esi);
ecx=M32(ebx+edi*4,8);
esi=M32(ebx+edi*4,4);
ecx=M32(eax+ecx*4,0);
{u32 a=M32(eax+esi*4,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esi=(ecx+2);
esi=esi+edi;
ecx=M32(ebx+esi*4,0);
M32(ebx+edx*4,0)=ecx;
edx=esi;
ecx=M32(ebp-0x4u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb87d65;}
Lb87d8c:;
edi=M32(ebp-0x8u,0);
goto Lb87d94;
Lb87d91:;
ecx=M32(ebp-0x4u,0);
Lb87d94:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb87daa;}
Lb87d98:;
ecx=M32(ebp,8);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb87daa;}
Lb87da0:;
ecx=M32(ebx+ecx*4-0x4u,0);
M32(ebx+edx*4,0)=ecx;
edx=M32(ebp-0xcu,0);
Lb87daa:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb87dd2;}
Lb87dae:;

Lb87db0:;
esi=M32(ebp,12);
edi=(edx-0x1u);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=M32(esi,0);
ecx=M32(ebx+edi*4,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+esi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87dd2;}
Lb87dc5:;
ecx=M32(ebx+edi*4,0);
M32(ebx+edx*4,0)=ecx;
edx=edi;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb87db0;}
Lb87dd2:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ebx+edx*4,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b87df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb87df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=M32(esi,0);
ebx=(eax+edi*4);
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ecx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lb87f7c;}
Lb87e1a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ecx*8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x14u,0);
edi=(ecx+esi);
ecx=M32(edi,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=edi;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87e4c;}
Lb87e43:;
ecx=M32(esi,0);
M32(edi,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi,0)=ecx;
Lb87e4c:;
ecx=M32(ebp-0xcu,0);
ebx=M32(edi,0);
ecx=M32(ecx+esi,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+ebx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87e7f;}
Lb87e5f:;
ecx=ebx;
ebx=M32(ebp-0xcu,0);
M32(ebx+esi,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edi,0)=ecx;
ebx=M32(esi,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+ebx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87e7f;}
Lb87e76:;
ecx=ebx;
M32(edi,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esi,0)=ecx;
Lb87e7f:;
ecx=M32(edx,0);
esi=edx;
esi=esi-M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax+ecx*4,0);
edi=M32(esi,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87e9c;}
Lb87e93:;
ecx=edi;
M32(edx,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi,0)=ecx;
Lb87e9c:;
ecx=M32(ebp-0x8u,0);
ebx=M32(edx,0);
ecx=M32(ecx+edx,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+ebx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa<=fb)){goto Lb87ed2;}
Lb87eb2:;
edi=M32(ebp-0x8u,0);
ecx=M32(edx,0);
M32(edi+edx,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edx,0)=ecx;
edi=M32(esi,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87ed2;}
Lb87ec9:;
ecx=edi;
M32(edx,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(esi,0)=ecx;
Lb87ed2:;
ecx=ebx;
esi=ebx;
ecx=ecx-M32(ebp-0xcu,0);
esi=esi-M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(esi,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87f03;}
Lb87ef4:;
ebx=M32(ebp-0x18u,0);
ecx=edi;
M32(esi,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=ebx;
ebx=M32(ebp,8);
Lb87f03:;
ecx=M32(ebx,0);
edi=M32(esi,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa<=fb)){goto Lb87f37;}
Lb87f15:;
ecx=M32(esi,0);
M32(ebx,0)=ecx;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
M32(esi,0)=ecx;
edi=M32(ebx,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa<=fb)){goto Lb87f37;}
Lb87f2e:;
ecx=M32(ebx,0);
M32(esi,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebx,0)=ecx;
Lb87f37:;
ecx=M32(edi,0);
ebx=M32(edx,0);
M32(ebp,8)=ecx;
edi=ecx;
ecx=M32(eax+ebx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa<=fb)){goto Lb87f52;}
Lb87f4b:;
ecx=M32(ebp,8);
M32(edx,0)=ecx;
M32(edi,0)=ebx;
Lb87f52:;
ebx=M32(esi,0);
edi=M32(edx,0);
ecx=M32(eax+ebx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa<=fb)){goto Lb87fb3;}
Lb87f61:;
ecx=M32(edx,0);
M32(esi,0)=ecx;
M32(edx,0)=ebx;
esi=M32(edi,0);
ecx=M32(eax+ebx*4,0);
{u32 a=ecx,b=M32(eax+esi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87fb3;}
Lb87f71:;
M32(edx,0)=esi;
M32(edi,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lb87f7c:;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87f90;}
Lb87f89:;
ecx=M32(ebp-0x18u,0);
M32(edx,0)=edi;
M32(esi,0)=ecx;
Lb87f90:;
edi=M32(ebx,0);
ebx=M32(edx,0);
ecx=M32(eax+edi*4,0);
{u32 a=ecx,b=M32(eax+ebx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa<=fb)){goto Lb87fb3;}
Lb87f9f:;
ecx=M32(edx,0);
M32(ebx,0)=ecx;
M32(edx,0)=edi;
ebx=M32(esi,0);
ecx=M32(eax+edi*4,0);
{u32 a=ecx,b=M32(eax+ebx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb87fb3;}
Lb87faf:;
M32(edx,0)=ebx;
M32(esi,0)=edi;
Lb87fb3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
