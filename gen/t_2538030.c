#include "web.h"
u32 f_41fea0(u32,u32);
u32 f_421650(u32,u32);
u32 f_2536330(u32,u32);
u32 f_25363c0(u32,u32);
u32 f_25364a0(u32,u32);
u32 f_2536530(u32,u32);
u32 f_25366d0(u32,u32);
u32 f_25392b0(u32,u32);
u32 f_2539530(u32,u32);
u32 f_25395e0(u32,u32);
u32 f_253a050(u32,u32);
u32 f_253a150(u32,u32);
u32 f_253b0f0(u32,u32);
u32 f_253b610(u32,u32);
u32 f_253c500(u32,u32);
u32 f_253c5a0(u32,u32);
u32 f_253cade(u32,u32);
u32 f_253dd00(u32,u32);
u32 f_253e580(u32,u32);
u32 f_253f530(u32,u32);
u32 f_253f6f0(u32,u32);
u32 f_253fa70(u32,u32);
u32 f_253fe60(u32,u32);
u32 f_2540030(u32,u32);
u32 f_25408d0(u32,u32);
u32 f_2540980(u32,u32);
u32 f_2540ab0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_2538030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2538030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2538055)g_esp=esp;eax=f_421650(0,0);esp+=4;
ecx=M32(ebp,32);
esp=esp+0x28u;
edx=M32(ebp-0x4u,0);
eax=eax*eax;
M32(ecx,0)=edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2538070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2538095)g_esp=esp;eax=f_41fea0(0,0);esp+=4;
ecx=M32(ebp,32);
esp=esp+0x28u;
edx=M32(ebp-0x4u,0);
eax=eax*eax;
M32(ecx,0)=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25380b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25380b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25380d5)g_esp=esp;eax=f_421650(0,0);esp+=4;
ecx=M32(ebp,32);
esp=esp+0x28u;
edx=M32(ebp-0x4u,0);
eax=eax*eax;
M32(ecx,0)=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25380f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25380f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2538115)g_esp=esp;eax=f_41fea0(0,0);esp+=4;
ecx=M32(ebp,32);
esp=esp+0x28u;
edx=M32(ebp-0x4u,0);
eax=eax*eax;
M32(ecx,0)=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2538130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2538155)g_esp=esp;eax=f_421650(0,0);esp+=4;
ecx=M32(ebp,32);
esp=esp+0x28u;
edx=M32(ebp-0x4u,0);
eax=eax*eax;
M32(ecx,0)=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L2538170:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x25381a5)g_esp=esp;eax=f_2536330(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
eax=M32(ebx,24);
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
esi=x0[0];
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
M32(eax,0)=esi;
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddw(x0,x1);
eax=((v8u16)x0)[1];
ecx=(u32)(i32)(i16)(u16)eax;
eax=((v8u16)x0)[0];
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=8,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2538210:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2538245)g_esp=esp;eax=f_2536330(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x2=MV(ebp-0x20u,0);
eax=M32(ebx,24);
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x2=S_psrldq(x2,8);
x0=x1;
x2=S_paddw(x2,MV(ebp-0x20u,0));
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x2=S_punpcklwd(x2,x2);
x2=S_psrad(x2,0x10ull);
esi=x0[0];
x1=x2;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x2);
M32(eax,0)=esi;
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
ecx=x0[0];
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25382c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L25382c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x25382f4)g_esp=esp;eax=f_2536330(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
eax=M32(ebx,24);
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x2=x1;
edx=x0[0];
x2=S_psrldq(x2,4);
x2=S_paddw(x2,x1);
x0=x2;
M32(eax,0)=edx;
x0=S_psrldq(x0,2);
x0=S_paddw(x0,x2);
ecx=((v8u16)x0)[0];
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2538360:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
MV(ebp-0x10u,0)=x0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x253839c)g_esp=esp;eax=f_25363c0(0,0);esp+=4;
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x2=MV(ebp-0x20u,0);
eax=M32(ebx,24);
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x2=S_psrldq(x2,8);
x0=x1;
x2=S_paddw(x2,MV(ebp-0x20u,0));
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x2=S_punpcklwd(x2,x2);
x2=S_psrad(x2,0x10ull);
esi=x0[0];
x1=x2;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x2);
M32(eax,0)=esi;
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
ecx=x0[0];
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2538410:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
MV(ebp-0x10u,0)=x0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x253844c)g_esp=esp;eax=f_25363c0(0,0);esp+=4;
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
eax=M32(ebx,24);
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
esi=x0[0];
x0=MV(ebp-0x20u,0);
x2=x0;
x2=S_punpckhwd(x2,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x2=S_psrad(x2,0x10ull);
M32(eax,0)=esi;
x2=S_paddd(x2,x0);
x1=x2;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
ecx=x0[0];
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=10,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25384c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L25384c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebx,12);
x7=(V){0,0,0,0};
edx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
MV(ebp-0x20u,0)=x7;
MV(ebp-0x30u,0)=x7;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
L2538505:;
ecx=esi;
eax=edx;
x6=x7;
edi=0x20u;
L2538511:;
x5=MV(eax,0);
x1=MV(ecx,0);
x3=MV(eax,16);
eax=eax+M32(ebx,12);
x0=x1;
x4=x5;
x1=S_punpckhbw(x1,x7);
x2=x3;
x0=S_punpcklbw(x0,x7);
x5=S_punpckhbw(x5,x7);
x5=S_psubw(x5,x1);
x4=S_punpcklbw(x4,x7);
x1=MV(ecx,16);
ecx=ecx+M32(ebx,20);
x4=S_psubw(x4,x0);
x3=S_punpckhbw(x3,x7);
x2=S_punpcklbw(x2,x7);
x0=x1;
x1=S_punpckhbw(x1,x7);
x6=S_paddw(x6,x4);
x0=S_punpcklbw(x0,x7);
x3=S_psubw(x3,x1);
x2=S_psubw(x2,x0);
x1=x4;
x1=S_pmaddwd(x1,x4);
x0=x5;
x0=S_pmaddwd(x0,x5);
x6=S_paddw(x6,x5);
x6=S_paddw(x6,x2);
x6=S_paddw(x6,x3);
x1=S_paddd(x1,MV(ebp-0x20u,0));
x1=S_paddd(x1,x0);
x0=x2;
x0=S_pmaddwd(x0,x2);
x1=S_paddd(x1,x0);
x0=x3;
x0=S_pmaddwd(x0,x3);
x1=S_paddd(x1,x0);
MV(ebp-0x20u,0)=x1;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2538511;}
L25385ab:;
esi=esi+M32(ebp-0x8u,0);
x2=x6;
edx=edx+M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_punpckhwd(x2,x6);
x6=S_punpcklwd(x6,x6);
x2=S_psrad(x2,0x10ull);
x6=S_psrad(x6,0x10ull);
x2=S_paddd(x2,x6);
x2=S_paddd(x2,MV(ebp-0x30u,0));
MV(ebp-0x30u,0)=x2;
if((fa!=fb)){goto L2538505;}
L25385dd:;
eax=M32(ebx,24);
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x20u,0));
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=x2;
esi=x0[0];
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x2);
x0=x1;
M32(eax,0)=esi;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
ecx=x0[0];
edi=M32(esp,0);esp+=4;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=11,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2538630:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2538664)g_esp=esp;eax=f_25364a0(0,0);esp+=4;
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
eax=M32(ebx,24);
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x2=x1;
edx=x0[0];
x2=S_psrldq(x2,4);
x2=S_paddw(x2,x1);
x0=x2;
M32(eax,0)=edx;
x0=S_psrldq(x0,2);
x0=S_paddw(x0,x2);
ecx=((v8u16)x0)[0];
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25386d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L25386d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2538704)g_esp=esp;eax=f_25364a0(0,0);esp+=4;
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
eax=M32(ebx,24);
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x2=x1;
edx=x0[0];
x2=S_psrldq(x2,4);
x2=S_paddw(x2,x1);
x0=x2;
M32(eax,0)=edx;
x0=S_psrldq(x0,2);
x0=S_paddw(x0,x2);
ecx=((v8u16)x0)[0];
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L2538770:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
ecx=M32(ebx,12);
x5=(V){0,0,0,0};
edx=M32(ebx,20);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
MV(ebp-0x20u,0)=x5;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
L25387b5:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x25387c8)g_esp=esp;eax=f_2536530(0,0);esp+=4;
x0=MV(ebp-0x30u,0);
esp=esp+0x1cu;
edi=edi+M32(ebp-0x8u,0);
x1=x0;
esi=esi+M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebx,12);
edx=M32(ebx,20);
x1=S_punpckhwd(x1,x0);
x0=S_punpcklwd(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_psrad(x0,0x10ull);
x1=S_paddd(x1,x0);
x5=S_paddd(x5,x1);
if((fa!=fb)){goto L25387b5;}
L25387fe:;
x1=MV(ebp-0x20u,0);
eax=M32(ebx,24);
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x20u,0));
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=x5;
esi=x0[0];
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x5);
x0=x1;
M32(eax,0)=esi;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
ecx=x0[0];
edi=M32(esp,0);esp+=4;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=11,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L2538860:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
ecx=M32(ebx,12);
x5=(V){0,0,0,0};
edx=M32(ebx,20);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
MV(ebp-0x20u,0)=x5;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
L25388a5:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x25388b8)g_esp=esp;eax=f_2536530(0,0);esp+=4;
x0=MV(ebp-0x30u,0);
esp=esp+0x1cu;
edi=edi+M32(ebp-0x8u,0);
x1=x0;
esi=esi+M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebx,12);
edx=M32(ebx,20);
x1=S_punpckhwd(x1,x0);
x0=S_punpcklwd(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_psrad(x0,0x10ull);
x1=S_paddd(x1,x0);
x5=S_paddd(x5,x1);
if((fa!=fb)){goto L25388a5;}
L25388ee:;
x1=MV(ebp-0x20u,0);
eax=M32(ebx,24);
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x20u,0));
x0=x1;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=x5;
esi=x0[0];
x1=S_psrldq(x1,8);
x1=S_paddd(x1,x5);
x0=x1;
M32(eax,0)=esi;
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
ecx=x0[0];
edi=M32(esp,0);esp+=4;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=12,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2538950:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2538984)g_esp=esp;eax=f_25366d0(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
eax=M32(ebx,24);
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x2=x1;
edx=x0[0];
x2=S_psrldq(x2,4);
x2=S_paddw(x2,x1);
x0=x2;
M32(eax,0)=edx;
x0=S_psrldq(x0,2);
x0=S_paddw(x0,x2);
ecx=((v8u16)x0)[0];
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25389f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L25389f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2538a24)g_esp=esp;eax=f_25366d0(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
eax=M32(ebx,24);
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x2=x1;
edx=x0[0];
x2=S_psrldq(x2,4);
x2=S_paddw(x2,x1);
x0=x2;
M32(eax,0)=edx;
x0=S_psrldq(x0,2);
x0=S_paddw(x0,x2);
ecx=((v8u16)x0)[0];
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2538a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L2538a90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2538ac4)g_esp=esp;eax=f_25366d0(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
esp=esp+0x1cu;
x1=S_psrldq(x1,8);
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=x1;
eax=M32(ebx,24);
x0=S_psrldq(x0,4);
x0=S_paddd(x0,x1);
x1=MV(ebp-0x20u,0);
x1=S_psrldq(x1,8);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x2=x1;
edx=x0[0];
x2=S_psrldq(x2,4);
x2=S_paddw(x2,x1);
x0=x2;
M32(eax,0)=edx;
x0=S_psrldq(x0,2);
x0=S_paddw(x0,x2);
ecx=((v8u16)x0)[0];
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25392b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25392b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=M32(ebx,16);
TRAP(0x25392cc);
}
u32 f_2539530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,32);
edx=M32(ebp,28);
eax=M32(ebp,24);
TRAP(0x253953c);
}
u32 f_25395e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25395e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,32);
edx=M32(ebp,28);
eax=M32(ebp,24);
TRAP(0x25395ec);
}
u32 f_2539720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539720:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539754)g_esp=esp;eax=f_2539530(0,0);esp=RG(esp);
TRAP(0x2539754);
}
u32 f_25397c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25397c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x25397f4)g_esp=esp;eax=f_2539530(0,0);esp=RG(esp);
TRAP(0x25397f4);
}
u32 f_2539850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539850:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539884)g_esp=esp;eax=f_2539530(0,0);esp=RG(esp);
TRAP(0x2539884);
}
u32 f_25398e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25398e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2539908)g_esp=esp;eax=f_25392b0(0,0);esp=RG(esp);
TRAP(0x2539908);
}
u32 f_2539920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x253994d)g_esp=esp;eax=f_25392b0(0,0);esp=RG(esp);
TRAP(0x253994d);
}
u32 f_25399a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25399a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25399c7)g_esp=esp;eax=f_25392b0(0,0);esp=RG(esp);
TRAP(0x25399c7);
}
u32 f_25399e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25399e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2539a0c)g_esp=esp;eax=f_25392b0(0,0);esp=RG(esp);
TRAP(0x2539a0c);
}
u32 f_2539a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539a60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539a95)g_esp=esp;eax=f_2539530(0,0);esp=RG(esp);
TRAP(0x2539a95);
}
u32 f_2539b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539b00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539b35)g_esp=esp;eax=f_2539530(0,0);esp=RG(esp);
TRAP(0x2539b35);
}
u32 f_2539ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539ba0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539bd5)g_esp=esp;eax=f_2539530(0,0);esp=RG(esp);
TRAP(0x2539bd5);
}
u32 f_2539c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539c40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539c75)g_esp=esp;eax=f_25395e0(0,0);esp=RG(esp);
TRAP(0x2539c75);
}
u32 f_2539ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539ce0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539d15)g_esp=esp;eax=f_25395e0(0,0);esp=RG(esp);
TRAP(0x2539d15);
}
u32 f_2539d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539d90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2539dc5)g_esp=esp;eax=f_25395e0(0,0);esp=RG(esp);
TRAP(0x2539dc5);
}
u32 f_2539e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539e40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
TRAP(0x2539e67);
}
u32 f_2539f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2539f00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ebx,12);
TRAP(0x2539f1c);
}
u32 f_253a050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253a050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x253a078)g_esp=esp;eax=f_253a150(0,0);esp=RG(esp);
TRAP(0x253a078);
}
u32 f_253a150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253a150:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x100u;
ecx=M32(ebx,8);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
TRAP(0x253a174);
}
u32 f_253a500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253a500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x253a513)g_esp=esp;eax=f_253a050(0,0);esp=RG(esp);
TRAP(0x253a513);
}
u32 f_253a520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253a520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
ecx=M32(ebp,12);
eax=0;
edx=ecx;
M32(ebp-0x8u,0)=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;

esi=eax;
M32(ebp-0x4u,0)=0x2u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax&0x1u;
esi=esi*ecx;
edi=edx;
esi=esi+eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,8);

esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
TRAP(0x253a563);
}
u32 f_253a6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253a6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
TRAP(0x253a6b6);
}
u32 f_253a710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L253a710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(u32)(i32)(i16)M16(eax,22);
edx=(u32)(i32)(i16)M16(eax,30);
esi=(u32)(i32)(i16)M16(eax,0);
edi=(u32)(i32)(i16)M16(eax,26);
ebx=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x18u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,8);
M32(ebp-0x14u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,18);
M32(ebp-0x10u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,12);
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,14);
M32(ebp-0x4u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,16);
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,10);
M32(ebp-0x20u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,20);
M32(ebp-0x1cu,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,6);
M32(ebp-0x24u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,24);
M32(ebp,8)=ecx;
ecx=(u32)(i32)(i16)M16(eax,2);
eax=(u32)(i32)(i16)M16(eax,28);
M32(ebp-0x2cu,0)=eax;
eax=eax|ecx;
eax=eax|M32(ebp,8);
eax=eax|M32(ebp-0x24u,0);
eax=eax|M32(ebp-0x1cu,0);
eax=eax|M32(ebp-0x20u,0);
eax=eax|M32(ebp-0x8u,0);
eax=eax|M32(ebp-0x4u,0);
eax=eax|M32(ebp-0xcu,0);
eax=eax|M32(ebp-0x10u,0);
eax=eax|M32(ebp-0x14u,0);
eax=eax|M32(ebp-0x18u,0);
eax=eax|ebx;
M32(ebp-0x28u,0)=ecx;
eax=eax|edi;
eax=eax|esi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L253a7bd;}
L253a7a9:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
MV(eax,16)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L253a7bd:;
ecx=edx*0x3fecu;
eax=esi*0x324u;
ecx=ecx+eax;
eax=esi*0x3fecu;
M32(ebp-0x30u,0)=ecx;
ecx=edx*0x324u;
edx=M32(ebp-0x10u,0);
ecx=ecx-eax;
eax=ebx*0xf8du;
M32(ebp-0x34u,0)=ecx;
ecx=edi*0x3e15u;
ecx=ecx+eax;
eax=ebx*0x3e15u;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=ecx;
ecx=edi*0xf8du;
edi=M32(ebp-0x8u,0)*0x2f6cu;
ecx=ecx-eax;
eax=ebx*0x1b5du;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x18u,0)*0x39dbu;
ecx=ecx+eax;
eax=ebx*0x39dbu;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x18u,0)*0x1b5du;
ebx=M32(ebp-0x24u,0)*0x3c42u;
ecx=ecx-eax;
eax=M32(ebp-0xcu,0)*0x2620u;
M32(ebp-0x40u,0)=ecx;
ecx=edx*0x3368u;
ecx=ecx+eax;
eax=M32(ebp-0xcu,0)*0x3368u;
M32(ebp-0x10u,0)=ecx;
ecx=edx*0x2620u;
edx=M32(ebp-0x1cu,0);
esi=edx*0x36e5u;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0)*0x2afbu;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x4u,0)*0x2f6cu;
edi=edi+eax;
eax=M32(ebp-0x8u,0)*0x2afbu;
M32(ebp-0x48u,0)=edi;
ecx=ecx-eax;
eax=M32(ebp-0x20u,0)*0x20e7u;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x20u,0)*0x36e5u;
esi=esi+eax;
eax=edx*0x20e7u;
edx=M32(ebp,8)*0x3c42u;
M32(ebp-0x1cu,0)=esi;
ecx=ecx-eax;
eax=M32(ebp-0x24u,0)*0x1590u;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x2cu,0)*0x3f4fu;
edx=edx+eax;
eax=M32(ebp,8)*0x1590u;
M32(ebp-0x4cu,0)=edx;
ebx=ebx-eax;
eax=M32(ebp-0x28u,0)*0x964u;
M32(ebp-0x50u,0)=ebx;
ecx=ecx+eax;
eax=M32(ebp-0x2cu,0)*0x964u;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x28u,0)*0x3f4fu;
ecx=ecx-eax;
eax=M32(ebp-0x30u,0);
eax=eax-edi;
M32(ebp-0x2cu,0)=ecx;
edi=M32(ebp-0x34u,0);
eax=eax+0x2000u;
edi=edi-M32(ebp-0x18u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax-esi;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+0x2000u;
M32(ebp-0x54u,0)=edi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax-edx;
edi=M32(ebp-0x30u,0);
eax=eax+0x2000u;
esi=M32(ebp-0x3cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x48u,0);
eax=eax+edi;
edx=M32(ebp-0x40u,0);
edi=M32(ebp-0x34u,0);
edx=edx-ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x4u,0)=eax;
edx=edx+0x2000u;
eax=M32(ebp-0x18u,0);
eax=eax+edi;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp-0x38u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
ebx=M32(ebp-0x10u,0);
edi=M32(ebp-0x3cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp,8)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+edi;
esi=esi-M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
esi=esi+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4cu,0);
eax=eax+edi;
ecx=ecx-M32(ebp-0x2cu,0);
edi=M32(ebp-0x40u,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x50u,0);
eax=eax+edi;
ebx=ebx-M32(ebp-0x24u,0);
edi=M32(ebp-0x10u,0);
ebx=ebx+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+edi;
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=M32(ebp-0x44u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+edi;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(ebp-0x28u,0)*0xc7cu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x28u,0)*0x3ec5u;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x54u,0)*0xc7cu;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x54u,0)*0x3ec5u;
edi=edi-eax;
eax=esi*0x3537u;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x58u,0)*0x238eu;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x58u,0)*0x3537u;
eax=esi*0x238eu;
esi=M32(ebp-0x5cu,0)*0x3ec5u;
edi=edi-eax;
eax=M32(ebp-0x5cu,0)*0xc7cu;
M32(ebp-0x20u,0)=edi;
edi=edx*0x3ec5u;
edi=edi-eax;
eax=edx*0xc7cu;
edx=ecx*0x238eu;
ecx=ecx*0x3537u;
M32(ebp-0x34u,0)=edi;
edi=M32(ebp,8);
esi=esi+eax;
edi=edi-M32(ebp-0x38u,0);
eax=ebx*0x3537u;
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x4u,0);
esi=esi-M32(ebp-0x3cu,0);
edx=edx-eax;
eax=ebx*0x238eu;
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-M32(ebp-0x44u,0);
ebx=M32(ebp-0x20u,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x34u,0);
eax=eax+0x2000u;
M32(ebp-0x24u,0)=ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax-M32(ebp-0x30u,0);
eax=eax+0x2000u;
ecx=M32(ebp-0xcu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x28u,0);
eax=eax+0x2000u;
ecx=ecx-M32(ebp-0x40u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x40u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
eax=eax+M32(ebp-0x38u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x44u,0);
M32(ebp-0x8u,0)=eax;
eax=esi*0x3b21u;
ebx=ebx-M32(ebp-0x24u,0);
ebx=ebx+0x2000u;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x18u,0)=eax;
eax=ecx*0x187eu;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx*0x3b21u;
ecx=esi*0x187eu;
ecx=ecx-eax;
eax=edi*0x187eu;
M32(ebp-0x48u,0)=ecx;
ecx=edx*0x3b21u;
ecx=ecx-eax;
eax=edx*0x187eu;
M32(ebp-0x40u,0)=ecx;
ecx=edi*0x3b21u;
ecx=ecx+eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
edi=M32(ebp-0x14u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x2000u;
ecx=M32(ebp-0x20u,0);
edi=edi+eax;
esi=M32(ebp-0x5cu,0)*0x3b21u;
eax=M32(ebp-0x24u,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
edx=M32(ebp-0x54u,0)*0x3b21u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x58u,0)*0x187eu;
ecx=M32(ebp-0x5cu,0)*0x187eu;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x50u,0)=edi;
esi=esi+eax;
eax=M32(ebp-0x58u,0)*0x3b21u;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0)*0x187eu;
M32(ebp-0x28u,0)=ecx;
ecx=ebx*0x3b21u;
ecx=ecx-eax;
eax=ebx*0x187eu;
ebx=M32(ebp-0x10u,0);
ebx=ebx-M32(ebp-0x24u,0);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ebp,8);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax-M32(ebp-0x8u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x40u,0);
eax=eax+0x2000u;
M32(ebp-0x2cu,0)=edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=esi;
M32(ebp-0x30u,0)=eax;
edx=edx-ecx;
eax=M32(ebp-0x48u,0);
edx=edx+0x2000u;
eax=eax-M32(ebp-0x1cu,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax-edi;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp,12);
edi=M32(ebp-0x28u,0);
edi=edi-M32(ebp-0x2cu,0);
M32(ebp-0x5cu,0)=eax;
edi=edi+0x2000u;
eax=M32(ebp,8);
eax=eax+M32(ebp-0x4u,0);
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x50u,0);
eax=eax+M32(ebp-0x44u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M16(edx,2)=(u16)eax;
eax=(esi+8192);
eax=eax+ecx;
esi=edx;
ecx=M32(ebp-0x18u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x2000u;
M16(esi,4)=(u16)eax;
eax=M32(ebp-0x40u,0);
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=0x2000u;
M16(esi,6)=(u16)eax;
ecx=edx;
eax=M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x30u,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,8)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax+edi;
eax=eax*0x2d41u;
ecx=ecx-eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,10)=(u16)ecx;
ecx=M32(ebp-0x5cu,0);
eax=(ebx+ecx);
ebx=ebx-ecx;
eax=eax*0x2d41u;
eax=eax+edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,12)=(u16)eax;
eax=M32(ebp-0x3cu,0);
eax=eax+M32(ebp-0x58u,0);
eax=eax*0x2d41u;
edx=edx-eax;
eax=esi;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(eax,14)=(u16)edx;
edx=esi;
eax=M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x58u,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,16)=(u16)eax;
eax=ebx*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,18)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax-edi;
eax=eax*0x2d41u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,20)=(u16)eax;
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x30u,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,22)=(u16)eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0x2000u;
eax=eax+M32(ebp-0x48u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,24)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0x2000u;
eax=eax+M32(ebp-0x28u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,26)=(u16)eax;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x10u,0);
M16(edx,28)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0xcu,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,30)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253ad90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L253ad90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M16(eax,0);
edx=M16(eax,2);
ebx=M16(eax,6);
esi=M16(eax,4);
eax=ebx;
eax=eax|esi;
M32(ebp-0x8u,0)=ecx;
eax=eax|edx;
M32(ebp-0x4u,0)=edx;
eax=eax|ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L253adcd;}
L253adbd:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L253adcd:;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)(u16)esi;
ebx=(u32)(i32)(i16)(u16)ebx;
eax=ebx*0x26c9u;
edx=edi*0x3b6cu;
ecx=(u32)(i32)(i16)(u16)ecx;
esi=ecx*0x26c9u;
edx=edx+eax;
eax=ecx*0x14a3u;
ecx=M32(ebp,12);
edx=edx+eax;
eax=ebx*0x3b6cu;
M32(ebp,8)=edx;
esi=esi-eax;
eax=edi*0x14a3u;
esi=esi-eax;
eax=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)eax;
edx=eax*0x3441u;
eax=M32(ebp,8);
eax=eax+0x2000u;
eax=eax+edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
eax=(edx+8192);
eax=eax+esi;
esi=esi-edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,2)=(u16)eax;
ecx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp,12);
eax=eax-edi;
eax=eax+ebx;
eax=eax*0x3441u;
edi=M32(esp,0);esp+=4;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,4)=(u16)eax;
eax=M32(ebp,8);
eax=eax+0x2000u;
eax=eax+esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M16(ecx,6)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253ae70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L253ae70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(u32)(i32)(i16)M16(eax,4);
ebx=(u32)(i32)(i16)M16(eax,6);
edx=(u32)(i32)(i16)M16(eax,14);
esi=(u32)(i32)(i16)M16(eax,0);
edi=(u32)(i32)(i16)M16(eax,10);
M32(ebp,8)=ecx;
ecx=(u32)(i32)(i16)M16(eax,8);
M32(ebp-0x4u,0)=ebx;
ebx=(u32)(i32)(i16)M16(eax,2);
eax=(u32)(i32)(i16)M16(eax,12);
M32(ebp-0x8u,0)=eax;
eax=eax|ebx;
eax=eax|ecx;
M32(ebp-0x14u,0)=ecx;
eax=eax|M32(ebp-0x4u,0);
eax=eax|M32(ebp,8);
eax=eax|edi;
M32(ebp-0x18u,0)=ebx;
eax=eax|esi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L253aecc;}
L253aebc:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L253aecc:;
ecx=edx*0x3fb1u;
eax=esi*0x646u;
ebx=edx*0x646u;
edx=M32(ebp,8);
ecx=ecx+eax;
eax=esi*0x3fb1u;
esi=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=ecx;
ecx=edi*0x3871u;
ebx=ebx-eax;
eax=edx*0x1e2bu;
M32(ebp-0x1cu,0)=ebx;
ecx=ecx+eax;
eax=edx*0x3871u;
edx=M32(ebp-0x4u,0)*0x3179u;
M32(ebp,8)=ecx;
ecx=edi*0x1e2bu;
edi=M32(ebp-0x8u,0)*0x3d3fu;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0)*0x289au;
M32(ebp-0x10u,0)=ecx;
ecx=esi*0x3179u;
ecx=ecx+eax;
eax=esi*0x289au;
esi=M32(ebp-0x18u,0)*0x3d3fu;
M32(ebp-0x14u,0)=ecx;
edx=edx-eax;
eax=M32(ebp-0x18u,0)*0x1294u;
M32(ebp-0x4u,0)=edx;
edi=edi+eax;
eax=M32(ebp-0x8u,0)*0x1294u;
esi=esi-eax;
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
ecx=ebx;
ebx=M32(ebp,8);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-edi;
M32(ebp-0x18u,0)=eax;
ebx=ebx+0x2000u;
eax=M32(ebp-0x14u,0);
ecx=ecx-edx;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ecx+0x2000u;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0xcu,0);
ebx=ebx+0x2000u;
edx=M32(ebp-0x10u,0);
eax=eax+ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=M32(ebp-0x1cu,0);
edx=edx-esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+0x2000u;
M32(ebp-0xcu,0)=eax;
edx=edx+0x2000u;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
eax=eax+0x2000u;
eax=eax+edi;
edi=M32(ebp-0x18u,0)*0x3b21u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x2000u;
eax=eax+esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=ecx*0x187eu;
edi=edi+eax;
eax=ecx*0x3b21u;
ecx=M32(ebp-0x18u,0)*0x187eu;
ecx=ecx-eax;
M32(ebp-0x10u,0)=ecx;
ecx=edx*0x3b21u;
eax=M32(ebp-0x20u,0)*0x187eu;
ecx=ecx-eax;
ebx=M32(ebp-0x20u,0)*0x3b21u;
eax=edx*0x187eu;
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x4u,0);
esi=esi-M32(ebp-0x8u,0);
ebx=ebx+eax;
eax=M32(ebp-0xcu,0);
M32(ebp,8)=ebx;
ebx=M32(ebp-0x1cu,0);
eax=eax-ebx;
M32(ebp-0x1cu,0)=eax;
eax=edi;
eax=eax-ecx;
edx=edx-M32(ebp,8);
eax=eax+0x2000u;
edx=edx+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+ebx;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=M32(ebp,12);
M16(ebx,0)=(u16)eax;
eax=(ecx+8192);
eax=eax+edi;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,2)=(u16)eax;
eax=(edx+edi);
edi=edi-edx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,4)=(u16)eax;
eax=(esi+ecx);
eax=eax*0x2d41u;
ecx=ecx-esi;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,6)=(u16)eax;
eax=ecx*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,8)=(u16)eax;
eax=edi*0x2d41u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,10)=(u16)eax;
eax=M32(ebp,8);
eax=eax+0x2000u;
eax=eax+M32(ebp-0x10u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,12)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x4u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,14)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253b0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253b0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=(u32)(i32)(i16)M16(edi,2);
esi=(u32)(i32)(i16)M16(edi,30);
eax=esi*0x3fb1u;
ecx=edx*0x646u;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x60u,0)=eax;
ecx=edx*0x3fb1u;
edx=(u32)(i32)(i16)M16(edi,14);
eax=esi*0x646u;
esi=(u32)(i32)(i16)M16(edi,18);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=esi*0x3179u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x58u,0)=eax;
eax=edx*0x289au;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x64u,0)=eax;
ecx=edx*0x3179u;
edx=(u32)(i32)(i16)M16(edi,10);
eax=esi*0x289au;
esi=(u32)(i32)(i16)M16(edi,22);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=edx*0x1e2bu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x5cu,0)=eax;
eax=esi*0x3871u;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x6cu,0)=eax;
ecx=edx*0x3871u;
edx=(u32)(i32)(i16)M16(edi,6);
eax=esi*0x1e2bu;
esi=(u32)(i32)(i16)M16(edi,26);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=esi*0x3d3fu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x70u,0)=eax;
eax=edx*0x1294u;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x68u,0)=eax;
ecx=edx*0x3d3fu;
edx=(u32)(i32)(i16)M16(edi,4);
eax=esi*0x1294u;
esi=(u32)(i32)(i16)M16(edi,28);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=edx*0xc7cu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
eax=esi*0x3ec5u;
M32(ebp-0x7cu,0)=ebx;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=edx*0x3ec5u;
M32(ebp-0x24u,0)=eax;
eax=esi*0xc7cu;
ecx=ecx+0x2000u;
eax=eax+ecx;
esi=(u32)(i32)(i16)M16(edi,20);
edx=(u32)(i32)(i16)M16(edi,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x74u,0)=eax;
eax=edx*0x238eu;
ecx=esi*0x3537u;
ecx=ecx-eax;
eax=esi*0x238eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(u16)ecx;
ecx=edx*0x3537u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x64u,0);
eax=eax+M32(ebp-0x60u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x68u,0);
eax=eax+M32(ebp-0x6cu,0);
M32(ebp-0x30u,0)=eax;
M16(ebp-0x3eu,0)=(u16)eax;
eax=M32(ebp-0x70u,0);
eax=eax+ebx;
ebx=M32(ebp,8);
M32(ebp-0x88u,0)=eax;
M16(ebp-0x3cu,0)=(u16)eax;
eax=M32(ebp-0x5cu,0);
eax=eax+M32(ebp-0x58u,0);
ecx=(u32)(i32)(i16)M16(ebx,16);
edx=(u32)(i32)(i16)M16(ebx,0);
M32(ebp-0x84u,0)=eax;
M16(ebp-0x36u,0)=(u16)eax;
esi=(u32)(i32)(i16)M16(ebx,8);
eax=(ecx+edx);
edx=edx-ecx;
eax=eax*0x2d41u;
ecx=esi*0x187eu;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp,8)=eax;
M16(ebp-0x20u,0)=(u16)eax;
eax=edx*0x2d41u;
edx=(u32)(i32)(i16)M16(ebx,24);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x2cu,0)=eax;
M16(ebp-0x1eu,0)=(u16)eax;
eax=edx*0x3b21u;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x80u,0)=eax;
M16(ebp-0x1cu,0)=(u16)eax;
ecx=esi*0x3b21u;
eax=edx*0x187eu;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
M16(ebp-0x1au,0)=(u16)ebx;
eax=(ecx+edi);
ecx=ecx-edi;
edi=M32(ebp-0x74u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M32(ebp-0x78u,0);
edi=edi-eax;
eax=eax+M32(ebp-0x74u,0);
M16(ebp-0x12u,0)=(u16)eax;
eax=M32(ebp-0x58u,0);
eax=eax-M32(ebp-0x5cu,0);
M32(ebp-0x24u,0)=ecx;
M16(ebp-0x16u,0)=(u16)ecx;
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x60u,0);
eax=eax-M32(ebp-0x64u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=edx*0x3b21u;
ecx=esi*0x187eu;
ecx=ecx-eax;
eax=edx*0x187eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0xeu,0)=(u16)ecx;
ecx=esi*0x3b21u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x4u,0)=(u16)eax;
eax=M32(ebp-0x68u,0);
eax=eax-M32(ebp-0x6cu,0);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x7cu,0);
eax=eax-M32(ebp-0x70u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=edx*0x3b21u;
ecx=esi*0xffffe782u;
ecx=ecx-eax;
eax=esi*0x3b21u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0xcu,0)=(u16)ecx;
ecx=edx*0x187eu;
edx=(u32)(i32)(i16)(u16)edi;
ecx=ecx-eax;
eax=M32(ebp,8);
eax=eax+ebx;
ecx=ecx+0x2000u;
M16(ebp-0x54u,0)=(u16)eax;
eax=M32(ebp-0x80u,0);
eax=eax+M32(ebp-0x2cu,0);
M16(ebp-0x52u,0)=(u16)eax;
eax=M32(ebp-0x1eu,0);
eax=eax-M32(ebp-0x1cu,0);
M16(ebp-0x50u,0)=(u16)eax;
eax=M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x1au,0);
M16(ebp-0x4eu,0)=(u16)eax;
eax=M32(ebp-0x24u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=M32(ebp-0x28u,0);
M16(ebp-0x6u,0)=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x4au,0)=(u16)eax;
eax=(ecx+edx);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0xeu,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x48u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)ebx);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x30u,0));
ebx=ebx-M32(ebp-0x3eu,0);
M16(ebp-0x44u,0)=(u16)eax;
eax=(ecx+edx);
M16(ebp-0x42u,0)=(u16)eax;
edx=edx-ecx;
eax=M32(ebp-0x36u,0);
eax=eax-M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=edx;
M16(ebp-0x40u,0)=(u16)edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x6u,0);
edx=edx-eax;
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=ebx;
M32(ebp,8)=edx;
M16(ebp-0x38u,0)=(u16)eax;
eax=M32(ebp-0x84u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x88u,0));
M16(ebp-0x36u,0)=(u16)eax;
eax=M32(ebp-0x12u,0);
eax=eax+M32(ebp-0x54u,0);
M16(ebp-0x20u,0)=(u16)eax;
esi=M32(ebp-0x4au,0);
edi=M32(ebp-0x50u,0);
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x52u,0);
eax=eax+M32(ebp-0x48u,0);
M16(ebp-0x1eu,0)=(u16)eax;
eax=(esi+edi);
M16(ebp-0x1cu,0)=(u16)eax;
edi=edi-esi;
edx=M32(ebp-0x4eu,0);
esi=M32(ebp-0x42u,0);
M16(ebp-0x16u,0)=(u16)edi;
eax=(ecx+edx);
edx=edx-ecx;
M16(ebp-0x1au,0)=(u16)eax;
eax=M32(ebp-0x52u,0);
eax=eax-M32(ebp-0x48u,0);
M16(ebp-0x14u,0)=(u16)eax;
eax=M32(ebp-0x54u,0);
eax=eax-M32(ebp-0x12u,0);
M16(ebp-0x12u,0)=(u16)eax;
eax=M32(ebp,8);
M16(ebp-0x18u,0)=(u16)edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x30u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
edi=M32(ebp-0x14u,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xcu,0)=(u16)eax;
eax=(edx+ecx);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6u,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=ebx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xau,0)=(u16)eax;
eax=(ecx+edx);
edx=M32(ebp,12);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x8u,0)=(u16)eax;
eax=M32(ebp-0x36u,0);
eax=eax+M32(ebp-0x20u,0);
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax+M32(ebp-0x1eu,0);
M16(edx,2)=(u16)eax;
eax=M32(ebp-0x6u,0);
eax=eax+M32(ebp-0x1cu,0);
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x1au,0);
M16(edx,6)=(u16)eax;
eax=M32(ebp-0xau,0);
eax=eax+M32(ebp-0x18u,0);
M16(edx,8)=(u16)eax;
eax=M32(ebp-0x16u,0);
eax=eax+M32(ebp-0xcu,0);
M16(edx,10)=(u16)eax;
eax=(edi+esi);
M16(edx,12)=(u16)eax;
edx=M32(ebp-0x12u,0);
ecx=M32(ebp-0x44u,0);
edi=edi-esi;
ebx=M32(ebp,12);
eax=(edx+ecx);
edx=edx-ecx;
M16(ebx,14)=(u16)eax;
ecx=ebx;
eax=M32(ebp-0x16u,0);
eax=eax-M32(ebp-0xcu,0);
M16(ecx,20)=(u16)eax;
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0xau,0);
M16(ecx,22)=(u16)eax;
eax=M32(ebp-0x1au,0);
eax=eax-M32(ebp-0x8u,0);
M16(ecx,24)=(u16)eax;
eax=M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x6u,0);
M16(ecx,26)=(u16)eax;
eax=M32(ebp-0x1eu,0);
eax=eax-M32(ebp-0x38u,0);
M16(ecx,28)=(u16)eax;
eax=M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x36u,0);
M16(ecx,18)=(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,16)=(u16)edx;
M16(ecx,30)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253b610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253b610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe4u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,32));
edx=(u32)(i32)(i16)M16(ecx,62);
esi=(u32)(i32)(i16)M16(ecx,2);
ebx=(ebx&0xffff0000u)|(u16)(M16(ecx,12));
edi=(edi&0xffff0000u)|(u16)(M16(ecx,44));
M16(ebp-0xb2u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,40));
M16(ebp-0xaeu,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,24));
M16(ebp-0xaau,0)=(u16)eax;
eax=edx*0x3fecu;
ecx=esi*0x324u;
ecx=ecx-eax;
eax=esi*0x3fecu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x24u,0)=(u16)ecx;
ecx=edx*0x324u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6u,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,34);
edx=(u32)(i32)(i16)M16(eax,30);
eax=edx*0x2afbu;
ecx=esi*0x2f6cu;
ecx=ecx-eax;
eax=esi*0x2afbu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x22u,0)=(u16)ecx;
ecx=edx*0x2f6cu;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x8u,0)=(u16)eax;
eax=M32(ebp,8);
edx=(u32)(i32)(i16)M16(eax,18);
esi=(u32)(i32)(i16)M16(eax,46);
eax=esi*0x39dbu;
ecx=edx*0x1b5du;
ecx=ecx-eax;
eax=esi*0x1b5du;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x20u,0)=(u16)ecx;
ecx=edx*0x39dbu;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xau,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,50);
edx=(u32)(i32)(i16)M16(eax,14);
eax=edx*0x1590u;
ecx=esi*0x3c42u;
ecx=ecx-eax;
eax=esi*0x1590u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1eu,0)=(u16)ecx;
ecx=edx*0x3c42u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xcu,0)=(u16)eax;
eax=M32(ebp,8);
edx=(u32)(i32)(i16)M16(eax,54);
esi=(u32)(i32)(i16)M16(eax,10);
eax=edx*0x3e15u;
ecx=esi*0xf8du;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1cu,0)=(u16)ecx;
ecx=edx*0xf8du;
ecx=ecx+0x2000u;
eax=esi*0x3e15u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xeu,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,42);
edx=(u32)(i32)(i16)M16(eax,22);
eax=edx*0x20e7u;
ecx=esi*0x36e5u;
ecx=ecx-eax;
eax=esi*0x20e7u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1au,0)=(u16)ecx;
ecx=edx*0x36e5u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x10u,0)=(u16)eax;
eax=M32(ebp,8);
edx=(u32)(i32)(i16)M16(eax,26);
esi=(u32)(i32)(i16)M16(eax,38);
eax=esi*0x3368u;
ecx=edx*0x2620u;
ecx=ecx-eax;
eax=esi*0x2620u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x18u,0)=(u16)ecx;
ecx=edx*0x3368u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x12u,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,58);
edx=(u32)(i32)(i16)M16(eax,6);
eax=edx*0x964u;
ecx=esi*0x3f4fu;
ecx=ecx-eax;
eax=esi*0x964u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x16u,0)=(u16)ecx;
ecx=edx*0x3f4fu;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x14u,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,4);
edx=(u32)(i32)(i16)M16(eax,60);
eax=edx*0x3fb1u;
ecx=esi*0x646u;
ecx=ecx-eax;
eax=edx*0x646u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x78u,0)=(u16)ecx;
ecx=esi*0x3fb1u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6au,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,36);
edx=(u32)(i32)(i16)M16(eax,28);
eax=edx*0x289au;
ecx=esi*0x3179u;
ecx=ecx-eax;
eax=esi*0x289au;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x76u,0)=(u16)ecx;
ecx=edx*0x3179u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6cu,0)=(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(eax,20);
edx=(u32)(i32)(i16)(u16)edi;
eax=edx*0x3871u;
ecx=esi*0x1e2bu;
edi=M32(ebp-0x6u,0);
ecx=ecx-eax;
eax=edx*0x1e2bu;
ecx=ecx+0x2000u;
edx=(u32)(i32)(i16)(u16)ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x74u,0)=(u16)ecx;
ecx=esi*0x3871u;
esi=M32(ebp,8);
ebx=M32(ebp-0xcu,0);
esi=(u32)(i32)(i16)M16(esi,52);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=esi*0x3d3fu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6eu,0)=(u16)eax;
eax=edx*0x1294u;
ecx=ecx-eax;
eax=esi*0x1294u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x72u,0)=(u16)ecx;
ecx=edx*0x3d3fu;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x70u,0)=(u16)eax;
eax=M32(ebp-0x22u,0);
edx=(eax+ecx);
ecx=ecx-eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x8cu,0)=edx;
M16(ebp-0x68u,0)=(u16)edx;
edx=M32(ebp-0x1eu,0);
edx=edx-eax;
M32(ebp-0xc4u,0)=ecx;
eax=eax+M32(ebp-0x1eu,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x98u,0)=eax;
M16(ebp-0x62u,0)=(u16)eax;
eax=M32(ebp-0x1au,0);
M32(ebp-0xc8u,0)=edx;
edx=(eax+ecx);
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x9cu,0)=edx;
M16(ebp-0x60u,0)=(u16)edx;
edx=M32(ebp-0x16u,0);
edx=edx-eax;
M32(ebp-0xd0u,0)=ecx;
eax=eax+M32(ebp-0x16u,0);
M32(ebp-0xb8u,0)=eax;
M16(ebp-0x5au,0)=(u16)eax;
eax=M32(ebp-0x12u,0);
M16(ebp-0x5eu,0)=(u16)ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x90u,0)=edx;
edx=(ecx+eax);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0xc0u,0)=edx;
M16(ebp-0x58u,0)=(u16)edx;
edx=M32(ebp-0xeu,0);
edx=edx-eax;
M32(ebp-0x94u,0)=ecx;
eax=eax+M32(ebp-0xeu,0);
M32(ebp-0xa0u,0)=eax;
M16(ebp-0x52u,0)=(u16)eax;
eax=M32(ebp-0xau,0);
M32(ebp-0xccu,0)=edx;
ecx=(ebx+eax);
ebx=ebx-eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xa4u,0)=ecx;
M16(ebp-0x50u,0)=(u16)ecx;
M16(ebp-0x4eu,0)=(u16)ebx;
ecx=M32(ebp,8);
edi=edi-eax;
eax=eax+M32(ebp-0x6u,0);
M32(ebp-0xbcu,0)=eax;
M16(ebp-0x4au,0)=(u16)eax;
esi=(u32)(i32)(i16)M16(ecx,56);
edx=(u32)(i32)(i16)M16(ecx,8);
ecx=edx*0xc7cu;
eax=esi*0x3ec5u;
ecx=ecx-eax;
eax=esi*0xc7cu;
esi=(u32)(i32)(i16)M16(ebp-0xaeu,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x3cu,0)=(u16)ecx;
ecx=edx*0x3ec5u;
edx=(u32)(i32)(i16)M16(ebp-0xaau,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=esi*0x3537u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x36u,0)=(u16)eax;
eax=edx*0x238eu;
ecx=ecx-eax;
eax=esi*0x238eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x3au,0)=(u16)ecx;
ecx=edx*0x3537u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x78u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x38u,0)=(u16)eax;
eax=M32(ebp-0x76u,0);
edx=(eax+ecx);
ecx=ecx-eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0xacu,0)=edx;
M16(ebp-0x34u,0)=(u16)edx;
edx=M32(ebp-0x72u,0);
edx=edx-eax;
M32(ebp-0xb0u,0)=ecx;
eax=eax+M32(ebp-0x72u,0);
ecx=M32(ebp-0x70u,0);
M32(ebp-0xa8u,0)=eax;
M16(ebp-0x2eu,0)=(u16)eax;
eax=M32(ebp-0x6eu,0);
M32(ebp-0xd8u,0)=edx;
edx=(ecx+eax);
ecx=ecx-eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0xe4u,0)=edx;
M16(ebp-0x2cu,0)=(u16)edx;
edx=M32(ebp-0x6au,0);
edx=edx-eax;
M32(ebp-0xdcu,0)=ecx;
eax=eax+M32(ebp-0x6au,0);
M32(ebp-0xe0u,0)=eax;
M16(ebp-0x26u,0)=(u16)eax;
eax=M32(ebp-0x8cu,0);
M16(ebp-0x24u,0)=(u16)eax;
eax=M32(ebp-0xc4u,0);
esi=(u32)(i32)(i16)(u16)eax;
M16(ebp-0x2au,0)=(u16)ecx;
M32(ebp-0xd4u,0)=edx;
edx=(u32)(i32)(i16)(u16)edi;
eax=esi*0x3ec5u;
ecx=edx*0xc7cu;
ecx=ecx-eax;
eax=esi*0xc7cu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x22u,0)=(u16)ecx;
ecx=edx*0x3ec5u;
eax=eax+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x8u,0)=(u16)eax;
eax=M32(ebp-0xc8u,0);
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx*0xfffff384u;
esi=(u32)(i32)(i16)(u16)ebx;
eax=esi*0x3ec5u;
ebx=M32(ebp-0xc0u,0);
M16(ebp-0x14u,0)=(u16)ebx;
ecx=ecx-eax;
eax=edx*0x3ec5u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x20u,0)=(u16)ecx;
ecx=esi*0xc7cu;
ecx=ecx-eax;
eax=M32(ebp-0xccu,0);
ecx=ecx+0x2000u;
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xd0u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)(i32)(i16)(u16)eax;
M16(ebp-0xau,0)=(u16)ecx;
eax=edx*0x238eu;
ecx=esi*0x3537u;
ecx=ecx-eax;
eax=esi*0x238eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1au,0)=(u16)ecx;
ecx=edx*0x3537u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x10u,0)=(u16)eax;
eax=M32(ebp-0x90u,0);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x94u,0);
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx*0xffffdc72u;
eax=esi*0x3537u;
ecx=ecx-eax;
eax=esi*0x238eu;
esi=M32(ebp,8);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x18u,0)=(u16)ecx;
ecx=edx*0x3537u;
edx=(u32)(i32)(i16)M16(esi,0);
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x12u,0)=(u16)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0xb2u,0);
eax=(edx+ecx);
edx=edx-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x88u,0)=(u16)eax;
eax=edx*0x2d41u;
edx=(u32)(i32)(i16)M16(esi,16);
esi=(u32)(i32)(i16)M16(esi,48);
ecx=edx*0x187eu;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x86u,0)=(u16)eax;
eax=esi*0x3b21u;
ecx=ecx-eax;
eax=esi*0x187eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x84u,0)=(u16)ecx;
ecx=edx*0x3b21u;
edx=M32(ebp-0x3cu,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x3au,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x82u,0)=(u16)eax;
eax=(ecx+edx);
edx=edx-ecx;
M16(ebp-0x80u,0)=(u16)eax;
M32(ebp-0x90u,0)=edx;
M16(ebp-0x7eu,0)=(u16)edx;
edx=M32(ebp-0x36u,0);
eax=M32(ebp-0x38u,0);
edx=edx-eax;
eax=eax+M32(ebp-0x36u,0);
M16(ebp-0x7au,0)=(u16)eax;
eax=M32(ebp-0xacu,0);
M16(ebp-0x78u,0)=(u16)eax;
eax=M32(ebp-0xb0u,0);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xd4u,0);
M32(ebp-0x94u,0)=edx;
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx*0x187eu;
eax=esi*0x3b21u;
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx+M16(ebp-0xa0u,0));
M32(ebp-0xc0u,0)=ebx;
ecx=ecx-eax;
eax=esi*0x187eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x76u,0)=(u16)ecx;
ecx=edx*0x3b21u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6cu,0)=(u16)eax;
eax=M32(ebp-0xd8u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xdcu,0);
esi=(u32)(i32)(i16)(u16)eax;
ecx=edx*0xffffe782u;
eax=esi*0x3b21u;
ecx=ecx-eax;
eax=edx*0x3b21u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x74u,0)=(u16)ecx;
ecx=esi*0x187eu;
ecx=ecx-eax;
eax=M32(ebp-0x8cu,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x98u,0));
ecx=ecx+0x2000u;
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x6eu,0)=(u16)ecx;
ecx=M32(ebp-0x22u,0);
edx=(eax+ecx);
ecx=ecx-eax;
eax=M32(ebp-0x24u,0);
eax=eax-M32(ebp-0x62u,0);
M32(ebp-0xdcu,0)=eax;
eax=M32(ebp-0x5au,0);
eax=eax-M32(ebp-0x60u,0);
M32(ebp-0xd8u,0)=eax;
eax=M32(ebp-0x1au,0);
M32(ebp,8)=edx;
edx=M32(ebp-0x18u,0);
edx=edx-eax;
M32(ebp-0x98u,0)=ecx;
eax=eax+M32(ebp-0x18u,0);
ecx=M32(ebp-0x12u,0);
M32(ebp-0xccu,0)=eax;
M16(ebp-0x5cu,0)=(u16)eax;
eax=M32(ebp-0xb8u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x9cu,0));
M32(ebp-0xb8u,0)=eax;
M16(ebp-0x5au,0)=(u16)eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0xd0u,0)=edx;
M16(ebp-0x58u,0)=(u16)ebx;
edx=(ecx+eax);
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x52u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x4au,0);
M32(ebp-0xc4u,0)=edx;
M16(ebp-0x56u,0)=(u16)edx;
M32(ebp-0xd4u,0)=ecx;
M16(ebp-0x54u,0)=(u16)ecx;
eax=eax-M32(ebp-0x50u,0);
M32(ebp-0xa0u,0)=eax;
ebx=M32(ebp-0x8u,0);
eax=M32(ebp-0xau,0);
ebx=ebx-eax;
eax=eax+M32(ebp-0x8u,0);
esi=M32(ebp-0x82u,0);
M32(ebp-0xc8u,0)=eax;
M16(ebp-0x4cu,0)=(u16)eax;
eax=M32(ebp-0xbcu,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0xa4u,0));
edi=M32(ebp-0x88u,0);
ecx=M32(ebp-0x84u,0);
edx=M32(ebp-0x86u,0);
M32(ebp-0xbcu,0)=eax;
M16(ebp-0x4au,0)=(u16)eax;
eax=(esi+edi);
M16(ebp-0x44u,0)=(u16)eax;
edi=edi-esi;
eax=(ecx+edx);
M16(ebp-0x3eu,0)=(u16)edi;
M16(ebp-0x42u,0)=(u16)eax;
edx=edx-ecx;
eax=M32(ebp-0x94u,0);
M16(ebp-0x40u,0)=(u16)edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x90u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x3au,0)=(u16)eax;
eax=(edx+ecx);
ecx=M32(ebp-0x74u,0);
edx=M32(ebp-0x76u,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x38u,0)=(u16)eax;
eax=M32(ebp-0xacu,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0xa8u,0));
M16(ebp-0x34u,0)=(u16)eax;
eax=(ecx+edx);
M16(ebp-0x32u,0)=(u16)eax;
edx=edx-ecx;
eax=M32(ebp-0x78u,0);
eax=eax-M32(ebp-0x2eu,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x26u,0);
eax=eax-M32(ebp-0x2cu,0);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x6eu,0);
M32(ebp-0xa4u,0)=edx;
M16(ebp-0x30u,0)=(u16)edx;
edx=M32(ebp-0x6cu,0);
edx=edx-eax;
eax=eax+M32(ebp-0x6cu,0);
M16(ebp-0x28u,0)=(u16)eax;
eax=M32(ebp-0xe0u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0xe4u,0));
M16(ebp-0x26u,0)=(u16)eax;
eax=M32(ebp-0x8cu,0);
M16(ebp-0x24u,0)=(u16)eax;
eax=M32(ebp,8);
M16(ebp-0x22u,0)=(u16)eax;
eax=M32(ebp-0x98u,0);
esi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0xa8u,0)=edx;
edx=(u32)(i32)(i16)(u16)ebx;
eax=esi*0x3b21u;
ecx=edx*0x187eu;
ecx=ecx-eax;
eax=esi*0x187eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x20u,0)=(u16)ecx;
ecx=edx*0x3b21u;
eax=eax+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xau,0)=(u16)eax;
eax=M32(ebp-0xdcu,0);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xa0u,0);
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx*0x187eu;
eax=esi*0x3b21u;
edi=M32(ebp-0x40u,0);
ecx=ecx-eax;
eax=esi*0x187eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1eu,0)=(u16)ecx;
ecx=edx*0x3b21u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xcu,0)=(u16)eax;
eax=M32(ebp-0x9cu,0);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xd8u,0);
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx*0xffffe782u;
eax=esi*0x3b21u;
ecx=ecx-eax;
eax=edx*0x3b21u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1cu,0)=(u16)ecx;
ecx=esi*0x187eu;
ecx=ecx-eax;
eax=M32(ebp-0xd4u,0);
esi=(u32)(i32)(i16)(u16)eax;
ecx=ecx+0x2000u;
eax=M32(ebp-0xd0u,0);
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0xeu,0)=(u16)ecx;
ecx=edx*0xffffe782u;
eax=esi*0x3b21u;
ecx=ecx-eax;
eax=edx*0x3b21u;
edx=M32(ebp-0x3eu,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp-0x1au,0)=(u16)ecx;
ecx=esi*0x187eu;
esi=M32(ebp-0x3au,0);
ecx=ecx-eax;
eax=M32(ebp-0x7au,0);
eax=eax+M32(ebp-0x44u,0);
ecx=ecx+0x2000u;
M16(ebp-0x88u,0)=(u16)eax;
eax=M32(ebp-0x42u,0);
eax=eax+M32(ebp-0x38u,0);
M16(ebp-0x86u,0)=(u16)eax;
eax=(esi+edi);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi-esi;
M16(ebp-0x84u,0)=(u16)eax;
M16(ebp-0x10u,0)=(u16)ecx;
ecx=M32(ebp-0x80u,0);
M16(ebp-0x7eu,0)=(u16)edi;
eax=(ecx+edx);
edx=edx-ecx;
M16(ebp-0x82u,0)=(u16)eax;
eax=M32(ebp-0x42u,0);
eax=eax-M32(ebp-0x38u,0);
M16(ebp-0x7cu,0)=(u16)eax;
eax=M32(ebp-0x44u,0);
eax=eax-M32(ebp-0x7au,0);
M16(ebp-0x7au,0)=(u16)eax;
eax=M32(ebp-0xa8u,0);
M16(ebp-0x80u,0)=(u16)edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xa4u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
esi=M32(ebp-0x20u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x74u,0)=(u16)eax;
eax=(edx+ecx);
eax=eax*0x2d41u;
ebx=M32(ebp-0x1eu,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x6eu,0)=(u16)eax;
eax=M32(ebp-0x94u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x90u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x72u,0)=(u16)eax;
eax=(ecx+edx);
eax=eax*0x2d41u;
ecx=M32(ebp-0x8cu,0);
edx=M32(ebp-0x1au,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x70u,0)=(u16)eax;
eax=M32(ebp-0xb8u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0xccu,0));
M16(ebp-0x66u,0)=(u16)eax;
eax=(edx+esi);
M16(ebp-0x64u,0)=(u16)eax;
esi=esi-edx;
edx=M32(ebp-0x10u,0);
M16(ebp-0x68u,0)=(u16)ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0xa8u,0)=esi;
esi=M32(ebp-0xau,0);
eax=(ecx+ebx);
ebx=ebx-ecx;
M16(ebp-0x62u,0)=(u16)eax;
eax=M32(ebp-0x22u,0);
eax=eax-M32(ebp-0x5cu,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax-M32(ebp-0x5au,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x4au,0);
eax=eax-M32(ebp-0x58u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x4cu,0);
eax=eax-M32(ebp-0x56u,0);
M32(ebp-0xa4u,0)=eax;
eax=esi;
eax=eax-edx;
M32(ebp-0xe4u,0)=ebx;
M32(ebp-0xe0u,0)=eax;
eax=M32(ebp-0xeu,0);
M16(ebp-0x60u,0)=(u16)ebx;
ebx=M32(ebp-0xcu,0);
ebx=ebx-eax;
eax=eax+M32(ebp-0xcu,0);
M16(ebp-0x50u,0)=(u16)eax;
eax=(edx+esi);
edx=M32(ebp-0xc0u,0);
M16(ebp-0x4eu,0)=(u16)eax;
eax=M32(ebp-0xc8u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0xc4u,0));
M16(ebp-0x4cu,0)=(u16)eax;
eax=M32(ebp-0xbcu,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
M32(ebp,8)=ebx;
M16(ebp-0x4au,0)=(u16)eax;
eax=M32(ebp-0x26u,0);
eax=eax+M32(ebp-0x88u,0);
M16(ebp-0x44u,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x86u,0);
M16(ebp-0x42u,0)=(u16)eax;
eax=M32(ebp-0x6eu,0);
eax=eax+M32(ebp-0x84u,0);
M16(ebp-0x40u,0)=(u16)eax;
eax=M32(ebp-0x70u,0);
eax=eax+M32(ebp-0x82u,0);
M16(ebp-0x3eu,0)=(u16)eax;
eax=M32(ebp-0x72u,0);
eax=eax+M32(ebp-0x80u,0);
M16(ebp-0x3cu,0)=(u16)eax;
esi=M32(ebp-0x32u,0);
edi=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x7eu,0);
eax=eax+M32(ebp-0x74u,0);
M16(ebp-0x3au,0)=(u16)eax;
eax=(edi+esi);
M16(ebp-0x38u,0)=(u16)eax;
edi=edi-esi;
edx=M32(ebp-0x7au,0);
M16(ebp-0x32u,0)=(u16)edi;
eax=(edx+ecx);
edx=edx-ecx;
M16(ebp-0x36u,0)=(u16)eax;
eax=M32(ebp-0x7eu,0);
eax=eax-M32(ebp-0x74u,0);
M16(ebp-0x30u,0)=(u16)eax;
eax=M32(ebp-0x80u,0);
eax=eax-M32(ebp-0x72u,0);
M16(ebp-0x2eu,0)=(u16)eax;
eax=M32(ebp-0x82u,0);
eax=eax-M32(ebp-0x70u,0);
M16(ebp-0x2cu,0)=(u16)eax;
eax=M32(ebp-0x84u,0);
eax=eax-M32(ebp-0x6eu,0);
M16(ebp-0x2au,0)=(u16)eax;
eax=M32(ebp-0x86u,0);
eax=eax-M32(ebp-0x28u,0);
M16(ebp-0x28u,0)=(u16)eax;
eax=M32(ebp-0x88u,0);
eax=eax-M32(ebp-0x26u,0);
M16(ebp-0x26u,0)=(u16)eax;
eax=ebx;
M16(ebp-0x34u,0)=(u16)edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xe4u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x1cu,0)=(u16)eax;
eax=(ecx+edx);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xeu,0)=(u16)eax;
eax=M32(ebp-0xe0u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xa8u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x1au,0)=(u16)eax;
eax=(ecx+edx);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x10u,0)=(u16)eax;
eax=M32(ebp-0xa4u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xa0u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x18u,0)=(u16)eax;
eax=(edx+ecx);
eax=eax*0x2d41u;
esi=M32(ebp-0x66u,0);
edi=M32(ebp-0x28u,0);
ebx=M32(ebp,12);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x12u,0)=(u16)eax;
eax=M32(ebp-0x9cu,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x98u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x16u,0)=(u16)eax;
eax=(ecx+edx);
edx=M32(ebp,12);
eax=eax*0x2d41u;
ecx=M32(ebp-0x68u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x14u,0)=(u16)eax;
eax=M32(ebp-0x4au,0);
eax=eax+M32(ebp-0x44u,0);
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x4cu,0);
eax=eax+M32(ebp-0x42u,0);
M16(edx,2)=(u16)eax;
eax=M32(ebp-0x4eu,0);
eax=eax+M32(ebp-0x40u,0);
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x50u,0);
eax=eax+M32(ebp-0x3eu,0);
M16(edx,6)=(u16)eax;
eax=M32(ebp-0xeu,0);
eax=eax+M32(ebp-0x3cu,0);
M16(edx,8)=(u16)eax;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x3au,0);
M16(edx,10)=(u16)eax;
eax=M32(ebp-0x12u,0);
eax=eax+M32(ebp-0x38u,0);
M16(edx,12)=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x36u,0);
M16(edx,14)=(u16)eax;
eax=M32(ebp-0x16u,0);
eax=eax+M32(ebp-0x34u,0);
M16(edx,16)=(u16)eax;
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x32u,0);
M16(edx,18)=(u16)eax;
eax=M32(ebp-0x1au,0);
eax=eax+M32(ebp-0x30u,0);
M16(edx,20)=(u16)eax;
eax=M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x2eu,0);
M16(edx,22)=(u16)eax;
eax=M32(ebp-0x62u,0);
eax=eax+M32(ebp-0x2cu,0);
M16(edx,24)=(u16)eax;
eax=M32(ebp-0x2au,0);
eax=eax+M32(ebp-0x64u,0);
M16(edx,26)=(u16)eax;
eax=(esi+edi);
M16(edx,28)=(u16)eax;
edi=edi-esi;
edx=M32(ebp-0x26u,0);
eax=(ecx+edx);
edx=edx-ecx;
ecx=ebx;
M16(ebx,30)=(u16)eax;
eax=M32(ebp-0x2au,0);
eax=eax-M32(ebp-0x64u,0);
M16(ecx,32)=(u16)edx;
M16(ecx,34)=(u16)edi;
M16(ecx,36)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax-M32(ebp-0x62u,0);
M16(ecx,38)=(u16)eax;
eax=M32(ebp-0x2eu,0);
eax=eax-M32(ebp-0x1cu,0);
M16(ecx,40)=(u16)eax;
eax=M32(ebp-0x30u,0);
eax=eax-M32(ebp-0x1au,0);
M16(ecx,42)=(u16)eax;
eax=M32(ebp-0x32u,0);
eax=eax-M32(ebp-0x18u,0);
M16(ecx,44)=(u16)eax;
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x16u,0);
M16(ecx,46)=(u16)eax;
eax=M32(ebp-0x36u,0);
eax=eax-M32(ebp-0x14u,0);
M16(ecx,48)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x12u,0);
M16(ecx,50)=(u16)eax;
eax=M32(ebp-0x3au,0);
eax=eax-M32(ebp-0x10u,0);
M16(ecx,52)=(u16)eax;
eax=M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0xeu,0);
M16(ecx,54)=(u16)eax;
eax=M32(ebp-0x3eu,0);
eax=eax-M32(ebp-0x50u,0);
M16(ecx,56)=(u16)eax;
eax=M32(ebp-0x40u,0);
eax=eax-M32(ebp-0x4eu,0);
M16(ecx,58)=(u16)eax;
eax=M32(ebp-0x42u,0);
eax=eax-M32(ebp-0x4cu,0);
M16(ecx,60)=(u16)eax;
eax=M32(ebp-0x44u,0);
eax=eax-M32(ebp-0x4au,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,62)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_253c500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253c500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(edi,4);
edx=(u32)(i32)(i16)M16(edi,0);
esi=(u32)(i32)(i16)M16(edi,6);
eax=(edx+ecx);
edx=edx-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp,8)=eax;
eax=edx*0x2d41u;
edx=(u32)(i32)(i16)M16(edi,2);
ecx=edx*0x187eu;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
eax=esi*0x3b21u;
ecx=ecx-eax;
eax=esi*0x187eu;
esi=M32(ebp,8);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(u16)ecx;
ecx=edx*0x3b21u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u16)eax;
eax=(edx+esi);
M16(ecx,0)=(u16)eax;
eax=(edi+ebx);
ebx=ebx-edi;
M16(ecx,2)=(u16)eax;
esi=esi-edx;
M16(ecx,4)=(u16)ebx;
edi=M32(esp,0);esp+=4;
M16(ecx,6)=(u16)esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253c5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253c5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=(u32)(i32)(i16)M16(edi,14);
esi=(u32)(i32)(i16)M16(edi,2);
eax=edx*0x3ec5u;
ecx=esi*0xc7cu;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x18u,0)=eax;
ecx=edx*0xc7cu;
edx=(u32)(i32)(i16)M16(edi,10);
eax=esi*0x3ec5u;
esi=(u32)(i32)(i16)M16(edi,6);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=edx*0x3537u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp,8)=eax;
eax=esi*0x238eu;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
ecx=edx*0x238eu;
edx=(u32)(i32)(i16)M16(edi,0);
eax=esi*0x3537u;
esi=(u32)(i32)(i16)M16(edi,12);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(edi,8);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
eax=(edx+ecx);
edx=edx-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=edx*0x2d41u;
edx=(u32)(i32)(i16)M16(edi,4);
ecx=edx*0x187eu;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u16)eax;
eax=esi*0x3b21u;
ecx=ecx-eax;
eax=esi*0x187eu;
ecx=ecx+0x2000u;
esi=M32(ebp-0x18u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(u16)ecx;
ecx=edx*0x3b21u;
edx=M32(ebp-0x10u,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=(ecx+edx);
M32(ebp-0x10u,0)=eax;
eax=(edi+ebx);
eax=(u16)eax;
ebx=ebx-edi;
edi=M32(ebp-0x1cu,0);
edx=edx-ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=eax;
eax=(u16)ebx;
M32(ebp-0x8u,0)=eax;
eax=(u16)edx;
M32(ebp-0x4u,0)=eax;
eax=(ecx+esi);
ebx=(u16)eax;
eax=M32(ebp,8);
eax=eax-edi;
esi=esi-ecx;
edx=(u32)(i32)(i16)(u16)eax;
edi=edi+M32(ebp,8);
eax=edx;
ecx=(u32)(i32)(i16)(u16)esi;
eax=eax-ecx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u16)eax;
eax=(ecx+edx);
edx=M32(ebp,12);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=M32(ebp-0x10u,0);
eax=eax+edi;
M16(edx,0)=(u16)eax;
eax=M32(ebp-0xcu,0);
eax=eax+ecx;
M16(edx,2)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
M16(edx,6)=(u16)eax;
eax=M32(ebp-0x4u,0);
eax=eax-ebx;
M16(edx,8)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=eax-esi;
M16(edx,10)=(u16)eax;
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
M16(edx,12)=(u16)eax;
eax=M32(ebp-0x10u,0);
eax=eax-edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(edx,14)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253c760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253c760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x250u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x250u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x200u;
M32(ebp-0x24cu,0)=eax;
eax=(ebp-0x244u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x253c79e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebp-0x244u);
esp=esp+0xcu;
eax=esi;
edi=0x4u;
ebx=ebx-eax;
L253c7b0:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253c7ba)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253c7b0;}
L253c7c5:;
ebx=M32(ebp-0x24cu,0);
eax=(ebp-0x244u);
M32(ebp-0x248u,0)=eax;
L253c7d7:;
ecx=0;
edx=eax;

