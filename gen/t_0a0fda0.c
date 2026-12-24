#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_702040(u32,u32);
u32 f_704710(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fa820(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_897930(u32,u32);
u32 f_8bdd00(u32,u32);
u32 f_8bde70(u32,u32);
u32 f_a107e0(u32,u32);
u32 f_a10e30(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_a0fda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La0fda0:;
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
esp-=4;M32(esp,0)=0x270e0e4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe0u;
eax=M32(edx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=M32(edx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La10539;}
La0fde8:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42aece8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1054c;}
La0fe01:;
{u32 t=M32(0x42aecf4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd8u);
{u32 t=M32(0x42aecf0u,0);esp-=4;M32(esp,0)=t;}
CP(0xa0fe18)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esi=(edi+48);
edi=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,4);
eax=M32(eax,4);
eax=eax-M32(edi,0);
ecx=ecx-M32(esi,0);
edi=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x44u,0)=esi;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0fe60;}
La0fe4c:;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La105a5;}
La0fe58:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xa0fe60)g_esp=esp;eax=f_a107e0(ecx,edx);esp+=8;edx=RG(edx);
La0fe60:;
eax=M32(ebp-0x18u,0);
esi=(edi+72);
edi=M32(ebp-0x18u,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
eax=M32(eax,16);
eax=eax-M32(edi,12);
edi=M32(ebp-0x28u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0fe9f;}
La0fe8b:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La105aa;}
La0fe97:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0xa0fe9f)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
La0fe9f:;
ecx=(ebp-0x70u);
SG(ebx);CP(0xa0fea7)g_esp=esp;eax=f_8bde70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x3cu,0)=ecx;
eax=0x2aaaaaabu;
ecx=M32(ebx,8);
esi=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto La104f3;}
La0fed0:;
x1=v_d(M32(0x398f7d0u,0));
eax=0;
M32(ebp-0x40u,0)=eax;

