#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79ee50(u32,u32);
u32 f_7d5ca0(u32,u32);
u32 f_7edba0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f8680(u32,u32);
u32 f_7f87f0(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_7efb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7efb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
ecx=M32(edi,0);
eax=M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7efb83;}
L7efb7c:;
eax=0x10u;
goto L7efb8a;
L7efb83:;
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
L7efb8a:;
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
CP(0x7efb97)g_esp=esp;eax=f_7edba0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x7=g_x7;
eax=M32(edi,4);
edx=0;
ecx=M32(edi,0);
eax=eax-ecx;
esi=M32(ebp-0x30u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7efc15;}
L7efbad:;

L7efbb0:;
ebx=M32(ecx+edx*8,0);
eax=(ecx+edx*8);
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7efc03;}
L7efbbe:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
edi=edi-esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+ebx;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax&edi;
ecx=0;
L7efbd2:;
edx=(esi+eax*8);
esi=M32(edx,0);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7efbef;}
L7efbdc:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7efbef;}
L7efbe0:;
esi=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax&edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7efbd2;}
L7efbed:;
edx=0;
L7efbef:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x18u,0);
M32(edx,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edx,4)=(u8)eax;
edx=M32(ebp-0x10u,0);
L7efc03:;
eax=M32(edi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(edi,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7efbb0;}
L7efc15:;
eax=(ebp-0x30u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7efc42;}
L7efc1c:;
ecx=edi;
SG(ebx);SG(edi);CP(0x7efc23)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
M32(edi,4)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,0)=esi;
M32(edi,8)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x7=x7;return eax;
L7efc42:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7efc74;}
L7efc46:;
eax=M32(ebp-0x28u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7efc64;}
L7efc57:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7efc85;}
L7efc64:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7efc71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7efc74:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x7=x7;return eax;
L7efc85:;
SG(ebx);SG(edi);CP(0x7efc8a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7efc8a);
}
u32 f_7efc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7efc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0x7efc9f)g_esp=esp;eax=f_7f8680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_7efcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L7efcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
ecx=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7efce8;}
L7efcd9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7efd08;}
L7efce6:;
ecx=edx;
L7efce8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7efcf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L7efd08:;
SG(ebx);SG(edi);CP(0x7efd0d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7efd0d);
}
u32 f_7efda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L7efda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7efdbe;}
L7efdaf:;

L7efdb0:;
ecx=esi;
SG(ebx);CP(0x7efdb7)g_esp=esp;eax=f_7d5ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x58u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7efdb0;}
L7efdbe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_7efdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L7efdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x58u;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7efe06;}
L7efdf7:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7efe26;}
L7efe04:;
ecx=edx;
L7efe06:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7efe13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L7efe26:;
SG(ebx);SG(edi);CP(0x7efe2b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7efe2b);
}
u32 f_7efe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7efe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x7efe4f)g_esp=esp;eax=f_7f87f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_7efe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L7efe60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(ebp,8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7efea2;}
L7efe93:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7efec2;}
L7efea0:;
eax=ecx;
L7efea2:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7efeaf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L7efec2:;
SG(ebx);SG(edi);CP(0x7efec7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7efec7);
}
u32 f_7efed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7efed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,0);
edx=M32(edi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(esi,0)=edx;
ecx=M32(edi,4);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
M32(esi,4)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_7eff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7eff00:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7eff47;}
L7eff09:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x7eff12)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x30c30c31u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7eff33)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L7eff47:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7eff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7eff50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7effc7;}
L7eff5f:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7effa3;}
L7eff65:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x7eff6e)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x30c30c31u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7eff8f)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L7effa3:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L7effc7:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_7effd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7effd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0505u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,16);
edx=eax;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=eax;
ecx=M32(ebp,12);
eax=0x30c30c31u;
edx=edx-ecx;
M32(ebp-0x18u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebx,0)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7f00c5;}
L7f002e:;
{u32 a=eax,b=0x30c30c3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7f00da;}
L7f0039:;
esi=eax*0x54u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x7f0042)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(ebp-0x1cu,0)=ebx;
M32(ebx,0)=edi;
esp=esp+0x4u;
M32(ebx,4)=edi;
ecx=(esi+edi);
M32(ebx,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=ebx;
esi=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f00c2;}
L7f0071:;
ebx=M32(ebp-0x10u,0);
esi=esi+0x10u;
L7f0077:;
eax=M32(esi-0x10u,0);
M32(edi,0)=eax;
eax=M32(esi-0xcu,0);
M32(edi,4)=eax;
eax=M32(esi-0x8u,0);
M32(edi,8)=eax;
eax=M32(esi-0x4u,0);
M32(edi,12)=eax;
M32(edi,16)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f00aa;}
L7f009b:;
ecx=M32(ecx,0);
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x7f00a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L7f00aa:;
eax=M32(esi,0);
esi=esi+0x54u;
M32(edi,16)=eax;
edi=edi+0x54u;
M32(ebp-0x24u,0)=edi;
eax=(esi-0x10u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f0077;}
L7f00bf:;
ebx=M32(ebp-0x18u,0);
L7f00c2:;
M32(ebx,4)=edi;
L7f00c5:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L7f00da:;
CP(0x7f00df)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f00df);
}