L253c7e0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+32);
M16(ebp+ecx*2-0x24u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253c7e0;}
L253c7f1:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x253c7fe)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp-0x250u,0);
esp=esp+0x8u;
edx=0;
esi=esi+edi;

L253c810:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x44u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253c82e;}
L253c827:;
eax=0xffu;
goto L253c835;
L253c82e:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253c835:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253c810;}
L253c83f:;
eax=M32(ebp-0x248u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x248u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253c7d7;}
L253c854:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253c870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253c870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax,0);
eax=eax*0x2d41u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x10u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(0x3ee01b8u,0);
esi=esi+0x20u;
{u32 n=6;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx+0x8u;
x0=v_d(esi);
x4=S_pshufd(x4,x0,0);

L253c8c0:;
ecx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253c9d0;}
L253c8cb:;
x0=v_d(M32(edx-0x8u,0));
x1=(V){0,0,0,0};
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x4);
x3=MV(0x3996e10u,0);
x1=S_pmaxsd(x1,x0);
x0=x3;
x2=(V){0,0,0,0};
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x1=(V){0,0,0,0};
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x4);
x1=S_pmaxsd(x1,x0);
x0=x3;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x1=(V){0,0,0,0};
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(edx,0));
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x4);
x1=S_pmaxsd(x1,x0);
x0=x3;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x4);
x2=S_pmaxsd(x2,x0);
x3=S_pminsd(x3,x2);
x0=S_pshuflw(x0,x3,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,4)=x0[0];
goto L253ca01;
L253c9d0:;
eax=M8(edx+ecx-0x8u,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253c9e5;}
L253c9de:;
eax=0xffu;
goto L253c9f2;
L253c9e5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x0u;
if(((i32)fr<0)){eax=M32(ebp,8);}
L253c9f2:;
M8(edx+ecx-0x8u,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253c9d0;}
L253c9fc:;
eax=M32(0x3ee01b8u,0);
L253ca01:;
edx=edx+ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253c8c0;}
L253ca0c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253ca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L253ca20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x250u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x250u,0)=eax;
esi=(ebp-0x244u);
eax=M32(ebp,16);
M32(ebp-0x24cu,0)=eax;
eax=esi;
esp-=4;M32(esp,0)=edi;
ebx=ebx-eax;
edi=0x10u;

