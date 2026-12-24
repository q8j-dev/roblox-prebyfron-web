#include "web.h"
u32 f_704710(u32,u32);
u32 f_704b60(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7f1cc0(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_1683750(u32,u32);
u32 f_1686be0(u32,u32);
u32 f_1689670(u32,u32);
u32 f_16897a0(u32,u32);
u32 f_1689e00(u32,u32);
u32 f_168a790(u32,u32);
u32 f_168b970(u32,u32);
u32 f_168ba00(u32,u32);
u32 f_189c6b0(u32,u32);
u32 f_189d910(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1687a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1687a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c3c25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1687a5c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687b05;}
L1687a69:;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,0)=0x38acd14u;
ecx=M32(ebp,8);
M32(esi,8)=ecx;
eax=M32(ebp,12);
M32(esi,12)=eax;
M32(ebp,8)=0x0u;
M32(ebp,12)=0x0u;
M8(esi,56)=0x0u;
eax=M32(ebp,56);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1687ab5;}
L1687aa2:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
CP(0x1687aae)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,56)=0x1u;
eax=M32(ebp,56);
L1687ab5:;
M32(edi,36)=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1687ada;}
L1687abc:;
ecx=M32(ebp,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687ada;}
L1687ac3:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1687ad3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,52)=0x0u;
L1687ada:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687af0;}
L1687ae1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1687af0;}
L1687aeb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1687af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1687af0:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=60;SG(edx);return eax;
L1687b05:;
ecx=(ebp-0x1cu);
CP(0x1687b0d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1687b1b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1687b1b);
}
u32 f_1687b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1687b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
eax=0x38e38e39u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
edi=M32(ebx,0);
edx=edx-edi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x38e38e3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687c8e;}
L1687b6d:;
ecx=M32(ebx,8);
esi=(eax+1);
ecx=ecx-edi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x38e38e3u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1687c07;}
L1687b95:;
ecx=0x38e38e3u;
L1687b9a:;
eax=(ecx+ecx*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x1687ba9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+eax*8);
eax=(edi+eax*8);
ecx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1687bc7)g_esp=esp;eax=f_16897a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
ecx=M32(ebp,8);
esi=M32(ebx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1687c1e;}
L1687bd3:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687bf5;}
L1687bd7:;
ebx=eax;

L1687be0:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1687be8)g_esp=esp;eax=f_16897a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x48u;
edi=edi+0x48u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1687be0;}
L1687bf2:;
ebx=M32(ebp-0x8u,0);
L1687bf5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0x1687bff)g_esp=esp;eax=f_168ba00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x4u;
goto L1687c38;
L1687c07:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x38e38e3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1687c93;}
L1687c19:;
goto L1687b9a;
L1687c1e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1687c26)g_esp=esp;eax=f_1689e00(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x48u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1687c38)g_esp=esp;eax=f_1689e00(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1687c38:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687c69;}
L1687c3e:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
CP(0x1687c47)g_esp=esp;eax=f_168ba00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
eax=0x38e38e39u;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1687c69)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1687c69:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
M32(ebx,0)=edi;
ecx=(ecx+ecx*8);
ecx=(ecx+9);
ecx=(edi+ecx*8);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1687c8e:;
CP(0x1687c93)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1687c93);
L1687c93:;
CP(0x1687c98)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1687c98);
}
u32 f_1687ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1687ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279101du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edi=M32(ebx,0);
esi=M32(edi,0);
SG(ebx);CP(0x1687ccd)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1687dca;}
L1687cd5:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,0);
if((fa==fb)){eax=ecx;}
esi=M32(edi,144);
eax=M32(eax,0);
M32(ebp,12)=eax;
SG(ebx);CP(0x1687cf2)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1687dca;}
L1687cfa:;
eax=0;
esi=(edi+152);
{u32 a=M32(edi,148),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687d16;}
L1687d12:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1687d16:;
eax=M32(esi,0);
esi=M32(esi,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,0);
ecx=ecx+0x48u;
SG(ebx);CP(0x1687d32)g_esp=esp;eax=f_7f1cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687d3d;}
L1687d39:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L1687d3d:;
ecx=M32(eax,0);
edi=M32(eax,4);
eax=M32(ebp,12);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
M32(ebp,12)=eax;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,56);
eax=(ebp+12);
ecx=ecx+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1687d6f)g_esp=esp;eax=f_168a790(ecx,edx);esp+=16;edx=RG(edx);
ebx=ebx|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687d95;}
L1687d76:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1687d95;}
L1687d7f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1687d85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1687d95;}
L1687d8e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1687d95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1687d95:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1687db7;}
L1687d99:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1687db7;}
L1687da2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1687da8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1687db7;}
L1687db0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1687db7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1687db7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1687dca:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1687dd4)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1687dd4);
}
u32 f_1687de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1687de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c3c96u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=0x38e38e39u;
edx=edi;
M32(ebp-0x10u,0)=ecx;
edx=edx-M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1687f45;}
L1687e20:;
{u32 a=eax,b=0x1c71c71u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1687f58;}
L1687e2b:;
esi=(eax+eax*8);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1687e37)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
ecx=(esi+ebx);
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687f3f;}
L1687e68:;
esi=(eax+64);

