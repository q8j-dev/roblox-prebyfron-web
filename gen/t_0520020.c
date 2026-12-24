#include "web.h"
u32 f_6e0420(u32,u32);
u32 f_6f8200(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_862400(u32,u32);
u32 f_8bde70(u32,u32);
u32 f_a74110(u32,u32);
u32 f_aac740(u32,u32);
u32 f_b3b970(u32,u32);
u32 f_b5e370(u32,u32);
u32 f_b5e890(u32,u32);
u32 f_b5ef70(u32,u32);
u32 f_b5f2d0(u32,u32);
u32 f_b5f970(u32,u32);
u32 f_b80450(u32,u32);
u32 f_b93a70(u32,u32);
u32 f_b93ac0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_520020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x52007c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2e0u,0);
M32(ebp-0x24u,0)=0x20u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37ab2f0u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x5200b5)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x5200cc)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5200f6;}
L5200d3:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L5200f5;}
L5200e0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x5200e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L5200f5;}
L5200ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x5200f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5200f5:;
edi=M32(esp,0);esp+=4;
L5200f6:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52012a;}
L520103:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52011d;}
L520110:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520183;}
L52011d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520127)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52012a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520175;}
L52014b:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520165;}
L520158:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520183;}
L520165:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520172)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520175:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520183:;
SG(ebx);SG(edi);CP(0x520188)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520188);
}
u32 f_52005f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L52005f:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x52007c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2e0u,0);
M32(ebp-0x24u,0)=0x20u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37ab2f0u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x5200b5)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x5200cc)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5200f6;}
L5200d3:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L5200f5;}
L5200e0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x5200e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L5200f5;}
L5200ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x5200f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5200f5:;
edi=M32(esp,0);esp+=4;
L5200f6:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52012a;}
L520103:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52011d;}
L520110:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520183;}
L52011d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520127)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52012a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520175;}
L52014b:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520165;}
L520158:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520183;}
L520165:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520172)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520175:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520183:;
SG(ebx);SG(edi);CP(0x520188)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520188);
}
u32 f_520190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L520190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5201af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab304u,0);
edx=eax;
M32(0x3cfb4a4u,0)=0x1du;
M32(0x3cfb4a8u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2854eb0u;
MV(edx,0)=x0;
x0=v_q(M64(0x37ab314u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37ab31cu,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab320u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(0x3cfb494u,0)=edx;
CP(0x520201)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x52027c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab304u,0);
edx=eax;
M32(ebp-0x24u,0)=0x1du;
M32(ebp-0x20u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37ab314u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37ab31cu,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab320u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(ebp-0x34u,0)=edx;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x5202ca)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x5202e1)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L52030b;}
L5202e8:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L52030a;}
L5202f5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x5202fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L52030a;}
L520303:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x52030a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L52030a:;
edi=M32(esp,0);esp+=4;
L52030b:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52033f;}
L520318:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520332;}
L520325:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520398;}
L520332:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x52033c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52033f:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52038a;}
L520360:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52037a;}
L52036d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520398;}
L52037a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520387)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52038a:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520398:;
SG(ebx);SG(edi);CP(0x52039d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x52039d);
}
u32 f_5203a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5203a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5203bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2a4u,0);
M32(0x3cfb54cu,0)=0x1cu;
M32(0x3cfb550u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854ef0u;
x0=v_q(M64(0x37ab2b4u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(0x37ab2bcu,0);
M32(eax,24)=ecx;
M8(eax,28)=0x0u;
M32(0x3cfb53cu,0)=eax;
CP(0x520406)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x52047c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2a4u,0);
M32(ebp-0x24u,0)=0x1cu;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37ab2b4u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(0x37ab2bcu,0);
M32(eax,24)=ecx;
M8(eax,28)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x5204c0)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x5204d7)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L520501;}
L5204de:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L520500;}
L5204eb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x5204f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L520500;}
L5204f9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x520500)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L520500:;
edi=M32(esp,0);esp+=4;
L520501:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520535;}
L52050e:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520528;}
L52051b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52058e;}
L520528:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520532)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520535:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520580;}
L520556:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520570;}
L520563:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52058e;}
L520570:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x52057d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520580:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52058e:;
SG(ebx);SG(edi);CP(0x520593)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520593);
}
u32 f_5205a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5205a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5205bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2c4u,0);
M32(0x3cfb534u,0)=0x18u;
M32(0x3cfb538u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854f30u;
x0=v_q(M64(0x37ab2d4u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
M32(0x3cfb524u,0)=eax;
CP(0x5205fd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x52067c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2c4u,0);
M32(ebp-0x24u,0)=0x18u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37ab2d4u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x5206b7)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x5206ce)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5206f8;}
L5206d5:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L5206f7;}
L5206e2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x5206e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L5206f7;}
L5206f0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x5206f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5206f7:;
edi=M32(esp,0);esp+=4;
L5206f8:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52072c;}
L520705:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52071f;}
L520712:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520785;}
L52071f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520729)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52072c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520777;}
L52074d:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520767;}
L52075a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520785;}
L520767:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520774)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520777:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520785:;
SG(ebx);SG(edi);CP(0x52078a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x52078a);
}
u32 f_520790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L520790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5207af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab418u,0);
M32(0x3cfb63cu,0)=0x1au;
M32(0x3cfb640u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854f70u;
x0=v_q(M64(0x37ab428u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab430u,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(0x3cfb62cu,0)=eax;
CP(0x5207f8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x52086c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab418u,0);
M32(ebp-0x24u,0)=0x1au;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37ab428u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab430u,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x5208b2)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x5208c9)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5208f3;}
L5208d0:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L5208f2;}
L5208dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x5208e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L5208f2;}
L5208eb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x5208f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5208f2:;
edi=M32(esp,0);esp+=4;
L5208f3:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520927;}
L520900:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52091a;}
L52090d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520980;}
L52091a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520924)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520927:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520972;}
L520948:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520962;}
L520955:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520980;}
L520962:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x52096f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520972:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520980:;
SG(ebx);SG(edi);CP(0x520985)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520985);
}
u32 f_520990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L520990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab43cu,0);
x0=v_q(M64(0x37ab434u,0));
M32(0x3cfb454u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab440u,0));
M16(0x3cfb458u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab442u,0));
esp-=4;M32(esp,0)=0x2854fb0u;
M64(0x3cfb44cu,0)=v_lo64(x0);
M8(0x3cfb45au,0)=(u8)eax;
CP(0x5209e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ab43cu,0);
x0=v_q(M64(0x37ab434u,0));
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab440u,0));
M16(ebp-0x28u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab442u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xfu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x26u,0)=(u8)eax;
M8(ebp-0x25u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x520a81)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x520a98)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L520ac2;}
L520a9f:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L520ac1;}
L520aac:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x520ab2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L520ac1;}
L520aba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x520ac1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L520ac1:;
edi=M32(esp,0);esp+=4;
L520ac2:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520af6;}
L520acf:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520ae9;}
L520adc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520b4f;}
L520ae9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520af3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520af6:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520b41;}
L520b17:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520b31;}
L520b24:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520b4f;}
L520b31:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520b3e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520b41:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520b4f:;
SG(ebx);SG(edi);CP(0x520b54)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520b54);
}
u32 f_520b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L520b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x520b7f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3f4u,0);
M32(0x3cfb60cu,0)=0x11u;
M32(0x3cfb610u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab404u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
esp-=4;M32(esp,0)=0x2854ff0u;
M32(0x3cfb5fcu,0)=eax;
CP(0x520bb9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x1u;
M16(ebp-0x4cu,0)=0x30u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x520c2e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3f4u,0);
M32(ebp-0x24u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab404u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x520c65)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x520c7c)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L520ca6;}
L520c83:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L520ca5;}
L520c90:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x520c96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L520ca5;}
L520c9e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x520ca5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L520ca5:;
edi=M32(esp,0);esp+=4;
L520ca6:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520cda;}
L520cb3:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520ccd;}
L520cc0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520d33;}
L520ccd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520cd7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520cda:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520d25;}
L520cfb:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520d15;}
L520d08:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520d33;}
L520d15:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520d22)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520d25:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520d33:;
SG(ebx);SG(edi);CP(0x520d38)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520d38);
}
u32 f_520d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L520d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab410u,0);
x0=v_q(M64(0x37ab408u,0));
M32(0x3cfb5d4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab414u,0));
esp-=4;M32(esp,0)=0x2855030u;
M64(0x3cfb5ccu,0)=v_lo64(x0);
M8(0x3cfb5d8u,0)=(u8)eax;
CP(0x520d86)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x4u;
M32(ebp-0x4cu,0)=0x65757274u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ab410u,0);
x0=v_q(M64(0x37ab408u,0));
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab414u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xdu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x28u,0)=(u8)eax;
M8(ebp-0x27u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x520e17)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x520e2e)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L520e58;}
L520e35:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L520e57;}
L520e42:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x520e48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L520e57;}
L520e50:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x520e57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L520e57:;
edi=M32(esp,0);esp+=4;
L520e58:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520e8c;}
L520e65:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520e7f;}
L520e72:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520ee5;}
L520e7f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x520e89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520e8c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520ed7;}
L520ead:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L520ec7;}
L520eba:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L520ee5;}
L520ec7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x520ed4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L520ed7:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L520ee5:;
SG(ebx);SG(edi);CP(0x520eea)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x520eea);
}
u32 f_520ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L520ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x520f0f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab444u,0);
M32(0x3cfb4d4u,0)=0x16u;
M32(0x3cfb4d8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab454u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab458u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
esp-=4;M32(esp,0)=0x2855070u;
M32(0x3cfb4c4u,0)=eax;
CP(0x520f54)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_520f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L520f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x520fcc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab444u,0);
M32(ebp-0x24u,0)=0x16u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab454u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab458u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x52100e)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x521025)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L52104f;}
L52102c:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L52104e;}
L521039:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x52103f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L52104e;}
L521047:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x52104e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L52104e:;
edi=M32(esp,0);esp+=4;
L52104f:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L521083;}
L52105c:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L521076;}
L521069:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5210dc;}
L521076:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x521080)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L521083:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5210ce;}
L5210a4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5210be;}
L5210b1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5210dc;}
L5210be:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5210cb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5210ce:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5210dc:;
SG(ebx);SG(edi);CP(0x5210e1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5210e1);
}
u32 f_5210f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5210f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L521110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f39c7cu;
SG(ebx);CP(0x52130d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x521329)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2855130u;
CP(0x521333)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L521350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271dbe2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
M32(ebp-0x58u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
SG(ebx);CP(0x52138b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab494u,0);
M32(ebp-0x48u,0)=0x11u;
M32(ebp-0x44u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab4a4u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab4b0u,0));
x0=v_q(M64(0x37ab4a8u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab4b2u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xbu;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x52140f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab588u,0);
M32(ebp-0x18u,0)=0x10u;
M32(ebp-0x14u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x5u;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
ecx=0x3f39c5cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x52144d)g_esp=esp;eax=f_862400(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
ecx=0x3f39c5cu;
esp-=4;M32(esp,0)=eax;
CP(0x521463)g_esp=esp;eax=f_a74110(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x70c030u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x58u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x52147c)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2855140u;
CP(0x521486)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5214a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5214a0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb878u,0)=eax;
M32(0x41e4980u,0)=0x3cfb874u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5214c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5214c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28551a0u;
CP(0x5214e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521500:;
eax=M32(0x41e4980u,0);
M32(0x3cfb860u,0)=eax;
M32(0x41e4980u,0)=0x3cfb85cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_521520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521520:;
eax=M32(0x41e4980u,0);
M32(0x3cfb870u,0)=eax;
M32(0x41e4980u,0)=0x3cfb86cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_521540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28551e0u;
CP(0x521562)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521580:;
eax=M32(0x41e4980u,0);
M32(0x3cfb7d0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb7ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5215a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5215a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2855220u;
CP(0x5215c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5215e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5215e0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb790u,0)=eax;
M32(0x41e4980u,0)=0x3cfb78cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_521600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2855260u;
CP(0x521622)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521640:;
eax=M32(0x41e4980u,0);
M32(0x3cfb798u,0)=eax;
M32(0x41e4980u,0)=0x3cfb794u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28552a0u;
CP(0x521682)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5216a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5216a0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb768u,0)=eax;
M32(0x41e4980u,0)=0x3cfb764u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5216c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5216c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28552e0u;
CP(0x5216e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521700:;
eax=M32(0x41e4980u,0);
M32(0x3cfb740u,0)=eax;
M32(0x41e4980u,0)=0x3cfb73cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_521720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2855320u;
CP(0x521742)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521760:;
eax=M32(0x41e4980u,0);
M32(0x3cfb788u,0)=eax;
M32(0x41e4980u,0)=0x3cfb784u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521780:;
eax=M32(0x41e4980u,0);
M32(0x3cfb884u,0)=eax;
M32(0x41e4980u,0)=0x3cfb880u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5217a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5217a0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb908u,0)=eax;
M32(0x41e4980u,0)=0x3cfb904u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5217c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5217c0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb8acu,0)=eax;
M32(0x41e4980u,0)=0x3cfb8a8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5217e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5217e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2855360u;
CP(0x521802)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521820:;
eax=M32(0x41e4980u,0);
M32(0x3cfb858u,0)=eax;
M32(0x41e4980u,0)=0x3cfb854u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521840:;
eax=M32(0x41e4980u,0);
M32(0x3cfb8e4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb8e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28553a0u;
CP(0x521882)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5218a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5218a0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb760u,0)=eax;
M32(0x41e4980u,0)=0x3cfb75cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5218c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5218c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28553e0u;
CP(0x5218e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521900:;
eax=M32(0x41e4980u,0);
M32(0x3cfb850u,0)=eax;
M32(0x41e4980u,0)=0x3cfb84cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_521920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521920:;
eax=M32(0x41e4980u,0);
M32(0x3cfb88cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb888u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521940:;
eax=M32(0x41e4980u,0);
M32(0x3cfb8a4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb8a0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521960:;
eax=M32(0x41e4980u,0);
M32(0x3cfb8bcu,0)=eax;
M32(0x41e4980u,0)=0x3cfb8b8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521980:;
eax=M32(0x41e4980u,0);
M32(0x3cfb918u,0)=eax;
M32(0x41e4980u,0)=0x3cfb914u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5219a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5219a0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb738u,0)=eax;
M32(0x41e4980u,0)=0x3cfb734u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5219c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5219c0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb8dcu,0)=eax;
M32(0x41e4980u,0)=0x3cfb8d8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5219e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5219e0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5219f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5219f0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521a00:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521a30:;
ecx=M32(0x3d17a50u,0);
M32(0x3f39c88u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x37abdf8u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521a60:;
eax=M32(0x41e4980u,0);
M32(0x3cfb924u,0)=eax;
M32(0x41e4980u,0)=0x3cfb920u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521aa0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb93cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb938u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ac0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb934u,0)=eax;
M32(0x41e4980u,0)=0x3cfb930u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L521b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x4cu;
SG(ebx);CP(0x521b0d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L521b5f;}
L521b14:;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M32(eax,24)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0xfu;
M32(eax,48)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0xfu;
M8(eax,72)=0x0u;
M32(0x3f39c98u,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L521b5f:;
ecx=(ebp-0x10u);
CP(0x521b67)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x521b75)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x521b75);
}
u32 f_521b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521b80:;
eax=M32(0x3f39c98u,0);
M32(0x3f39c8cu,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_521b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521b90:;
eax=M32(0x3f39c98u,0);
eax=eax+0x18u;
M32(0x3f39c94u,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ba0:;
eax=M32(0x3f39c98u,0);
eax=eax+0x30u;
M32(0x3f39c90u,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_521bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L521bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37ac224u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ac22cu,0));
esp-=4;M32(esp,0)=0x28554a0u;
M64(0x3cfb948u,0)=v_lo64(x0);
M16(0x3cfb950u,0)=(u16)eax;
CP(0x521bee)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521c30:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521c40:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521c50:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521c80:;
eax=M32(0x41e4980u,0);
M32(0x3cfb96cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb968u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ca0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb97cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb978u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ce0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521cf0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521d00:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_521d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521d30:;
esp-=4;M32(esp,0)=0x28554e0u;
CP(0x521d3a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_521d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L521d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271eb22u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
M32(ebp-0x58u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
SG(ebx);CP(0x521d9b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab494u,0);
M32(ebp-0x48u,0)=0x11u;
M32(ebp-0x44u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab4a4u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab4b0u,0));
x0=v_q(M64(0x37ab4a8u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab4b2u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xbu;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x521e1f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab588u,0);
M32(ebp-0x18u,0)=0x10u;
M32(ebp-0x14u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x5u;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
ecx=0x3f39ca8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x521e5d)g_esp=esp;eax=f_862400(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
ecx=0x3f39ca8u;
esp-=4;M32(esp,0)=eax;
CP(0x521e73)g_esp=esp;eax=f_a74110(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x70c030u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x58u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x521e8c)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2855520u;
CP(0x521e96)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521eb0:;
eax=M32(0x41e4980u,0);
M32(0x3cfba04u,0)=eax;
M32(0x41e4980u,0)=0x3cfba00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ed0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb9ecu,0)=eax;
M32(0x41e4980u,0)=0x3cfb9e8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ef0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb9fcu,0)=eax;
M32(0x41e4980u,0)=0x3cfb9f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f10:;
eax=M32(0x41e4980u,0);
M32(0x3cfb9e4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb9e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f30:;
eax=M32(0x41e4980u,0);
M32(0x3cfb9f4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb9f0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_521f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f50:;
esp-=4;M32(esp,0)=0x2855580u;
CP(0x521f5a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f60:;
esp-=4;M32(esp,0)=0x28555c0u;
CP(0x521f6a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f70:;
esp-=4;M32(esp,0)=0x2855600u;
CP(0x521f7a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f80:;
esp-=4;M32(esp,0)=0x2855640u;
CP(0x521f8a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521f90:;
esp-=4;M32(esp,0)=0x2855680u;
CP(0x521f9a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28556c0u;
CP(0x521fc2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521fe0:;
esp-=4;M32(esp,0)=0x2855700u;
CP(0x521fea)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_521ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L521ff0:;
esp-=4;M32(esp,0)=0x2855740u;
CP(0x521ffa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522000:;
esp-=4;M32(esp,0)=0x2855780u;
CP(0x52200a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522010:;
esp-=4;M32(esp,0)=0x28557c0u;
CP(0x52201a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522020:;
esp-=4;M32(esp,0)=0x2855800u;
CP(0x52202a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ac5ccu,0);
M32(0x3cfba70u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ac5d0u,0));
M16(0x3cfba74u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ac5d2u,0));
esp-=4;M32(esp,0)=0x2855840u;
M8(0x3cfba76u,0)=(u8)eax;
CP(0x522072)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522090:;
ecx=0x3f39ca0u;
g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5220a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5220a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_5220c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5220c0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5220d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5220d0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5220e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5220e0:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5220f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5220f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f39cccu;
SG(ebx);CP(0x5222ed)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x522309)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2855880u;
CP(0x522313)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522330:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb1cu,0)=eax;
M32(0x41e4980u,0)=0x3cfbb18u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522350:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb4cu,0)=eax;
M32(0x41e4980u,0)=0x3cfbb48u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522370:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb24u,0)=eax;
M32(0x41e4980u,0)=0x3cfbb20u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522390:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb88u,0)=eax;
M32(0x41e4980u,0)=0x3cfbb84u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5223b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5223b0:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb78u,0)=eax;
M32(0x41e4980u,0)=0x3cfbb74u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5223d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5223d0:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb44u,0)=eax;
M32(0x41e4980u,0)=0x3cfbb40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5223f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5223f0:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb34u,0)=eax;
M32(0x41e4980u,0)=0x3cfbb30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522410:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb04u,0)=eax;
M32(0x41e4980u,0)=0x3cfbb00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522430:;
ecx=M32(0x3d17a50u,0);
M32(0x3f39c9cu,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x37ac71cu;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522460:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8888000u;
edx=0x37ac630u;
ecx=0x37ac640u;
CP(0x522476)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(0x3f3e040u,0)=eax;
M32(0x3f3e044u,0)=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522490:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xff44ee00u;
edx=0x37ac618u;
ecx=0x37ac640u;
CP(0x5224a6)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(0x3f3e070u,0)=eax;
M32(0x3f3e074u,0)=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5224c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5224c0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xdd77u;
edx=0x37ac624u;
ecx=0x37ac640u;
CP(0x5224d6)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(0x3f3e078u,0)=eax;
M32(0x3f3e07cu,0)=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5224f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5224f0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x737373u;
edx=0x37ac660u;
ecx=0x37ac640u;
CP(0x522506)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(0x3f39cd8u,0)=eax;
M32(0x3f39cdcu,0)=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522520:;
esp-=4;M32(esp,0)=0x2855890u;
CP(0x52252a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522530:;
eax=M32(0x41e4980u,0);
M32(0x3cfbb3cu,0)=eax;
M32(0x41e4980u,0)=0x3cfbb38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_522550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522550:;
esp-=4;M32(esp,0)=0x28558d0u;
CP(0x52255a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522560:;
esp-=4;M32(esp,0)=0x28558e0u;
CP(0x52256a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522570:;
ecx=0x3f3e048u;
SG(ebx);CP(0x52257a)g_esp=esp;eax=f_8bde70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28558f0u;
CP(0x522584)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_5225b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5225b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_5225d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5225d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_5225f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5225f0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_522600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522600:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_522610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522610:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_522620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_522640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522640:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_522650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522650:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_522660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522660:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_522670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522670:;
esp-=4;M32(esp,0)=0x2855980u;
CP(0x52267a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522680:;
esp-=4;M32(esp,0)=0x28559b0u;
CP(0x52268a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L522690:;
esp-=4;M32(esp,0)=0x28559e0u;
CP(0x52269a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5226a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5226a0:;
esp-=4;M32(esp,0)=0x2855a10u;
CP(0x5226aa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5226b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5226b0:;
esp-=4;M32(esp,0)=0x2855a40u;
CP(0x5226ba)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5226c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5226c0:;
esp-=4;M32(esp,0)=0x2855a70u;
CP(0x5226ca)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5226d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5226d0:;
esp-=4;M32(esp,0)=0x2855aa0u;
CP(0x5226da)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5226e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5226e0:;
esp-=4;M32(esp,0)=0x2855ad0u;
CP(0x5226ea)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5226f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5226f0:;
esp-=4;M32(esp,0)=0x2855b00u;
CP(0x5226fa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_522700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L522700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f085u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
SG(ebx);CP(0x522720)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
eax=M16(0x37acfbcu,0);
x0=v_q(M64(0x37acfb4u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=M8(0x37acfbeu,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xbu;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
eax=M32(0x295e7a0u,0);
M32(ebp-0x28u,0)=eax;
eax=M16(0x295e7a4u,0);
M16(ebp-0x24u,0)=(u16)eax;
eax=M8(0x295e7a6u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x7u;
M8(ebp-0x22u,0)=(u8)eax;
M8(ebp-0x21u,0)=0x0u;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408c0u;
SG(ebx);SG(edi);CP(0x5227e3)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52281a;}
L5227ef:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52280d;}
L5227fc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5228ed;}
L52280d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x522817)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52281a:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522863;}
L522838:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522856;}
L522845:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5228ed;}
L522856:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x522860)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522863:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5228a8;}
L522881:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52289b;}
L52288e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5228ed;}
L52289b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x5228a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5228a8:;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5228d2;}
L5228c1:;
edx=M32(ecx,0);
eax=(ebp-0x80u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x5228d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5228d2:;
esp-=4;M32(esp,0)=0x2855b30u;
CP(0x5228dc)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5228ed:;
SG(ebx);SG(edi);CP(0x5228f2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5228f2);
}
u32 f_522900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L522900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
SG(ebx);CP(0x522920)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=M16(0x37acfbcu,0);
x0=v_q(M64(0x37acfb4u,0));
M16(ebp-0x34u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37acfbeu,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xbu;
M64(ebp-0x3cu,0)=v_lo64(x0);
M8(ebp-0x32u,0)=(u8)eax;
M8(ebp-0x31u,0)=0x0u;
eax=M32(0x37acf8cu,0);
x0=v_q(M64(0x37acf84u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x37acf90u,0);
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xeu;
M64(ebp-0x24u,0)=v_lo64(x0);
M16(ebp-0x18u,0)=(u16)eax;
M8(ebp-0x16u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408d0u;
SG(ebx);SG(edi);CP(0x5229cc)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522a03;}
L5229d8:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5229f6;}
L5229e5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522ad6;}
L5229f6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x522a00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522a03:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522a4c;}
L522a21:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522a3f;}
L522a2e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522ad6;}
L522a3f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x522a49)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522a4c:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522a91;}
L522a6a:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522a84;}
L522a77:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522ad6;}
L522a84:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x522a8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522a91:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L522abb;}
L522aaa:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x522abb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L522abb:;
esp-=4;M32(esp,0)=0x2855b70u;
CP(0x522ac5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L522ad6:;
SG(ebx);SG(edi);CP(0x522adb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x522adb);
}
u32 f_522ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L522ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
SG(ebx);CP(0x522b00)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37acfbcu,0));
x0=v_q(M64(0x37acfb4u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37acfbeu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
eax=M32(0x37acf94u,0);
ecx=M32(0x37acf98u,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x8u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
M8(ebp-0x34u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x3cu);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408b8u;
SG(ebx);SG(edi);CP(0x522b9e)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522bd5;}
L522baa:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522bc8;}
L522bb7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522ca8;}
L522bc8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x522bd2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522bd5:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522c1e;}
L522bf3:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522c11;}
L522c00:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522ca8;}
L522c11:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x522c1b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522c1e:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522c63;}
L522c3c:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522c56;}
L522c49:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522ca8;}
L522c56:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x522c60)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522c63:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L522c8d;}
L522c7c:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x522c8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L522c8d:;
esp-=4;M32(esp,0)=0x2855bb0u;
CP(0x522c97)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L522ca8:;
SG(ebx);SG(edi);CP(0x522cad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x522cad);
}
u32 f_522cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L522cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x522cd1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37acfbcu,0));
x0=v_q(M64(0x37acfb4u,0));
M16(ebp-0x34u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37acfbeu,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xbu;
M64(ebp-0x3cu,0)=v_lo64(x0);
M8(ebp-0x32u,0)=(u8)eax;
M8(ebp-0x31u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x522d4f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37acec8u,0);
M32(ebp-0x14u,0)=0x22u;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37aced8u,0);
MV(eax,16)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37acee8u,0));
M16(eax,32)=(u16)ecx;
M8(eax,34)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40920u;
SG(ebx);CP(0x522dab)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522de3;}
L522db8:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522dd6;}
L522dc5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522eb6;}
L522dd6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x522de0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522de3:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522e2c;}
L522e01:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522e1f;}
L522e0e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522eb6;}
L522e1f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x522e29)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522e2c:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522e71;}
L522e4a:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522e64;}
L522e57:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L522eb6;}
L522e64:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x522e6e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522e71:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L522e9b;}
L522e8a:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x522e9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L522e9b:;
esp-=4;M32(esp,0)=0x2855bf0u;
CP(0x522ea5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L522eb6:;
SG(ebx);SG(edi);CP(0x522ebb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x522ebb);
}
u32 f_522ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L522ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x522ee1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37acfbcu,0));
x0=v_q(M64(0x37acfb4u,0));
M16(ebp-0x34u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37acfbeu,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xbu;
M64(ebp-0x3cu,0)=v_lo64(x0);
M8(ebp-0x32u,0)=(u8)eax;
M8(ebp-0x31u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x522f5f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37aceecu,0);
M32(ebp-0x14u,0)=0x21u;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37acefcu,0);
MV(eax,16)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37acf0cu,0));
M8(eax,32)=(u8)ecx;
M8(eax,33)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409a0u;
SG(ebx);CP(0x522fb9)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522ff1;}
L522fc6:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L522fe4;}
L522fd3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5230c4;}
L522fe4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x522fee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L522ff1:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52303a;}
L52300f:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52302d;}
L52301c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5230c4;}
L52302d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523037)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52303a:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52307f;}
L523058:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523072;}
L523065:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5230c4;}
L523072:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x52307c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52307f:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5230a9;}
L523098:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x5230a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5230a9:;
esp-=4;M32(esp,0)=0x2855c30u;
CP(0x5230b3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5230c4:;
SG(ebx);SG(edi);CP(0x5230c9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5230c9);
}
u32 f_5230d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L5230d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5230f1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37acfbcu,0));
x0=v_q(M64(0x37acfb4u,0));
M16(ebp-0x34u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37acfbeu,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xbu;
M64(ebp-0x3cu,0)=v_lo64(x0);
M8(ebp-0x32u,0)=(u8)eax;
M8(ebp-0x31u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x52316f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ace9cu,0);
M32(ebp-0x14u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37aceacu,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37aceb4u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a60u;
SG(ebx);SG(edi);CP(0x5231c8)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523200;}
L5231d5:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5231f3;}
L5231e2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5232d3;}
L5231f3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5231fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523200:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523249;}
L52321e:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52323c;}
L52322b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5232d3;}
L52323c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523246)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523249:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52328e;}
L523267:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523281;}
L523274:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5232d3;}
L523281:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x52328b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52328e:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5232b8;}
L5232a7:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x5232b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5232b8:;
esp-=4;M32(esp,0)=0x2855c70u;
CP(0x5232c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5232d3:;
SG(ebx);SG(edi);CP(0x5232d8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5232d8);
}
u32 f_5232e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L5232e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
SG(ebx);CP(0x523300)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(0x37aa986u,0));
ecx=M32(0x37aa984u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x3u;
M16(ebp-0x54u,0)=(u16)ecx;
M8(ebp-0x52u,0)=(u8)eax;
M8(ebp-0x51u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x3u;
M16(ebp-0x3cu,0)=(u16)ecx;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x3u;
M16(ebp-0x24u,0)=(u16)ecx;
M8(ebp-0x22u,0)=(u8)eax;
M8(ebp-0x21u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408b0u;
SG(ebx);SG(edi);CP(0x52339c)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5233d3;}
L5233a8:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5233c6;}
L5233b5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5234a6;}
L5233c6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5233d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5233d3:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52341c;}
L5233f1:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52340f;}
L5233fe:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5234a6;}
L52340f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523419)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52341c:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523461;}
L52343a:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523454;}
L523447:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5234a6;}
L523454:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x52345e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523461:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L52348b;}
L52347a:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x52348b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L52348b:;
esp-=4;M32(esp,0)=0x2855cb0u;
CP(0x523495)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5234a6:;
SG(ebx);SG(edi);CP(0x5234ab)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5234ab);
}
u32 f_5234b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5234b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5234d1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x37aceb8u,0));
esi=eax;
ecx=M32(0x37acec0u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xcu;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=ecx;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37aa984u,0));
M32(ebp-0x3cu,0)=0x0u;
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37aa986u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x3u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x523551)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37acf2cu,0);
M32(ebp-0x14u,0)=0x13u;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37acf3cu,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37acf3eu,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a40u;
SG(ebx);CP(0x5235ac)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5235e4;}
L5235b9:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5235d7;}
L5235c6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52368f;}
L5235d7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5235e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5235e4:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523629;}
L523602:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52361c;}
L52360f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52368f;}
L52361c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x523626)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523629:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523674;}
L52364a:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523664;}
L523657:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52368f;}
L523664:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523671)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523674:;
esp-=4;M32(esp,0)=0x2855cf0u;
CP(0x52367e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52368f:;
SG(ebx);SG(edi);CP(0x523694)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x523694);
}
u32 f_5236a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5236a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5236c1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x37acf40u,0));
esi=eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37acf48u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xau;
M64(ebp-0x54u,0)=v_lo64(x0);
M16(ebp-0x4cu,0)=(u16)ecx;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37aa984u,0));
M32(ebp-0x3cu,0)=0x0u;
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37aa986u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x3u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x523743)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37acf10u,0);
M32(ebp-0x14u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37acf20u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409e8u;
SG(ebx);CP(0x523793)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5237cb;}
L5237a0:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5237be;}
L5237ad:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523876;}
L5237be:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5237c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5237cb:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523810;}
L5237e9:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523803;}
L5237f6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523876;}
L523803:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x52380d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523810:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52385b;}
L523831:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52384b;}
L52383e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523876;}
L52384b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523858)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52385b:;
esp-=4;M32(esp,0)=0x2855d30u;
CP(0x523865)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L523876:;
SG(ebx);SG(edi);CP(0x52387b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x52387b);
}
u32 f_523880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L523880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5238a1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37acf28u,0));
esi=eax;
edx=M32(0x37acf24u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x6u;
M32(ebp-0x54u,0)=edx;
M16(ebp-0x50u,0)=(u16)ecx;
M8(ebp-0x4eu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad03cu,0));
x0=v_q(M64(0x37ad034u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad03eu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x6u;
M32(ebp-0x3cu,0)=edx;
M16(ebp-0x38u,0)=(u16)ecx;
M8(ebp-0x36u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40958u;
SG(ebx);CP(0x52393f)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523977;}
L52394c:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52396a;}
L523959:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523a22;}
L52396a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x523974)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523977:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5239bc;}
L523995:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5239af;}
L5239a2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523a22;}
L5239af:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5239b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5239bc:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523a07;}
L5239dd:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5239f7;}
L5239ea:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523a22;}
L5239f7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523a04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523a07:;
esp-=4;M32(esp,0)=0x2855d70u;
CP(0x523a11)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L523a22:;
SG(ebx);SG(edi);CP(0x523a27)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x523a27);
}
u32 f_523a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L523a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x523a51)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad044u,0));
esi=eax;
edx=M32(0x37ad040u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x6u;
M32(ebp-0x54u,0)=edx;
M16(ebp-0x50u,0)=(u16)ecx;
M8(ebp-0x4eu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad03cu,0));
x0=v_q(M64(0x37ad034u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad03eu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x6u;
M32(ebp-0x3cu,0)=edx;
M16(ebp-0x38u,0)=(u16)ecx;
M8(ebp-0x36u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409d8u;
SG(ebx);CP(0x523aef)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523b27;}
L523afc:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523b1a;}
L523b09:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523bd2;}
L523b1a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x523b24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523b27:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523b6c;}
L523b45:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523b5f;}
L523b52:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523bd2;}
L523b5f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x523b69)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523b6c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523bb7;}
L523b8d:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523ba7;}
L523b9a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523bd2;}
L523ba7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523bb4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523bb7:;
esp-=4;M32(esp,0)=0x2855db0u;
CP(0x523bc1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L523bd2:;
SG(ebx);SG(edi);CP(0x523bd7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x523bd7);
}
u32 f_523be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L523be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x523c00)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x1=v_q(M64(0x37ad01cu,0));
edx=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad024u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x9u;
M64(ebp-0x54u,0)=v_lo64(x1);
M8(ebp-0x4cu,0)=(u8)ecx;
M8(ebp-0x4bu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad03cu,0));
x0=v_q(M64(0x37ad034u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad03eu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x9u;
M64(ebp-0x3cu,0)=v_lo64(x1);
M8(ebp-0x34u,0)=(u8)ecx;
M8(ebp-0x33u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40990u;
SG(ebx);CP(0x523ca1)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523cd8;}
L523cad:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523ccb;}
L523cba:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523d83;}
L523ccb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x523cd5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523cd8:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523d1d;}
L523cf6:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523d10;}
L523d03:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523d83;}
L523d10:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x523d1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523d1d:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523d68;}
L523d3e:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523d58;}
L523d4b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523d83;}
L523d58:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523d65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523d68:;
esp-=4;M32(esp,0)=0x2855df0u;
CP(0x523d72)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L523d83:;
SG(ebx);SG(edi);CP(0x523d88)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x523d88);
}
u32 f_523d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L523d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x523db0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x1=v_q(M64(0x37ad028u,0));
edx=eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad030u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xau;
M64(ebp-0x54u,0)=v_lo64(x1);
M16(ebp-0x4cu,0)=(u16)ecx;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad03cu,0));
x0=v_q(M64(0x37ad034u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad03eu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x1);
M16(ebp-0x34u,0)=(u16)ecx;
M8(ebp-0x32u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40950u;
SG(ebx);CP(0x523e54)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523e8b;}
L523e60:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523e7e;}
L523e6d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523f36;}
L523e7e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x523e88)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523e8b:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523ed0;}
L523ea9:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523ec3;}
L523eb6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523f36;}
L523ec3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x523ecd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523ed0:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523f1b;}
L523ef1:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L523f0b;}
L523efe:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L523f36;}
L523f0b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x523f18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L523f1b:;
esp-=4;M32(esp,0)=0x2855e30u;
CP(0x523f25)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L523f36:;
SG(ebx);SG(edi);CP(0x523f3b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x523f3b);
}
u32 f_523f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L523f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x523f60)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x1=v_q(M64(0x37ad064u,0));
edx=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad06cu,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x9u;
M64(ebp-0x54u,0)=v_lo64(x1);
M8(ebp-0x4cu,0)=(u8)ecx;
M8(ebp-0x4bu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad03cu,0));
x0=v_q(M64(0x37ad034u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad03eu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x9u;
M64(ebp-0x3cu,0)=v_lo64(x1);
M8(ebp-0x34u,0)=(u8)ecx;
M8(ebp-0x33u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40968u;
SG(ebx);CP(0x524001)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524038;}
L52400d:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52402b;}
L52401a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5240e3;}
L52402b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x524035)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524038:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52407d;}
L524056:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524070;}
L524063:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5240e3;}
L524070:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x52407a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52407d:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5240c8;}
L52409e:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5240b8;}
L5240ab:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5240e3;}
L5240b8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5240c5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5240c8:;
esp-=4;M32(esp,0)=0x2855e70u;
CP(0x5240d2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5240e3:;
SG(ebx);SG(edi);CP(0x5240e8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5240e8);
}
u32 f_5240f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5240f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x524111)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
esi=eax;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad03cu,0));
x0=v_q(M64(0x37ad034u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad03eu,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xbu;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x524188)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad070u,0);
M32(ebp-0x18u,0)=0x10u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=0x3cfbb98u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a28u;
SG(ebx);SG(edi);CP(0x5241e4)g_esp=esp;eax=f_b5f970(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52421b;}
L5241f0:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52420e;}
L5241fd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5242c7;}
L52420e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x524218)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52421b:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524260;}
L524239:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524253;}
L524246:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5242c7;}
L524253:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52425d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524260:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5242ab;}
L524281:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52429b;}
L52428e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5242c7;}
L52429b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5242a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5242ab:;
esp-=4;M32(esp,0)=0x2855eb0u;
CP(0x5242b5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5242c7:;
SG(ebx);SG(edi);CP(0x5242cc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5242cc);
}
u32 f_5242d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L5242d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f1d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
SG(ebx);CP(0x5242f0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
eax=M16(0x376a1b4u,0);
x0=v_q(M64(0x376a1acu,0));
M16(ebp-0x20u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x376a1b6u,0));
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xbu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=0x0u;
x0=v_q(M64(0x37ad048u,0));
eax=M16(0x37ad050u,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xau;
M64(ebp-0x40u,0)=v_lo64(x0);
M16(ebp-0x38u,0)=(u16)eax;
M8(ebp-0x36u,0)=0x0u;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a18u;
SG(ebx);SG(edi);CP(0x5243ac)g_esp=esp;eax=f_b5f970(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5243e3;}
L5243b8:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5243d6;}
L5243c5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5244b6;}
L5243d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5243e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5243e3:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52442c;}
L524401:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52441f;}
L52440e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5244b6;}
L52441f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x524429)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52442c:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524471;}
L52444a:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524464;}
L524457:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5244b6;}
L524464:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x52446e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524471:;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L52449b;}
L52448a:;
edx=M32(ecx,0);
eax=(ebp-0x80u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x52449b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L52449b:;
esp-=4;M32(esp,0)=0x2855ef0u;
CP(0x5244a5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5244b6:;
SG(ebx);SG(edi);CP(0x5244bb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5244bb);
}
u32 f_5244c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L5244c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f085u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
SG(ebx);CP(0x5244e0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(0x376a1b4u,0));
x0=v_q(M64(0x376a1acu,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=M8(0x376a1b6u,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xbu;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
eax=M32(0x37ad05cu,0);
x0=v_q(M64(0x37ad054u,0));
M32(ebp-0x20u,0)=eax;
eax=M8(0x37ad060u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xdu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1cu,0)=(u8)eax;
M8(ebp-0x1bu,0)=0x0u;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a08u;
SG(ebx);SG(edi);CP(0x5245a4)g_esp=esp;eax=f_b5f970(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5245db;}
L5245b0:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5245ce;}
L5245bd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5246ae;}
L5245ce:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5245d8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5245db:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524624;}
L5245f9:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524617;}
L524606:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5246ae;}
L524617:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x524621)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524624:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524669;}
L524642:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52465c;}
L52464f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5246ae;}
L52465c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x524666)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524669:;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L524693;}
L524682:;
edx=M32(ecx,0);
eax=(ebp-0x80u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x524693)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L524693:;
esp-=4;M32(esp,0)=0x2855f30u;
CP(0x52469d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5246ae:;
SG(ebx);SG(edi);CP(0x5246b3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5246b3);
}
u32 f_5246c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5246c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x5246e0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37acfe0u,0);
edx=eax;
M32(ebp-0x54u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37acfe4u,0));
M16(ebp-0x50u,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37acfe6u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x7u;
M8(ebp-0x4eu,0)=(u8)ecx;
M8(ebp-0x4du,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37acfe8u,0));
eax=M32(0x37acff0u,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xcu;
M64(ebp-0x3cu,0)=v_lo64(x0);
M32(ebp-0x34u,0)=eax;
M8(ebp-0x30u,0)=0x0u;
eax=M32(0x37acfc8u,0);
x0=v_q(M64(0x37acfc0u,0));
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37acfccu,0));
M16(ebp-0x18u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37acfceu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc10u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409f0u;
SG(ebx);SG(edi);CP(0x52479a)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5247d1;}
L5247a6:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5247c4;}
L5247b3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52487c;}
L5247c4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5247ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5247d1:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524816;}
L5247ef:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524809;}
L5247fc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52487c;}
L524809:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x524813)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524816:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524861;}
L524837:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524851;}
L524844:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52487c;}
L524851:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52485e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524861:;
esp-=4;M32(esp,0)=0x2855f70u;
CP(0x52486b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52487c:;
SG(ebx);SG(edi);CP(0x524881)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x524881);
}
u32 f_524890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L524890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x5248b0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
edx=eax;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(0x3768200u,0);
eax=M32(0x3768204u,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x8u;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x38u,0)=0x0u;
x0=v_q(M64(0x37acfd0u,0));
eax=M32(0x37acfd8u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xcu;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=eax;
M8(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc60u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408c8u;
SG(ebx);SG(edi);CP(0x524956)g_esp=esp;eax=f_b5f970(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52498d;}
L524962:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524980;}
L52496f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524a38;}
L524980:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x52498a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52498d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5249d2;}
L5249ab:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5249c5;}
L5249b8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524a38;}
L5249c5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5249cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5249d2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524a1d;}
L5249f3:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524a0d;}
L524a00:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524a38;}
L524a0d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x524a1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524a1d:;
esp-=4;M32(esp,0)=0x2855fb0u;
CP(0x524a27)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L524a38:;
SG(ebx);SG(edi);CP(0x524a3d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x524a3d);
}
u32 f_524a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L524a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x524a61)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x377ef4cu,0);
esi=eax;
edx=M32(0x377ef50u,0);
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x8u;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x54u,0)=edx;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad004u,0));
eax=M32(0x37ad00cu,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xcu;
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x34u,0)=0x0u;
eax=M32(0x3775d2cu,0);
ecx=M32(0x3775d30u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x8u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408a0u;
SG(ebx);SG(edi);CP(0x524b12)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524b49;}
L524b1e:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524b3c;}
L524b2b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524bf5;}
L524b3c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x524b46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524b49:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524b8e;}
L524b67:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524b81;}
L524b74:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524bf5;}
L524b81:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x524b8b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524b8e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524bd9;}
L524baf:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524bc9;}
L524bbc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524bf5;}
L524bc9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x524bd6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524bd9:;
esp-=4;M32(esp,0)=0x2855ff0u;
CP(0x524be3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L524bf5:;
SG(ebx);SG(edi);CP(0x524bfa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x524bfa);
}
u32 f_524c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L524c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x524c20)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37abac8u,0);
edx=eax;
M32(ebp-0x58u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37abaccu,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x6u;
M16(ebp-0x54u,0)=(u16)ecx;
M8(ebp-0x52u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad004u,0));
eax=M32(0x37ad00cu,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xcu;
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x34u,0)=0x0u;
eax=M32(0x37ad014u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad018u,0));
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x6u;
M16(ebp-0x24u,0)=(u16)eax;
M8(ebp-0x22u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a20u;
SG(ebx);SG(edi);CP(0x524cd4)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524d0b;}
L524ce0:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524cfe;}
L524ced:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524db6;}
L524cfe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x524d08)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524d0b:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524d50;}
L524d29:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524d43;}
L524d36:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524db6;}
L524d43:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x524d4d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524d50:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524d9b;}
L524d71:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524d8b;}
L524d7e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524db6;}
L524d8b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x524d98)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524d9b:;
esp-=4;M32(esp,0)=0x2856030u;
CP(0x524da5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L524db6:;
SG(ebx);SG(edi);CP(0x524dbb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x524dbb);
}
u32 f_524dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L524dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x524de0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x37aba8cu,0));
edx=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37aba94u,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x9u;
M64(ebp-0x58u,0)=v_lo64(x0);
M8(ebp-0x50u,0)=(u8)ecx;
M8(ebp-0x4fu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad004u,0));
eax=M32(0x37ad00cu,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xcu;
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x34u,0)=0x0u;
x0=v_q(M64(0x376b5b8u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x376b5c0u,0));
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x9u;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x20u,0)=(u8)eax;
M8(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408e0u;
SG(ebx);SG(edi);CP(0x524e99)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524ed0;}
L524ea5:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524ec3;}
L524eb2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524f7b;}
L524ec3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x524ecd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524ed0:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524f15;}
L524eee:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524f08;}
L524efb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524f7b;}
L524f08:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x524f12)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524f15:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524f60;}
L524f36:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L524f50;}
L524f43:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L524f7b;}
L524f50:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x524f5d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L524f60:;
esp-=4;M32(esp,0)=0x2856070u;
CP(0x524f6a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L524f7b:;
SG(ebx);SG(edi);CP(0x524f80)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x524f80);
}
u32 f_524f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L524f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x524fb0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x58u,0)=0x0u;
eax=0x736fu;
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x2u;
M16(ebp-0x58u,0)=(u16)eax;
M8(ebp-0x56u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad004u,0));
eax=M32(0x37ad00cu,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xcu;
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x34u,0)=0x0u;
eax=M32(0x37acffcu,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad000u,0));
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x6u;
M16(ebp-0x24u,0)=(u16)eax;
M8(ebp-0x22u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409b8u;
SG(ebx);SG(edi);CP(0x52505e)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525095;}
L52506a:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525088;}
L525077:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525140;}
L525088:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525092)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525095:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5250da;}
L5250b3:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5250cd;}
L5250c0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525140;}
L5250cd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5250d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5250da:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525125;}
L5250fb:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525115;}
L525108:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525140;}
L525115:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x525122)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525125:;
esp-=4;M32(esp,0)=0x28560b0u;
CP(0x52512f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L525140:;
SG(ebx);SG(edi);CP(0x525145)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x525145);
}
u32 f_525150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L525150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x525170)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37a8cd4u,0);
edx=eax;
x0=v_q(M64(0x37a8cccu,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37a8cd8u,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xdu;
M64(ebp-0x58u,0)=v_lo64(x0);
M8(ebp-0x4cu,0)=(u8)ecx;
M8(ebp-0x4bu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x37ad11au,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x376ed78u,0);
x0=v_q(M64(0x376ed70u,0));
M32(ebp-0x20u,0)=eax;
eax=M8(0x376ed7cu,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xdu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1cu,0)=(u8)eax;
M8(ebp-0x1bu,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a10u;
SG(ebx);SG(edi);CP(0x525243)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52527a;}
L52524f:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52526d;}
L52525c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525325;}
L52526d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525277)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52527a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5252bf;}
L525298:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5252b2;}
L5252a5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525325;}
L5252b2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5252bc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5252bf:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52530a;}
L5252e0:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5252fa;}
L5252ed:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525325;}
L5252fa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x525307)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52530a:;
esp-=4;M32(esp,0)=0x28560f0u;
CP(0x525314)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L525325:;
SG(ebx);SG(edi);CP(0x52532a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x52532a);
}
u32 f_525330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L525330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x525350)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad124u,0);
edx=eax;
x0=v_q(M64(0x37ad11cu,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad128u,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xeu;
M64(ebp-0x58u,0)=v_lo64(x0);
M16(ebp-0x4cu,0)=(u16)ecx;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x37ad0fcu,0);
x0=v_q(M64(0x37ad0f4u,0));
M32(ebp-0x20u,0)=eax;
eax=M16(0x37ad100u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xeu;
M64(ebp-0x28u,0)=v_lo64(x0);
M16(ebp-0x1cu,0)=(u16)eax;
M8(ebp-0x1au,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40918u;
SG(ebx);SG(edi);CP(0x525425)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52545c;}
L525431:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52544f;}
L52543e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525507;}
L52544f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525459)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52545c:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5254a1;}
L52547a:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525494;}
L525487:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525507;}
L525494:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52549e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5254a1:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5254ec;}
L5254c2:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5254dc;}
L5254cf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525507;}
L5254dc:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5254e9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5254ec:;
esp-=4;M32(esp,0)=0x2856130u;
CP(0x5254f6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L525507:;
SG(ebx);SG(edi);CP(0x52550c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x52550c);
}
u32 f_525510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L525510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x525530)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad10cu,0);
edx=eax;
x0=v_q(M64(0x37ad104u,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad110u,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xeu;
M64(ebp-0x58u,0)=v_lo64(x0);
M16(ebp-0x4cu,0)=(u16)ecx;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x37ad154u,0);
x0=v_q(M64(0x37ad14cu,0));
M32(ebp-0x20u,0)=eax;
eax=M16(0x37ad158u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xeu;
M64(ebp-0x28u,0)=v_lo64(x0);
M16(ebp-0x1cu,0)=(u16)eax;
M8(ebp-0x1au,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40940u;
SG(ebx);SG(edi);CP(0x525605)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52563c;}
L525611:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52562f;}
L52561e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5256e7;}
L52562f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525639)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52563c:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525681;}
L52565a:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525674;}
L525667:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5256e7;}
L525674:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52567e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525681:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5256cc;}
L5256a2:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5256bc;}
L5256af:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5256e7;}
L5256bc:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5256c9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5256cc:;
esp-=4;M32(esp,0)=0x2856170u;
CP(0x5256d6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5256e7:;
SG(ebx);SG(edi);CP(0x5256ec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5256ec);
}
u32 f_5256f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5256f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x525710)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad164u,0);
edx=eax;
x0=v_q(M64(0x37ad15cu,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad168u,0));
M16(ebp-0x4cu,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad16au,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xfu;
M64(ebp-0x58u,0)=v_lo64(x0);
M8(ebp-0x4au,0)=(u8)ecx;
M8(ebp-0x49u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x37ad11au,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x37ad134u,0);
x0=v_q(M64(0x37ad12cu,0));
M32(ebp-0x20u,0)=eax;
eax=M16(0x37ad138u,0);
M16(ebp-0x1cu,0)=(u16)eax;
eax=M8(0x37ad13au,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xfu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40960u;
SG(ebx);SG(edi);CP(0x5257fa)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525831;}
L525806:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525824;}
L525813:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5258dc;}
L525824:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x52582e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525831:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525876;}
L52584f:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525869;}
L52585c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5258dc;}
L525869:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x525873)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525876:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5258c1;}
L525897:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5258b1;}
L5258a4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5258dc;}
L5258b1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5258be)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5258c1:;
esp-=4;M32(esp,0)=0x28561b0u;
CP(0x5258cb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5258dc:;
SG(ebx);SG(edi);CP(0x5258e1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5258e1);
}
u32 f_5258f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5258f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x525910)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad144u,0);
edx=eax;
x0=v_q(M64(0x37ad13cu,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad148u,0));
M16(ebp-0x4cu,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad14au,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xfu;
M64(ebp-0x58u,0)=v_lo64(x0);
M8(ebp-0x4au,0)=(u8)ecx;
M8(ebp-0x49u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x37ad11au,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x37ad0a4u,0);
x0=v_q(M64(0x37ad09cu,0));
M32(ebp-0x20u,0)=eax;
eax=M16(0x37ad0a8u,0);
M16(ebp-0x1cu,0)=(u16)eax;
eax=M8(0x37ad0aau,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xfu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a48u;
SG(ebx);SG(edi);CP(0x5259fa)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525a31;}
L525a06:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525a24;}
L525a13:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525adc;}
L525a24:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525a2e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525a31:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525a76;}
L525a4f:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525a69;}
L525a5c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525adc;}
L525a69:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x525a73)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525a76:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525ac1;}
L525a97:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525ab1;}
L525aa4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525adc;}
L525ab1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x525abe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525ac1:;
esp-=4;M32(esp,0)=0x28561f0u;
CP(0x525acb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L525adc:;
SG(ebx);SG(edi);CP(0x525ae1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x525ae1);
}
u32 f_525af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L525af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f20du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x525b11)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad0acu,0);
esi=eax;
edx=M32(0x37ad0b0u,0);
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x8u;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x54u,0)=edx;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x24u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x7u;
M8(ebp-0x22u,0)=(u8)eax;
M8(ebp-0x21u,0)=0x0u;
eax=M32(0x37ad084u,0);
ecx=M32(0x37ad088u,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x8u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=ecx;
M8(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40980u;
SG(ebx);SG(edi);CP(0x525bc7)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525bfe;}
L525bd3:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525bf1;}
L525be0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525caa;}
L525bf1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525bfb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525bfe:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525c43;}
L525c1c:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525c36;}
L525c29:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525caa;}
L525c36:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x525c40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525c43:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525c8e;}
L525c64:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525c7e;}
L525c71:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525caa;}
L525c7e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x525c8b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525c8e:;
esp-=4;M32(esp,0)=0x2856230u;
CP(0x525c98)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L525caa:;
SG(ebx);SG(edi);CP(0x525caf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x525caf);
}
u32 f_525cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L525cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
SG(ebx);CP(0x525cd0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(0x376ed34u,0);
eax=M8(0x376ed3au,0);
M32(ebp-0x54u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x376ed38u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x7u;
M16(ebp-0x50u,0)=(u16)ecx;
M8(ebp-0x4eu,0)=(u8)eax;
M8(ebp-0x4du,0)=0x0u;
eax=M32(0x37ad114u,0);
M32(ebp-0x3cu,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x38u,0)=(u16)eax;
eax=M8(0x37ad11au,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x7u;
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
eax=M16(0x37ad098u,0);
x0=v_q(M64(0x37ad090u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=M8(0x37ad09au,0);
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xbu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408e8u;
SG(ebx);CP(0x525d97)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525dce;}
L525da3:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525dc1;}
L525db0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525ea1;}
L525dc1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525dcb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525dce:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525e17;}
L525dec:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525e0a;}
L525df9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525ea1;}
L525e0a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x525e14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525e17:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525e5c;}
L525e35:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525e4f;}
L525e42:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L525ea1;}
L525e4f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x525e59)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525e5c:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L525e86;}
L525e75:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x525e86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L525e86:;
esp-=4;M32(esp,0)=0x2856270u;
CP(0x525e90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L525ea1:;
SG(ebx);SG(edi);CP(0x525ea6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x525ea6);
}
u32 f_525eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L525eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
SG(ebx);CP(0x525ed0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
x0=v_q(M64(0x37ad0dcu,0));
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad0e4u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xau;
M64(ebp-0x54u,0)=v_lo64(x0);
M16(ebp-0x4cu,0)=(u16)ecx;
M8(ebp-0x4au,0)=0x0u;
eax=M32(0x37ad114u,0);
M32(ebp-0x24u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x20u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x7u;
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=0x0u;
x0=v_q(M64(0x37a92b8u,0));
eax=M16(0x37a92c0u,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408a8u;
SG(ebx);CP(0x525f85)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525fbc;}
L525f91:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525faf;}
L525f9e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52608f;}
L525faf:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x525fb9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L525fbc:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526005;}
L525fda:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L525ff8;}
L525fe7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52608f;}
L525ff8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526002)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526005:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52604a;}
L526023:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52603d;}
L526030:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52608f;}
L52603d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x526047)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52604a:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L526074;}
L526063:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x526074)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L526074:;
esp-=4;M32(esp,0)=0x28562b0u;
CP(0x52607e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52608f:;
SG(ebx);SG(edi);CP(0x526094)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x526094);
}
u32 f_5260a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5260a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5260c1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(0x37ad0e8u,0);
esi=eax;
ecx=M32(0x37ad0ecu,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x8u;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x20u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x7u;
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x8u;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=ecx;
M8(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408f0u;
SG(ebx);CP(0x526157)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52618f;}
L526164:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526182;}
L526171:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52623a;}
L526182:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x52618c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52618f:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5261d4;}
L5261ad:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5261c7;}
L5261ba:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52623a;}
L5261c7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5261d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5261d4:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52621f;}
L5261f5:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52620f;}
L526202:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52623a;}
L52620f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52621c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52621f:;
esp-=4;M32(esp,0)=0x28562f0u;
CP(0x526229)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52623a:;
SG(ebx);SG(edi);CP(0x52623f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x52623f);
}
u32 f_526240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L526240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x526261)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x526283)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad0b8u,0);
M32(ebp-0x44u,0)=0x10u;
M32(ebp-0x40u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x3cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x7u;
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x5262f9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad0b8u,0);
M32(ebp-0x14u,0)=0x10u;
esp=esp+0x8u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40978u;
SG(ebx);CP(0x526340)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526378;}
L52634d:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52636b;}
L52635a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526423;}
L52636b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x526375)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526378:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5263bd;}
L526396:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5263b0;}
L5263a3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526423;}
L5263b0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5263ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5263bd:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526408;}
L5263de:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5263f8;}
L5263eb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526423;}
L5263f8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526405)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526408:;
esp-=4;M32(esp,0)=0x2856330u;
CP(0x526412)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L526423:;
SG(ebx);SG(edi);CP(0x526428)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x526428);
}
u32 f_526430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L526430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f0c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
SG(ebx);CP(0x526450)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
x0=v_q(M64(0x37ad0ccu,0));
eax=M8(0x37ad0d8u,0);
ecx=M32(0x37ad0d4u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xdu;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=ecx;
M8(ebp-0x48u,0)=(u8)eax;
M8(ebp-0x47u,0)=0x0u;
eax=M32(0x37ad114u,0);
M32(ebp-0x3cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=M8(0x37ad11au,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x7u;
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
eax=M32(0x37ad214u,0);
x0=v_q(M64(0x37ad20cu,0));
M32(ebp-0x1cu,0)=eax;
eax=M8(0x37ad218u,0);
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xdu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x18u,0)=(u8)eax;
M8(ebp-0x17u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a50u;
SG(ebx);SG(edi);CP(0x526512)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526549;}
L52651e:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52653c;}
L52652b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52661c;}
L52653c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x526546)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526549:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526592;}
L526567:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526585;}
L526574:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52661c;}
L526585:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52658f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526592:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5265d7;}
L5265b0:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5265ca;}
L5265bd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52661c;}
L5265ca:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5265d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5265d7:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L526601;}
L5265f0:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x526601)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L526601:;
esp-=4;M32(esp,0)=0x2856370u;
CP(0x52660b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52661c:;
SG(ebx);SG(edi);CP(0x526621)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x526621);
}
u32 f_526630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L526630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x526651)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x37ad21cu,0));
esi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad228u,0));
edx=M32(0x37ad224u,0);
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xdu;
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=edx;
M8(ebp-0x4cu,0)=(u8)ecx;
M8(ebp-0x4bu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xdu;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=edx;
M8(ebp-0x1cu,0)=(u8)ecx;
M8(ebp-0x1bu,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f408d8u;
SG(ebx);SG(edi);CP(0x52670e)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526745;}
L52671a:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526738;}
L526727:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5267f1;}
L526738:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x526742)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526745:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52678a;}
L526763:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52677d;}
L526770:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5267f1;}
L52677d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526787)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52678a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5267d5;}
L5267ab:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5267c5;}
L5267b8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5267f1;}
L5267c5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5267d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5267d5:;
esp-=4;M32(esp,0)=0x28563b0u;
CP(0x5267df)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5267f1:;
SG(ebx);SG(edi);CP(0x5267f6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5267f6);
}
u32 f_526800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L526800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x526821)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=M32(0x37ad1f0u,0);
ecx=M32(0x37ad1f4u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x8u;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
M8(ebp-0x4cu,0)=0x0u;
eax=M32(0x37ad114u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x20u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x7u;
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x8u;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=ecx;
M8(ebp-0x34u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x3cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40930u;
SG(ebx);SG(edi);CP(0x5268ba)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x28u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5268f2;}
L5268c7:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5268e5;}
L5268d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5269c5;}
L5268e5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5268ef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5268f2:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52693b;}
L526910:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52692e;}
L52691d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5269c5;}
L52692e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526938)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52693b:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526980;}
L526959:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526973;}
L526966:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5269c5;}
L526973:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x52697d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526980:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5269aa;}
L526999:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x5269aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5269aa:;
esp-=4;M32(esp,0)=0x28563f0u;
CP(0x5269b4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5269c5:;
SG(ebx);SG(edi);CP(0x5269ca)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5269ca);
}
u32 f_5269d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5269d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x5269f0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad204u,0);
edx=eax;
x0=v_q(M64(0x37ad1fcu,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad208u,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xdu;
M64(ebp-0x58u,0)=v_lo64(x0);
M8(ebp-0x4cu,0)=(u8)ecx;
M8(ebp-0x4bu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad118u,0));
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x37ad11au,0);
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x37ad254u,0);
x0=v_q(M64(0x37ad24cu,0));
M32(ebp-0x20u,0)=eax;
eax=M8(0x37ad258u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xdu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1cu,0)=(u8)eax;
M8(ebp-0x1bu,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40910u;
SG(ebx);SG(edi);CP(0x526ac3)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526afa;}
L526acf:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526aed;}
L526adc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526ba5;}
L526aed:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x526af7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526afa:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526b3f;}
L526b18:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526b32;}
L526b25:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526ba5;}
L526b32:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526b3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526b3f:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526b8a;}
L526b60:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526b7a;}
L526b6d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526ba5;}
L526b7a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x526b87)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526b8a:;
esp-=4;M32(esp,0)=0x2856430u;
CP(0x526b94)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L526ba5:;
SG(ebx);SG(edi);CP(0x526baa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x526baa);
}
u32 f_526bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L526bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
SG(ebx);CP(0x526bd0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x379ec60u,0);
edx=eax;
x0=v_q(M64(0x379ec58u,0));
M32(ebp-0x50u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x379ec64u,0));
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0xeu;
M64(ebp-0x58u,0)=v_lo64(x0);
M16(ebp-0x4cu,0)=(u16)ecx;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x37ad264u,0);
x0=v_q(M64(0x37ad25cu,0));
M32(ebp-0x20u,0)=eax;
eax=M16(0x37ad268u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xeu;
M64(ebp-0x28u,0)=v_lo64(x0);
M16(ebp-0x1cu,0)=(u16)eax;
M8(ebp-0x1au,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbcd8u;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409b0u;
SG(ebx);SG(edi);CP(0x526ca5)g_esp=esp;eax=f_b5f2d0(ecx,edx);esp+=48;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526cdc;}
L526cb1:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526ccf;}
L526cbe:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526d87;}
L526ccf:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x526cd9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526cdc:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526d21;}
L526cfa:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526d14;}
L526d07:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526d87;}
L526d14:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526d1e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526d21:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526d6c;}
L526d42:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526d5c;}
L526d4f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526d87;}
L526d5c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x526d69)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526d6c:;
esp-=4;M32(esp,0)=0x2856470u;
CP(0x526d76)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L526d87:;
SG(ebx);SG(edi);CP(0x526d8c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x526d8c);
}
u32 f_526d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L526d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x526db0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad22cu,0);
edx=eax;
M32(ebp-0x54u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad230u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x6u;
M16(ebp-0x50u,0)=(u16)ecx;
M8(ebp-0x4eu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ad114u,0);
M32(ebp-0x24u,0)=eax;
eax=M16(0x37ad118u,0);
M16(ebp-0x20u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad11au,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x7u;
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=0x0u;
eax=M32(0x37a92c4u,0);
M32(ebp-0x3cu,0)=eax;
eax=M16(0x37a92c8u,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x6u;
M16(ebp-0x38u,0)=(u16)eax;
M8(ebp-0x36u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40900u;
SG(ebx);CP(0x526e56)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526e8d;}
L526e62:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526e80;}
L526e6f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526f38;}
L526e80:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x526e8a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526e8d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526ed2;}
L526eab:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526ec5;}
L526eb8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526f38;}
L526ec5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x526ecf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526ed2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526f1d;}
L526ef3:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L526f0d;}
L526f00:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L526f38;}
L526f0d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x526f1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L526f1d:;
esp-=4;M32(esp,0)=0x28564b0u;
CP(0x526f27)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L526f38:;
SG(ebx);SG(edi);CP(0x526f3d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x526f3d);
}
u32 f_526f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L526f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f245u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x526f61)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);CP(0x526f91)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad234u,0);
edx=eax;
M32(ebp-0x2cu,0)=0x17u;
M32(ebp-0x28u,0)=0x1fu;
MV(edx,0)=x0;
ecx=M32(0x37ad244u,0);
M32(edx,16)=ecx;
ecx=M16(0x37ad248u,0);
M16(edx,20)=(u16)ecx;
eax=M8(0x37ad24au,0);
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x3cu,0)=edx;
x0=v_q(M64(0x37ad18cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad194u,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xau;
M64(ebp-0x54u,0)=v_lo64(x0);
M16(ebp-0x4cu,0)=(u16)eax;
M8(ebp-0x4au,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x52701d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad198u,0);
edx=eax;
M32(ebp-0x14u,0)=0x17u;
M32(ebp-0x10u,0)=0x1fu;
esp=esp+0x8u;
MV(edx,0)=x0;
ecx=M32(0x37ad1a8u,0);
M32(edx,16)=ecx;
ecx=M16(0x37ad1acu,0);
M16(edx,20)=(u16)ecx;
eax=M8(0x37ad1aeu,0);
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x24u,0)=edx;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40970u;
SG(ebx);SG(edi);CP(0x527080)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5270b8;}
L52708d:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5270ab;}
L52709a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52718b;}
L5270ab:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5270b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5270b8:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527101;}
L5270d6:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5270f4;}
L5270e3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52718b;}
L5270f4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5270fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527101:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527146;}
L52711f:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527139;}
L52712c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52718b;}
L527139:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x527143)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527146:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L527170;}
L52715f:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x527170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L527170:;
esp-=4;M32(esp,0)=0x28564f0u;
CP(0x52717a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52718b:;
SG(ebx);SG(edi);CP(0x527190)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527190);
}
u32 f_5271a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5271a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x5271c0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad174u,0);
edx=eax;
x0=v_q(M64(0x37ad16cu,0));
M32(ebp-0x4cu,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ad178u,0));
M16(ebp-0x48u,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad17au,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xfu;
M64(ebp-0x54u,0)=v_lo64(x0);
M8(ebp-0x46u,0)=(u8)ecx;
M8(ebp-0x45u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=M16(0x37ad194u,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
eax=M32(0x37ad184u,0);
x0=v_q(M64(0x37ad17cu,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x37ad188u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad18au,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409d0u;
SG(ebx);g_x3=x3;CP(0x527289)g_esp=esp;eax=f_b5ef70(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5272c0;}
L527295:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5272b3;}
L5272a2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52736b;}
L5272b3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5272bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5272c0:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527305;}
L5272de:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5272f8;}
L5272eb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52736b;}
L5272f8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x527302)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527305:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527350;}
L527326:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527340;}
L527333:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52736b;}
L527340:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52734d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527350:;
esp-=4;M32(esp,0)=0x2856530u;
CP(0x52735a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52736b:;
SG(ebx);SG(edi);CP(0x527370)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527370);
}
u32 f_527380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L527380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x5273a0)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x37ad1d0u,0));
edx=eax;
ecx=M32(0x37ad1d8u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xcu;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=ecx;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad194u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
x0=v_q(M64(0x37ad1e0u,0));
eax=M32(0x37ad1e8u,0);
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xcu;
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409a8u;
SG(ebx);g_x3=x3;CP(0x527441)g_esp=esp;eax=f_b5ef70(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527478;}
L52744d:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52746b;}
L52745a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527523;}
L52746b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x527475)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527478:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5274bd;}
L527496:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5274b0;}
L5274a3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527523;}
L5274b0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x5274ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5274bd:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527508;}
L5274de:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5274f8;}
L5274eb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527523;}
L5274f8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x527505)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527508:;
esp-=4;M32(esp,0)=0x2856570u;
CP(0x527512)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L527523:;
SG(ebx);SG(edi);CP(0x527528)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527528);
}
u32 f_527530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L527530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x527550)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x37ad1b0u,0));
edx=eax;
ecx=M32(0x37ad1b8u,0);
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xcu;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=ecx;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad194u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
x0=v_q(M64(0x37ad1c0u,0));
eax=M32(0x37ad1c8u,0);
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xcu;
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409c8u;
SG(ebx);g_x3=x3;CP(0x5275f1)g_esp=esp;eax=f_b5ef70(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527628;}
L5275fd:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52761b;}
L52760a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5276d3;}
L52761b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x527625)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527628:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52766d;}
L527646:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527660;}
L527653:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5276d3;}
L527660:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x52766a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52766d:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5276b8;}
L52768e:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5276a8;}
L52769b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5276d3;}
L5276a8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x5276b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5276b8:;
esp-=4;M32(esp,0)=0x28565b0u;
CP(0x5276c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5276d3:;
SG(ebx);SG(edi);CP(0x5276d8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5276d8);
}
u32 f_5276e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5276e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
SG(ebx);CP(0x527700)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ad398u,0);
edx=eax;
x0=v_q(M64(0x37ad390u,0));
M32(ebp-0x4cu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ad39cu,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0xdu;
M64(ebp-0x54u,0)=v_lo64(x0);
M8(ebp-0x48u,0)=(u8)ecx;
M8(ebp-0x47u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad194u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
eax=M32(0x37ad3a8u,0);
x0=v_q(M64(0x37ad3a0u,0));
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ad3acu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xdu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x18u,0)=(u8)eax;
M8(ebp-0x17u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40908u;
SG(ebx);g_x3=x3;CP(0x5277b2)g_esp=esp;eax=f_b5ef70(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5277e9;}
L5277be:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5277dc;}
L5277cb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527894;}
L5277dc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5277e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5277e9:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52782e;}
L527807:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527821;}
L527814:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527894;}
L527821:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x52782b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L52782e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527879;}
L52784f:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527869;}
L52785c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527894;}
L527869:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x527876)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527879:;
esp-=4;M32(esp,0)=0x28565f0u;
CP(0x527883)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L527894:;
SG(ebx);SG(edi);CP(0x527899)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527899);
}
u32 f_5278a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5278a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5278c1)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x5278e3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad350u,0);
edx=eax;
M32(ebp-0x44u,0)=0x1fu;
M32(ebp-0x40u,0)=0x1fu;
MV(edx,0)=x0;
x0=v_q(M64(0x37ad360u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37ad368u,0);
M32(edx,24)=ecx;
eax=M16(0x37ad36cu,0);
M16(edx,28)=(u16)eax;
eax=M8(0x37ad36eu,0);
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=M16(0x37ad194u,0);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x527984)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad370u,0);
edx=eax;
M32(ebp-0x14u,0)=0x1fu;
M32(ebp-0x10u,0)=0x1fu;
MV(edx,0)=x0;
x0=v_q(M64(0x37ad380u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37ad388u,0);
M32(edx,24)=ecx;
eax=M16(0x37ad38cu,0);
M16(edx,28)=(u16)eax;
eax=M8(0x37ad38eu,0);
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x24u,0)=edx;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
eax=(ebp-0x54u);
x3=(V){0,0,0,0};
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40998u;
SG(ebx);g_x3=x3;CP(0x5279f2)g_esp=esp;eax=f_b5ef70(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527a2a;}
L5279ff:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527a1d;}
L527a0c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ad5;}
L527a1d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x527a27)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527a2a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527a6f;}
L527a48:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527a62;}
L527a55:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ad5;}
L527a62:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x527a6c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527a6f:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527aba;}
L527a90:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527aaa;}
L527a9d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ad5;}
L527aaa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x527ab7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527aba:;
esp-=4;M32(esp,0)=0x2856630u;
CP(0x527ac4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L527ad5:;
SG(ebx);SG(edi);CP(0x527ada)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527ada);
}
u32 f_527ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L527ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x527b01)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x527b23)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad3d8u,0);
M32(ebp-0x44u,0)=0x19u;
M32(ebp-0x40u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37ad3e8u,0));
M64(eax,16)=v_lo64(x0);
ecx=M8(0x37ad3f0u,0);
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad194u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x527bad)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad3f4u,0);
M32(ebp-0x14u,0)=0x19u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37ad404u,0));
M64(eax,16)=v_lo64(x0);
ecx=M8(0x37ad40cu,0);
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(ebp-0x24u,0)=eax;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
eax=(ebp-0x54u);
x3=(V){0,0,0,0};
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40948u;
SG(ebx);g_x3=x3;CP(0x527c05)g_esp=esp;eax=f_b5ef70(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527c3d;}
L527c12:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527c30;}
L527c1f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ce8;}
L527c30:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x527c3a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527c3d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527c82;}
L527c5b:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527c75;}
L527c68:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ce8;}
L527c75:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x527c7f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527c82:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527ccd;}
L527ca3:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527cbd;}
L527cb0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ce8;}
L527cbd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x527cca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527ccd:;
esp-=4;M32(esp,0)=0x2856670u;
CP(0x527cd7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L527ce8:;
SG(ebx);SG(edi);CP(0x527ced)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527ced);
}
u32 f_527cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L527cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x527d11)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x527d33)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad3b0u,0);
M32(ebp-0x44u,0)=0x11u;
M32(ebp-0x40u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M8(0x37ad3c0u,0);
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x37ad18cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ad194u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0xau;
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x527db0)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad3c4u,0);
M32(ebp-0x14u,0)=0x11u;
esp=esp+0x8u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M8(0x37ad3d4u,0);
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=0x3cfbc88u;
eax=(ebp-0x54u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f40a38u;
SG(ebx);CP(0x527e01)g_esp=esp;eax=f_b5e890(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527e39;}
L527e0e:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527e2c;}
L527e1b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ee4;}
L527e2c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x527e36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527e39:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527e7e;}
L527e57:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527e71;}
L527e64:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ee4;}
L527e71:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x527e7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527e7e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527ec9;}
L527e9f:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L527eb9;}
L527eac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L527ee4;}
L527eb9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x527ec6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L527ec9:;
esp-=4;M32(esp,0)=0x28566b0u;
CP(0x527ed3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L527ee4:;
SG(ebx);SG(edi);CP(0x527ee9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x527ee9);
}
u32 f_527ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L527ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271f245u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x527f11)g_esp=esp;eax=f_6e0420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);CP(0x527f41)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad2a0u,0);
M32(ebp-0x2cu,0)=0x14u;
M32(ebp-0x28u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ad2b0u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x3cu,0)=eax;
x0=v_q(M64(0x376a254u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x376a25cu,0));
M32(ebp-0x40u,0)=0xfu;
M32(ebp-0x44u,0)=0x9u;
M64(ebp-0x54u,0)=v_lo64(x0);
M8(ebp-0x4cu,0)=(u8)eax;
M8(ebp-0x4bu,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x527fb4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ad2b8u,0);
M32(ebp-0x14u,0)=0x14u;
esp=esp+0x8u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ad2c8u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f409c0u;
SG(ebx);SG(edi);CP(0x528000)g_esp=esp;eax=f_b5e370(ecx,edx);esp+=28;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L528038;}
L52800d:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L52802b;}
L52801a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52810b;}
L52802b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x528035)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L528038:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L528081;}
L528056:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L528074;}
L528063:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52810b;}
L528074:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x52807e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L528081:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5280c6;}
L52809f:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5280b9;}
L5280ac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L52810b;}
L5280b9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x5280c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5280c6:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5280f0;}
L5280df:;
edx=M32(ecx,0);
eax=(ebp-0x7cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x5280f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L5280f0:;
esp-=4;M32(esp,0)=0x28566f0u;
CP(0x5280fa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L52810b:;
SG(ebx);SG(edi);CP(0x528110)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x528110);
}
