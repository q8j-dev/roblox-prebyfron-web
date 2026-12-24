#include "web.h"
u32 f_2319fc0(u32,u32);
u32 f_231a910(u32,u32);
u32 f_26be875(u32,u32);
u32 f_23bb7aa(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
goto L23bb7aa;
L23baf10:;
ecx=M32(edx,8);
eax=M32(edx,24);
eax=eax*M32(edx,28);
esi=esi*ecx;
M32(ebp-0x164u,0)=eax;
esi=esi*M32(edx,40);
eax=eax*ecx;
esi=esi+M32(edx,0);
eax=eax+0xfu;
M32(ebp-0xb0u,0)=esi;
esi=M32(edx,32);
eax=eax&0xfffffff0u;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23baf3d);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x84u,0);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x164u,0);
if((fa!=fb)){ecx=eax;}
{u32 a=M32(ebp-0x1b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23baf67;}
L23baf5b:;
eax=M32(ebp-0xacu,0);
TRAP(0x23baf61);
L23baf67:;
TRAP(0x23baf67);
L23bafc0:;
edi=M32(ebp-0xb4u,0);
esi=ecx;
eax=M32(ebp-0x20cu,0);
M32(ebp-0x18u,0)=esi;
TRAP(0x23bafd1);
L23bb085:;
{u32 a=M32(ebp-0x34u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L23bb7b6;}
L23bb096:;
edi=(esi+32);
M32(ebp-0x5cu,0)=0x7u;
M32(ebp-0x58u,0)=edi;
L23bb0a3:;
TRAP(0x23bb0a3);
L23bb7aa:;
{u32 a=M32(ebp-0x5cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bb0a3;}
L23bb7b3:;
M32(ebp-0x18u,0)=esi;
L23bb7b6:;
esi=M32(ebp-0x14u,0);
esi=esi+0x3u;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x18u,0);
if(((i32)fa>=(i32)fb)){goto L23bbb5d;}
L23bb7cb:;
edi=(esi+32);

TRAP(0x23bb7d0);
L23bbb5d:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x34u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x5cu,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if(((i32)fa>=(i32)fb)){goto L23bbd26;}
L23bbb72:;
TRAP(0x23bbb72);
L23bbd26:;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23bbe20;}
L23bbd2f:;
esi=edi;
esi=esi-M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x18u,0);

TRAP(0x23bbd40);
L23bbe20:;
edx=edx+M32(ebp-0xb8u,0);
ecx=ecx+M32(ebp-0xb8u,0);
eax=eax+M32(ebp-0xb8u,0);
{u32 t=(ebp-0xa8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23bb085;}
L23bbe3f:;
{u32 t=(ebp-0xb4u),b=0x90u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0xb0u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1b8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bafc0;}
L23bbe62:;
esi=M32(ebp-0x1bcu,0);
{u32 t=(ebp-0xacu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x84u,0);
M32(ebp-0x1bcu,0)=esi;
{u32 a=esi,b=M32(ebp-0x1e4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23baf10;}
L23bbe88:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_23bf810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23bf810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283fd8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esi=esi*M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp,16)=esi;
CP(0x23bf850)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
eax=M32(ebp,12);
ecx=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M32(ebp-0x4u,0)=0x0u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x23bf881)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=0;
{u32 a=M32(ebp,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
if(((i32)fa<=(i32)fb)){goto L23bf928;}
L23bf890:;
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
edi=(edx+eax);
eax=M32(ebp-0x18u,0);
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*M32(eax,8);
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
ecx=0;
{u32 a=M32(ebp,8),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,20)=ecx;
if(((i32)fa<=(i32)fb)){goto L23bf916;}
L23bf8b4:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23bf905;}
L23bf8bf:;

L23bf8c0:;
ebx=0;
L23bf8c2:;
esi=0;
L23bf8c4:;
edx=M32(ebp-0x10u,0);
ecx=ecx+ebx;
ecx=ecx*M32(ebp-0x2cu,0);
edx=edx+esi;
edx=edx*M32(ebp-0x1cu,0);
ecx=ecx*M32(ebp-0x3cu,0);
edx=edx*M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x44u,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx+edx*4,0);
ecx=M32(ebp,20);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bf8c4;}
L23bf8f4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bf8c2;}
L23bf8fa:;
esi=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bf8c0;}
L23bf905:;
ecx=ecx+0x8u;
M32(ebp,20)=ecx;
eax=(ecx+7);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bf8b4;}
L23bf913:;
ebx=M32(ebp-0x10u,0);
L23bf916:;
ebx=ebx+0x8u;
M32(ebp-0x10u,0)=ebx;
eax=(ebx+7);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23bf890;}
L23bf928:;
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x40u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23bf972;}
L23bf939:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23bf972;}
L23bf945:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23bf962;}
L23bf94c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23bf954)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23bf962:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23bf972;}
L23bf969:;
esp-=4;M32(esp,0)=eax;
CP(0x23bf96f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23bf972:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
