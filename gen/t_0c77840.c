#include "web.h"
u32 f_6e0070(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_71f370(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_745e30(u32,u32);
u32 f_b71770(u32,u32);
u32 f_c75450(u32,u32);
u32 f_c78f20(u32,u32);
u32 f_c790b0(u32,u32);
u32 f_c79180(u32,u32);
u32 f_c79670(u32,u32);
u32 f_c7a460(u32,u32);
u32 f_c7b1f0(u32,u32);
u32 f_1896170(u32,u32);
u32 f_18a26d0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_c77840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc77840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x3fffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0x1u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=esi;
M32(ebp-0x4u,0)=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc77990;}
Lc7786a:;
ebx=M32(edi,4);
eax=(edx-0x1u);
eax=eax|esi;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=ebx;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(edi+12);
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
CP(0xc7788a)g_esp=esp;eax=f_c75450(ecx,0);esp+=12;
eax=(esi-0x1u);
M32(edi,28)=esi;
M32(edi,24)=eax;
edx=M32(edi,4);
edx=M32(edx,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7796b;}
Lc778a0:;
ecx=edx;
Lc778a2:;
eax=M8(ecx,8);
eax=eax^0x811c9dc5u;
edx=M32(edx,0);
esi=eax*0x1000193u;
eax=M8(ecx,9);
esi=esi^eax;
eax=M8(ecx,10);
esi=esi*0x1000193u;
esi=esi^eax;
eax=M8(ecx,11);
esi=esi*0x1000193u;
esi=esi^eax;
eax=esi*0x1000193u;
esi=M32(edi,24);
esi=esi&eax;
eax=M32(edi,12);
ebx=(eax+esi*8);
eax=M32(ebp-0x8u,0);
M32(ebp,8)=ebx;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc778f3;}
Lc778ec:;
M32(ebx,0)=ecx;
M32(ebx,4)=ecx;
goto Lc77960;
Lc778f3:;
eax=M32(ebx,4);
edi=M32(ecx,8);
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7792a;}
Lc778fe:;
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77925;}
Lc77907:;
edi=M32(ecx,4);
ebx=M32(ebp-0xcu,0);
M32(edi,0)=edx;
esi=M32(edx,4);
M32(esi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(ebx,4)=esi;
ebx=M32(ebp,8);
M32(edx,4)=edi;
M32(ecx,4)=eax;
Lc77925:;
M32(ebx,4)=ecx;
goto Lc7795d;
Lc7792a:;
ebx=M32(ebx,0);
esi=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77940;}
Lc77932:;
eax=M32(eax,4);
esi=eax;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77974;}
Lc7793c:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77932;}
Lc77940:;
ebx=M32(ecx,4);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=esi;
eax=M32(esi,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
M32(edx,4)=ebx;
M32(ecx,4)=eax;
eax=M32(ebp,8);
M32(eax,0)=ecx;
Lc7795d:;
edi=M32(ebp-0x4u,0);
Lc77960:;
ecx=edx;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc778a2;}
Lc7796b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc77974:;
edi=M32(ecx,4);
ebx=M32(eax,0);
M32(edi,0)=edx;
esi=M32(edx,4);
M32(esi,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=ecx;
M32(ebx,4)=esi;
M32(edx,4)=edi;
M32(ecx,4)=eax;
goto Lc7795d;
Lc77990:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0xc7799a)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc7799a);
}
u32 f_c779a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
Lc779a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x41e7dd3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto Lc779ef;}
Lc779c6:;
x0=(V){0,0,0,0};
M8(0x41e7dd3u,0)=0x1u;
MV(0x42bbb38u,0)=x0;
M32(0x42bbb58u,0)=0x0u;
x0=MV(0x39957f0u,0);
MV(0x42bbb48u,0)=x0;
Lc779ef:;
edi=0x42bbb38u;
ecx=edi;
CP(0xc779fb)g_esp=esp;eax=f_745e30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bbb40u,0);
M32(esi,0)=eax;
M32(0x42bbb40u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
eax=0x80000000u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc77a3b;}
Lc77a1f:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc77a3b;}
Lc77a26:;
{u32 t=(edi),n=0x1eu&31;u32 a=AOR32(t,1u<<n);cf=a>>n&1;}
if(cf){goto Lc77a3b;}
Lc77a2d:;
ecx=edi;
CP(0xc77a34)g_esp=esp;eax=f_6e0070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=event_set(M32(esp,0));esp+=4;
Lc77a3b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c77a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
Lc77a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x41e7dd0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto Lc77a9f;}
Lc77a76:;
x0=(V){0,0,0,0};
M8(0x41e7dd0u,0)=0x1u;
MV(0x42bbb60u,0)=x0;
M32(0x42bbb80u,0)=0x0u;
x0=MV(0x3995800u,0);
MV(0x42bbb70u,0)=x0;
Lc77a9f:;
edi=0x42bbb60u;
ecx=edi;
CP(0xc77aab)g_esp=esp;eax=f_745e30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bbb68u,0);
M32(esi,0)=eax;
M32(0x42bbb68u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
eax=0x80000000u;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc77aeb;}
Lc77acf:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc77aeb;}
Lc77ad6:;
{u32 t=(edi),n=0x1eu&31;u32 a=AOR32(t,1u<<n);cf=a>>n&1;}
if(cf){goto Lc77aeb;}
Lc77add:;
ecx=edi;
CP(0xc77ae4)g_esp=esp;eax=f_6e0070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=event_set(M32(esp,0));esp+=4;
Lc77aeb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c77b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc77b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77b30;}
Lc77b10:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc77b18)g_esp=esp;eax=f_b71770(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0xc77b28)g_esp=esp;eax=f_c78f20(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc77b30:;
edx=M32(ebp,8);
{u32 a=edx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc77b95;}
Lc77b38:;
eax=M32(edi,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(edi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
CP(0xc77b4b)g_esp=esp;eax=f_b71770(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77b95;}
Lc77b50:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0xc77b58)g_esp=esp;eax=f_c78f20(ecx,0);esp+=8;
ecx=M32(edi,4);
eax=M32(edi,20);
esi=(eax+ecx*4);
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc77b95;}
Lc77b67:;
eax=M32(ecx,4);
edx=0;
{u32 d=M32(edi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xc77b6c);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(edi,20);
{u32 a=M32(eax+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+edx*4);
if((fa!=fb)){goto Lc77b81;}
Lc77b7b:;
M32(edx,0)=esi;
esi=ecx;
goto Lc77b8f;
Lc77b81:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(edx,0);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(edx,0);
M32(eax,0)=ecx;
Lc77b8f:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc77b67;}
Lc77b95:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c77be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc77be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
SG(ebx);CP(0xc77c05)g_esp=esp;eax=f_c790b0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc77d07;}
Lc77c0f:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc77c18)g_esp=esp;eax=f_c79180(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lc77c33;}
Lc77c31:;
ecx=M32(ecx,0);
Lc77c33:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3773c6cu;
CP(0xc77c3f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc77c58;}
Lc77c46:;
eax=M32(edi,0);
ecx=edi;
esi=M32(eax,88);
{u32 t=M32(eax,20);CP(0xc77c50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0xc77c55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
Lc77c58:;
esp=esp-0x8u;
x0=(V){0,0,0,0};
eax=esp;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);SG(esi);CP(0xc77c7b)g_esp=esp;eax=f_1896170(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0xc7a450u;
ecx=0x41e7dccu;
SG(ebx);CP(0xc77c8f)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xc77c94)g_esp=esp;eax=f_c7a460(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xc77c9c)g_esp=esp;eax=f_18a26d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc77cac;}
Lc77ca5:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
Lc77cac:;
esi=M32(edx,4);
edi=edi|0xffffffffu;
eax=M32(ebp-0x18u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc77cdd;}
Lc77cbe:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc77cdd;}
Lc77cc7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc77ccd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc77cdd;}
Lc77cd6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc77cdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc77cdd:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc77d05;}
Lc77ce7:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc77d05;}
Lc77cf0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc77cf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc77d05;}
Lc77cfe:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xc77d05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc77d05:;
eax=ebx;
Lc77d07:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c77d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc77d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77dad;}
Lc77d50:;
edi=(eax+28);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77dad;}
Lc77d57:;
edx=M32(eax,0);