L1687e70:;
eax=M32(esi-0x40u,0);
edi=(ebx+4);
M32(ebx,0)=eax;
ecx=(edi+8);
eax=M8(esi-0x3cu,0);
M8(edi,0)=(u8)eax;
eax=M8(esi-0x3bu,0);
M8(edi,1)=(u8)eax;
eax=M8(esi-0x3au,0);
M8(edi,2)=(u8)eax;
eax=M8(esi-0x39u,0);
M8(edi,3)=(u8)eax;
eax=M8(esi-0x38u,0);
M8(edi,4)=(u8)eax;
M32(ebp,8)=edi;
M32(ebp-0x18u,0)=ecx;
M8(ecx,24)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(esi-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687ebe;}
L1687eb1:;
eax=(esi-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1687eba)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,32)=0x1u;
L1687ebe:;
ecx=(edi+36);
M8(ecx,24)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687ede;}
L1687ed1:;
eax=(esi-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1687eda)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,60)=0x1u;
L1687ede:;
edi=edi+0x40u;
M32(ebp-0x18u,0)=edi;
M8(edi,72)=0x0u;
M8(ebp-0x4u,0)=0x6u;
{u8 a=M8(esi,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687f24;}
L1687ef2:;
eax=(esi+4);
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1687f00)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+28);
M8(ebp-0x4u,0)=0x7u;
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
CP(0x1687f10)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+52);
M8(ebp-0x4u,0)=0x8u;
ecx=(edi+48);
esp-=4;M32(esp,0)=eax;
CP(0x1687f20)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,72)=0x1u;
L1687f24:;
esi=esi+0x90u;
ebx=ebx+0x90u;
M32(ebp-0x24u,0)=ebx;
eax=(esi-0x40u);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1687e70;}
L1687f3f:;
ecx=M32(ebp-0x10u,0);
M32(ecx,4)=ebx;
L1687f45:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1687f58:;
CP(0x1687f5d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1687f5d);
}
u32 f_1687f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1687f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,0);
esi=esi-edx;
eax=M32(edi,4);
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1688058;}
L1687f85:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0xcu,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0xffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L168803f;}
L1687fa6:;
ebx=0xffffffu;
L1687fab:;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1687fb6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
esi=esi&0xffffff00u;
eax=eax+esi;
esi=M32(ebp,12);
ecx=eax;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1687fd2)g_esp=esp;eax=f_1683750(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esi=esi+0xc0u;
ecx=ecx+0xc0u;
M8(ecx,56)=0x0u;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1687ff5;}
L1687feb:;
esp-=4;M32(esp,0)=esi;
CP(0x1687ff1)g_esp=esp;eax=f_168b970(ecx,0);esp+=8;edx=RG(edx);
M8(ecx,56)=0x1u;
L1687ff5:;
ecx=M32(edi,0);
edx=M32(edi,4);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L168801d;}
L1688005:;
edx=esi;
SG(ebx);CP(0x168800c)g_esp=esp;eax=f_1689670(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x100u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
L168801d:;
SG(ebx);CP(0x1688022)g_esp=esp;eax=f_1689670(ecx,edx);esp+=4;
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1688033)g_esp=esp;eax=f_1686be0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L168803f:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=eax;}
{u32 a=ebx,b=0xffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1687fab;}
L1688053:;
CP(0x1688058)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1688058);
L1688058:;
CP(0x168805d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x168805d);
}
