#include "web.h"
u32 f_6f90b0(u32,u32);
u32 f_704710(u32,u32);
u32 f_719140(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8951e0(u32,u32);
u32 f_897930(u32,u32);
u32 f_1668ef0(u32,u32);
u32 f_166cbe0(u32,u32);
u32 f_167000a(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_166f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L166f6b0:;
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
esp-=4;M32(esp,0)=0x27c1e06u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=0x0u;
edi=edx;
M32(ebp-0x18u,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x34u,0)=0x1u;
ecx=M32(eax,32);
ecx=ecx-M32(eax,28);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L166f743;}
L166f730:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L166f90f;}
L166f73b:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x166f743)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L166f743:;
eax=M32(ebx,8);
M32(ebp-0x30u,0)=0x0u;
ecx=M32(eax,32);
esi=M32(eax,28);
ecx=ecx-esi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L166f8f9;}
L166f76c:;
eax=0;
M32(ebp-0x20u,0)=eax;
L166f771:;
edx=(esi+eax);
eax=M16(edx,8);
M32(ebp-0x2cu,0)=edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L166f7c4;}
L166f780:;
edx=M32(edi,32);
esi=eax;
edi=M32(edi,28);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f914;}
L166f790:;
ecx=edi;
L166f792:;
eax=M16(ecx,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f7a7;}
L166f79a:;
ecx=ecx+0x24u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f914;}
L166f7a5:;
goto L166f792;
L166f7a7:;
esi=M32(ebp-0x2cu,0);
eax=M32(ecx,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f91f;}
L166f7b6:;
ecx=ecx-edi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
goto L166f897;
L166f7c4:;
ecx=M32(ebx,8);
eax=ecx;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166f7d1;}
L166f7cf:;
eax=M32(ecx,0);
L166f7d1:;
ecx=M32(edx,0);
esi=M32(edx,4);
ecx=ecx+eax;
edx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x1cu,0)=esi;
edi=M32(edx,32);
eax=M32(edx,32);
M32(ebp-0x14u,0)=edi;
edi=M32(edx,28);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f929;}
L166f7f5:;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f861;}
L166f7fa:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){goto L166f804;}
L166f802:;
ecx=M32(edx,0);
L166f804:;
eax=M32(edi,0);
edx=M32(ebp-0x28u,0);
eax=eax+ecx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166f821;}
L166f810:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f826;}
L166f816:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166f810;}
L166f821:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f86a;}
L166f826:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f858;}
L166f82c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f86a;}
L166f831:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f858;}
L166f839:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f86a;}
L166f83e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f858;}
L166f846:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f86a;}
L166f84b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa==fb)){goto L166f86d;}
L166f856:;
goto L166f85b;
L166f858:;
eax=M32(ebp-0x14u,0);
L166f85b:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
L166f861:;
edi=edi+0x24u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f7f5;}
L166f868:;
goto L166f86d;
L166f86a:;
eax=M32(ebp-0x14u,0);
L166f86d:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f929;}
L166f87e:;
esi=M32(ebp-0x2cu,0);
eax=M32(edi,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f91f;}
L166f88d:;
edi=edi-M32(edx,28);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
L166f897:;
edi=M32(ebp-0x24u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(edi,4);
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166f8b7;}
L166f8af:;
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L166f8c3;
L166f8b7:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x166f8c3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L166f8c3:;
eax=M32(ebx,8);
edi=M32(ebp-0x30u,0);
{u32 t=(ebp-0x20u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edi;
ecx=M32(eax,32);
esi=M32(eax,28);
ecx=ecx-esi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166f8f9;}
L166f8ee:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp-0x20u,0);
goto L166f771;
L166f8f9:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L166f90f:;
CP(0x166f914)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166f914);
L166f914:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38aae18u;
SG(ebx);SG(edi);CP(0x166f91f)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166f91f);
L166f91f:;
esp-=4;M32(esp,0)=0x38aadf0u;
SG(ebx);SG(edi);CP(0x166f929)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166f929);
L166f929:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4cu);
CP(0x166f933)g_esp=esp;eax=f_719140(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x4cu);
M32(ebp-0x4u,0)=0x1u;
CP(0x166f942)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38aae60u;
SG(ebx);SG(edi);CP(0x166f94d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166f94d);
}
u32 f_166f950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L166f950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c1e35u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=edi;
eax=edx;
M32(ebp-0x48u,0)=0x0u;
edi=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L166fdf0;}
L166f9a1:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166f9b7;}
L166f9a6:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
edx=0x29ae58cu;
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L166fdf0;}
L166f9b7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x166f9c1)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=0;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fdef;}
L166f9d9:;
edx=0;