L253ca60:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253ca6a)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253ca60;}
L253ca75:;
ebx=M32(ebp-0x24cu,0);
eax=(ebp-0x244u);
M32(ebp-0x248u,0)=eax;
L253ca87:;
ecx=0;
edx=eax;

L253ca90:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+32);
M16(ebp+ecx*2-0x24u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ca90;}
L253caa1:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x253caae)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp-0x250u,0);
esp=esp+0x8u;
edx=0;
esi=esi+edi;

L253cac0:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x44u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_253cade(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L253cad7:;
eax=0xffu;
goto L253cae5;
L253cae5:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cac0;}
L253caef:;
eax=M32(ebp-0x248u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x248u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ca87;}
L253cb04:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253cade(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L253cade;
L253ca87:;
ecx=0;
edx=eax;

L253ca90:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+32);
M16(ebp+ecx*2-0x24u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ca90;}
L253caa1:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x253caae)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp-0x250u,0);
esp=esp+0x8u;
edx=0;
esi=esi+edi;

L253cac0:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x44u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253cade;}
L253cad7:;
eax=0xffu;
goto L253cae5;
L253cade:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253cae5:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cac0;}
L253caef:;
eax=M32(ebp-0x248u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x248u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ca87;}
L253cb04:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253cb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253cb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x250u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x250u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x200u;
M32(ebp-0x24cu,0)=eax;
eax=(ebp-0x244u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x253cb5e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebp-0x244u);
esp=esp+0xcu;
eax=esi;
edi=0x8u;
ebx=ebx-eax;
L253cb70:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253cb7a)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253cb70;}
L253cb85:;
ebx=M32(ebp-0x24cu,0);
eax=(ebp-0x244u);
M32(ebp-0x248u,0)=eax;
L253cb97:;
ecx=0;
edx=eax;

L253cba0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+32);
M16(ebp+ecx*2-0x24u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cba0;}
L253cbb1:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x253cbbe)g_esp=esp;eax=f_253b0f0(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp-0x250u,0);
esp=esp+0x8u;
edx=0;
esi=esi+edi;

L253cbd0:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x44u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253cbee;}
L253cbe7:;
eax=0xffu;
goto L253cbf5;
L253cbee:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253cbf5:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cbd0;}
L253cbff:;
eax=M32(ebp-0x248u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x248u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cb97;}
L253cc14:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253cc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253cc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x890u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0x20u;
M32(ebp-0x88cu,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x890u,0)=eax;
edi=(ebp-0x884u);
L253cc66:;
eax=0;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L253cc70:;
x0=MV(esi+eax*2,0);
x2=S_por(x2,x0);
x0=MV(esi+eax*2,16);
eax=eax+0x10u;
x1=S_por(x1,x0);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cc70;}
L253cc89:;
x1=S_por(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_por(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_por(x1,x0);
x0=x1;
x0=S_psrldq(x0,2);
x1=S_por(x1,x0);
eax=x1[0];
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L253ccc9;}
L253ccbd:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x253ccc4)g_esp=esp;eax=f_253b610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L253ccd6;
L253ccc9:;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x253ccd3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L253ccd6:;
esi=esi+0x40u;
edi=edi+0x40u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L253cc66;}
L253cce1:;
ebx=(ebp-0x884u);
edi=0;
M32(ebp-0x888u,0)=ebx;

L253ccf0:;
ecx=0;
edx=ebx;
L253ccf4:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+64);
M16(ebp+ecx*2-0x44u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ccf4;}
L253cd05:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x253cd15)g_esp=esp;eax=f_253b610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x88cu,0);
esp=esp+0x8u;
ebx=M32(ebp-0x890u,0);
edx=0;
esi=esi+edi;

L253cd30:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x84u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253cd51;}
L253cd4a:;
eax=0xffu;
goto L253cd58;
L253cd51:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253cd58:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253cd30;}
L253cd62:;
ebx=M32(ebp-0x888u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x2u;
M32(ebp-0x888u,0)=ebx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ccf0;}
L253cd7b:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253cd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253cd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x890u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x890u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x800u;
M32(ebp-0x88cu,0)=eax;
eax=(ebp-0x884u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x253cdce)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebp-0x884u);
esp=esp+0xcu;
eax=esi;
edi=0x10u;
ebx=ebx-eax;
L253cde0:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253cdea)g_esp=esp;eax=f_253b610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x40u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253cde0;}
L253cdf5:;
ebx=M32(ebp-0x88cu,0);
eax=(ebp-0x884u);
M32(ebp-0x888u,0)=eax;
L253ce07:;
ecx=0;
edx=eax;

L253ce10:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+64);
M16(ebp+ecx*2-0x44u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ce10;}
L253ce21:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x253ce31)g_esp=esp;eax=f_253b610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x890u,0);
esp=esp+0x8u;
edx=0;
esi=esi+edi;

L253ce40:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x84u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253ce61;}
L253ce5a:;
eax=0xffu;
goto L253ce68;
L253ce61:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253ce68:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ce40;}
L253ce72:;
eax=M32(ebp-0x888u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x888u,0)=eax;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253ce07;}
L253ce87:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253ceb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253ceb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax,0);
eax=eax*0x2d41u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x20u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(0x3ee01b8u,0);
esi=esi+0x20u;
{u32 n=6;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
x0=v_d(esi);
x3=S_pshufd(x3,x0,0);

L253cf00:;
ecx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d030;}
L253cf0b:;
x2=MV(0x3996e10u,0);
eax=(edx+4);
ecx=0x2u;

L253cf20:;
x0=v_d(M32(eax-0x4u,0));
x1=(V){0,0,0,0};
eax=(eax+16);
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x3);
x1=S_pmaxsd(x1,x0);
x0=x2;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x1=(V){0,0,0,0};
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x3);
x1=S_pmaxsd(x1,x0);
x0=x2;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x1=(V){0,0,0,0};
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x3);
x1=S_pmaxsd(x1,x0);
x0=x2;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x1=(V){0,0,0,0};
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x3);
x1=S_pmaxsd(x1,x0);
x0=x2;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L253cf20;}
L253d024:;
goto L253d05a;
L253d030:;
eax=M8(ecx+edx,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d044;}
L253d03d:;
eax=0xffu;
goto L253d051;
L253d044:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x0u;
if(((i32)fr<0)){eax=M32(ebp,8);}
L253d051:;
M8(ecx+edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d030;}
L253d05a:;
eax=M32(0x3ee01b8u,0);
edx=edx+ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253cf00;}
L253d06a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253d070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x890u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x890u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x800u;
M32(ebp-0x88cu,0)=eax;
eax=(ebp-0x884u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x253d0ae)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebp-0x884u);
esp=esp+0xcu;
eax=esi;
edi=0x8u;
ebx=ebx-eax;
L253d0c0:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253d0ca)g_esp=esp;eax=f_253b610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x40u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253d0c0;}
L253d0d5:;
ebx=M32(ebp-0x88cu,0);
eax=(ebp-0x884u);
M32(ebp-0x888u,0)=eax;
L253d0e7:;
ecx=0;
edx=eax;

L253d0f0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+64);
M16(ebp+ecx*2-0x44u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d0f0;}
L253d101:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x253d111)g_esp=esp;eax=f_253b610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x890u,0);
esp=esp+0x8u;
edx=0;
esi=esi+edi;

L253d120:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x84u,0);
ecx=M8(esi,0);
eax=eax+0x20u;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d141;}
L253d13a:;
eax=0xffu;
goto L253d148;
L253d141:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253d148:;
M8(esi,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ebx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d120;}
L253d152:;
eax=M32(ebp-0x888u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x888u,0)=eax;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d0e7;}
L253d167:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L253d180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=eax;
esi=(ebp-0x34u);
eax=M32(ebp,12);
M32(ebp-0x3cu,0)=eax;
eax=esi;
esp-=4;M32(esp,0)=edi;
ebx=ebx-eax;
edi=0x4u;

L253d1b0:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253d1ba)g_esp=esp;eax=f_253c500(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253d1b0;}
L253d1c5:;
ecx=M32(ebp-0x38u,0);
esi=0;
ebx=M32(ebp-0x3cu,0);
eax=(ebx+ecx*2);
M32(ebp-0x3cu,0)=eax;
edi=(ecx+ebx);
eax=(ebx+ecx*2);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;

