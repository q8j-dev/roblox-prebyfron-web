#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_719a00(u32,u32);
u32 f_726450(u32,u32);
u32 f_72e690(u32,u32);
u32 f_7f92e0(u32,u32);
u32 f_7fce10(u32,u32);
u32 f_852360(u32,u32);
u32 f_897930(u32,u32);
u32 f_94a9f0(u32,u32);
u32 f_957a10(u32,u32);
u32 f_957e80(u32,u32);
u32 f_958940(u32,u32);
u32 f_95f330(u32,u32);
u32 f_1a5e5e0(u32,u32);
u32 f_1a5e9d0(u32,u32);
u32 f_1a5ebd0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_957ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L957ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
esi=(ebx+32);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=esi;
CP(0x957aee)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x957afc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,28);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L957b14;}
L957b07:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x957b14)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L957b14:;
M32(ebx,24)=0x0u;
M32(ebx,28)=0xfu;
M8(ebx,8)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x957b33)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_957c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L957c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x957c23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_957c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L957c30:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x957c36)g_esp=esp;eax=f_94a9f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_957c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L957c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L957c8f;}
L957c60:;
ecx=(esi+12);
SG(ebx);SG(edi);CP(0x957c68)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,4);
SG(ebx);CP(0x957c70)g_esp=esp;eax=f_7fce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x957c7f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x957c8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L957c8f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_957d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L957d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L957d56;}
L957d2c:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x957d35)g_esp=esp;eax=f_957a10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x957d56)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L957d56:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16);
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_957d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L957d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,0);
SG(ebx);CP(0x957d92)g_esp=esp;eax=f_957e80(0,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L957dd4;}
L957d96:;
ecx=0;
eax=(ebx+8);
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L957dcb;}
L957da7:;
eax=M32(edi,88);
edx=M32(edi,84);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L957dcb;}
L957db6:;
ecx=M32(edx+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L957dcb;}
L957dbe:;
eax=M32(edi,72);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax+ecx*4,0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L957dcb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L957dd4:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x957dde)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x957dde);
}
u32 f_957de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L957de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L957e34;}
L957deb:;
eax=M32(ecx,88);
edx=M32(ecx,84);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L957e34;}
L957dfa:;
edi=M32(edx+edi*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L957e34;}
L957e02:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x957e09)g_esp=esp;eax=f_957e80(0,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
M32(esi,0)=eax;
CP(0x957e13)g_esp=esp;eax=f_95f330(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
ebx=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L957e2f;}
L957e1c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L957e2c;}
L957e20:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x957e29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L957e2c:;
M32(esi,4)=ebx;
L957e2f:;
M32(esi,8)=edi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L957e34:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_957e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L957e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,0);
SG(ebx);CP(0x957e4f)g_esp=esp;eax=f_957e80(0,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L957e6b;}
L957e53:;
eax=0;
ecx=(edi+8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){ecx=eax;}
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L957e6b:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x957e75)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x957e75);
}
u32 f_957e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L957e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704a9bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(0x41e6f30u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L957ec7;}
L957eb2:;
ecx=M32(ebp-0xcu,0);
eax=0x41e6f38u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L957ec7:;
esp-=4;M32(esp,0)=0x41e6f30u;
CP(0x957ed1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e6f30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L957eb2;}
L957edd:;
esp-=4;M32(esp,0)=0x378c15cu;
ecx=0x41e6f38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x957ef3)g_esp=esp;eax=f_1a5e5e0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
edi=0;
eax=M32(0x41e6f88u,0);
eax=eax-M32(0x41e6f80u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(0x41e6f38u,0)=0x3785b1cu;
M8(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L957f2f;}
L957f21:;
esp-=4;M32(esp,0)=0x14u;
ecx=0x41e6f80u;
SG(ebx);CP(0x957f2d)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L957f2f;
L957f2f:;
eax=M32(0x41e6f94u,0);
eax=eax-M32(0x41e6f8cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L957f50;}
L957f42:;
esp-=4;M32(esp,0)=0x14u;
ecx=0x41e6f8cu;
SG(ebx);CP(0x957f4e)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L957f50;
L957f50:;
esi=0x378e5b0u;
goto L957f60;
L957f60:;
x0=v_q(M64(ebp-0x18u,0));
esp=esp-0xcu;
eax=esp;
ecx=0x41e6f38u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M64(eax,0)=v_lo64(x0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(eax,8)=edi;
CP(0x957f80)g_esp=esp;eax=f_1a5e9d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=0x378e650u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L957f60;}
L957f8b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x378e5a8u;
ecx=0x41e6f38u;
CP(0x957f9c)g_esp=esp;eax=f_1a5ebd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2849210u;
CP(0x957fa6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x41e6f30u;
CP(0x957fb3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L957eb2;
}
u32 f_957fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L957fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x1fffffffu;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(ebp-0x28u,0)=ebx;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L95827c;}
L957fea:;
eax=(ecx-0x1u);
eax=eax|esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(ebx+12);
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
CP(0x95800a)g_esp=esp;eax=f_726450(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi-0x1u);
M32(ebx,28)=esi;
M32(ebx,24)=eax;
edi=M32(ebx,4);
edi=M32(edi,0);
esi=edi;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L958254;}
L958023:;
esi=M32(esi,0);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=esi;
CP(0x958031)g_esp=esp;eax=f_958940(ecx,0);esp+=8;
ecx=eax;
eax=M32(ebp,8);
ecx=ecx&M32(ebx,24);
ebx=M32(ebx,12);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=ebx;
edx=M32(ebx+ecx*8,0);
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L958058;}
L95804c:;
M32(ebx+ecx*8,0)=edi;
M32(ebx+ecx*8,4)=edi;
goto L958247;
L958058:;
esi=M32(ebx+ecx*8,4);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
g_x0=x0;CP(0x95806e)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
ebx=0xffu;
x0=v_d(M32(esi,12));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){ebx=eax;}
g_x0=x0;CP(0x958091)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(esi,16));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0x1cu,0)=edx;
g_x0=x0;CP(0x9580b7)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(edi,8));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0x20u,0)=edx;
g_x0=x0;CP(0x9580dd)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(edi,12));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0x8u,0)=edx;
g_x0=x0;CP(0x958103)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(edi,16));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0xcu,0)=edx;
g_x0=x0;CP(0x958129)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0x24u,0)=edx;
{u8 a=(u8)ebx,b=M8(ebp-0x8u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95817f;}
L958142:;
eax=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=M8(ebp-0xcu,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95817f;}
L95814a:;
{u8 a=M8(ebp-0x20u,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95817f;}
L95814f:;
ebx=M32(esi,0);
esi=M32(ebp-0x4u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L958170;}
L958158:;
edx=M32(edi,4);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=edi;
M32(ebx,4)=ecx;
M32(esi,4)=edx;
M32(edi,4)=eax;
L958170:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(ecx+eax*8,4)=edi;
goto L958244;
L95817f:;
ebx=esi;
{u32 a=M32(ebp-0x10u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L958220;}
L95818a:;

L958190:;
esi=M32(esi,4);
M32(ebp-0x1cu,0)=esi;
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
g_x0=x0;CP(0x9581a8)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
ebx=0xffu;
x0=v_d(M32(esi,12));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){ebx=eax;}
g_x0=x0;CP(0x9581cb)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
x0=v_d(M32(esi,16));
x0=S_mulss(x0,v_d(M32(0x3990c8cu,0)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(ebp-0x20u,0)=edx;
g_x0=x0;CP(0x9581f1)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=S_tt(v_f(x0));
edx=0xffu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<=(i32)fb)){edx=eax;}
{u8 a=(u8)ebx,b=M8(ebp-0x8u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L958214;}
L958207:;
eax=M32(ebp-0xcu,0);
{u8 a=M8(ebp-0x20u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L958214;}
L95820f:;
{u8 a=(u8)edx,b=M8(ebp-0x24u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95825d;}
L958214:;
{u32 a=M32(ebp-0x10u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L958190;}
L95821d:;
ebx=M32(ebp-0x1cu,0);
L958220:;
edx=M32(edi,4);
esi=M32(ebp-0x4u,0);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=edi;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi,4)=edx;
M32(edi,4)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx+eax*8,0)=edi;
L958244:;
eax=M32(ebp,8);
L958247:;
ebx=M32(ebp-0x28u,0);
edi=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L958023;}
L958254:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L95825d:;
ebx=M32(esi,0);
edx=M32(edi,4);
esi=M32(ebp-0x4u,0);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=edi;
M32(ebx,4)=ecx;
M32(esi,4)=edx;
M32(edi,4)=eax;
goto L958244;
L95827c:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0x958286)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x958286);
}
