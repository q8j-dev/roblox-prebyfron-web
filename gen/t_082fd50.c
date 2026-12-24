#include "web.h"
u32 f_777aa0(u32,u32);
u32 f_778560(u32,u32);
u32 f_8291f0(u32,u32);
u32 f_8292b0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1969660(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_82fd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82fd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(0x42a5054u,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fdb4;}
L82fd71:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fdb4;}
L82fd7b:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82fdb4;}
L82fd80:;
eax=M16(ecx,0);
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp,8)=(u16)eax;
eax=M16(ecx,2);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
edx=0x37757d0u;
esp-=4;M32(esp,0)=0x4u;
M16(ebp,10)=(u16)eax;
CP(0x82fda4)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82fdb4:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x1u;
ecx=esi;
CP(0x82fdc5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82fdc5);
}
u32 f_82fdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L82fdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82fe78;}
L82fdfa:;
eax=(esp+24);
M32(esp,16)=ecx;
edi=0;
M32(esp,12)=eax;
esi=0x1u;

L82fe10:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82fe26;}
L82fe14:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
eax=eax+edi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82fe43;
L82fe26:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82fe38;}
L82fe2e:;
ecx=M32(ebx,12);
ecx=ecx+0x10u;
ecx=ecx+edi;
goto L82fe43;
L82fe38:;
edx=esi;
ecx=ebx;
CP(0x82fe41)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L82fe43:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82fe58;}
L82fe49:;
edx=(esp+32);
SG(ebx);CP(0x82fe52)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82fe5c;}
L82fe58:;
eax=S_tt(MD(ecx,0));
L82fe5c:;
ecx=M32(esp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,12)=ecx;
if((fa!=fb)){goto L82fe10;}
L82fe74:;
ecx=M32(esp,20);
L82fe78:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82fe98;}
L82fe7d:;
edx=(ecx*4);
eax=0;
ecx=0x8u;
edi=(esp+24);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L82fe98:;
{u32 t=M32(0x42a5054u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757d0u;
ecx=ebx;
esp-=4;M32(esp,0)=0x4u;
CP(0x82feac)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M16(esp,32);
esp=esp+0x8u;
M16(eax,0)=(u16)ecx;
ecx=M16(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(eax,2)=(u16)ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_82fed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82fed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ff23;}
L82feec:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5054u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ff23;}
L82fefa:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ff23;}
L82ff01:;
eax=(u32)(i32)(i16)M16(eax,0);
M32(esi,12)=0x3u;
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ff23:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x1u;
CP(0x82ff32)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ff32);
}
u32 f_82ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ff94;}
L82ff5c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5054u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ff94;}
L82ff6a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ff94;}
L82ff71:;
eax=(u32)(i32)(i16)M16(eax,2);
M32(esi,12)=0x3u;
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ff94:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x1u;
CP(0x82ffa3)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ffa3);
}
u32 f_82ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L82ffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2b5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x3cu);
M32(ebp-0x38u,0)=0x7977d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757c8u;
M32(ebp-0x34u,0)=0x845ad0u;
M32(ebp-0x30u,0)=0x797b90u;
M32(ebp-0x28u,0)=0x8300f0u;
M32(ebp-0x24u,0)=0x8301c0u;
M32(ebp-0x20u,0)=0x830290u;
M32(ebp-0x1cu,0)=0x8304b0u;
M32(ebp-0x18u,0)=0x8306c0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x2cu,0)=0x84f0f0u;
M32(ebp-0x3cu,0)=0x84f110u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x830034)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
esi=M32(eax,0);
eax=M32(0x42a5b94u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L830068;}
L83004c:;
eax=M32(0x42a5b6cu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8300aa;}
L830059:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L830068:;
esp-=4;M32(esp,0)=0x42a5b94u;
CP(0x830072)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b94u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83004c;}
L83007e:;
edx=0x3d1cc08u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37772f8u;
CP(0x830094)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b94u;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x8300a5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L83004c;
L8300aa:;
esp-=4;M32(esp,0)=0x42a5b6cu;
CP(0x8300b4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b6cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L830059;}
L8300c0:;
edx=0x42a5c00u;
M32(ebp-0x4u,0)=0x1u;
ecx=0x2963f70u;
CP(0x8300d6)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b6cu;
CP(0x8300e0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L830059;
}
