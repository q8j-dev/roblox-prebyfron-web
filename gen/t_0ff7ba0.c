#include "web.h"
u32 f_6fd0b0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_726450(u32,u32);
u32 f_268860d(u32,u32);
u32 f_ff7ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lff7ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1fffffffu;
esp=esp-0x8u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lff7d14;}
Lff7bc5:;
eax=(ecx-0x1u);
esi=M32(0x42c200cu,0);
eax=eax|edi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=0x42c2014u;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
CP(0xff7bea)g_esp=esp;eax=f_726450(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x42c200cu,0);
ebx=(edi-0x1u);
M32(0x42c2020u,0)=ebx;
M32(0x42c2024u,0)=edi;
ecx=M32(ecx,0);
edx=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7d0b;}
Lff7c0b:;

Lff7c10:;
eax=M8(ecx,8);
eax=eax^0x811c9dc5u;
edx=M32(edx,0);
edi=eax*0x1000193u;
eax=M8(ecx,9);
edi=edi^eax;
eax=M8(ecx,10);
edi=edi*0x1000193u;
edi=edi^eax;
eax=M8(ecx,11);
edi=edi*0x1000193u;
edi=edi^eax;
eax=M32(0x42c2014u,0);
edi=edi*0x1000193u;
edi=edi&ebx;
ebx=M32(eax+edi*8,0);
M32(ebp,8)=ebx;
eax=(eax+edi*8);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7c63;}
Lff7c5c:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
goto Lff7cd6;
Lff7c63:;
eax=M32(eax,4);
ebx=M32(ecx,8);
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7c9d;}
Lff7c6e:;
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7c95;}
Lff7c77:;
ebx=M32(ecx,4);
esi=M32(ebp,8);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp-0x4u,0);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
Lff7c95:;
eax=M32(ebp-0x8u,0);
M32(eax,4)=ecx;
goto Lff7cd6;
Lff7c9d:;
edi=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7cb3;}
Lff7ca4:;
eax=M32(eax,4);
edi=eax;
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7ce7;}
Lff7cae:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7ca4;}
Lff7cb3:;
eax=M32(ecx,4);
M32(ebp,8)=eax;
M32(eax,0)=edx;
ebx=M32(edx,4);
M32(ebx,0)=edi;
eax=M32(edi,4);
M32(eax,0)=ecx;
M32(edi,4)=ebx;
edi=M32(ebp,8);
M32(edx,4)=edi;
M32(ecx,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
Lff7cd6:;
ecx=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7d0b;}
Lff7cdc:;
ebx=M32(0x42c2020u,0);
goto Lff7c10;
Lff7ce7:;
ebx=M32(ecx,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
esi=eax;
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp-0x4u,0);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
goto Lff7cd6;
Lff7d0b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lff7d14:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0xff7d1e)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xff7d1e);
}
u32 f_ff7d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lff7d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1fffffffu;
esp=esp-0x10u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lff7eff;}
Lff7d45:;
eax=(ecx-0x1u);
eax=eax|esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(0x42c1fe8u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=0x42c1ff0u;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xff7d69)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(0x42c1fe8u,0);
eax=(esi-0x1u);
ecx=M32(ebp-0x8u,0);
M32(0x42c1ffcu,0)=eax;
M32(0x42c2000u,0)=esi;
edi=M32(edi,0);
eax=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7ed7;}
Lff7d8c:;