L166f9e0:;
edi=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+esi,0));
eax=(u32)(i32)(i8)(u8)ecx;
M8(ebp-0xdu,0)=(u8)ecx;
{u32 b=0x7bu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L166fc59;}
L166f9f5:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L166fb22;}
L166f9fe:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166fa28;}
L166fa0b:;
eax=(edi+1);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
M8(eax+edi,0)=(u8)ecx;
M8(eax+edi,1)=0x0u;
goto L166fdda;
L166fa28:;
eax=0x7fffffffu;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fe3f;}
L166fa38:;
ecx=(edi+1);
ecx=ecx|0xfu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fa4d;}
L166fa46:;
ecx=0x7fffffffu;
goto L166fa71;
L166fa4d:;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=0x7fffffffu;
eax=eax-M32(ebp-0x18u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fa67;}
L166fa60:;
ecx=0x7fffffffu;
goto L166fa71;
L166fa67:;
eax=M32(ebp-0x18u,0);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
L166fa71:;
eax=(ecx+1);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x166fa7d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+1);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x38u,0)=ecx;
esp=esp+0x4u;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=ecx;
ecx=(edi+eax);
M32(ebp-0x18u,0)=ecx;
ecx=(edi+1);
ecx=ecx+eax;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edi;
if((ca<cb)){goto L166fafc;}
L166faa4:;
esi=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x166faae)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fadd;}
L166faca:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L166fe3a;}
L166fadb:;
esi=ecx;
L166fadd:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x166fae7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x14u,0);
M32(ebp-0x48u,0)=eax;
goto L166fdda;
L166fafc:;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x166fb06)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=eax;
goto L166fdda;
L166fb22:;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166fe30;}
L166fb2e:;
{u8 a=(u8)ecx,b=M8(edi+esi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166fe30;}
L166fb38:;
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166fe30;}
L166fb41:;
ecx=M32(ebp-0x34u,0);
esi=(edx+1);
edi=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166fb6f;}
L166fb54:;
eax=(edi+1);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
M16(eax+edi,0)=0x7du;
goto L166fdda;
L166fb6f:;
eax=0x7fffffffu;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fe3f;}
L166fb7f:;
esi=(edi+1);
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fb94;}
L166fb8d:;
esi=0x7fffffffu;
goto L166fbb2;
L166fb94:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fbaa;}
L166fba3:;
esi=0x7fffffffu;
goto L166fbb2;
L166fbaa:;
eax=(edx+ecx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
L166fbb2:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x166fbbb)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+1);
M32(ebp-0x34u,0)=esi;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
ecx=(edi+1);
M32(ebp-0x1cu,0)=eax;
ecx=ecx+eax;
esi=(edi+eax);
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edi;
if((ca<cb)){goto L166fc35;}
L166fbdf:;
esi=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x166fbe9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
M8(eax,0)=0x7du;
eax=M32(ebp-0x20u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fc16;}
L166fc03:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L166fe3a;}
L166fc14:;
esi=ecx;
L166fc16:;
M8(ebp-0x4u,0)=0x4u;
L166fc1a:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x166fc20)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x14u,0);
M32(ebp-0x48u,0)=eax;
goto L166fdda;
L166fc35:;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x166fc3f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(esi,0)=0x7du;
esi=M32(ebp-0x14u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=eax;
goto L166fdda;
L166fc59:;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166fe26;}
L166fc65:;
{u8 a=(u8)ecx,b=M8(edi+esi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166fd77;}
L166fc6f:;
{u8 a=(u8)ecx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166fd77;}
L166fc78:;
ecx=M32(ebp-0x34u,0);
esi=(edx+1);
edi=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L166fca6;}
L166fc8b:;
eax=(edi+1);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
M16(eax+edi,0)=0x7bu;
goto L166fdda;
L166fca6:;
eax=0x7fffffffu;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fe3f;}
L166fcb6:;
esi=(edi+1);
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fccb;}
L166fcc4:;
esi=0x7fffffffu;
goto L166fce9;
L166fccb:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166fce1;}
L166fcda:;
esi=0x7fffffffu;
goto L166fce9;
L166fce1:;
eax=(ecx+edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
L166fce9:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x166fcf2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+1);
M32(ebp-0x34u,0)=esi;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
ecx=(edi+1);
M32(ebp-0x1cu,0)=eax;
ecx=ecx+eax;
esi=(edi+eax);
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edi;
if((ca<cb)){goto L166fd56;}
L166fd16:;
esi=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x166fd20)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
M8(eax,0)=0x7bu;
eax=M32(ebp-0x20u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fd4d;}
L166fd3a:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L166fe3a;}
L166fd4b:;
esi=ecx;
L166fd4d:;
M8(ebp-0x4u,0)=0x2u;
goto L166fc1a;
L166fd56:;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x166fd60)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(esi,0)=0x7bu;
esi=M32(ebp-0x14u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=eax;
goto L166fdda;
L166fd77:;
eax=(ebp-0x2cu);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0x166fd8f)g_esp=esp;eax=f_1668ef0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x6cu);
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x166fda8)g_esp=esp;eax=f_166cbe0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x1cu;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L166fdd7;}
L166fdb6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L166fdd7;}
L166fdc0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x166fdc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L166fdd7;}
L166fdd0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x166fdd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L166fdd7:;
esi=M32(ebp-0x18u,0);
L166fdda:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=esi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166f9e0;}
L166fdec:;
edi=M32(ebp-0x30u,0);
L166fdef:;
esi=M32(esp,0);esp+=4;
L166fdf0:;
x0=MV(ebp-0x48u,0);
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(edi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L166fe26:;
esp-=4;M32(esp,0)=0x38aa85cu;
SG(ebx);SG(edi);CP(0x166fe30)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166fe30);
L166fe30:;
esp-=4;M32(esp,0)=0x38aa894u;
SG(ebx);SG(edi);CP(0x166fe3a)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166fe3a);
L166fe3a:;
SG(ebx);SG(edi);CP(0x166fe3f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x166fe3f);
L166fe3f:;
CP(0x166fe44)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x166fe44);
}
u32 f_166fe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L166fe50:;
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
esp-=4;M32(esp,0)=0x27c1e5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=edx;
M32(ebp-0x4cu,0)=0x0u;
edi=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
esi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1670298;}
L166feb6:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L166fecc;}
L166febb:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
ecx=0x29ae58cu;
{u16 a=(u16)eax,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1670298;}
L166fecc:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0x166fed5)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1670298;}
L166fee2:;
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x4cu,0);

