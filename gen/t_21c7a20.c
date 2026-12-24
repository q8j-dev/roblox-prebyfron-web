#include "web.h"
u32 f_6fb950(u32,u32);
u32 f_70f410(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_8bf190(u32,u32);
u32 f_99c320(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_20d5000(u32,u32);
u32 f_21c3c50(u32,u32);
u32 f_21c3f00(u32,u32);
u32 f_21c7a20(u32,u32);
u32 f_21c8420(u32,u32);
u32 f_21c8490(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_21c7a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21c7a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=(edi+56);
ecx=esi;
M32(ebp-0x4u,0)=esi;
CP(0x21c7a43)g_esp=esp;eax=f_99c320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,16);
ebx=M32(ebp,12);
M32(ebp-0x8u,0)=ecx;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7a61;}
L21c7a55:;
{u32 a=ecx,b=M32(eax,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21c7a61;}
L21c7a5a:;
if(((i32)fa>(i32)fb)){goto L21c7a63;}
L21c7a5c:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21c7a63;}
L21c7a61:;
eax=M32(esi,0);
L21c7a63:;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c7b1e;}
L21c7a6b:;
ecx=M8(ebp,20);
edi=M32(ebp-0x8u,0);
esi=M32(ebp,8);
ecx=(ecx*8+24);
M32(ebp-0xcu,0)=ecx;

L21c7a80:;
edx=(ecx+eax);
ecx=M32(edx,0);
eax=ecx;
eax=eax&M32(edx,4);
M32(ebp,20)=edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c7acb;}
L21c7a92:;
esi=M16(esi,2176);
eax=(u16)ecx;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c7ac8;}
L21c7aa1:;
ecx=esi;
edx=eax;
edx=edx-ecx;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7ab4;}
L21c7aaf:;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L21c7abe;
L21c7ab4:;
eax=eax-esi;
ecx=0x8000u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L21c7abe:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21c7b1b;}
L21c7ac5:;
edx=M32(ebp,20);
L21c7ac8:;
esi=M32(ebp,8);
L21c7acb:;
eax=M32(esi,2176);
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esi,2180);
M32(edx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=(ebp+12);
M32(edx,4)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp,12)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp,16)=edi;
CP(0x21c7af8)g_esp=esp;eax=f_99c320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7b1b;}
L21c7b01:;
{u32 a=edi,b=M32(eax,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21c7b1b;}
L21c7b06:;
if(((i32)fa>(i32)fb)){goto L21c7b0d;}
L21c7b08:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21c7b1b;}
L21c7b0d:;
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa!=fb)){goto L21c7a80;}
L21c7b1b:;
edi=M32(ebp-0x10u,0);
L21c7b1e:;
ebx=M32(ebp,8);
M32(ebp-0x8u,0)=0x0u;
{u32 a=M32(ebx,2192),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21c7c05;}
L21c7b35:;
ebx=ebx+0x898u;

