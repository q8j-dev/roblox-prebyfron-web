#include "web.h"
u32 f_6f90b0(u32,u32);
u32 f_704710(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7ece60(u32,u32);
u32 f_8a1250(u32,u32);
u32 f_189d690(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1f20700(u32,u32);
u32 f_1f207c0(u32,u32);
u32 f_1f20870(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1f1fb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f1fb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1fc03;}
L1f1fba2:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f1fbab)g_esp=esp;eax=f_1f20700(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x4ec4ec4fu;
esi=M32(edi,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x68u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f1fbdf;}
L1f1fbd0:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f1fc13;}
L1f1fbdd:;
esi=ecx;
L1f1fbdf:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f1fbec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1f1fc03:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f1fc13:;
SG(ebx);SG(edi);CP(0x1f1fc18)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f1fc18);
}
u32 f_1f1fc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f1fc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0x1f1fc2f)g_esp=esp;eax=f_1f20700(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1f1fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f1fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12)*0x68u;
M32(g_fs,0)=esp;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f1fc75;}
L1f1fc66:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f1fc95;}
L1f1fc73:;
ecx=edx;
L1f1fc75:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f1fc82)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1f1fc95:;
SG(ebx);SG(edi);CP(0x1f1fc9a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f1fc9a);
}
u32 f_1f1fca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
L1f1fca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x1);
esi=ecx;
M32(esp,68)=esi;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377b078u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f1fcca)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f1fce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f1fce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2809015u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1f1fd07)g_esp=esp;eax=f_8a1250(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f1fd36;}
L1f1fd0d:;
SG(ebx);CP(0x1f1fd12)g_esp=esp;eax=f_8a1250(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f1fe0a;}
L1f1fd1a:;
esi=M32(ebp,8);
eax=(edi+8);
ecx=0;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
eax=M32(eax,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1fda0;}
L1f1fd30:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
goto L1f1fda0;
L1f1fd36:;
ecx=M32(edi,4);
M32(ebp-0x54u,0)=ebx;
M32(ebp-0x50u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1fd59;}
L1f1fd47:;
ecx=M32(ecx,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1f1fd53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x54u,0);
esp=esp+0x8u;
L1f1fd59:;
eax=M32(edi,4);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f1fd6b)g_esp=esp;eax=f_8a1250(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f1fdb5;}
L1f1fd6f:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1fdb5;}
L1f1fd76:;
esi=M32(ebp,8);
eax=M32(ebp-0x4cu,0);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1fd89;}
L1f1fd82:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x50u,0);
L1f1fd89:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1fda0;}
L1f1fd94:;
ecx=M32(ecx,8);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1f1fd9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1f1fda0:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1f1fdb5:;
esi=M32(ebp-0x54u,0);
SG(ebx);CP(0x1f1fdbd)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f1fde4;}
L1f1fdc1:;
M32(ebp,8)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x54u,0);
SG(ebx);CP(0x1f1fdd4)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f1fe14;}
L1f1fdd8:;
ecx=(ebp+8);
M8(ebp-0x4u,0)=0x0u;
CP(0x1f1fde4)g_esp=esp;eax=f_7ece60(ecx,edx);esp+=4;edx=RG(edx);
L1f1fde4:;
SG(ebx);CP(0x1f1fde9)g_esp=esp;eax=f_8a1250(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,20);
CP(0x1f1fdf1)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
ecx=M32(ebp-0x54u,0);
edx=eax;
ecx=M32(ecx,20);
CP(0x1f1fdfe)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3778bc8u;
SG(ebx);SG(edi);CP(0x1f1fe0a)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f1fe0a);
L1f1fe0a:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1f1fe14)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f1fe14);
L1f1fe14:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1f1fe1e)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f1fe1e);
}
u32 f_1f1fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f1fe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2809045u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
edx=M32(ebp,8);
eax=0x4ec4ec4fu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(ebx,0);
edx=edx-edi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
eax=0x4ec4ec4fu;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2762762u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f20056;}
L1f1fe7c:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=ecx-edi;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2762762u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f1ff61;}
L1f1fea9:;
ecx=0x2762762u;
M32(ebp-0x18u,0)=ecx;
L1f1feb1:;
eax=ecx*0x68u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f1feba)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi*0x68u;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=esi+edi;
ecx=esi;
M32(ebp-0x20u,0)=esi;
eax=(esi+104);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x1f1fee4)g_esp=esp;eax=f_1f207c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
ecx=M32(ebp,8);
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f1ff92;}
L1f1fefa:;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
L1f1ff07:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f1ff80;}
L1f1ff0b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp,8)=edi;
CP(0x1f1ff16)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi,24);
M32(edi,24)=eax;
M32(edi,28)=0x0u;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f1ff3d;}
L1f1ff2e:;
ecx=M32(ecx,0);
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1f1ff3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1f1ff3d:;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,96);
M32(edi,96)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,100));
M8(edi,100)=(u8)eax;
edi=edi+0x68u;
eax=M32(ebp,12);
esi=esi+0x68u;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x30u,0)=edi;
goto L1f1ff07;
L1f1ff61:;
eax=(edx+ecx);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x2762762u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f2005b;}
L1f1ff7b:;
goto L1f1feb1;
L1f1ff80:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x1f1ff8a)g_esp=esp;eax=f_1f20700(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x24u,0);
esp=esp+0x4u;
goto L1f1ffb3;
L1f1ff92:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1f1ff9c)g_esp=esp;eax=f_1f20870(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=ebx;
eax=eax+0x68u;
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1f1ffb3)g_esp=esp;eax=f_1f20870(ecx,edx);esp+=16;edx=RG(edx);
L1f1ffb3:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f2000d;}
L1f1ffc0:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f1ffc9)g_esp=esp;eax=f_1f20700(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,8);
eax=0x4ec4ec4fu;
esi=M32(ebx,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x68u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f1fffd;}
L1f1ffee:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f20060;}
L1f1fffb:;
esi=ecx;
L1f1fffd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1f2000a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f2000d:;
ecx=M32(ebp-0x1cu,0)*0x68u;
eax=M32(ebp-0x20u,0);
M32(ebx,0)=edi;
ecx=ecx+edi;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x18u,0)*0x68u;
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1f20056:;
CP(0x1f2005b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f2005b);
L1f2005b:;
CP(0x1f20060)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1f20060);
L1f20060:;
SG(ebx);SG(edi);CP(0x1f20065)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f20065);
}