L166fef0:;
eax=M32(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax,0));
eax=(u32)(i32)(i8)(u8)edx;
M8(ebp-0x11u,0)=(u8)edx;
{u32 b=0x7bu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1670141;}
L166ff05:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_167000a(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L166ff0e:;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1670173;}
L166ff1c:;
ecx=M32(ebp-0x20u,0);
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16702eb;}
L166ff2f:;
eax=(ecx+1);
ecx=edi;
edi=eax;
M32(ebp-0x30u,0)=eax;
edi=edi|0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166ff4e;}
L166ff47:;
edi=0x7fffffffu;
goto L166ff6c;
L166ff4e:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L166ff64;}
L166ff5d:;
edi=0x7fffffffu;
goto L166ff6c;
L166ff64:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L166ff6c:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x166ff75)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
M32(ebp-0x38u,0)=edi;
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(eax+ecx);
M32(ebp-0x20u,0)=edx;
edx=(eax+1);
edx=edx+ecx;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((ca<cb)){goto L166ffed;}
L166ff9e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x166ffa5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx,0)=(u8)eax;
ecx=esi;
eax=M32(ebp-0x28u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166ffd4;}
L166ffc3:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16702e6;}
L166ffd4:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x166ffde)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto L1670282;
L166ffed:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x166fff7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esi=M32(ebp-0x2cu,0);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x28u,0);
goto L167027c;
L1670141:;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16702d2;}
L167014d:;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,1));
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16702f0;}
L167015c:;
{u8 a=(u8)edx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16702f0;}
L1670165:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1670196;}
L1670173:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x4cu);
if((ca>=cb)){eax=esi;}
esi=M32(ebp-0x20u,0);
M8(eax+esi,0)=(u8)edx;
M8(eax+esi,1)=0x0u;
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x4cu,0);
goto L1670288;
L1670196:;
ecx=M32(ebp-0x20u,0);
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16702eb;}
L16701a9:;
eax=(ecx+1);
ecx=edi;
edi=eax;
M32(ebp-0x28u,0)=eax;
edi=edi|0xfu;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L16701c8;}
L16701c1:;
edi=0x7fffffffu;
goto L16701e6;
L16701c8:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L16701de;}
L16701d7:;
edi=0x7fffffffu;
goto L16701e6;
L16701de:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L16701e6:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x16701ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
M32(ebp-0x38u,0)=edi;
eax=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(eax+ecx);
M32(ebp-0x28u,0)=edx;
edx=(eax+1);
edx=edx+ecx;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if((ca<cb)){goto L1670264;}
L1670218:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x167021f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx,0)=(u8)eax;
ecx=esi;
eax=M32(ebp-0x24u,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L167024e;}
L167023d:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16702e6;}
L167024e:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1670258)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x30u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto L1670282;
L1670264:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x167026e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esi=M32(ebp-0x30u,0);
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x24u,0);
L167027c:;
esp=esp+0xcu;
M8(eax,0)=0x0u;
L1670282:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4cu,0)=esi;
L1670288:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L166fef0;}
L1670295:;
edi=M32(ebp-0x34u,0);
L1670298:;
x0=MV(ebp-0x4cu,0);
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(edi,16)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L16702d2:;
esp-=4;M32(esp,0)=0x38aa85cu;
SG(ebx);SG(edi);CP(0x16702dc)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x16702dc);
L16702e6:;
SG(ebx);SG(edi);CP(0x16702eb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16702eb);
L16702eb:;
CP(0x16702f0)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x16702f0);
L16702f0:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38aaea4u;
SG(ebx);SG(edi);CP(0x1670300)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1670300);
}