La0fee0:;
ecx=M32(esi+eax,4);
eax=M32(esi+eax,0);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1046b;}
La0fef5:;
ecx=M32(eax,0);
eax=M32(ebx,20);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0ff13;}
La0ff00:;
edx=M32(ebp-0x18u,0);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+M32(edx,24);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La10459;}
La0ff13:;
eax=M32(ebp-0x18u,0);
edx=(ecx+ecx*2);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=M32(eax,12);
ecx=M32(edx+eax,0);
esi=ecx;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x38u,0)=esi;
esi=ecx;
M32(ebp-0x20u,0)=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(edx+eax,4);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(edx+eax,8);
eax=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x20u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(eax,0);
esi=esi+eax;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x24u,0)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0xc4u,0)=esi;
{u8 a=M8(esi,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x84u,0)=eax;
if((fa==fb)){goto La10459;}
La0ff85:;
{u8 a=M8(ecx,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La10459;}
La0ff8f:;
{u8 a=M8(eax,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La10459;}
La0ff99:;
eax=M32(ebx,16);
edx=M32(edi,36);
eax=(eax+eax*2);
ecx=M32(edi+eax*4,84);
edi=M32(ebp-0x14u,0);
eax=M32(edi+ecx,0);
eax=(eax+eax*2);
esi=M32(edx+eax*8,20);
eax=M32(edi+ecx,4);
eax=(eax+eax*2);
edi=M32(edx+eax*8,20);
eax=M32(ebp-0x14u,0);
eax=M32(eax+ecx,8);
eax=(eax+eax*2);
ecx=M32(edx+eax*8,20);
eax=(u32)(i32)(i16)(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)esi;
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)edi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x0=S_mulss(x0,x1);
M32(ebp-0x74u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)edi;
x0=S_mulss(x0,x1);
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_mulss(x0,x1);
M32(ebp-0x80u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)(u16)ecx;
x0=S_mulss(x0,x1);
M32(ebp-0x88u,0)=x0[0];
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
eax=(u8)eax;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M32(ebp-0x30u,0);
eax=(u8)eax;
x0=S_cvtdq2ps(x0,x0);
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
eax=(u8)eax;
ecx=ecx*0x1000193u;
x0=S_mulss(x0,x1);
ecx=ecx^eax;
M32(ebp-0x8cu,0)=x0[0];
eax=ecx*0x1000193u;
ecx=(ebp-0x70u);
eax=eax^M32(ebp-0x38u,0);
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
CP(0xa10097)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La100bd;}
La1009e:;
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La100bd;}
La100a3:;
eax=M32(eax,12);
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x28u,0);
edx=M32(ebp-0x90u,0);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x38u,0)=eax;
goto La10191;
La100bd:;
esi=M32(ebp-0x44u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
edi=M32(esi,4);
edi=edi-M32(esi,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x38u,0)=edi;
SG(ebx);CP(0xa100da)g_esp=esp;eax=f_8bdd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xc4u,0);
x3=v_d(M32(0x398fc00u,0));
M32(eax,0)=edi;
eax=M32(ebx,12);
edi=M32(ebp-0x28u,0);
x2=v_d(M32(eax,12));
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
x0=S_addss(x0,v_d(M32(eax,4)));
x2=S_addss(x2,v_d(M32(eax,8)));
x1=S_addss(x1,x3);
x0=S_addss(x0,x3);
x2=S_addss(x2,x3);
eax=S_tt(v_f(x1));
M16(ebp-0xa0u,0)=(u16)eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x14u,0));
M16(ebp-0x9eu,0)=(u16)eax;
eax=S_tt(v_f(x2));
M32(ebp-0x98u,0)=x0[0];
x0=v_d(M32(ebp-0x74u,0));
M16(ebp-0x9cu,0)=(u16)eax;
eax=0;
M16(ebp-0x9au,0)=(u16)eax;
eax=M32(edi,52);
M32(ebp-0x94u,0)=x0[0];
{u32 a=eax,b=M32(edi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1017f;}
La1016f:;
x0=MV(ebp-0xa0u,0);
MV(eax,0)=x0;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La1018e;
La1017f:;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa1018e)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
La1018e:;
edx=M32(ebp-0x1cu,0);
La10191:;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=(u8)(edx>>8);
ecx=ecx^eax;
eax=M8(ebp-0x1au,0);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(ebp-0x19u,0);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
CP(0xa101d6)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La101f0;}
La101dd:;
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La101f0;}
La101e2:;
eax=M32(eax,12);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=eax;
goto La102bb;
La101f0:;
eax=M32(esi,4);
ecx=(ebp-0x70u);
eax=eax-M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa1020a)g_esp=esp;eax=f_8bdd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
x3=v_d(M32(0x398fc00u,0));
M32(eax,0)=ecx;
eax=M32(ebx,12);
ecx=M32(ebp-0x78u,0);
x2=v_d(M32(eax,12));
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
x0=S_addss(x0,v_d(M32(eax,4)));
x2=S_addss(x2,v_d(M32(eax,8)));
x1=S_addss(x1,x3);
x0=S_addss(x0,x3);
x2=S_addss(x2,x3);
eax=S_tt(v_f(x1));
M16(ebp-0xb0u,0)=(u16)eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x7cu,0));
M16(ebp-0xaeu,0)=(u16)eax;
eax=S_tt(v_f(x2));
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(ebp-0x80u,0));
M16(ebp-0xacu,0)=(u16)eax;
eax=0;
M16(ebp-0xaau,0)=(u16)eax;
eax=M32(edi,52);
M32(ebp-0xa4u,0)=x0[0];
{u32 a=eax,b=M32(edi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La102ac;}
La1029c:;
x0=MV(ebp-0xb0u,0);
MV(eax,0)=x0;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La102bb;
La102ac:;
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa102bb)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
La102bb:;
edx=M32(ebp-0x24u,0);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=(u8)(edx>>8);
ecx=ecx^eax;
eax=M8(ebp-0x22u,0);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(ebp-0x21u,0);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
CP(0xa10303)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La1031d;}
La1030a:;
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1031d;}
La1030f:;
eax=M32(eax,12);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x30u,0)=eax;
goto La103f1;
La1031d:;
eax=M32(esi,4);
ecx=(ebp-0x70u);
eax=eax-M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa10337)g_esp=esp;eax=f_8bdd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
x3=v_d(M32(0x398fc00u,0));
M32(eax,0)=ecx;
eax=M32(ebx,12);
ecx=M32(ebp-0x84u,0);
x2=v_d(M32(eax,12));
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
x0=S_addss(x0,v_d(M32(eax,4)));
x2=S_addss(x2,v_d(M32(eax,8)));
x1=S_addss(x1,x3);
x0=S_addss(x0,x3);
x2=S_addss(x2,x3);
eax=S_tt(v_f(x1));
M16(ebp-0xc0u,0)=(u16)eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x88u,0));
M16(ebp-0xbeu,0)=(u16)eax;
eax=S_tt(v_f(x2));
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(ebp-0x8cu,0));
M16(ebp-0xbcu,0)=(u16)eax;
eax=0;
M16(ebp-0xbau,0)=(u16)eax;
eax=M32(edi,52);
M32(ebp-0xb4u,0)=x0[0];
{u32 a=eax,b=M32(edi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La103e2;}
La103d2:;
x0=MV(ebp-0xc0u,0);
MV(eax,0)=x0;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La103f1;
La103e2:;
ecx=(ebp-0xc0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa103f1)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
La103f1:;
ecx=M32(edi,76);
esi=(edi+72);
{u32 a=ecx,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La10407;}
La103fc:;
eax=M32(ebp-0x4cu,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La10413;
La10407:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xa10413)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La10413:;
ecx=M32(edi,76);
{u32 a=ecx,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La10426;}
La1041b:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La10432;
La10426:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xa10432)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La10432:;
ecx=M32(edi,76);
{u32 a=ecx,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La10445;}
La1043a:;
eax=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La10451;
La10445:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xa10451)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La10451:;
x1=v_d(M32(0x398f7d0u,0));
La10459:;
eax=M32(ebp-0x50u,0);
eax=eax+0x4u;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0fef5;}
La1046b:;
ecx=M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La104be;}
La10472:;
eax=M32(ebp-0x54u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La1048c;}
La1047c:;
eax=M32(ebp-0x6cu,0);
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xa1048a)g_esp=esp;eax=f_7fa820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto La104be;
La1048c:;
edx=M32(ebp-0x6cu,0);
SG(ebx);CP(0xa10494)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
eax=M32(ebp-0x6cu,0);
M32(eax,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(eax,4)=eax;
eax=M32(ebp-0x6cu,0);
edx=M32(ebp-0x60u,0);
ecx=M32(ebp-0x64u,0);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x68u,0)=0x0u;
CP(0xa104bb)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
La104be:;
eax=M32(ebx,8);
{u32 t=(ebp-0x3cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x40u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
x1=v_d(M32(0x398f7d0u,0));
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x40u,0);
if((ca<cb)){goto La0fee0;}
La104f3:;
ecx=(ebp-0x64u);
SG(ebx);SG(edi);CP(0xa104fb)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x6cu,0);
SG(ebx);CP(0xa10503)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa1050f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa10536)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
La10539:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
La1054c:;
esp-=4;M32(esp,0)=0x42aece8u;
CP(0xa10556)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aece8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0fe01;}
La10566:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3793418u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa1057e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aecf0u,0)=eax;
M32(0x42aecf4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aece8u;
CP(0xa1059d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La0fe01;
La105a5:;
CP(0xa105aa)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa105aa);
La105aa:;
CP(0xa105af)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa105af);
}