L253d1e0:;
eax=M16(ebp+esi*2-0x34u,0);
M16(ebp-0xcu,0)=(u16)eax;
eax=M16(ebp+esi*2-0x2cu,0);
M16(ebp-0xau,0)=(u16)eax;
eax=M16(ebp+esi*2-0x24u,0);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x1cu,0);
M16(ebp-0x6u,0)=(u16)eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x253d211)g_esp=esp;eax=f_253c500(0,0);esp+=4;edx=RG(edx);
ecx=(u32)(i32)(i16)M16(ebp-0x14u,0);
esp=esp+0x8u;
eax=M8(ebx+esi,0);
ecx=ecx+0x8u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d233;}
L253d22c:;
ecx=0xffu;
goto L253d23a;
L253d233:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d23a:;
M8(ebx+esi,0)=(u8)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x12u,0);
eax=M8(edi+esi,0);
ecx=ecx+0x8u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d25c;}
L253d255:;
ecx=0xffu;
goto L253d263;
L253d25c:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d263:;
edx=M32(ebp-0x3cu,0);
M8(edi+esi,0)=(u8)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x10u,0);
ecx=ecx+0x8u;
eax=M8(edx+esi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d288;}
L253d281:;
ecx=0xffu;
goto L253d28f;
L253d288:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d28f:;
eax=(u32)(i32)(i16)M16(ebp-0xeu,0);
M8(edx+esi,0)=(u8)ecx;
eax=eax+0x8u;
edx=M32(ebp-0x38u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M8(edx+esi,0);
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d2b3;}
L253d2ac:;
eax=0xffu;
goto L253d2ba;
L253d2b3:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253d2ba:;
M8(edx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d1e0;}
L253d2c7:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L253d2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(u32)(i32)(i16)M16(eax,0);
esi=0x4u;
eax=eax*0x2d41u;
edi=M32(ebp,16);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,12);
edx=edx+0x8u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+0x2u;
L253d320:;
ecx=M8(eax-0x2u,0);
ecx=ecx+edx;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d335;}
L253d32e:;
ecx=0xffu;
goto L253d33c;
L253d335:;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=ebx;}
L253d33c:;
M8(eax-0x2u,0)=(u8)ecx;
ecx=M8(eax-0x1u,0);
ecx=ecx+edx;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d354;}
L253d34d:;
ecx=0xffu;
goto L253d35b;
L253d354:;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=ebx;}
L253d35b:;
M8(eax-0x1u,0)=(u8)ecx;
ecx=M8(eax,0);
ecx=ecx+edx;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d372;}
L253d36b:;
ecx=0xffu;
goto L253d379;
L253d372:;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=ebx;}
L253d379:;
M8(eax,0)=(u8)ecx;
ecx=M8(eax,1);
ecx=ecx+edx;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d390;}
L253d389:;
ecx=0xffu;
goto L253d397;
L253d390:;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=ebx;}
L253d397:;
M8(eax,1)=(u8)ecx;
eax=eax+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253d320;}
L253d3a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253d3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xbcu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x80u;
M32(ebp-0xacu,0)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x253d3ee)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebp-0xa4u);
esp=esp+0xcu;
eax=esi;
edi=0x4u;
ebx=ebx-eax;
L253d400:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253d40a)g_esp=esp;eax=f_253c5a0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253d400;}
L253d415:;
ecx=M32(ebp-0xa8u,0);
esi=0;
ebx=M32(ebp-0xacu,0);
eax=(ebx+ecx*2);
M32(ebp-0xacu,0)=eax;
edi=(ecx+ebx);
eax=(ebx+ecx*2);
eax=eax+ecx;
M32(ebp-0xa8u,0)=eax;
eax=(ebx+ecx*4);
M32(ebp-0xb0u,0)=eax;
eax=(ebx+ecx*4);
eax=eax+ecx;
M32(ebp-0xb4u,0)=eax;
eax=(ecx+ecx*2);
eax=(ebx+eax*2);
M32(ebp-0xb8u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
eax=eax+ebx;
M32(ebp-0xbcu,0)=eax;

L253d470:;
eax=M16(ebp+esi*2-0xa4u,0);
M16(ebp-0x14u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x94u,0);
M16(ebp-0x12u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x84u,0);
M16(ebp-0x10u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x74u,0);
M16(ebp-0xeu,0)=(u16)eax;
eax=M16(ebp+esi*2-0x64u,0);
M16(ebp-0xcu,0)=(u16)eax;
eax=M16(ebp+esi*2-0x54u,0);
M16(ebp-0xau,0)=(u16)eax;
eax=M16(ebp+esi*2-0x44u,0);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x34u,0);
M16(ebp-0x6u,0)=(u16)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x253d4ce)g_esp=esp;eax=f_253c5a0(0,0);esp+=4;edx=RG(edx);
ecx=(u32)(i32)(i16)M16(ebp-0x24u,0);
esp=esp+0x8u;
eax=M8(ebx+esi,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d4f0;}
L253d4e9:;
ecx=0xffu;
goto L253d4f7;
L253d4f0:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d4f7:;
M8(ebx+esi,0)=(u8)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x22u,0);
eax=M8(edi+esi,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d519;}
L253d512:;
ecx=0xffu;
goto L253d520;
L253d519:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d520:;
edx=M32(ebp-0xacu,0);
M8(edi+esi,0)=(u8)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x20u,0);
ecx=ecx+0x10u;
eax=M8(edx+esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d548;}
L253d541:;
ecx=0xffu;
goto L253d54f;
L253d548:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d54f:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xa8u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x1eu,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d577;}
L253d570:;
ecx=0xffu;
goto L253d57e;
L253d577:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d57e:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xb0u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x1cu,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d5a6;}
L253d59f:;
ecx=0xffu;
goto L253d5ad;
L253d5a6:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d5ad:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xb4u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x1au,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d5d5;}
L253d5ce:;
ecx=0xffu;
goto L253d5dc;
L253d5d5:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d5dc:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xb8u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x18u,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d604;}
L253d5fd:;
ecx=0xffu;
goto L253d60b;
L253d604:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d60b:;
eax=(u32)(i32)(i16)M16(ebp-0x16u,0);
M8(edx+esi,0)=(u8)ecx;
eax=eax+0x10u;
edx=M32(ebp-0xbcu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M8(edx+esi,0);
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d632;}
L253d62b:;
eax=0xffu;
goto L253d639;
L253d632:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253d639:;
M8(edx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d470;}
L253d646:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L253d660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax,0);
eax=eax*0x2d41u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x8u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(0x3ee01b8u,0);
esi=esi+0x10u;
{u32 n=5;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
x0=v_d(esi);
x3=S_pshufd(x3,x0,0);

L253d6b0:;
ecx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d710;}
L253d6b7:;
x2=MV(0x3996e10u,0);
eax=0;
L253d6c0:;
x0=v_d(M32(eax+edx,0));
x1=(V){0,0,0,0};
x0=S_pmovzxbd(x0,x0);
x0=S_paddd(x0,x3);
x1=S_pmaxsd(x1,x0);
x0=x2;
x0=S_pminsd(x0,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(eax+edx,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d6c0;}
L253d706:;
goto L253d73a;
L253d710:;
eax=M8(ecx+edx,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d724;}
L253d71d:;
eax=0xffu;
goto L253d731;
L253d724:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x0u;
if(((i32)fr<0)){eax=M32(ebp,8);}
L253d731:;
M8(ecx+edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d710;}
L253d73a:;
eax=M32(0x3ee01b8u,0);
edx=edx+ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253d6b0;}
L253d74a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L253d750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xbcu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xa8u,0)=eax;
esi=(ebp-0xa4u);
eax=M32(ebp,12);
M32(ebp-0xacu,0)=eax;
eax=esi;
esp-=4;M32(esp,0)=edi;
ebx=ebx-eax;
edi=0x8u;

L253d790:;
eax=(ebx+esi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x253d79a)g_esp=esp;eax=f_253c5a0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L253d790;}
L253d7a5:;
ecx=M32(ebp-0xa8u,0);
esi=0;
ebx=M32(ebp-0xacu,0);
eax=(ebx+ecx*2);
M32(ebp-0xacu,0)=eax;
edi=(ecx+ebx);
eax=(ebx+ecx*2);
eax=eax+ecx;
M32(ebp-0xa8u,0)=eax;
eax=(ebx+ecx*4);
M32(ebp-0xb0u,0)=eax;
eax=(ebx+ecx*4);
eax=eax+ecx;
M32(ebp-0xb4u,0)=eax;
eax=(ecx+ecx*2);
eax=(ebx+eax*2);
M32(ebp-0xb8u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
eax=eax+ebx;
M32(ebp-0xbcu,0)=eax;

L253d800:;
eax=M16(ebp+esi*2-0xa4u,0);
M16(ebp-0x14u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x94u,0);
M16(ebp-0x12u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x84u,0);
M16(ebp-0x10u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x74u,0);
M16(ebp-0xeu,0)=(u16)eax;
eax=M16(ebp+esi*2-0x64u,0);
M16(ebp-0xcu,0)=(u16)eax;
eax=M16(ebp+esi*2-0x54u,0);
M16(ebp-0xau,0)=(u16)eax;
eax=M16(ebp+esi*2-0x44u,0);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(ebp+esi*2-0x34u,0);
M16(ebp-0x6u,0)=(u16)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x253d85e)g_esp=esp;eax=f_253c5a0(0,0);esp+=4;edx=RG(edx);
ecx=(u32)(i32)(i16)M16(ebp-0x24u,0);
esp=esp+0x8u;
eax=M8(ebx+esi,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d880;}
L253d879:;
ecx=0xffu;
goto L253d887;
L253d880:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d887:;
M8(ebx+esi,0)=(u8)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x22u,0);
eax=M8(edi+esi,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d8a9;}
L253d8a2:;
ecx=0xffu;
goto L253d8b0;
L253d8a9:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d8b0:;
edx=M32(ebp-0xacu,0);
M8(edi+esi,0)=(u8)ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x20u,0);
ecx=ecx+0x10u;
eax=M8(edx+esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d8d8;}
L253d8d1:;
ecx=0xffu;
goto L253d8df;
L253d8d8:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d8df:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xa8u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x1eu,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d907;}
L253d900:;
ecx=0xffu;
goto L253d90e;
L253d907:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d90e:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xb0u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x1cu,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d936;}
L253d92f:;
ecx=0xffu;
goto L253d93d;
L253d936:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d93d:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xb4u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x1au,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d965;}
L253d95e:;
ecx=0xffu;
goto L253d96c;
L253d965:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d96c:;
M8(edx+esi,0)=(u8)ecx;
edx=M32(ebp-0xb8u,0);
ecx=(u32)(i32)(i16)M16(ebp-0x18u,0);
ecx=ecx+0x10u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M8(edx+esi,0);
ecx=ecx+eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d994;}
L253d98d:;
ecx=0xffu;
goto L253d99b;
L253d994:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L253d99b:;
eax=(u32)(i32)(i16)M16(ebp-0x16u,0);
M8(edx+esi,0)=(u8)ecx;
eax=eax+0x10u;
edx=M32(ebp-0xbcu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M8(edx+esi,0);
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253d9c2;}
L253d9bb:;
eax=0xffu;
goto L253d9c9;
L253d9c2:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253d9c9:;
M8(edx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L253d800;}
L253d9d6:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253d9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L253d9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=(u32)(i32)(i16)M16(eax,2);
esi=(u32)(i32)(i16)M16(eax,0);
edx=(u32)(i32)(i16)M16(eax,6);
edi=(u32)(i32)(i16)M16(eax,4);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=esi+ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=esi;
edi=edi-edx;
ecx=ecx-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
ecx=ecx-ebx;
eax=eax-edx;
M16(ebp-0x20u,0)=(u16)ecx;
esi=esi-eax;
M16(ebp-0x22u,0)=(u16)eax;
M16(ebp-0x24u,0)=(u16)esi;
eax=(ecx+edi);
M16(ebp-0x1eu,0)=(u16)eax;
eax=M32(ebp,8);
ebx=(u32)(i32)(i16)M16(eax,10);
esi=(u32)(i32)(i16)M16(eax,8);
edx=(u32)(i32)(i16)M16(eax,14);
edi=(u32)(i32)(i16)M16(eax,12);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=esi;
edi=edi-edx;
ecx=ecx-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
ecx=ecx-ebx;
eax=eax-edx;
M16(ebp-0x18u,0)=(u16)ecx;
esi=esi-eax;
M16(ebp-0x1au,0)=(u16)eax;
M16(ebp-0x1cu,0)=(u16)esi;
eax=(ecx+edi);
M16(ebp-0x16u,0)=(u16)eax;
eax=M32(ebp,8);
ebx=(u32)(i32)(i16)M16(eax,18);
esi=(u32)(i32)(i16)M16(eax,16);
edx=(u32)(i32)(i16)M16(eax,22);
edi=(u32)(i32)(i16)M16(eax,20);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=esi;
edi=edi-edx;
ecx=ecx-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
ecx=ecx-ebx;
eax=eax-edx;
M16(ebp-0x10u,0)=(u16)ecx;
esi=esi-eax;
M16(ebp-0x12u,0)=(u16)eax;
M16(ebp-0x14u,0)=(u16)esi;
eax=(ecx+edi);
M16(ebp-0xeu,0)=(u16)eax;
eax=M32(ebp,8);
ebx=(u32)(i32)(i16)M16(eax,26);
edx=(u32)(i32)(i16)M16(eax,30);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(u32)(i32)(i16)M16(eax,24);
edi=(u32)(i32)(i16)M16(eax,28);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-edx;
M32(ebp-0x34u,0)=0x4u;
ecx=esi;
ecx=ecx-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax-edx;
esi=esi-eax;
M16(ebp-0xau,0)=(u16)eax;
ecx=ecx-ebx;
M16(ebp-0xcu,0)=(u16)esi;
M16(ebp-0x8u,0)=(u16)ecx;
ebx=(ebp-0xcu);
eax=(ecx+edi);
M16(ebp-0x6u,0)=(u16)eax;
eax=M32(ebp-0x30u,0);
eax=(eax+eax*2);
M32(ebp-0x38u,0)=eax;
L253db31:;
ecx=(u32)(i32)(i16)M16(ebx-0x10u,0);
eax=(u32)(i32)(i16)M16(ebx,0);
edx=(u32)(i32)(i16)M16(ebx-0x18u,0);
edi=(u32)(i32)(i16)M16(ebx-0x8u,0);
edx=edx+ecx;
edi=edi-eax;
esi=edx;
esi=esi-edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x28u,0)=esi;
esi=esi-ecx;
ecx=M32(ebp-0x2cu,0);
edi=edi+esi;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M8(ecx,0);
eax=eax-M32(ebp-0x28u,0);
eax=eax+edx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253db6d;}
L253db66:;
eax=0xffu;
goto L253db74;
L253db6d:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
L253db74:;
edx=M32(ebp-0x30u,0);
M8(ecx,0)=(u8)eax;
eax=M8(edx+ecx,0);
eax=eax+M32(ebp-0x28u,0);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253db8e;}
L253db87:;
eax=0xffu;
goto L253db9b;
L253db8e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=0x0u;
if(((i32)fr<0)){eax=M32(ebp-0x2cu,0);}
L253db9b:;
M8(edx+ecx,0)=(u8)eax;
eax=M8(ecx+edx*2,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253dbb2;}
L253dbab:;
eax=0xffu;
goto L253dbb9;
L253dbb2:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=esi;}
L253dbb9:;
M8(ecx+edx*2,0)=(u8)eax;
edx=M32(ebp-0x38u,0);
eax=M8(edx+ecx,0);
eax=eax+edi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253dbd3;}
L253dbcc:;
eax=0xffu;
goto L253dbda;
L253dbd3:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=esi;}
L253dbda:;
M8(edx+ecx,0)=(u8)eax;
ebx=ebx+0x2u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
if((fa!=fb)){goto L253db31;}
L253dbee:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_253dc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L253dc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(u32)(i32)(i16)M16(eax,0);
ebx=0x4u;
esi=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
M32(ebp-0x14u,0)=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
M16(ebp-0x6u,0)=(u16)ecx;
M16(ebp-0xcu,0)=(u16)eax;
eax=(esi+esi*2);
esp-=4;M32(esp,0)=edi;
M16(ebp-0x8u,0)=(u16)ecx;
edi=(ebp-0xcu);
M16(ebp-0xau,0)=(u16)ecx;
M32(ebp-0x18u,0)=eax;