L21c7b40:;
{u8 a=M8(edi+0x12c92u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M16(ebx,0);
ecx=eax;
edx=eax;
M32(ebp,16)=ecx;
M32(ebp-0xcu,0)=edx;
if((fa!=fb)){goto L21c7b5b;}
L21c7b56:;
edx=(u32)((i32)eax>>31);
esi=eax;
goto L21c7bc5;
L21c7b5b:;
ecx=M16(edi+0x12c90u,0);
eax=eax-ecx;
edx=(u16)eax;
eax=(u16)eax;
M32(ebp-0x10u,0)=edx;
edx=(u32)((i32)eax>>31);
esi=eax;
eax=ecx;
{u32 b=M32(edi+0x12c88u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp,20)=eax;
eax=M32(ebp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi+0x12c8cu,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=(u16)eax;
eax=M32(ebp,20);
eax=(u16)eax;
ecx=ecx-eax;
M32(edi+0x12c88u,0)=esi;
M32(edi+0x12c8cu,0)=edx;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7bac;}
L21c7ba3:;
eax=M32(ebp,20);
{u16 a=(u16)eax,b=M16(ebp,16);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L21c7bb5;
L21c7bac:;
eax=0x8000u;
{u16 a=M16(ebp-0x10u,0),b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L21c7bb5:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21c7bd1;}
L21c7bbc:;
{u32 b=0x10000u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
L21c7bc5:;
M32(edi+0x12c8cu,0)=edx;
M32(edi+0x12c88u,0)=esi;
L21c7bd1:;
eax=M32(ebp-0xcu,0);
M16(ebp-0x4u,0)=(u16)eax;
M8(ebp-0x2u,0)=0x1u;
eax=M32(ebp-0x4u,0);
M32(edi+0x12c90u,0)=eax;
eax=M32(ebp,8);
M32(ebx,4)=edx;
edx=M32(ebp-0x8u,0);
M32(ebx,0)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+0x8u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=M32(eax,2192);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21c7b40;}
L21c7c03:;
ebx=eax;
L21c7c05:;
eax=M16(ebx,2176);
ecx=(edi+0x12c88u);
esp-=4;M32(esp,0)=eax;
CP(0x21c7c18)g_esp=esp;eax=f_20d5000(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,2176)=eax;
M32(ebx,2180)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_21c7c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21c7c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
ebx=M16(eax,2176);
edx=ebx;
M32(ebp-0x14u,0)=ecx;
edi=M32(edi,0);
M32(ebp-0x24u,0)=edi;
esi=M16(edi,16);
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c7ca4;}
L21c7c6d:;
ecx=edx;
ecx=ecx-esi;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7c7e;}
L21c7c79:;
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L21c7c88;
L21c7c7e:;
edx=edx-esi;
eax=0x8000u;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L21c7c88:;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21c7ca4;}
L21c7c92:;
eax=M32(ebp,8);
M16(edi,16)=(u16)ebx;
eax=M16(eax,2176);
M16(edi,18)=(u16)eax;
L21c7ca4:;
eax=M32(ecx,0);
ebx=(ecx+12);
ecx=ebx;
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(eax,18));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0xeu,0)=(u16)eax;
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x21c7cd0)g_esp=esp;eax=f_21c3f00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,8);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c7d30;}
L21c7cd7:;
ebx=M16(ebp-0xeu,0);
edi=M32(ebp-0x14u,0);