Lff7d90:;
{u32 a=M32(edi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(edi+8);
eax=M32(eax,0);
edx=M32(ebx,16);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=ebx;
if((ca<cb)){goto Lff7dac;}
Lff7da7:;
edx=M32(ebx,0);
M32(ebp-0xcu,0)=edx;
Lff7dac:;
esi=0;
edx=0x811c9dc5u;
{u32 a=M32(ebx,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lff7de0;}
Lff7db8:;
ebx=M32(ebp-0xcu,0);
ecx=edx;
eax=M32(ebp-0x10u,0);
Lff7dc0:;
edx=M8(esi+ebx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx^ecx;
ecx=edx*0x1000193u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lff7dc0;}
Lff7dd1:;
eax=M32(ebp-0x4u,0);
ebx=(edi+8);
M32(ebp,8)=ecx;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,8);
Lff7de0:;
edx=edx&M32(0x42c1ffcu,0);
M32(ebp,8)=edx;
esi=M32(ebp,8);
edx=M32(0x42c1ff0u,0);
edx=(edx+esi*8);
esi=M32(edx,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7e0b;}
Lff7e01:;
M32(edx,0)=edi;
M32(edx,4)=edi;
goto Lff7ecd;
Lff7e0b:;
esi=M32(edx,4);
{u32 a=M32(esi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+8);
edx=M32(eax,16);
if((ca<cb)){goto Lff7e1c;}
Lff7e1a:;
eax=M32(eax,0);
Lff7e1c:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){goto Lff7e26;}
Lff7e24:;
ecx=M32(ebx,0);
Lff7e26:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
CP(0xff7e30)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lff7e60;}
Lff7e37:;
ebx=M32(esi,0);
eax=M32(ebp-0x4u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7e58;}
Lff7e40:;
esi=M32(edi,4);
M32(esi,0)=eax;
edx=M32(eax,4);
M32(edx,0)=ebx;
ecx=M32(ebx,4);
M32(ecx,0)=edi;
M32(ebx,4)=edx;
M32(eax,4)=esi;
M32(edi,4)=ecx;
Lff7e58:;
ecx=M32(ebp-0x10u,0);
M32(ecx,4)=edi;
goto Lff7eca;
Lff7e60:;
ecx=esi;
M32(ebp,8)=ecx;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7ea7;}
Lff7e6a:;

Lff7e70:;
esi=M32(esi,4);
{u32 a=M32(esi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+8);
edx=M32(eax,16);
M32(ebp,8)=esi;
if((ca<cb)){goto Lff7e84;}
Lff7e82:;
eax=M32(eax,0);
Lff7e84:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){goto Lff7e8e;}
Lff7e8c:;
ecx=M32(ebx,0);
Lff7e8e:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
CP(0xff7e98)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lff7ee0;}
Lff7e9f:;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7e70;}
Lff7ea4:;
ecx=M32(ebp,8);
Lff7ea7:;
esi=M32(edi,4);
eax=M32(ebp-0x4u,0);
ebx=M32(ebp,8);
M32(esi,0)=eax;
edx=M32(eax,4);
M32(edx,0)=ecx;
ecx=M32(ecx,4);
M32(ecx,0)=edi;
M32(ebx,4)=edx;
M32(eax,4)=esi;
M32(edi,4)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=edi;
Lff7eca:;
ecx=M32(ebp-0x8u,0);
Lff7ecd:;
edi=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7d90;}
Lff7ed7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lff7ee0:;
ebx=M32(esi,0);
esi=M32(edi,4);
eax=M32(ebp-0x4u,0);
M32(esi,0)=eax;
edx=M32(eax,4);
M32(edx,0)=ebx;
ecx=M32(ebx,4);
M32(ecx,0)=edi;
M32(ebx,4)=edx;
M32(eax,4)=esi;
M32(edi,4)=ecx;
goto Lff7eca;
Lff7eff:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0xff7f09)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xff7f09);
}
u32 f_ff7f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lff7f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(0x42c1ffcu,0);
ecx=ecx&M32(ebp,16);
eax=M32(0x42c1ff0u,0);
eax=(eax+ecx*8);
ecx=M32(0x42c1fe8u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7f43;}
Lff7f32:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lff7f43:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);

Lff7f50:;
{u32 a=M32(esi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+8);
edx=M32(eax,16);
if((ca<cb)){goto Lff7f5e;}
Lff7f5c:;
eax=M32(eax,0);
Lff7f5e:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto Lff7f68;}
Lff7f66:;
ecx=M32(edi,0);
Lff7f68:;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0xff7f72)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lff7f95;}
Lff7f79:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7f82;}
Lff7f7d:;
esi=M32(esi,4);
goto Lff7f50;
Lff7f82:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(eax,4)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lff7f95:;
eax=M32(ebp,8);
ecx=M32(esi,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,4)=esi;
M32(eax,0)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_ff7fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lff7fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(0x42c2020u,0);
ecx=ecx&M32(ebp,16);
eax=M32(0x42c2014u,0);
edx=(eax+ecx*8);
ecx=M32(0x42c200cu,0);
eax=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7fe1;}
Lff7fd1:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lff7fe1:;
ecx=M32(ebp,12);
edx=M32(edx,0);
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff7ffc;}
Lff7fed:;

Lff7ff0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lff800c;}
Lff7ff4:;
eax=M32(eax,4);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lff7ff0;}
Lff7ffc:;
edx=M32(ebp,8);
ecx=M32(eax,0);
M32(edx,4)=eax;
eax=edx;
M32(edx,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lff800c:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