L253dc50:;
ecx=(u32)(i32)(i16)M16(edi,0);
eax=M8(edx,0);
esi=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
eax=eax+ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253dc6c;}
L253dc65:;
eax=0xffu;
goto L253dc73;
L253dc6c:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L253dc73:;
ecx=M32(ebp-0x14u,0);
M8(edx,0)=(u8)eax;
eax=M8(ecx+edx,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253dc8c;}
L253dc85:;
eax=0xffu;
goto L253dc99;
L253dc8c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=0x0u;
if(((i32)fr<0)){eax=M32(ebp-0x10u,0);}
L253dc99:;
M8(ecx+edx,0)=(u8)eax;
eax=M8(edx+ecx*2,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253dcb0;}
L253dca9:;
eax=0xffu;
goto L253dcbd;
L253dcb0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=0x0u;
if(((i32)fr<0)){eax=M32(ebp-0x10u,0);}
L253dcbd:;
M8(edx+ecx*2,0)=(u8)eax;
ecx=M32(ebp-0x18u,0);
eax=M8(ecx+edx,0);
eax=eax+esi;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L253dcd7;}
L253dcd0:;
eax=0xffu;
goto L253dcde;
L253dcd7:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=esi;}
L253dcde:;
M8(ecx+edx,0)=(u8)eax;
edi=edi+0x2u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L253dc50;}
L253dcee:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_253dd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
L253dd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M16(ebp,8);
x6=x0;
x2=MV(0x3997820u,0);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M16(ebp,12);
x3=x6;
ecx=esi;
x3=S_punpcklwd(x3,x1);
{u32 a=ecx;u32 r=0-a;ecx=r;}
x4=v_d(eax);
eax=esi;
x6=S_punpckhwd(x6,x1);
x1=x3;
x0=x6;
x4=({v8u16 t=(v8u16)x4;t[1]=(u16)ecx;(V)t;});
x4=({v8u16 t=(v8u16)x4;t[2]=(u16)edx;(V)t;});
x4=({v8u16 t=(v8u16)x4;t[3]=(u16)ecx;(V)t;});
x5=v_d(eax);
eax=M32(ebp,16);
x5=({v8u16 t=(v8u16)x5;t[1]=(u16)edx;(V)t;});
x5=({v8u16 t=(v8u16)x5;t[2]=(u16)esi;(V)t;});
x4=({v8u16 t=(v8u16)x4;t[4]=(u16)edx;(V)t;});
x4=({v8u16 t=(v8u16)x4;t[5]=(u16)ecx;(V)t;});
x5=({v8u16 t=(v8u16)x5;t[3]=(u16)edx;(V)t;});
x5=({v8u16 t=(v8u16)x5;t[4]=(u16)esi;(V)t;});
x4=({v8u16 t=(v8u16)x4;t[6]=(u16)edx;(V)t;});
x4=({v8u16 t=(v8u16)x4;t[7]=(u16)ecx;(V)t;});
x1=S_pmaddwd(x1,x4);
x5=({v8u16 t=(v8u16)x5;t[5]=(u16)edx;(V)t;});
x0=S_pmaddwd(x0,x4);
x5=({v8u16 t=(v8u16)x5;t[6]=(u16)esi;(V)t;});
x5=({v8u16 t=(v8u16)x5;t[7]=(u16)edx;(V)t;});
x3=S_pmaddwd(x3,x5);
x1=S_paddd(x1,x2);
x6=S_pmaddwd(x6,x5);
x0=S_paddd(x0,x2);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
esi=M32(esp,0);esp+=4;
x1=S_packssdw(x1,x0);
x3=S_paddd(x3,x2);
MV(eax,0)=x1;
x6=S_paddd(x6,x2);
eax=M32(ebp,20);
x3=S_psrad(x3,0xeull);
x6=S_psrad(x6,0xeull);
x3=S_packssdw(x3,x6);
MV(eax,0)=x3;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_253ddd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253ddd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x253ddde)g_esp=esp;eax=f_25408d0(0,0);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x253dde6)g_esp=esp;eax=f_2540ab0(0,0);esp+=4;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x253ddee)g_esp=esp;eax=f_2540ab0(0,0);esp+=4;
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253de00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L253de00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebx,8);
x1=MV(eax,0);
x4=x1;
x1=S_punpckhdq(x1,MV(eax,16));
x4=S_punpckldq(x4,MV(eax,16));
x3=x4;
x4=S_punpckhdq(x4,x1);
x3=S_punpckldq(x3,x1);
x7=x4;
x7=S_pmaddwd(x7,MV(0x28d94f0u,0));
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d9530u,0));
x5=x3;
x5=S_pmaddwd(x5,MV(0x28d9540u,0));
x1=x3;
x1=S_pmaddwd(x1,MV(0x28d9640u,0));
x2=x4;
x2=S_pmaddwd(x2,MV(0x28d9580u,0));
MV(ebp-0x10u,0)=x3;
x3=x7;
x3=S_paddd(x3,x0);
x0=MV(ebp-0x10u,0);
x0=S_psubw(x0,x4);
x4=S_psrld(x4,0x10ull);
x0=S_paddw(x0,x4);
x7=S_psubd(x7,x2);
x4=MV(0x3997820u,0);
x5=S_psubd(x5,x2);
x0=S_pslld(x0,0x10ull);
x7=S_paddd(x7,x1);
x2=x4;
x1=x4;
x0=S_pmaddwd(x0,MV(0x28d9530u,0));
x2=S_paddd(x2,x3);
x2=S_psrad(x2,0xeull);
MV(ebp-0x10u,0)=x0;
x0=x4;
x1=S_paddd(x1,MV(ebp-0x10u,0));
x0=S_paddd(x0,x5);
x4=S_paddd(x4,x7);
x0=S_psrad(x0,0xeull);
x1=S_psrad(x1,0xeull);
x4=S_psrad(x4,0xeull);
x2=S_packssdw(x2,x0);
x1=S_packssdw(x1,x4);
MV(eax,0)=x2;
MV(eax,16)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253df00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L253df00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x120u;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
CP(0x253df26)g_esp=esp;eax=f_2540980(0,0);esp+=4;
x4=MV(ecx,112);
esp=esp+0x8u;
x2=MV(ecx,80);
x1=x4;
x1=S_punpcklwd(x1,MV(ecx,0));
x4=S_punpckhwd(x4,MV(ecx,0));
MV(ebp-0x30u,0)=x1;
x1=x2;
x1=S_punpcklwd(x1,MV(ecx,32));
MV(ebp-0x50u,0)=x1;
x1=MV(ebp-0x30u,0);
x1=S_pmaddwd(x1,MV(0x28d9470u,0));
x2=S_punpckhwd(x2,MV(ecx,32));
x7=MV(ecx,48);
x3=MV(ecx,16);
x5=x7;
x5=S_punpcklwd(x5,MV(ecx,64));
x6=x3;
MV(ebp-0x10u,0)=x1;
x0=x5;
x1=x4;
x0=S_pmaddwd(x0,MV(0x28d9520u,0));
x1=S_pmaddwd(x1,MV(0x28d9470u,0));
x4=S_pmaddwd(x4,MV(0x28d95e0u,0));
x7=S_punpckhwd(x7,MV(ecx,64));
x6=S_punpcklwd(x6,MV(ecx,96));
x3=S_punpckhwd(x3,MV(ecx,96));
MV(ebp-0xb0u,0)=x1;
x1=MV(ebp-0x30u,0);
x1=S_pmaddwd(x1,MV(0x28d95e0u,0));
MV(ebp-0x90u,0)=x4;
x4=MV(ebp-0x50u,0);
x5=S_pmaddwd(x5,MV(0x28d9680u,0));
MV(ebp-0x120u,0)=x0;
MV(ebp-0x30u,0)=x1;
x1=x4;
x1=S_pmaddwd(x1,MV(0x28d94c0u,0));
x4=S_pmaddwd(x4,MV(0x28d9630u,0));
MV(ebp-0xa0u,0)=x3;
x3=S_pmaddwd(x3,MV(0x28d95a0u,0));
x0=MV(ebp-0xa0u,0);
MV(ebp-0x40u,0)=x1;
x1=x2;
x1=S_pmaddwd(x1,MV(0x28d94c0u,0));
x2=S_pmaddwd(x2,MV(0x28d9630u,0));
x0=S_pmaddwd(x0,MV(0x28d96c0u,0));
MV(ebp-0x50u,0)=x4;
x4=MV(ebp-0x120u,0);
x4=S_paddd(x4,MV(ebp-0x10u,0));
MV(ebp-0xc0u,0)=x1;
x1=x7;
x1=S_pmaddwd(x1,MV(0x28d9520u,0));
x7=S_pmaddwd(x7,MV(0x28d9680u,0));
MV(ebp-0x60u,0)=x4;
MV(ebp-0x20u,0)=x2;
x2=x6;
x2=S_pmaddwd(x2,MV(0x28d95a0u,0));
x6=S_pmaddwd(x6,MV(0x28d96c0u,0));
x4=x1;
x4=S_paddd(x4,MV(ebp-0xb0u,0));
MV(ebp-0xd0u,0)=x4;
x4=x7;
x4=S_paddd(x4,MV(ebp-0x90u,0));
MV(ebp-0x80u,0)=x4;
x4=x2;
x4=S_paddd(x4,MV(ebp-0x40u,0));
MV(ebp-0xe0u,0)=x4;
x4=x3;
x4=S_paddd(x4,MV(ebp-0xc0u,0));
MV(ebp-0xa0u,0)=x0;
x0=x5;
x0=S_paddd(x0,MV(ebp-0x30u,0));
MV(ebp-0xf0u,0)=x4;
x4=x6;
x4=S_paddd(x4,MV(ebp-0x50u,0));
MV(ebp-0x70u,0)=x0;
MV(ebp-0x100u,0)=x4;
x0=MV(ebp-0xb0u,0);
x0=S_psubd(x0,x1);
x4=MV(ebp-0xa0u,0);
MV(ebp-0xb0u,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_psubd(x0,x5);
x4=S_paddd(x4,MV(ebp-0x20u,0));
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x90u,0);
x0=S_psubd(x0,x7);
x1=MV(ebp-0x80u,0);
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0x40u,0);
x0=S_psubd(x0,x2);
x7=MV(ebp-0xc0u,0);
x2=MV(ebp-0xd0u,0);
x7=S_psubd(x7,x3);
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_psubd(x0,x6);
x5=MV(ebp-0xe0u,0);
x6=MV(0x3997820u,0);
x2=S_paddd(x2,x6);
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x20u,0);
x1=S_paddd(x1,x6);
x0=S_psubd(x0,MV(ebp-0xa0u,0));
x5=S_paddd(x5,x6);
x2=S_psrad(x2,0xeull);
x3=MV(ebp-0x100u,0);
MV(ebp-0xd0u,0)=x2;
x3=S_paddd(x3,x6);
x2=MV(ebp-0x30u,0);
x2=S_paddd(x2,MV(0x3997820u,0));
x2=S_psrad(x2,0xeull);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x30u,0)=x2;
x2=MV(ebp-0x90u,0);
x2=S_paddd(x2,MV(0x3997820u,0));
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x60u,0);
x0=S_paddd(x0,x6);
x2=S_psrad(x2,0xeull);
x0=S_psrad(x0,0xeull);
MV(ebp-0x90u,0)=x2;
x2=MV(ebp-0x40u,0);
x2=S_paddd(x2,MV(0x3997820u,0));
MV(ebp-0x60u,0)=x0;
x0=MV(ebp-0x70u,0);
x0=S_paddd(x0,x6);
MV(ebp-0x110u,0)=x4;
x4=MV(ebp-0x10u,0);
x4=S_psubd(x4,MV(ebp-0x120u,0));
x2=S_psrad(x2,0xeull);
x0=S_psrad(x0,0xeull);
x1=S_psrad(x1,0xeull);
MV(ebp-0x10u,0)=x4;
x4=MV(ebp-0x110u,0);
MV(ebp-0x40u,0)=x2;
x4=S_paddd(x4,x6);
x2=MV(ebp-0x50u,0);
x2=S_paddd(x2,MV(0x3997820u,0));
MV(ebp-0x70u,0)=x0;
x0=MV(ebp-0xf0u,0);
MV(ebp-0x80u,0)=x1;
x0=S_paddd(x0,x6);
x1=MV(ebp-0x10u,0);
x1=S_paddd(x1,x6);
x2=S_psrad(x2,0xeull);
x6=MV(ebp-0xb0u,0);
x6=S_paddd(x6,MV(0x3997820u,0));
x1=S_psrad(x1,0xeull);
MV(ebp-0x50u,0)=x2;
x2=MV(ebp-0x20u,0);
x5=S_psrad(x5,0xeull);
x0=S_psrad(x0,0xeull);
x3=S_psrad(x3,0xeull);
x4=S_psrad(x4,0xeull);
MV(ebp-0x10u,0)=x1;
x6=S_psrad(x6,0xeull);
x7=S_psrad(x7,0xeull);
x2=S_paddd(x2,MV(0x3997820u,0));
x1=MV(ebp-0x60u,0);
x1=S_packssdw(x1,MV(ebp-0xd0u,0));
x3=S_packssdw(x3,x4);
x4=MV(ebp-0x40u,0);
x5=S_packssdw(x5,x0);
x0=MV(ebp-0x10u,0);
x0=S_packssdw(x0,x6);
x4=S_packssdw(x4,x7);
x2=S_psrad(x2,0xeull);
MV(ebp-0x10u,0)=x0;
x0=x5;
MV(ebp-0x20u,0)=x2;
x2=MV(ebp-0x70u,0);
x2=S_packssdw(x2,MV(ebp-0x80u,0));
MV(ebp-0x60u,0)=x1;
x7=MV(ebp-0x60u,0);
x1=MV(ebp-0x50u,0);
x0=S_paddw(x0,x7);
x1=S_packssdw(x1,MV(ebp-0x20u,0));
x7=S_psubw(x7,x5);
MV(ebp-0x70u,0)=x2;
x6=MV(ebp-0x70u,0);
x2=MV(ebp-0x30u,0);
x2=S_packssdw(x2,MV(ebp-0x90u,0));
MV(ebp-0xe0u,0)=x0;
x0=x3;
x0=S_paddw(x0,x6);
MV(ebp-0x60u,0)=x7;
x7=MV(ebp-0x10u,0);
x6=S_psubw(x6,x3);
MV(ebp-0x70u,0)=x6;
x6=x7;
x7=S_punpckhwd(x7,x2);
x6=S_punpcklwd(x6,x2);
x5=x7;
x7=S_pmaddwd(x7,MV(0x28d9610u,0));
x2=x4;
x5=S_pmaddwd(x5,MV(0x28d94a0u,0));
x3=x6;
x3=S_pmaddwd(x3,MV(0x28d94a0u,0));
x6=S_pmaddwd(x6,MV(0x28d9610u,0));
x2=S_punpcklwd(x2,x1);
MV(ebp-0xc0u,0)=x0;
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d9570u,0));
x2=S_pmaddwd(x2,MV(0x28d94a0u,0));
x4=S_punpckhwd(x4,x1);
MV(ebp-0x10u,0)=x7;
x1=x4;
x4=S_pmaddwd(x4,MV(0x28d94a0u,0));
x1=S_pmaddwd(x1,MV(0x28d9570u,0));
x7=x0;
x7=S_paddd(x7,x3);
MV(ebp-0x20u,0)=x3;
x3=x2;
x3=S_paddd(x3,x6);
x6=S_psubd(x6,x2);
x2=MV(0x3997820u,0);
MV(ebp-0x40u,0)=x4;
x7=S_paddd(x7,x2);
MV(ebp-0x80u,0)=x3;
x4=x1;
x3=MV(ebp-0x40u,0);
x4=S_paddd(x4,x5);
x3=S_paddd(x3,MV(ebp-0x10u,0));
x5=S_psubd(x5,x1);
MV(ebp-0x100u,0)=x3;
x3=MV(ebp-0x20u,0);
x3=S_psubd(x3,x0);
MV(ebp-0x110u,0)=x4;
x0=MV(ebp-0x10u,0);
x0=S_psubd(x0,MV(ebp-0x40u,0));
x4=MV(ebp-0x110u,0);
x7=S_psrad(x7,0xeull);
x4=S_paddd(x4,x2);
MV(ebp-0x10u,0)=x0;
x0=MV(ebp-0x80u,0);
MV(ebp-0x20u,0)=x3;
MV(ebp-0xf0u,0)=x7;
x4=S_psrad(x4,0xeull);
x1=MV(ebp-0x20u,0);
x0=S_paddd(x0,x2);
x7=MV(ebp-0x10u,0);
x1=S_paddd(x1,x2);
x3=MV(ebp-0x100u,0);
x5=S_paddd(x5,x2);
x3=S_paddd(x3,x2);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
x7=S_paddd(x7,x2);
x5=S_psrad(x5,0xeull);
x6=S_paddd(x6,x2);
x3=S_psrad(x3,0xeull);
x1=S_packssdw(x1,x5);
x0=S_packssdw(x0,x3);
MV(ebp-0x20u,0)=x1;
x1=MV(ebp-0x60u,0);
x5=MV(ebp-0x20u,0);
MV(ebp-0x80u,0)=x0;
x3=x5;
MV(ebp-0x10u,0)=x7;
x7=MV(ebp-0xf0u,0);
x2=MV(ebp-0x10u,0);
x7=S_packssdw(x7,x4);
x4=x1;
x1=S_punpckhwd(x1,MV(ebp-0x70u,0));
x4=S_punpcklwd(x4,MV(ebp-0x70u,0));
x0=x1;
x0=S_pmaddwd(x0,MV(0x28d86d0u,0));
x1=S_pmaddwd(x1,MV(0x28d8830u,0));
x2=S_psrad(x2,0xeull);
x6=S_psrad(x6,0xeull);
x6=S_packssdw(x6,x2);
x2=x4;
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x4=S_pmaddwd(x4,MV(0x28d8830u,0));
x3=S_punpcklwd(x3,x6);
x5=S_punpckhwd(x5,x6);
x6=MV(0x3997820u,0);
x0=S_paddd(x0,x6);
x1=S_paddd(x1,x6);
x0=S_psrad(x0,0xeull);
x2=S_paddd(x2,x6);
x1=S_psrad(x1,0xeull);
x4=S_paddd(x4,x6);
x2=S_psrad(x2,0xeull);
x4=S_psrad(x4,0xeull);
x2=S_packssdw(x2,x0);
x0=x5;
x0=S_pmaddwd(x0,MV(0x28d86d0u,0));
x5=S_pmaddwd(x5,MV(0x28d8830u,0));
x4=S_packssdw(x4,x1);
x1=x3;
x1=S_pmaddwd(x1,MV(0x28d86d0u,0));
x3=S_pmaddwd(x3,MV(0x28d8830u,0));
x0=S_paddd(x0,x6);
MV(ecx,64)=x4;
x0=S_psrad(x0,0xeull);
x5=S_paddd(x5,x6);
x5=S_psrad(x5,0xeull);
x1=S_paddd(x1,x6);
x1=S_psrad(x1,0xeull);
x3=S_paddd(x3,x6);
x3=S_psrad(x3,0xeull);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0xe0u,0);
MV(ecx,0)=x0;
x0=(V){0,0,0,0};
x0=S_psubw(x0,x7);
x3=S_packssdw(x3,x5);
MV(ecx,16)=x0;
x5=(V){0,0,0,0};
x0=(V){0,0,0,0};
MV(ecx,32)=x1;
x0=S_psubw(x0,x2);
MV(ecx,48)=x0;
x0=(V){0,0,0,0};
x0=S_psubw(x0,x3);
x3=MV(ebp-0x80u,0);
MV(ecx,80)=x0;
MV(ecx,96)=x3;
x5=S_psubw(x5,MV(ebp-0xc0u,0));
MV(ecx,112)=x5;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253e580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L253e580:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
x1=MV(esi,240);
x0=MV(esi,16);
esp-=4;M32(esp,0)=0x3fb1u;
esp-=4;M32(esp,0)=0x646u;
g_x0=x0;g_x1=x1;CP(0x253e5c5)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,112);
eax=(ebp-0x90u);
x0=MV(esi,144);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x289au;
esp-=4;M32(esp,0)=0x3179u;
g_x0=x0;g_x1=x1;CP(0x253e5ed)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,176);
eax=(ebp-0xa0u);
x0=MV(esi,80);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3871u;
esp-=4;M32(esp,0)=0x1e2bu;
g_x0=x0;g_x1=x1;CP(0x253e615)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,48);
eax=(ebp-0xb0u);
x0=MV(esi,208);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1294u;
esp-=4;M32(esp,0)=0x3d3fu;
g_x0=x0;g_x1=x1;CP(0x253e63d)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,224);
eax=(ebp-0x210u);
x0=MV(esi,32);
esp=esp+0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x240u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3ec5u;
esp-=4;M32(esp,0)=0xc7cu;
g_x0=x0;g_x1=x1;CP(0x253e668)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,96);
eax=(ebp-0x220u);
x0=MV(esi,160);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x230u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x238eu;
esp-=4;M32(esp,0)=0x3537u;
g_x0=x0;g_x1=x1;CP(0x253e690)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0xf0u,0);
eax=(ebp-0x170u);
x7=MV(ebp-0x80u,0);
x2=x1;
x1=S_psubw(x1,MV(ebp-0xe0u,0));
x2=S_paddw(x2,MV(ebp-0xe0u,0));
MV(ebp-0x40u,0)=x1;
x1=MV(ebp-0xc0u,0);
MV(ebp-0x50u,0)=x2;
x2=MV(ebp-0xd0u,0);
x1=S_psubw(x1,x2);
x2=S_paddw(x2,MV(ebp-0xc0u,0));
MV(ebp-0x60u,0)=x1;
x1=MV(ebp-0xb0u,0);
MV(ebp-0x70u,0)=x2;
x2=x1;
x1=S_psubw(x1,MV(ebp-0xa0u,0));
x2=S_paddw(x2,MV(ebp-0xa0u,0));
MV(ebp-0x30u,0)=x1;
x1=MV(ebp-0x90u,0);
x7=S_psubw(x7,x1);
MV(ebp-0x10u,0)=x2;
x1=S_paddw(x1,MV(ebp-0x80u,0));
MV(ebp-0x20u,0)=x1;
x1=MV(esi,128);
x0=MV(esi,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x253e735)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,192);
eax=(ebp-0x140u);
x0=MV(esi,64);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3b21u;
esp-=4;M32(esp,0)=0x187eu;
g_x0=x0;g_x1=x1;CP(0x253e75d)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x40u,0);
eax=(ebp-0x90u);
esp=esp+0x40u;
x0=x7;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3b21u;
esp-=4;M32(esp,0)=0x187eu;
g_x0=x0;g_x1=x1;CP(0x253e784)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x30u,0);
eax=(ebp-0xd0u);
x0=MV(ebp-0x60u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffe782u;
esp-=4;M32(esp,0)=0xffffc4dfu;
g_x0=x0;g_x1=x1;CP(0x253e7a9)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x240u,0);
eax=(ebp-0x220u);
x0=MV(ebp-0x230u,0);
x5=MV(ebp-0x210u,0);
x1=S_psubw(x1,x0);
x0=S_paddw(x0,MV(ebp-0x240u,0));
x4=MV(ebp-0x170u,0);
x2=MV(ebp-0x160u,0);
x7=MV(ebp-0x70u,0);
MV(ebp-0x240u,0)=x0;
x0=MV(ebp-0x220u,0);
x5=S_psubw(x5,x0);
MV(ebp-0xc0u,0)=x7;
x0=S_paddw(x0,MV(ebp-0x210u,0));
MV(ebp-0x210u,0)=x0;
x0=MV(ebp-0x10u,0);
MV(ebp-0xb0u,0)=x0;
x0=x4;
x0=S_paddw(x0,MV(ebp-0x140u,0));
x4=S_psubw(x4,MV(ebp-0x140u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x280u,0)=x0;
eax=(ebp-0x230u);
x0=x2;
MV(ebp-0x250u,0)=x4;
x0=S_paddw(x0,MV(ebp-0x150u,0));
x2=S_psubw(x2,MV(ebp-0x150u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x270u,0)=x0;
x0=x5;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
MV(ebp-0x260u,0)=x2;
g_x0=x0;g_x1=x1;CP(0x253e871)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0xe0u,0);
x0=x7;
x3=MV(ebp-0x50u,0);
x2=MV(ebp-0xd0u,0);
x0=S_paddw(x0,x3);
x2=S_paddw(x2,x1);
MV(ebp-0x30u,0)=x0;
x1=S_psubw(x1,MV(ebp-0xd0u,0));
x3=S_psubw(x3,x7);
MV(ebp-0x40u,0)=x2;
MV(ebp-0x70u,0)=x1;
x4=MV(ebp-0x20u,0);
eax=(ebp-0xa0u);
x6=MV(ebp-0x270u,0);
x0=x4;
x2=MV(ebp-0x90u,0);
MV(ebp-0x50u,0)=x3;
x1=x2;
x3=MV(ebp-0x10u,0);
x2=S_paddw(x2,MV(ebp-0xa0u,0));
x0=S_psubw(x0,x3);
MV(ebp-0x180u,0)=x0;
x4=S_paddw(x4,x3);
x0=MV(ebp-0x280u,0);
x0=S_paddw(x0,MV(ebp-0x210u,0));
x1=S_psubw(x1,MV(ebp-0xa0u,0));
MV(ebp-0x170u,0)=x0;
x0=x6;
x0=S_paddw(x0,MV(ebp-0x220u,0));
x6=S_psubw(x6,MV(ebp-0x220u,0));
MV(ebp-0x160u,0)=x0;
MV(ebp-0x20u,0)=x4;
x4=MV(ebp-0x260u,0);
x0=x4;
MV(ebp-0x10u,0)=x2;
x0=S_paddw(x0,MV(ebp-0x230u,0));
x2=MV(ebp-0x250u,0);
x4=S_psubw(x4,MV(ebp-0x230u,0));
MV(ebp-0x150u,0)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x240u,0));
x2=S_psubw(x2,MV(ebp-0x240u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x140u,0)=x0;
eax=(ebp-0xd0u);
x0=MV(ebp-0x280u,0);
x0=S_psubw(x0,MV(ebp-0x210u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x60u,0)=x1;
x1=MV(ebp-0x70u,0);
MV(ebp-0x100u,0)=x0;
x0=MV(ebp-0x60u,0);
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
MV(ebp-0x130u,0)=x2;
MV(ebp-0x120u,0)=x4;
MV(ebp-0x110u,0)=x6;
g_x0=x0;g_x1=x1;CP(0x253e9b3)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x50u,0);
eax=(ebp-0xb0u);
x0=MV(ebp-0x180u,0);
esp=esp+0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x253e9de)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
eax=M32(ebx,12);
esp=esp+0x10u;
x0=MV(ebp-0x170u,0);
x0=S_paddw(x0,MV(ebp-0x20u,0));
x6=MV(ebp-0x130u,0);
x4=MV(ebp-0x120u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x160u,0);
x0=S_paddw(x0,MV(ebp-0x10u,0));
x2=MV(ebp-0x110u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x150u,0);
x0=S_paddw(x0,MV(ebp-0xa0u,0));
MV(eax,32)=x0;
x0=MV(ebp-0x140u,0);
x0=S_paddw(x0,MV(ebp-0xb0u,0));
MV(eax,48)=x0;
x0=x6;
x0=S_paddw(x0,MV(ebp-0xc0u,0));
MV(eax,64)=x0;
x0=x4;
x0=S_paddw(x0,MV(ebp-0xd0u,0));
MV(eax,80)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x40u,0));
x1=MV(ebp-0x100u,0);
MV(eax,96)=x0;
x0=x1;
x0=S_paddw(x0,MV(ebp-0x30u,0));
x1=S_psubw(x1,MV(ebp-0x30u,0));
x2=S_psubw(x2,MV(ebp-0x40u,0));
x4=S_psubw(x4,MV(ebp-0xd0u,0));
x6=S_psubw(x6,MV(ebp-0xc0u,0));
MV(eax,112)=x0;
x0=MV(ebp-0x140u,0);
x0=S_psubw(x0,MV(ebp-0xb0u,0));
MV(eax,192)=x0;
x0=MV(ebp-0x150u,0);
x0=S_psubw(x0,MV(ebp-0xa0u,0));
MV(eax,208)=x0;
x0=MV(ebp-0x160u,0);
x0=S_psubw(x0,MV(ebp-0x10u,0));
MV(eax,224)=x0;
x0=MV(ebp-0x170u,0);
x0=S_psubw(x0,MV(ebp-0x20u,0));
MV(eax,128)=x1;
MV(eax,144)=x2;
MV(eax,160)=x4;
MV(eax,176)=x6;
MV(eax,240)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253eb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L253eb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x253eb22)g_esp=esp;eax=f_25408d0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x253eb29)g_esp=esp;eax=f_253e580(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x253eb30)g_esp=esp;eax=f_253e580(0,0);esp+=4;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253eb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L253eb40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x90u;
eax=M32(ebx,8);
x7=(V){0,0,0,0};
x4=MV(0x3997820u,0);
x2=(V){0,0,0,0};
x5=MV(0x28d95e0u,0);
x6=MV(0x28d96c0u,0);
x3=MV(eax,0);
x3=S_punpcklwd(x3,MV(eax,16));
x0=MV(eax,32);
x1=x3;
x0=S_punpcklwd(x0,MV(eax,48));
x1=S_punpckldq(x1,x0);
x3=S_punpckhdq(x3,x0);
x0=MV(0x28d9470u,0);
MV(ebp-0x10u,0)=x1;
x1=S_punpckhwd(x1,x7);
x0=S_pmaddwd(x0,x1);
x5=S_pmaddwd(x5,x1);
x2=S_punpckhwd(x2,x3);
x6=S_pmaddwd(x6,x2);
x3=S_punpcklwd(x3,x7);
x0=S_paddd(x0,x4);
x7=MV(0x28d95f0u,0);
x5=S_paddd(x5,x4);
x0=S_psrad(x0,0xeull);
x5=S_psrad(x5,0xeull);
x6=S_paddd(x6,x4);
x7=S_pmaddwd(x7,x3);
x5=S_packssdw(x5,x0);
x0=MV(0x28d95a0u,0);
x0=S_pmaddwd(x0,x2);
x2=(V){0,0,0,0};
x6=S_psrad(x6,0xeull);
x7=S_paddd(x7,x4);
MV(ebp-0x20u,0)=x5;
x7=S_psrad(x7,0xeull);
x0=S_paddd(x0,x4);
x0=S_psrad(x0,0xeull);
x6=S_packssdw(x6,x0);
x0=MV(0x28d9480u,0);
x1=x6;
x0=S_pmaddwd(x0,x3);
x3=x6;
x1=S_punpckhqdq(x1,x2);
x3=S_punpcklwd(x3,x1);
x1=MV(0x3997820u,0);
x0=S_paddd(x0,x4);
x4=MV(0x28d8650u,0);
x0=S_psrad(x0,0xeull);
x7=S_packssdw(x7,x0);
x0=x5;
x0=S_punpckhqdq(x0,x2);
x2=x5;
x5=MV(ebp-0x10u,0);
x2=S_punpcklwd(x2,x0);
x0=(V){0,0,0,0};
x5=S_punpcklwd(x5,x0);
x5=S_pmaddwd(x5,MV(0x28d86d0u,0));
x0=MV(0x28d8760u,0);
x0=S_pmaddwd(x0,x2);
MV(ebp-0x30u,0)=x7;
x5=S_paddd(x5,x1);
x5=S_psrad(x5,0xeull);
x0=S_paddd(x0,x1);
x5=S_packssdw(x5,x5);
MV(ebp-0x10u,0)=x5;
x5=x4;
x5=S_pmaddwd(x5,x2);
x2=MV(0x28d8810u,0);
x2=S_pmaddwd(x2,x3);
x4=S_pmaddwd(x4,x3);
x0=S_psrad(x0,0xeull);
x5=S_paddd(x5,x1);
x5=S_psrad(x5,0xeull);
x2=S_paddd(x2,x1);
x4=S_paddd(x4,x1);
x2=S_psrad(x2,0xeull);
x4=S_psrad(x4,0xeull);
x5=S_packssdw(x5,x0);
x0=x7;
x2=S_packssdw(x2,x4);
x4=MV(0x28d86d0u,0);
x1=(V){0,0,0,0};
x0=S_punpckhqdq(x0,x1);
x3=x6;
x1=x7;
x7=x2;
x1=S_punpcklwd(x1,x0);
x7=S_paddw(x7,x5);
x0=MV(0x28d9500u,0);
x5=S_psubw(x5,x2);
x0=S_pmaddwd(x0,x1);
x2=(V){0,0,0,0};
x4=S_pmaddwd(x4,x1);
MV(ebp-0x50u,0)=x7;
x0=S_paddd(x0,MV(0x3997820u,0));
x4=S_paddd(x4,MV(0x3997820u,0));
x0=S_psrad(x0,0xeull);
x4=S_psrad(x4,0xeull);
x4=S_packssdw(x4,x0);
x0=MV(ebp-0x20u,0);
x3=S_paddw(x3,x0);
x0=S_psubw(x0,x6);
MV(ebp-0x20u,0)=x0;
x0=x5;
x6=MV(ebp-0x20u,0);
x0=S_punpckhqdq(x0,x2);
x1=x6;
x1=S_punpckhqdq(x1,x2);
x2=x7;
x7=(V){0,0,0,0};
x5=S_punpcklwd(x5,x0);
x2=S_punpckhqdq(x2,x7);
MV(ebp-0x80u,0)=x2;
x2=x3;
x2=S_punpckhqdq(x2,x7);
x7=MV(0x28d9500u,0);
x6=S_punpcklwd(x6,x1);
x1=x7;
MV(ebp-0x40u,0)=x3;
x3=MV(0x28d86d0u,0);
x1=S_pmaddwd(x1,x5);
x0=x3;
x0=S_pmaddwd(x0,x5);
x5=MV(ebp-0x10u,0);
MV(ebp-0x90u,0)=x2;
x2=MV(0x3997820u,0);
x7=S_pmaddwd(x7,x6);
x1=S_paddd(x1,x2);
x0=S_paddd(x0,x2);
x3=S_pmaddwd(x3,x6);
x0=S_psrad(x0,0xeull);
x6=x5;
x1=S_psrad(x1,0xeull);
x1=S_packssdw(x1,x0);
x7=S_paddd(x7,x2);
x3=S_paddd(x3,x2);
x7=S_psrad(x7,0xeull);
x2=(V){0,0,0,0};
x3=S_psrad(x3,0xeull);
x0=x1;
MV(ebp-0x20u,0)=x1;
x1=MV(ebp-0x30u,0);
x0=S_punpckhqdq(x0,x2);
x6=S_paddw(x6,x1);
MV(ebp-0x70u,0)=x0;
x0=x4;
x0=S_paddw(x0,x5);
x7=S_packssdw(x7,x3);
x3=x5;
MV(ebp-0x60u,0)=x7;
x5=S_psubw(x5,x1);
x7=S_punpckhqdq(x7,x2);
x3=S_psubw(x3,x4);
MV(ebp-0x10u,0)=x5;
x4=x0;
MV(ebp-0x30u,0)=x0;
x5=x6;
x4=S_punpckhqdq(x4,x2);
x5=S_punpckhqdq(x5,x2);
x0=(V){0,0,0,0};
x2=x3;
eax=M32(ebx,12);
x1=MV(ebp-0x10u,0);
x2=S_punpckhqdq(x2,x0);
x1=S_punpckhqdq(x1,x0);
x0=x5;
x0=S_paddw(x0,MV(ebp-0x90u,0));
MV(eax,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_paddw(x0,MV(ebp-0x80u,0));
MV(eax,16)=x0;
x0=x4;
x0=S_paddw(x0,MV(ebp-0x70u,0));
MV(eax,32)=x0;
x0=x6;
x0=S_paddw(x0,x7);
x4=S_psubw(x4,MV(ebp-0x70u,0));
MV(eax,48)=x0;
x6=S_psubw(x6,x7);
x0=MV(ebp-0x10u,0);
x0=S_paddw(x0,MV(ebp-0x60u,0));
MV(eax,64)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x20u,0));
x2=S_psubw(x2,MV(ebp-0x20u,0));
x5=S_psubw(x5,MV(ebp-0x90u,0));
MV(eax,80)=x0;
x0=MV(ebp-0x50u,0);
x0=S_paddw(x0,x3);
MV(eax,160)=x2;
x3=S_psubw(x3,MV(ebp-0x50u,0));
MV(eax,96)=x0;
x0=x1;
x0=S_paddw(x0,MV(ebp-0x40u,0));
x1=S_psubw(x1,MV(ebp-0x40u,0));
MV(eax,112)=x0;
x0=MV(ebp-0x10u,0);
x0=S_psubw(x0,MV(ebp-0x60u,0));
MV(eax,176)=x0;
x0=MV(ebp-0x30u,0);
x0=S_psubw(x0,MV(ebp-0x80u,0));
MV(eax,128)=x1;
MV(eax,144)=x3;
MV(eax,192)=x6;
MV(eax,208)=x4;
MV(eax,224)=x0;
MV(eax,240)=x5;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253ef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L253ef00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x260u;
eax=M32(ebx,8);
x3=MV(eax,0);
x1=MV(eax,32);
x1=S_punpcklwd(x1,MV(eax,48));
x2=MV(eax,64);
x0=MV(eax,96);
x0=S_punpcklwd(x0,MV(eax,112));
x3=S_punpcklwd(x3,MV(eax,16));
x2=S_punpcklwd(x2,MV(eax,80));
x4=x3;
eax=(ebp-0x40u);
x4=S_punpckldq(x4,x1);
esp-=4;M32(esp,0)=eax;
x7=x2;
x3=S_punpckhdq(x3,x1);
eax=(ebp-0xb0u);
x2=S_punpckhdq(x2,x0);
esp-=4;M32(esp,0)=eax;
x7=S_punpckldq(x7,x0);
x1=(V){0,0,0,0};
x0=x4;
MV(ebp-0x30u,0)=x4;
esp-=4;M32(esp,0)=0x3fb1u;
esp-=4;M32(esp,0)=0x646u;
x0=S_punpckhqdq(x0,x7);
MV(ebp-0x10u,0)=x3;
MV(ebp-0x20u,0)=x2;
g_x0=x0;g_x1=x1;CP(0x253ef88)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
eax=(ebp-0x70u);
x1=S_punpckhqdq(x1,MV(ebp-0x20u,0));
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1294u;
esp-=4;M32(esp,0)=0x3d3fu;
g_x0=x0;g_x1=x1;CP(0x253efab)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x10u,0);
eax=(ebp-0x1f0u);
x0=S_punpcklqdq(x0,MV(ebp-0x20u,0));
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3ec5u;
esp-=4;M32(esp,0)=0xc7cu;
g_x0=x0;g_x1=x1;CP(0x253efd4)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x3=MV(ebp-0x30u,0);
eax=(ebp-0x50u);
x1=MV(ebp-0xb0u,0);
x4=(V){0,0,0,0};
x0=MV(ebp-0x40u,0);
x3=S_punpcklqdq(x3,x7);
x2=x3;
x3=S_punpckhwd(x3,x4);
x3=S_pmaddwd(x3,MV(0x28d86d0u,0));
x2=S_punpcklwd(x2,x4);
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
x3=S_paddd(x3,MV(0x3997820u,0));
esp-=4;M32(esp,0)=eax;
x2=S_paddd(x2,MV(0x3997820u,0));
x2=S_psrad(x2,0xeull);
x3=S_psrad(x3,0xeull);
esp-=4;M32(esp,0)=0x3b21u;
x2=S_packssdw(x2,x3);
esp-=4;M32(esp,0)=0x187eu;
MV(ebp-0x260u,0)=x2;
g_x0=x0;g_x1=x1;CP(0x253f044)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x70u,0);
eax=(ebp-0x90u);
x0=MV(ebp-0x80u,0);
esp=esp+0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffe782u;
esp-=4;M32(esp,0)=0xffffc4dfu;
g_x0=x0;g_x1=x1;CP(0x253f069)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x220u,0);
eax=(ebp-0x200u);
x0=MV(ebp-0x1f0u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x253f094)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x2=MV(ebp-0xa0u,0);
eax=(ebp-0x60u);
x3=MV(ebp-0xb0u,0);
x4=x2;
x0=MV(ebp-0x80u,0);
x4=S_paddw(x4,MV(ebp-0x90u,0));
x0=S_paddw(x0,x3);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x1f0u,0);
x2=S_psubw(x2,MV(ebp-0x90u,0));
x3=S_psubw(x3,MV(ebp-0x80u,0));
MV(ebp-0x10u,0)=x4;
x4=MV(ebp-0x260u,0);
x0=S_paddw(x0,x4);
x7=MV(ebp-0x40u,0);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x200u,0);
x0=S_paddw(x0,x4);
x6=MV(ebp-0x50u,0);
MV(ebp-0x120u,0)=x0;
x0=MV(ebp-0x210u,0);
x0=S_paddw(x0,x4);
MV(ebp-0x150u,0)=x2;
x2=MV(ebp-0x60u,0);
x1=MV(ebp-0x150u,0);
x6=S_psubw(x6,x2);
x2=S_paddw(x2,MV(ebp-0x50u,0));
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0x220u,0);
x0=S_paddw(x0,x4);
MV(ebp-0x160u,0)=x3;
x3=MV(ebp-0x70u,0);
MV(ebp-0x100u,0)=x0;
x7=S_psubw(x7,x3);
x3=S_paddw(x3,MV(ebp-0x40u,0));
x0=x4;
x0=S_psubw(x0,MV(ebp-0x220u,0));
MV(ebp-0xf0u,0)=x0;
x0=x4;
x0=S_psubw(x0,MV(ebp-0x210u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0xe0u,0)=x0;
eax=(ebp-0x90u);
x0=x4;
MV(ebp-0x140u,0)=x2;
x0=S_psubw(x0,MV(ebp-0x200u,0));
x4=S_psubw(x4,MV(ebp-0x1f0u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0xd0u,0)=x0;
x0=x6;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
MV(ebp-0x30u,0)=x3;
MV(ebp-0xc0u,0)=x4;
g_x0=x0;g_x1=x1;CP(0x253f1bd)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x160u,0);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
x0=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x253f1de)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
eax=M32(ebx,12);
esp=esp+0x40u;
x0=MV(ebp-0x130u,0);
x0=S_paddw(x0,MV(ebp-0x30u,0));
MV(eax,0)=x0;
x0=MV(ebp-0x120u,0);
x0=S_paddw(x0,MV(ebp-0x140u,0));
MV(eax,16)=x0;
x0=MV(ebp-0x110u,0);
x0=S_paddw(x0,MV(ebp-0x60u,0));
x6=MV(ebp-0xf0u,0);
x4=MV(ebp-0xe0u,0);
x2=MV(ebp-0xd0u,0);
MV(eax,32)=x0;
x0=MV(ebp-0x100u,0);
x0=S_paddw(x0,MV(ebp-0x70u,0));
x1=MV(ebp-0xc0u,0);
MV(eax,48)=x0;
x0=x6;
x0=S_paddw(x0,MV(ebp-0x80u,0));
MV(eax,64)=x0;
x0=x4;
x0=S_paddw(x0,MV(ebp-0x90u,0));
MV(eax,80)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x10u,0));
MV(eax,96)=x0;
x0=x1;
x0=S_paddw(x0,MV(ebp-0x20u,0));
x1=S_psubw(x1,MV(ebp-0x20u,0));
x2=S_psubw(x2,MV(ebp-0x10u,0));
x4=S_psubw(x4,MV(ebp-0x90u,0));
x6=S_psubw(x6,MV(ebp-0x80u,0));
MV(eax,112)=x0;
x0=MV(ebp-0x100u,0);
x0=S_psubw(x0,MV(ebp-0x70u,0));
MV(eax,192)=x0;
x0=MV(ebp-0x110u,0);
x0=S_psubw(x0,MV(ebp-0x60u,0));
MV(eax,208)=x0;
x0=MV(ebp-0x120u,0);
x0=S_psubw(x0,MV(ebp-0x140u,0));
MV(eax,224)=x0;
x0=MV(ebp-0x130u,0);
x0=S_psubw(x0,MV(ebp-0x30u,0));
MV(eax,128)=x1;
MV(eax,144)=x2;
MV(eax,160)=x4;
MV(eax,176)=x6;
MV(eax,240)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253f300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
L253f300:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x418u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=(ebp-0x310u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x253f33b)g_esp=esp;eax=f_253f530(0,0);esp+=4;
x1=MV(edi,480);
eax=(ebp-0x320u);
x0=MV(edi,32);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x390u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3fb1u;
esp-=4;M32(esp,0)=0x646u;
g_x0=x0;g_x1=x1;CP(0x253f363)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,224);
eax=(ebp-0x330u);
x0=MV(edi,288);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x380u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x289au;
esp-=4;M32(esp,0)=0x3179u;
g_x0=x0;g_x1=x1;CP(0x253f38e)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,352);
eax=(ebp-0x340u);
x0=MV(edi,160);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x370u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3871u;
esp-=4;M32(esp,0)=0x1e2bu;
g_x0=x0;g_x1=x1;CP(0x253f3b9)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,96);
eax=(ebp-0x350u);
x0=MV(edi,416);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x360u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1294u;
esp-=4;M32(esp,0)=0x3d3fu;
g_x0=x0;g_x1=x1;CP(0x253f3e1)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x2=MV(ebp-0x390u,0);
eax=(ebp-0x310u);
x1=MV(ebp-0x370u,0);
x0=x2;
x0=S_paddw(x0,MV(ebp-0x380u,0));
esp=esp+0x48u;
x2=S_psubw(x2,MV(ebp-0x380u,0));
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0x360u,0);
x0=S_psubw(x0,x1);
MV(ebp-0x80u,0)=x2;
x2=MV(ebp-0x350u,0);
x1=S_paddw(x1,MV(ebp-0x360u,0));
MV(ebp-0x70u,0)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x340u,0));
x2=S_psubw(x2,MV(ebp-0x340u,0));
MV(ebp-0x60u,0)=x1;
x1=MV(ebp-0x330u,0);
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x320u,0);
esp-=4;M32(esp,0)=eax;
x0=S_psubw(x0,x1);
MV(ebp-0x40u,0)=x2;
x1=S_paddw(x1,MV(ebp-0x320u,0));
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x30u,0)=x0;
MV(ebp-0x20u,0)=x1;
CP(0x253f482)g_esp=esp;eax=f_253fe60(0,0);esp+=4;
esp=esp+0x8u;
eax=0;
ecx=0;