Lc77d60:;
ecx=M32(edi,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77d9c;}
Lc77d69:;
{u32 a=M32(edi,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+4);
edx=M32(ecx,16);
esi=(eax+4);
if((ca<cb)){goto Lc77d7a;}
Lc77d78:;
ecx=M32(ecx,0);
Lc77d7a:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto Lc77d84;}
Lc77d82:;
eax=M32(esi,0);
Lc77d84:;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc77d90)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc77dc1;}
Lc77d97:;
ecx=M32(edi,0);
esi=M32(ebp-0x18u,0);
Lc77d9c:;
eax=edi;
edx=ecx;
edi=edi+0x1cu;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77d60;}
Lc77daa:;
ecx=M32(ebp-0x1cu,0);
Lc77dad:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
eax=ecx;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc77dc1:;
edi=edi+0x1cu;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77ea5;}
Lc77dcd:;
eax=M32(ebp-0x20u,0);
eax=eax+0x20u;
M32(ebp-0x14u,0)=eax;
Lc77dd6:;
ecx=M32(ebp-0x10u,0);
edx=M32(edi,0);
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77e15;}
Lc77ddf:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=eax;
edx=M32(eax,16);
if((ca<cb)){goto Lc77dec;}
Lc77dea:;
ecx=M32(eax,0);
Lc77dec:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto Lc77df6;}
Lc77df4:;
eax=M32(esi,0);
Lc77df6:;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc77e02)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x14u,0);
if(!((i8)fr==0)){goto Lc77e93;}
Lc77e10:;
ecx=M32(ebp-0x10u,0);
edx=M32(edi,0);
Lc77e15:;
ecx=ecx+0x1cu;
esi=esi+0x1cu;
M32(ebp-0x10u,0)=ecx;
M32(ecx,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77e93;}
Lc77e24:;
edx=M32(esi,20);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc77e61;}
Lc77e2c:;
ecx=M32(esi,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc77e47;}
Lc77e38:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc77ec2;}
Lc77e45:;
ecx=edx;
Lc77e47:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc77e54)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc77e61:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
Lc77e93:;
edi=edi+0x1cu;
eax=eax+0x1cu;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77dd6;}
Lc77ea5:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
eax=eax+0x1cu;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc77ec2:;
SG(ebx);SG(edi);CP(0xc77ec7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc77ec7);
}
u32 f_c77ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc77ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
CP(0xc77ee6)g_esp=esp;eax=f_c7b1f0(ecx,edx);esp+=12;
eax=M32(ebp,8);
ecx=M32(esp,0);
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_c77f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc77f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,12);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc77f27;}
Lc77f1b:;

