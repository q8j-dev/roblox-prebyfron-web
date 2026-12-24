#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_879580(u32,u32);
u32 f_ec8be0(u32,u32);
u32 f_19f6440(u32,u32);
u32 f_19f7ba0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_19f7ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f7ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
esp=esp-0x10u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f7bd5;}
L19f7bbb:;
switch(esi){case 0:goto L19f7bc2;case 1:goto L19f7bc5;case 2:goto L19f7bc6;case 3:goto L19f7bc9;case 4:goto L19f7bcd;case 5:goto L19f7bd0;case 6:goto L19f7bd4;case 7:goto L19f7bd3;default:BADJMP(0x19f7bbb,esi);}
L19f7bc2:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L19f7bd5;
L19f7bc5:;
{u32 a=edx;u32 r=a+1;edx=r;}
L19f7bc6:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19f7bd5;
L19f7bc9:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
goto L19f7bd5;
L19f7bcd:;
{u32 a=edx;u32 r=a-1;edx=r;}
goto L19f7bd5;
L19f7bd0:;
{u32 a=edx;u32 r=a-1;edx=r;}
goto L19f7bd4;
L19f7bd3:;
{u32 a=edx;u32 r=a+1;edx=r;}
L19f7bd4:;
{u32 a=eax;u32 r=a-1;eax=r;}
L19f7bd5:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
M32(esp,24)=eax;
esp-=4;M32(esp,0)=ecx;
eax=eax*0x27e9c7bfu;
ecx=edx*0x8da6b343u;
M32(esp,24)=edx;
ecx=ecx-eax;
eax=(esp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+68);
CP(0x19f7bff)g_esp=esp;eax=f_ec8be0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7c1e;}
L19f7c07:;
ecx=M32(ebp,8);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x19f7c13)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L19f7c1e:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_19f7c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f7c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3536u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x1cu,0)=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0x10u,0)=eax;
L19f7cb2:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f7cc2)g_esp=esp;eax=f_19f7ba0(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ebx=M32(ebp-0x28u,0);
esi=ebx;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7cfc;}
L19f7cd3:;
eax=M32(edi,4);
ecx=M32(esi,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7ce8;}
L19f7ce0:;
M32(eax,0)=ecx;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L19f7cf4;
L19f7ce8:;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19f7cf4)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19f7cf4:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7cd3;}
L19f7cfc:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7d4b;}
L19f7d04:;
eax=M32(ebp-0x20u,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f7d22;}
L19f7d15:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f7d74;}
L19f7d22:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f7d2f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
L19f7d4b:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f7d5f;}
L19f7d57:;
ecx=M32(ebp-0x1cu,0);
goto L19f7cb2;
L19f7d5f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L19f7d74:;
SG(ebx);SG(edi);CP(0x19f7d79)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f7d79);
}
u32 f_19f7d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f7d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
edx=M32(ebp,12);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
M32(esp,16)=eax;
ecx=(esp+12);
eax=eax*0x27e9c7bfu;
esp-=4;M32(esp,0)=ecx;
ecx=edx*0x8da6b343u;
M32(esp,16)=edx;
ecx=ecx-eax;
eax=(esp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+68);
CP(0x19f7dbc)g_esp=esp;eax=f_ec8be0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7dda;}
L19f7dc4:;
ecx=M32(ebp,8);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x19f7dd0)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19f7dda:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_19f7e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f7e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f7e15;}
L19f7e0c:;
eax=0x80000000u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L19f7e15:;
ecx=M32(ecx,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7e4b;}
L19f7e22:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f7e4b;}
L19f7e2f:;
eax=M32(ebp,12);
ecx=(ecx+ecx*8);
M32(eax,0)=edx;
eax=M32(edx,4);
ecx=(eax+ecx*4);
eax=M32(ebp,16);
M32(eax,0)=ecx;
eax=0x40000000u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L19f7e4b:;
eax=0x80000008u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_19f7e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f7e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3550u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
edi=ecx;
M32(ebp-0x1cu,0)=edx;
eax=eax*0x27e9c7bfu;
edx=edx*0x8da6b343u;
ecx=(edi+68);
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=ecx;
edx=edx-eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x19f7eaf)g_esp=esp;eax=f_ec8be0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f80d6;}
L19f7eba:;
eax=M32(esi,16);
ecx=M32(esi,20);
M32(ebp,12)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f80d0;}
L19f7ece:;

L19f7ed0:;
ebx=M32(eax,0);
ecx=0;
M32(ebp,8)=ecx;
L19f7ed7:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x19f7eeb)g_esp=esp;eax=f_19f7ba0(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
edi=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7f10;}
L19f7ef8:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7f05;}
L19f7efe:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x19f7f05)g_esp=esp;eax=f_19f6440(0,0);esp+=12;edx=RG(edx);
L19f7f05:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7ef8;}
L19f7f0d:;
ecx=M32(ebp-0x14u,0);
L19f7f10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7f62;}
L19f7f14:;
eax=M32(ebp-0x20u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f7f36;}
L19f7f25:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f80ee;}
L19f7f36:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f7f43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
L19f7f62:;
ecx=M32(ebp,8);
edi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7ed7;}
L19f7f75:;
{u8 a=M8(0x3cf8240u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7fd5;}
L19f7f7e:;
edi=M32(ebx,0);
M32(ebp,8)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7fd5;}
L19f7f87:;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7fd5;}
L19f7f8e:;
edx=M32(edi,104);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19f7f97)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=0x2aaaaaabu;
edi=M32(edi,100);
esp=esp+0x4u;
ecx=M32(ecx,108);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19f7fbd)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
M32(eax,100)=0x0u;
M32(eax,104)=0x0u;
M32(eax,108)=0x0u;
L19f7fd5:;
{u8 a=M8(ebx,72),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f8000;}
L19f7fdb:;
eax=M32(ebx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7ff2;}
L19f7fe2:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f7fef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f7ff2:;
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
L19f8000:;
eax=M32(ebx,76);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,0)=0x0u;
{u32 b=0xfffu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebx,72)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
M32(ebx,76)=eax;
if(!((i32)fr==0)){goto L19f8057;}
L19f8053:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,76)=eax;
L19f8057:;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8072;}
L19f8065:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x19f806f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f8072:;
ecx=(ebx+20);
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
CP(0x19f8088)g_esp=esp;eax=f_879580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0xffffffffu;
edx=M32(edi,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f80b9;}
L19f8099:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f80b9;}
L19f809d:;
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f80b1;}
L19f80a3:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f80b1;}
L19f80a7:;
eax=M32(ecx,0);
edx=ecx;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f80a3;}
L19f80b1:;
eax=M32(edx,0);
M32(ebx,0)=eax;
M32(edx,0)=ebx;
goto L19f80be;
L19f80b9:;
M32(ebx,0)=edx;
M32(edi,40)=ebx;
L19f80be:;
eax=M32(ebp,12);
eax=eax+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7ed0;}
L19f80d0:;
eax=M32(esi,16);
M32(esi,20)=eax;
L19f80d6:;
ecx=M32(ebp-0xcu,0);
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L19f80ee:;
SG(ebx);SG(edi);CP(0x19f80f3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f80f3);
}
