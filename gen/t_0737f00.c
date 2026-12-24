#include "web.h"
u32 f_897930(u32,u32);
u32 f_1a5e5e0(u32,u32);
u32 f_1a5e9d0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_737f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L737f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eaaabu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(0x4264e80u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L737f47;}
L737f32:;
ecx=M32(ebp-0xcu,0);
eax=0x4264e88u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L737f47:;
esp-=4;M32(esp,0)=0x4264e80u;
CP(0x737f51)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4264e80u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L737f32;}
L737f5d:;
esp-=4;M32(esp,0)=0x376a0ecu;
ecx=0x4264e88u;
M32(ebp-0x4u,0)=0x0u;
CP(0x737f73)g_esp=esp;eax=f_1a5e5e0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
edi=0;
eax=M32(0x4264ed8u,0);
eax=eax-M32(0x4264ed0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(0x4264e88u,0)=0x376aa8cu;
M8(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L737faf;}
L737fa1:;
esp-=4;M32(esp,0)=0x6u;
ecx=0x4264ed0u;
SG(ebx);CP(0x737fad)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L737faf;
L737faf:;
eax=M32(0x4264ee4u,0);
eax=eax-M32(0x4264edcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L737fd0;}
L737fc2:;
esp-=4;M32(esp,0)=0x6u;
ecx=0x4264edcu;
SG(ebx);CP(0x737fce)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L737fd0;
L737fd0:;
esi=0x376aa58u;
goto L737fe0;
L737fe0:;
x0=v_q(M64(ebp-0x18u,0));
esp=esp-0xcu;
eax=esp;
ecx=0x4264e88u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M64(eax,0)=v_lo64(x0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(eax,8)=edi;
CP(0x738000)g_esp=esp;eax=f_1a5e9d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=0x376aa88u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L737fe0;}
L73800b:;
esp-=4;M32(esp,0)=0x2842f40u;
CP(0x738015)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4264e80u;
CP(0x738022)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L737f32;
}
