#include "web.h"
u32 f_a56930(u32,u32);
u32 f_a5a9a0(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_a57e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La57e80:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La57e95;}
La57e86:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La57e95;}
La57e8c:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xa57e94)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
La57e95:;
esp+=4;SG(edx);return eax;
}
u32 f_a57ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La57ea0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x170u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(eax,0);
eax=M32(eax,60);
x0=v_q(M64(esi,0));
M32(ebp-0xcu,0)=eax;
eax=M32(esi,8);
M32(ebp-0xa0u,0)=eax;
eax=(esi+12);
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=edi;
M64(ebp-0xa8u,0)=v_lo64(x0);
CP(0xa57ef7)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
eax=M32(esi,76);
M32(ebp-0x5cu,0)=eax;
eax=M32(esi,84);
esi=0;
M32(ebp-0x54u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La5807b;}
La57f16:;
eax=(ebp-0x38u);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x1u);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x100u);
M32(ebp-0x20u,0)=eax;
La57f31:;
eax=M32(ebp-0xa4u,0);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x168u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax*esi;
x0=v_d(M32(ecx+eax*4,0));
ecx=(ebp-0x150u);
eax=M32(ebp-0xa0u,0);
M32(ebp-0x154u,0)=eax;
eax=(ebp-0x9cu);
M32(ebp-0x160u,0)=x0[0];
x0=v_q(M64(ebp-0xa8u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x15cu,0)=v_lo64(x0);
CP(0xa57f81)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
ecx=M32(edi,60);
eax=M32(edi,0);
ecx=ecx*esi;
esp-=4;M32(esp,0)=edi;
eax=(eax+ecx*4);
M32(ebp-0x100u,0)=eax;
ecx=(ebp-0xf4u);
eax=M32(edi,4);
M32(ebp-0xfcu,0)=eax;
CP(0xa57fa7)g_esp=esp;eax=f_a56930(ecx,0);esp+=8;
eax=M32(ebp-0x15cu,0);
ecx=M32(ebp-0xb8u,0);
x0=v_d(M32(ebp-0x160u,0));
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x100u,0);
M32(ebp-0xacu,0)=ecx;
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0xfcu,0);
M32(ebp-0xb0u,0)=esi;
esi=ecx;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0x4cu,0)=x0[0];
M32(ebp-0x38u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La58007;}
La57ffa:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
La58007:;
eax=ecx;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto La58014;}
La58011:;
eax=eax+0x3u;
La58014:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edx=0;
ecx=(ebp-0x2cu);
edi=(esi+eax*4);
CP(0xa58025)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La58058;}
La5802c:;

La58030:;
eax=M32(ebp-0x44u,0);
x0=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x38u,0);
x0=S_shufps(x0,x0,0);
x1=MV(eax+esi*4,0);
x1=S_mulps(x1,x0);
x0=MV(ecx+esi*4,0);
x0=S_subps(x0,x1);
MV(ecx+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La58030;}
La58058:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x2cu);
CP(0xa58065)g_esp=esp;eax=f_a5a9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x4u;
edi=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La57f31;}
La5807b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