L253f490:;
x1=MV(ebp+eax-0x220u,0);
ecx=(ecx+16);
x2=MV(ebp+ecx-0x320u,0);
x0=x1;
x0=S_paddw(x0,x2);
x2=S_psubw(x2,x1);
MV(ebp+ecx-0x220u,0)=x0;
MV(ebp+eax-0x120u,0)=x2;
eax=eax-0x10u;
{u32 a=eax,b=0xffffff80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L253f490;}
L253f4c6:;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x253f4d3)g_esp=esp;eax=f_253f6f0(0,0);esp+=4;
ecx=(ebp-0x210u);
esp=esp+0x8u;
eax=(esi+496);
ecx=ecx-esi;
edx=0x10u;

L253f4f0:;
x2=MV(ecx+esi,0);
esi=(esi+16);
eax=(eax-0x10u);
x0=x2;
x0=S_paddw(x0,MV(ecx+eax,16));
x2=S_psubw(x2,MV(ecx+eax,16));
MV(esi-0x10u,0)=x0;
MV(eax,16)=x2;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L253f4f0;}
L253f516:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253f530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L253f530:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
x1=MV(esi,448);
x0=MV(esi,64);
esp-=4;M32(esp,0)=0x3ec5u;
esp-=4;M32(esp,0)=0xc7cu;
g_x0=x0;g_x1=x1;CP(0x253f572)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,192);
eax=(ebp-0x30u);
x0=MV(esi,320);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x238eu;
esp-=4;M32(esp,0)=0x3537u;
g_x0=x0;g_x1=x1;CP(0x253f597)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,256);
eax=(ebp-0x110u);
x0=MV(esi,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x253f5be)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,384);
eax=(ebp-0xe0u);
x0=MV(esi,128);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3b21u;
esp-=4;M32(esp,0)=0x187eu;
g_x0=x0;g_x1=x1;CP(0x253f5e9)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x4=MV(ebp-0x110u,0);
eax=(ebp-0x30u);
x2=MV(ebp-0x100u,0);
esp=esp+0x40u;
x7=MV(ebp-0x50u,0);
x0=x4;
x0=S_paddw(x0,MV(ebp-0xe0u,0));
x5=x7;
x1=MV(ebp-0x30u,0);
x6=MV(ebp-0x20u,0);
x7=S_psubw(x7,MV(ebp-0x40u,0));
x6=S_psubw(x6,x1);
x1=S_paddw(x1,MV(ebp-0x20u,0));
x5=S_paddw(x5,MV(ebp-0x40u,0));
x4=S_psubw(x4,MV(ebp-0xe0u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x90u,0)=x0;
eax=(ebp-0x40u);
x0=x2;
MV(ebp-0x10u,0)=x1;
x0=S_paddw(x0,MV(ebp-0xf0u,0));
x1=x7;
x2=S_psubw(x2,MV(ebp-0xf0u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x80u,0)=x0;
x0=x6;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
MV(ebp-0x70u,0)=x2;
MV(ebp-0x60u,0)=x4;
MV(ebp-0x50u,0)=x5;
g_x0=x0;g_x1=x1;CP(0x253f67a)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
eax=M32(ebx,12);
esp=esp+0x10u;
x0=MV(ebp-0x10u,0);
x7=MV(ebp-0x90u,0);
x6=MV(ebp-0x80u,0);
x0=S_paddw(x0,x7);
x4=MV(ebp-0x70u,0);
MV(eax,0)=x0;
x0=x6;
x0=S_paddw(x0,MV(ebp-0x30u,0));
MV(eax,16)=x0;
x2=MV(ebp-0x60u,0);
x0=x4;
x0=S_paddw(x0,MV(ebp-0x40u,0));
x4=S_psubw(x4,MV(ebp-0x40u,0));
x6=S_psubw(x6,MV(ebp-0x30u,0));
x7=S_psubw(x7,MV(ebp-0x10u,0));
MV(eax,32)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x50u,0));
x2=S_psubw(x2,MV(ebp-0x50u,0));
MV(eax,48)=x0;
MV(eax,64)=x2;
MV(eax,80)=x4;
MV(eax,96)=x6;
MV(eax,112)=x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253f6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L253f6f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2bcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1b0u);
esp-=4;M32(esp,0)=eax;
x1=MV(esi,496);
x0=MV(esi,16);
esp-=4;M32(esp,0)=0x3fecu;
esp-=4;M32(esp,0)=0x324u;
g_x0=x0;g_x1=x1;CP(0x253f738)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,240);
eax=(ebp-0xd0u);
x0=MV(esi,272);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2afbu;
esp-=4;M32(esp,0)=0x2f6cu;
g_x0=x0;g_x1=x1;CP(0x253f763)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,368);
eax=(ebp-0xe0u);
x0=MV(esi,144);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39dbu;
esp-=4;M32(esp,0)=0x1b5du;
g_x0=x0;g_x1=x1;CP(0x253f78e)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,112);
eax=(ebp-0xf0u);
x0=MV(esi,400);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1590u;
esp-=4;M32(esp,0)=0x3c42u;
g_x0=x0;g_x1=x1;CP(0x253f7b6)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,432);
eax=(ebp-0x100u);
x0=MV(esi,80);
esp=esp+0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3e15u;
esp-=4;M32(esp,0)=0xf8du;
g_x0=x0;g_x1=x1;CP(0x253f7e1)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,176);
eax=(ebp-0x110u);
x0=MV(esi,336);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20e7u;
esp-=4;M32(esp,0)=0x36e5u;
g_x0=x0;g_x1=x1;CP(0x253f80c)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,304);
eax=(ebp-0x120u);
x0=MV(esi,208);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3368u;
esp-=4;M32(esp,0)=0x2620u;
g_x0=x0;g_x1=x1;CP(0x253f837)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(esi,48);
eax=(ebp-0x130u);
x0=MV(esi,464);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x964u;
esp-=4;M32(esp,0)=0x3f4fu;
g_x0=x0;g_x1=x1;CP(0x253f85f)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x5=MV(ebp-0x1b0u,0);
esp=esp+0x40u;
x1=MV(ebp-0x180u,0);
x4=x5;
x4=S_paddw(x4,MV(ebp-0x1a0u,0));
x5=S_psubw(x5,MV(ebp-0x1a0u,0));
x2=MV(ebp-0x190u,0);
eax=(ebp-0xd0u);
x1=S_psubw(x1,x2);
x7=MV(ebp-0xf0u,0);
x2=S_paddw(x2,MV(ebp-0x180u,0));
MV(ebp-0x20u,0)=x2;
x2=MV(ebp-0x170u,0);
MV(ebp-0x10u,0)=x1;
x1=x2;
x1=S_paddw(x1,MV(ebp-0x160u,0));
x2=S_psubw(x2,MV(ebp-0x160u,0));
x0=MV(ebp-0xc0u,0);
MV(ebp-0x30u,0)=x1;
x1=MV(ebp-0x140u,0);
MV(ebp-0x40u,0)=x2;
x2=MV(ebp-0x150u,0);
x1=S_psubw(x1,x2);
MV(ebp-0x1b0u,0)=x4;
x2=S_paddw(x2,MV(ebp-0x140u,0));
MV(ebp-0x60u,0)=x1;
x1=MV(ebp-0x130u,0);
MV(ebp-0x80u,0)=x2;
x2=x1;
x1=S_psubw(x1,MV(ebp-0x120u,0));
x2=S_paddw(x2,MV(ebp-0x120u,0));
MV(ebp-0x70u,0)=x1;
x1=MV(ebp-0x100u,0);
MV(ebp-0x90u,0)=x2;
x2=MV(ebp-0x110u,0);
x1=S_psubw(x1,x2);
x2=S_paddw(x2,MV(ebp-0x100u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0x50u,0)=x1;
eax=(ebp-0x1a0u);
MV(ebp-0xa0u,0)=x2;
x1=x7;
x2=MV(ebp-0xd0u,0);
x1=S_paddw(x1,MV(ebp-0xe0u,0));
x0=S_psubw(x0,x2);
x2=S_paddw(x2,MV(ebp-0xc0u,0));
x7=S_psubw(x7,MV(ebp-0xe0u,0));
esp-=4;M32(esp,0)=eax;
MV(ebp-0xb0u,0)=x1;
x1=x5;
esp-=4;M32(esp,0)=0x3ec5u;
esp-=4;M32(esp,0)=0xc7cu;
MV(ebp-0xc0u,0)=x2;
g_x0=x0;g_x1=x1;CP(0x253f995)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x10u,0);
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x190u);
x0=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xc7cu;
esp-=4;M32(esp,0)=0xffffc13bu;
g_x0=x0;g_x1=x1;CP(0x253f9b9)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x20u,0);
eax=(ebp-0x110u);
x1=MV(ebp-0x40u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x160u);
MV(ebp-0x180u,0)=x0;
x0=MV(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x238eu;
esp-=4;M32(esp,0)=0x3537u;
g_x0=x0;g_x1=x1;CP(0x253f9f4)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x60u,0);
eax=(ebp-0x120u);
x0=MV(ebp-0x70u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3537u;
esp-=4;M32(esp,0)=0xffffdc72u;
g_x0=x0;g_x1=x1;CP(0x253fa19)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x80u,0);
esp=esp+0x40u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x140u,0)=x0;
eax=(ebp-0x2b0u);
x0=MV(ebp-0x90u,0);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0xa0u,0);
MV(ebp-0x100u,0)=x0;
x0=MV(ebp-0xb0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xf0u,0)=x0;
CP(0x253fa60)g_esp=esp;eax=f_2540030(0,0);esp+=4;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253fa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L253fa70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
x0=MV(esi,64);
x7=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x3ec5u;
esp-=4;M32(esp,0)=0xc7cu;
g_x0=x0;g_x1=x1;CP(0x253fab1)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x2=MV(esi,0);
eax=(ebp-0x30u);
x0=MV(ebp-0x20u,0);
x3=x2;
x1=MV(ebp-0x50u,0);
x3=S_punpcklwd(x3,x7);
x3=S_pmaddwd(x3,MV(0x28d86d0u,0));
x2=S_punpckhwd(x2,x7);
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
MV(ebp-0x10u,0)=x0;
x3=S_paddd(x3,MV(0x3997820u,0));
esp-=4;M32(esp,0)=eax;
x2=S_paddd(x2,MV(0x3997820u,0));
x3=S_psrad(x3,0xeull);
x2=S_psrad(x2,0xeull);
esp-=4;M32(esp,0)=0x2d41u;
x3=S_packssdw(x3,x2);
esp-=4;M32(esp,0)=0x2d41u;
MV(ebp-0x90u,0)=x3;
MV(ebp-0x80u,0)=x3;
MV(ebp-0x70u,0)=x3;
MV(ebp-0x60u,0)=x3;
g_x0=x0;g_x1=x1;CP(0x253fb23)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
eax=M32(ebx,12);
esp=esp+0x20u;
x7=MV(ebp-0x90u,0);
x5=MV(ebp-0x80u,0);
x0=x7;
x0=S_paddw(x0,MV(ebp-0x10u,0));
x3=MV(ebp-0x70u,0);
x2=MV(ebp-0x60u,0);
x7=S_psubw(x7,MV(ebp-0x10u,0));
MV(eax,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_paddw(x0,x5);
MV(eax,112)=x7;
x5=S_psubw(x5,MV(ebp-0x30u,0));
MV(eax,16)=x0;
x0=MV(ebp-0x40u,0);
x0=S_paddw(x0,x3);
MV(eax,96)=x5;
x3=S_psubw(x3,MV(ebp-0x40u,0));
MV(eax,32)=x0;
x0=x2;
x0=S_paddw(x0,MV(ebp-0x50u,0));
x2=S_psubw(x2,MV(ebp-0x50u,0));
MV(eax,48)=x0;
MV(eax,64)=x2;
MV(eax,80)=x3;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253fba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L253fba0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x518u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x253fbdb)g_esp=esp;eax=f_253fa70(0,0);esp+=4;
x0=MV(edi,32);
eax=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x290u);
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3fb1u;
esp-=4;M32(esp,0)=0x646u;
x7=(V){0,0,0,0};
g_x0=x0;g_x1=x1;CP(0x253fc02)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,96);
eax=(ebp-0x250u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x260u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1294u;
esp-=4;M32(esp,0)=0x3d3fu;
g_x0=x0;g_x1=x1;CP(0x253fc26)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x290u,0);
eax=(ebp-0x110u);
MV(ebp-0x490u,0)=x0;
MV(ebp-0x480u,0)=x0;
x0=MV(ebp-0x220u,0);
MV(ebp-0x430u,0)=x0;
MV(ebp-0x420u,0)=x0;
x0=MV(ebp-0x260u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x470u,0)=x0;
eax=(ebp-0x510u);
MV(ebp-0x460u,0)=x0;
x0=MV(ebp-0x250u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x450u,0)=x0;
MV(ebp-0x440u,0)=x0;
CP(0x253fc8d)g_esp=esp;eax=f_253fe60(0,0);esp+=4;
esp=esp+0x30u;
eax=0;
ecx=0;