Lc77f20:;
eax=M32(eax,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77f20;}
Lc77f27:;
edx=M32(ecx,0);
edi=M32(ecx,4);
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc78094;}
Lc77f37:;
ecx=M32(ecx,8);
eax=ecx;
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((fa<=fb)){goto Lc7802e;}
Lc77f4b:;
eax=eax-edx;
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=0x3fffffffu;
eax=eax-M32(ebp-0x4u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc7809d;}
Lc77f66:;
eax=M32(ebp-0x4u,0);
ecx=ecx-edx;
eax=eax+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=0x3fffffffu;
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc77fcf;}
Lc77f82:;
ecx=0x3fffffffu;
M32(ebp-0x10u,0)=ecx;
Lc77f8a:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc77f97)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ebx;
M32(ebp-0x4u,0)=eax;
ecx=ecx-M32(ebp-0x8u,0);
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=(eax+ecx*4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xc77fba)g_esp=esp;eax=f_c79670(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77feb;}
Lc77fbf:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc77feb;}
Lc77fc3:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
goto Lc7800c;
Lc77fcf:;
eax=(edx+ecx);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc780a2;}
Lc77fe9:;
goto Lc77f8a;
Lc77feb:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xc77ff9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x4u,0);
edi=edi-ebx;
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
Lc7800c:;
CP(0xc78011)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc78025)g_esp=esp;eax=f_71f370(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Lc7802e:;
eax=eax-ebx;
edx=(esi*4);
ecx=eax;
M32(ebp-0x20u,0)=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc7806e;}
Lc78046:;
esi=edi;
esp-=4;M32(esp,0)=edx;
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xc78052)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0xcu,0);
esi=esi-ebx;
eax=eax+edi;
edi=edi-esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ecx,4)=eax;
CP(0xc7806c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lc78085;
Lc7806e:;
esp-=4;M32(esp,0)=eax;
esi=(edx+ebx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xc78079)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
eax=(esi+eax*4);
M32(ecx,4)=eax;
Lc78085:;
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xc78094)g_esp=esp;eax=f_c79670(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lc78094:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Lc7809d:;
CP(0xc780a2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc780a2);
Lc780a2:;
CP(0xc780a7)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc780a7);
}