L21c7ce0:;
{u16 a=M16(esi,14),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7d2d;}
L21c7ce6:;
ecx=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=esi;
M16(ecx,18)=(u16)eax;
ecx=(ebp-0x10u);
eax=(u16)ebx;
M32(ebp-0x18u,0)=eax;
CP(0x21c7d02)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(edi+12);
CP(0x21c7d0b)g_esp=esp;eax=f_8bf190(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21c7d18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp-0x10u,0);
ebx=(u16)ebx;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7ce0;}
L21c7d2d:;
edi=M32(ebp-0x24u,0);
L21c7d30:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x21c7d46)g_esp=esp;eax=f_21c7a20(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp,8);
ebx=M16(edi,18);
ecx=M16(eax,4116);
eax=ecx;
edi=ecx;
ecx=ebx;
M32(ebp,20)=ecx;
L21c7d5d:;
M32(ebp,8)=eax;
eax=(u16)edi;
ecx=ecx-eax;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7d72;}
L21c7d6d:;
{u16 a=(u16)edi,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L21c7d7e;
L21c7d72:;
eax=ebx;
ecx=0x8000u;
eax=eax-edi;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L21c7d7e:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21c7db4;}
L21c7d85:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=(esi+28);
CP(0x21c7d95)g_esp=esp;eax=f_21c8490(ecx,0);esp+=12;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+28);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x21c7da3)g_esp=esp;eax=f_21c3c50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
ecx=(edi+1);
eax=(u16)ecx;
edi=(u16)ecx;
ecx=M32(ebp,20);
goto L21c7d5d;
L21c7db4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_21c7dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L21c7dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
x0=(V){0,0,0,0};
ecx=(ebp-0x8u);
M64(ebp-0x8u,0)=v_lo64(x0);
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7e08;}
L21c7ded:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7e08;}
L21c7df5:;
MV(edx,0)=x0;
esi=M32(esp,0);esp+=4;
MV(edx,16)=x0;
M64(edx,32)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21c7e08:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,8)=eax;
M32(edx,12)=ecx;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,16)=eax;
M32(edx,20)=ecx;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,24)=eax;
M32(edx,28)=ecx;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,32)=eax;
M32(edx,36)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21c7e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21c7e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=edi;
ebx=(u8)ecx;
{u8 a=M8(esi,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7e6b;}
L21c7e64:;
eax=ebx;
edx=(u32)((i32)eax>>31);
edi=eax;
goto L21c7eab;
L21c7e6b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,8));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)ecx)<<8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)-(u8)eax)<<8);
M8(ebp,11)=(u8)eax;
eax=(u8)(ecx>>8);
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M8(ebp,11);
{u32 b=M32(esi,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx-eax;
M32(esi,4)=edx;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7e98;}
L21c7e93:;
{u8 a=M8(ebp,11),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L21c7e9b;
L21c7e98:;
{u8 a=(u8)(ecx>>8),b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L21c7e9b:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21c7eb0;}
L21c7ea2:;
{u32 b=0x100u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
L21c7eab:;
M32(esi,4)=edx;
M32(esi,0)=edi;
L21c7eb0:;
M8(ebp,10)=(u8)ecx;
eax=edi;
M8(ebp,11)=0x1u;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,10));
edi=M32(esp,0);esp+=4;
M16(esi,8)=(u16)ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21c7ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21c7ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(u16)ebx;
{u8 a=M8(edi,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7eec;}
L21c7ee4:;
edx=(u32)((i32)eax>>31);
M32(edi,0)=eax;
M32(edi,4)=edx;
goto L21c7f26;
L21c7eec:;
esi=M16(edi,8);
ecx=ebx;
ecx=ecx-esi;
{u16 a=(u16)esi,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+0x8000u);
ecx=(u16)ecx;
eax=(u16)eax;
if((fa>fb)){ecx=eax;}
eax=(u16)ecx;
ecx=ebx;
edx=(u32)((i32)eax>>31);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=esi;
CP(0x21c7f18)g_esp=esp;eax=f_21c8420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21c7f26;}
L21c7f1c:;
{u32 t=(edi);u32 b=0xffff8000u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L21c7f26:;
edx=M32(edi,4);
M16(ebp,8)=(u16)ebx;
M8(ebp,10)=0x1u;
eax=M32(ebp,8);
M32(edi,8)=eax;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21c7f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21c7f40:;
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
esp-=4;M32(esp,0)=0x26fa6fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x21c7f80)g_esp=esp;eax=f_99c320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c7f9a;}
L21c7f89:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21c7f9a;}
L21c7f91:;
if(((i32)fa>(i32)fb)){goto L21c8005;}
L21c7f93:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21c8005;}
L21c7f9a:;
{u32 a=M32(esi,4),b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c801d;}
L21c7fa3:;
eax=M32(esi,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x21c7fc0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21c8022;}
L21c7fc9:;
eax=M32(edi,0);
x0=(V){0,0,0,0};
ecx=M32(edi,4);
M32(edx,16)=eax;
eax=M32(ebp-0x14u,0);
M32(edx,20)=ecx;
ecx=esi;
MV(edx,24)=x0;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
MV(edx,40)=x0;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M64(edx,56)=v_lo64(x0);
M32(edx,0)=eax;
M32(edx,4)=eax;
M32(edx,8)=eax;
M16(edx,12)=0x0u;
CP(0x21c8003)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
ecx=eax;
L21c8005:;
eax=(ecx+24);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L21c801d:;
CP(0x21c8022)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x21c8022);
L21c8022:;
ecx=(ebp-0x34u);
CP(0x21c802a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x21c8038)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21c8038);
}
