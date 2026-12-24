#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_969360(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_967b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L967b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
esi=(ebx+16);
L967ba4:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L967ba4;}
L967bb4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L967c21;}
L967bba:;
ecx=M32(ebx,8);
edx=0;
edi=M32(ebx,4);
eax=ecx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967bc4);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,0);
ebx=(eax+edx*8);
edx=0;
eax=(ecx+1);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967bd0);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x10u,0);
M32(eax,8)=edx;
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp,8);
edi=M32(eax,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967c1d;}
L967bfc:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L967c1d;}
L967c08:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x967c0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L967c1d;}
L967c16:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x967c1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L967c1d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L967c23;
L967c21:;
eax=(eax&0xffffff00u)|(u8)(0);
L967c23:;

ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_967c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L967c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f6d30u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ebx+16);
L967c73:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L967c73;}
L967c83:;
eax=M32(ebp,8);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967c91;}
L967c8d:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L967c91:;
ecx=M32(eax,0);
eax=M32(eax,4);
edi=M32(ebx,4);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L967d58;}
L967cab:;
M32(ebp-0x4u,0)=0x0u;
L967cb2:;
edi=(edi+edi*2);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L967cb2;}
L967cbb:;
ecx=0;
M32(ebp-0x10u,0)=edi;
eax=edi;
edx=0x8u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x967cd6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967d8e;}
L967ce4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L967d33;}
L967cea:;
esi=0;
edi=eax;

L967cf0:;
eax=M32(ebx,8);
edx=0;
eax=eax+esi;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967cf7);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,0);
M32(edi+esi*8,0)=0x0u;
M32(edi+esi*8,4)=0x0u;
ecx=(eax+edx*8);
eax=M32(ecx,0);
M32(edi+esi*8,0)=eax;
eax=M32(ecx,4);
M32(edi+esi*8,4)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L967cf0;}
L967d2d:;
edi=M32(ebp-0x10u,0);
esi=(ebx+16);
L967d33:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967d46;}
L967d39:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x967d43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L967d46:;
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
M32(ebx,8)=0x0u;
M32(ebx,4)=edi;
M32(ebx,0)=eax;
L967d58:;
eax=M32(ebx,8);
edx=0;
eax=eax+M32(ebx,12);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967d60);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,0);
M32(eax+edx*8,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax+edx*8,4)=ecx;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax+edx*8);

ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L967d8e:;
ecx=(ebp-0x24u);
CP(0x967d96)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x967da4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x967da4);
}
u32 f_967db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L967db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
L967dd4:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L967dd4;}
L967de4:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L967e4e;}
L967dea:;
esi=ecx;

L967df0:;
ecx=M32(esi,8);
edx=0;
eax=ecx;
{u32 d=M32(esi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967df7);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi,0);
ebx=(eax+edx*8);
edx=0;
eax=(ecx+1);
{u32 d=M32(esi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967e04);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,8)=edx;
edi=M32(ebx,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967e42;}
L967e21:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L967e42;}
L967e2b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x967e31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L967e42;}
L967e3b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x967e42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L967e42:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L967df0;}
L967e48:;

esi=M32(ebp-0x14u,0);
goto L967e4f;
L967e4e:;

L967e4f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_967e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L967e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L967eeb;}
L967e93:;
ecx=M32(ebx,8);
edx=0;
eax=ecx;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967e9a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,0);
edi=(eax+edx*8);
edx=0;
eax=(ecx+1);
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x967ea7);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,8)=edx;
esi=M32(edi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967ee5;}
L967ec4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L967ee5;}
L967ece:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x967ed4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L967ee5;}
L967ede:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x967ee5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L967ee5:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L967e93;}
L967eeb:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L967f01;}
L967ef1:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x967efe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L967f01:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_967f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L967f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+8);
CP(0x967f35)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
x0=S_subsd(x0,v_q(M64(esi,0)));
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_967f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L967f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L967fad;}
L967f60:;
edx=M32(ebp,8);
ecx=(esi+28);
x0=v_q(M64(edx,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edx,8);
M32(esi,8)=eax;
x0=v_q(M64(edx,12));
M64(esi,12)=v_lo64(x0);
eax=M32(edx,20);
M32(esi,20)=eax;
eax=M8(edx,24);
M8(esi,24)=(u8)eax;
eax=M8(edx,25);
M8(esi,25)=(u8)eax;
eax=M8(edx,26);
M8(esi,26)=(u8)eax;
eax=(edx+28);
esp-=4;M32(esp,0)=eax;
CP(0x967fa2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi+4),b=0x34u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L967fad:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x967fb6)g_esp=esp;eax=f_969360(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