L253fca0:;
x1=MV(ebp+eax-0x20u,0);
ecx=(ecx+16);
x2=MV(ebp+ecx-0x120u,0);
x0=x1;
x0=S_paddw(x0,x2);
x2=S_psubw(x2,x1);
MV(ebp+ecx-0x420u,0)=x0;
MV(ebp+eax-0x320u,0)=x2;
eax=eax-0x10u;
{u32 a=eax,b=0xffffff80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L253fca0;}
L253fcd3:;
x0=MV(edi,16);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
x1=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3fecu;
esp-=4;M32(esp,0)=0x324u;
g_x0=x0;g_x1=x1;CP(0x253fcf4)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,112);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
x0=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1590u;
esp-=4;M32(esp,0)=0x3c42u;
g_x0=x0;g_x1=x1;CP(0x253fd15)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x0=MV(edi,80);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
x1=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3e15u;
esp-=4;M32(esp,0)=0xf8du;
g_x0=x0;g_x1=x1;CP(0x253fd36)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,48);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
x0=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x964u;
esp-=4;M32(esp,0)=0x3f4fu;
g_x0=x0;g_x1=x1;CP(0x253fd5a)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0x110u,0);
eax=(ebp-0x30u);
x0=MV(ebp-0x20u,0);
esp=esp+0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3ec5u;
esp-=4;M32(esp,0)=0xc7cu;
g_x0=x0;g_x1=x1;CP(0x253fd82)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0xe0u,0);
eax=(ebp-0x40u);
x0=MV(ebp-0x50u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xc7cu;
esp-=4;M32(esp,0)=0xffffc13bu;
g_x0=x0;g_x1=x1;CP(0x253fda7)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0xd0u,0);
eax=(ebp-0x70u);
x0=MV(ebp-0x60u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x238eu;
esp-=4;M32(esp,0)=0x3537u;
g_x0=x0;g_x1=x1;CP(0x253fdcc)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(ebp-0xa0u,0);
eax=(ebp-0x80u);
x0=MV(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3537u;
esp-=4;M32(esp,0)=0xffffdc72u;
g_x0=x0;g_x1=x1;CP(0x253fdf4)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x410u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0x253fe0a)g_esp=esp;eax=f_2540030(0,0);esp+=4;
esp=esp+0x8u;
eax=(esi+496);
ecx=(ebp-0x410u);
edx=0x10u;
ecx=ecx-esi;
L253fe20:;
x2=MV(ecx+esi,0);
esi=(esi+16);
eax=(eax-0x10u);
x0=x2;
x0=S_paddw(x0,MV(ecx+eax,16));
x2=S_psubw(x2,MV(ecx+eax,16));
MV(esi-0x10u,0)=x0;
MV(eax,16)=x2;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L253fe20;}
L253fe46:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_253fe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
L253fe60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x208u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
x0=MV(edi,128);
x1=MV(edi,144);
MV(ebp-0x180u,0)=x0;
x0=MV(edi,240);
MV(ebp-0x110u,0)=x0;
x0=MV(edi,224);
esp-=4;M32(esp,0)=0x3b21u;
esp-=4;M32(esp,0)=0x187eu;
g_x0=x0;g_x1=x1;CP(0x253fec8)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,160);
eax=(ebp-0x130u);
x0=MV(edi,208);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x187eu;
esp-=4;M32(esp,0)=0xffffc4dfu;
g_x0=x0;g_x1=x1;CP(0x253fef3)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x2=MV(ebp-0x170u,0);
x5=MV(edi,192);
x0=x2;
x0=S_paddw(x0,MV(ebp-0x160u,0));
x4=MV(edi,176);
esi=M32(ebx,12);
x6=x4;
x3=MV(ebp-0x180u,0);
x1=MV(ebp-0x130u,0);
x6=S_paddw(x6,x3);
x2=S_psubw(x2,MV(ebp-0x160u,0));
x3=S_psubw(x3,x4);
MV(edi,144)=x0;
eax=(esi+208);
x0=MV(ebp-0x110u,0);
x0=S_psubw(x0,x5);
MV(edi,160)=x2;
x5=S_paddw(x5,MV(ebp-0x110u,0));
MV(edi,192)=x0;
x0=MV(ebp-0x120u,0);
x0=S_psubw(x0,x1);
MV(edi,128)=x6;
x1=S_paddw(x1,MV(ebp-0x120u,0));
esp-=4;M32(esp,0)=eax;
MV(edi,208)=x0;
eax=(esi+160);
MV(edi,224)=x1;
MV(edi,176)=x3;
MV(edi,240)=x5;
MV(esi,128)=x6;
x0=MV(edi,144);
esp-=4;M32(esp,0)=eax;
MV(esi,144)=x0;
x1=MV(edi,160);
x0=MV(edi,208);
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x253ffd5)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x1=MV(edi,176);
eax=(esi+192);
x0=MV(edi,192);
esp-=4;M32(esp,0)=eax;
eax=(esi+176);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2d41u;
esp-=4;M32(esp,0)=0x2d41u;
g_x0=x0;g_x1=x1;CP(0x2540000)g_esp=esp;eax=f_253dd00(0,0);esp+=4;edx=RG(edx);
x0=MV(edi,224);
esp=esp+0x40u;
MV(esi,224)=x0;
x0=MV(edi,240);
MV(esi,240)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
