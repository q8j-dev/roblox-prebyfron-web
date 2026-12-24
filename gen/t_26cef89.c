#include "web.h"
u32 f_268bd00(u32,u32);
u32 f_26a94ca(u32,u32);
u32 f_26b1a85(u32,u32);
u32 f_26b1b6e(u32,u32);
u32 f_26c74d2(u32,u32);
u32 f_26c7b35(u32,u32);
u32 f_26c8ef6(u32,u32);
u32 f_26c95d1(u32,u32);
u32 f_26cb6f3(u32,u32);
u32 f_26cef1a(u32,u32);
u32 f_26cf0c2(u32,u32);
u32 f_26d6f99(u32,u32);
u32 f_26cef89(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26cef89:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edi=M32(edi,0);
if((fa==fb)){goto L26cf046;}
L26cefa2:;
ebx=M32(ebp,16);
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf017;}
L26cefac:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x1u);
CP(0x26cefb5)g_esp=esp;eax=f_26cef1a(0,0);esp+=8;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x26cefc6)g_esp=esp;eax=f_26d6f99(0,0);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x14u;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26cf02e;}
L26cefd0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf025;}
L26cefd4:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26cf00a;}
L26cefdf:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26cf017;}
L26cefe4:;
ecx=ecx-0x10000u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=ecx;
M32(ebp-0x8u,0)=ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x3ffu;
eax=eax|0xd800u;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
ecx=ecx|0xdc00u;
L26cf00a:;
M16(esi,0)=(u16)ecx;
edi=edi+edx;
esi=esi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26cefac;}
L26cf017:;
ebx=M32(ebp,12);
esi=esi-M32(ebp,8);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebx,0)=edi;
L26cf021:;
eax=esi;
goto L26cf08c;
L26cf025:;
edi=0;
eax=0;
M16(esi,0)=(u16)eax;
goto L26cf017;
L26cf02e:;
eax=M32(ebp,12);
M32(eax,0)=edi;
eax=M32(ebp,24);
M8(eax,28)=0x1u;
M32(eax,24)=0x2au;
eax=eax|0xffffffffu;
goto L26cf08c;
L26cf046:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x1u);
esi=0;
CP(0x26cf051)g_esp=esp;eax=f_26cef1a(0,0);esp+=8;
ebx=M32(ebp,24);
goto L26cf06c;
L26cf056:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf021;}
L26cf05a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26cf060;}
L26cf05f:;
{u32 a=esi;u32 r=a+1;esi=r;}
L26cf060:;
edi=edi+eax;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x26cf06c)g_esp=esp;eax=f_26cef1a(0,0);esp+=8;
L26cf06c:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26cf079)g_esp=esp;eax=f_26d6f99(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26cf056;}
L26cf081:;
M8(ebx,28)=0x1u;
M32(ebx,24)=0x2au;
L26cf08c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26cf091(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26cf091:;
{u32 a=M32(0x3ee0c70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26cf0a4;}
L26cf09a:;
M32(0x3ee0c70u,0)=0x4000u;
L26cf0a4:;
eax=0;
esp+=4;g_esp=esp;return eax;
}
u32 f_26cf0a7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26cf0a7:;
eax=1;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(0x3ee0c74u,0)=eax;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26cf0b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26cf0b8:;
{u32 t=(0x3ee0c74u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;return eax;
}
u32 f_26cf0c2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26cf0c2:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
SG(esi);CP(0x26cf0e2)g_esp=esp;eax=f_26b1b6e(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
edi=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
CP(0x26cf0fa)g_esp=esp;eax=f_26c95d1(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf185;}
L26cf105:;
eax=eax+eax;
ecx=(eax+8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26cf17c;}
L26cf112:;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26cf12c;}
L26cf119:;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf142;}
L26cf124:;
M32(esi,0)=0xccccu;
goto L26cf13f;
L26cf12c:;
esp-=4;M32(esp,0)=eax;
CP(0x26cf132)g_esp=esp;eax=f_26c7b35(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf142;}
L26cf139:;
M32(esi,0)=0xddddu;
L26cf13f:;
esi=esi+0x8u;
L26cf142:;
ebx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf17e;}
L26cf148:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x26cf157)g_esp=esp;eax=f_26c95d1(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf17e;}
L26cf15b:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&M32(ebp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x26cf175)g_esp=esp;eax=f_26cb6f3(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
edi=eax;
goto L26cf17e;
L26cf17c:;
ebx=edi;
L26cf17e:;
esp-=4;M32(esp,0)=ebx;
CP(0x26cf184)g_esp=esp;eax=f_268bd00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
L26cf185:;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26cf195;}
L26cf18b:;
eax=M32(ebp-0x1cu,0);
{u32 t=(eax+848),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
L26cf195:;
eax=edi;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26cf1a9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26cf1a9:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x90u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x88u,0)=esi;
M32(ebx,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26cf2c8;}
L26cf1e6:;
esp-=4;M32(esp,0)=0x80u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
SG(esi);CP(0x26cf1fc)g_esp=esp;eax=f_26cf0c2(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf24f;}
L26cf209:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x26cf211)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=eax;
CP(0x26cf219)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26cf33c;}
L26cf224:;
ecx=M32(ebp-0x8cu,0);
eax=(ecx-0x1u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x26cf23d)g_esp=esp;eax=f_26b1a85(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26cf34e;}
L26cf248:;
eax=0;
goto L26cf33f;
L26cf24f:;
eax=0;
{u32 a=eax,b=0x7au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26cf33c;}
L26cf25e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x26cf26f)g_esp=esp;eax=f_26cf0c2(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf33c;}
L26cf280:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x26cf288)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf2ba;}
L26cf290:;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x26cf2ab)g_esp=esp;eax=f_26cf0c2(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L26cf2ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf2ba;}
L26cf2b2:;
eax=esi;
esi=edi;
M32(ebx,0)=eax;
goto L26cf2bd;
L26cf2ba:;
edi=edi|0xffffffffu;
L26cf2bd:;
esp-=4;M32(esp,0)=esi;
CP(0x26cf2c3)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
eax=edi;
goto L26cf33f;
L26cf2c8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26cf309;}
L26cf2cd:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x26cf2d8)g_esp=esp;eax=f_26c95d1(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf33c;}
L26cf2e2:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x26cf2ea)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf2ba;}
L26cf2f2:;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
CP(0x26cf307)g_esp=esp;eax=f_26c95d1(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L26cf2ae;
L26cf309:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26cf33c;}
L26cf30d:;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x88u);
M32(ebp-0x88u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax|0x20000000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x26cf32b)g_esp=esp;eax=f_26c95d1(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26cf33c;}
L26cf32f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x88u,0));
M8(ebx,0)=(u8)eax;
goto L26cf248;
L26cf33c:;
eax=eax|0xffffffffu;
L26cf33f:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26cf34e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x26cf358)g_esp=esp;eax=f_26a94ca(ecx,edx);esp+=4;edx=RG(edx);
TRAP(0x26cf358);
}
