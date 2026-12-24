#include "web.h"
u32 f_1113980(u32,u32);
u32 f_1113c20(u32,u32);
u32 f_1113ca0(u32,u32);
u32 f_11175d0(u32,u32);
u32 f_11177c0(u32,u32);
u32 f_1117980(u32,u32);
u32 f_1117a50(u32,u32);
u32 f_111ef50(u32,u32);
u32 f_111f040(u32,u32);
u32 f_111f3a0(u32,u32);
u32 f_111f440(u32,u32);
u32 f_111f7f0(u32,u32);
u32 f_1120790(u32,u32);
u32 f_1120a60(u32,u32);
u32 f_1121290(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_11175d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11175d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
M32(ebp-0xcu,0)=ecx;
eax=0x4000u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
ecx=0x3f38u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
if(!((i32)fr==0)){eax=ecx;}
esi=0x338u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x400u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=esi;}
esi=M32(ebp,16);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x4u;
eax=eax+ecx;
ecx=M32(ebp,20);
ecx=ecx+esi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
ecx=(eax+esi);
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117633;}
L1117629:;
edx=M32(edx,0);
M32(ebp,12)=edx;
edx=M32(ebp-0x8u,0);
goto L111763a;
L1117633:;
M32(ebp,12)=0x3u;
L111763a:;
esi=M32(ebp,32);
ebx=0;
M32(esi,0)=ebx;
esi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111779c;}
L111764c:;
{u32 a=M32(edx,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111779c;}
L1117654:;
{u32 a=M32(edx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111766e;}
L1117659:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1117664)g_esp=esp;eax=f_1113ca0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111766e:;
{u32 a=M32(ebp,28),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111769f;}
L1117673:;
{u32 a=M32(edx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111769f;}
L1117678:;
{u32 t=M32(edx,132);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1117688)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x8u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
ebx=M32(ebx,132);
ecx=ecx+ebx;
M32(ebp-0x4u,0)=ecx;
L111769f:;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=edx-ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11176b9;}
L11176b2:;
CP(0x11176b7)g_esp=esp;eax=f_1120a60(ecx,edx);esp+=4;edx=RG(edx);
goto L11176be;
L11176b9:;
CP(0x11176be)g_esp=esp;eax=f_1121290(ecx,edx);esp+=4;edx=RG(edx);
L11176be:;
edx=M32(ebp-0x4u,0);
esp=esp+0x10u;
edx=edx+eax;
ebx=ebx+eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117793;}
L11176d0:;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117793;}
L11176d9:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11176e7;}
L11176df:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111779c;}
L11176e7:;
{u32 a=ebx,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x4u;
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111779c;}
L1117708:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L111776b;}
L111770d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1117745;}
L1117712:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L111777f;}
L1117717:;
ecx=M32(ebp,12);
eax=ebx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0xcu;
eax=eax+edi;
{u32 n=10;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
edx=edx-esi;
M32(esi,0)=eax;
eax=M32(ebp,32);
M8(esi,4)=(u8)ebx;
M32(eax,0)=0x1u;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117745:;
eax=M32(ebp,12);
{u32 n=14;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax+0x8u;
ebx=ebx+edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax+ebx;
edx=edx-esi;
M32(esi,0)=eax;
eax=M32(ebp,32);
M32(eax,0)=0x1u;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111776b:;
{u32 n=10;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(ebp,12);
M16(esi,0)=(u16)ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(esi,2)=(u8)ebx;
L111777f:;
eax=M32(ebp,32);
edx=edx-esi;
M32(eax,0)=0x1u;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117793:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111779c:;
edx=M32(ebp,20);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x11177aa)g_esp=esp;eax=f_1113c20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_11177c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11177c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,40);
ebx=ebx+ecx;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=ebx;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esi=(ecx+3);
ecx=edi;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x11177f6)g_esp=esp;eax=f_11175d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117977;}
L1117802:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117975;}
L111780a:;
esi=esi+eax;
edi=edi+0x408u;
eax=M32(ebp,36);
ecx=0x19u;
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,44)=eax;
eax=M32(ebp,64);
M32(eax,0)=0x0u;
eax=ebx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1117847;}
L1117839:;
ecx=0xffffffbau;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117847:;
ebx=M32(ebp,12);
ecx=(esi+1);
{u32 a=ebx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111785f;}
L1117852:;
M8(esi,0)=(u8)ebx;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1117886;}
L111785a:;
goto L111793f;
L111785f:;
{u32 a=ebx,b=0x7f00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117877;}
L1117867:;
eax=ebx;
M8(ecx,0)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(esi+2);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x80u);
M8(esi,0)=(u8)eax;
goto L1117886;
L1117877:;
eax=(ebx-0x7f00u);
M16(ecx,0)=(u16)eax;
edi=(esi+3);
M8(esi,0)=0xffu;
L1117886:;
edx=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L11178d3;}
L1117892:;
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,136));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(ecx,140));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(ecx,144));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,0)=(u8)eax;
eax=(ecx+148);
{u32 t=M32(ecx,284);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x11178c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=edi+M32(eax,284);
goto L11178d6;
L11178d3:;
M8(edx,0)=0xfcu;
L11178d6:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ecx+2224);
edx=edx-edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ecx+772);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1117904)g_esp=esp;eax=f_111f7f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x24u;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117946;}
L111790e:;
edi=edi+ecx;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111792a;}
L1117916:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,288);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111792a;}
L1117923:;
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1117975;}
L111792a:;
eax=edi;
eax=eax-M32(ebp-0x10u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1117975;}
L1117934:;
eax=M32(ebp,64);
ecx=edi;
M32(eax,0)=0x1u;
L111793f:;
ecx=ecx-esi;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111794f;}
L1117946:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111794f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117975;}
L1117953:;
eax=M32(ebp,40);
esi=esi+ecx;
ecx=M32(ebp,68);
esi=esi-eax;
ecx=(ecx+esi*8);
ecx=ecx+0xffffffecu;
M16(eax,0)=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax,2)=(u8)ecx;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117975:;
eax=0;
L1117977:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1117980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1117980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
edx=M32(ebp,8);
esi=0;
M32(ebp,8)=edx;
ecx=(edi+eax);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x5dcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11179ba;}
L11179a9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(ebp+8);
ecx=ebx;
CP(0x11179b5)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L11179d1;
L11179ba:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L11179d4;}
L11179bf:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(ebp+8);
ecx=ebx;
CP(0x11179ce)g_esp=esp;eax=f_111f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L11179d1:;
edx=M32(ebp,8);
L11179d4:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11179f2;}
L11179db:;
{u32 a=edx,b=M32(ebp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117a40;}
L11179e0:;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
CP(0x11179ed)g_esp=esp;eax=f_111f440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L1117a39;
L11179f2:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117a21;}
L11179f7:;
esi=0;
L11179f9:;
edx=M32(ebp-0x8u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117a15;}
L1117a00:;
ecx=M32(ebp,20);
L1117a03:;
eax=M8(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117a0e;}
L1117a0a:;
eax=M8(eax+ecx,0);
L1117a0e:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1117a03;}
L1117a15:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1117a21:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117a2b;}
L1117a26:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11179f9;}
L1117a2b:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x1117a36)g_esp=esp;eax=f_111f3a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1117a39:;
esi=eax;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11179f9;}
L1117a40:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax+eax*4);
eax=eax+eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1117a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1117a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
esi=edx;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117ad4;}
L1117a65:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117a6e;}
L1117a6a:;
esi=eax;
goto L1117ad4;
L1117a6e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117a7c;}
L1117a73:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117a7c;}
L1117a78:;
esi=0;
goto L1117ad4;
L1117a7c:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1117ad4;}
L1117a81:;
M32(ebp,32)=0xffu;
edx=(ebp+32);
{u32 a=esi,b=0x5dcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117aa1;}
L1117a93:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1117a9c)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L1117ab0;
L1117aa1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1117aad)g_esp=esp;eax=f_111f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1117ab0:;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117ad4;}
L1117ab5:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,24);
edx=ebx;
CP(0x1117ac2)g_esp=esp;eax=f_1120790(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117ad1;}
L1117acb:;
eax=eax+M32(edi,132);
L1117ad1:;
esi=(eax+3);
L1117ad4:;
ecx=M32(ebp,24);
eax=M32(ebp,20);
ecx=ecx+0x408u;
M32(ebp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1117af4;}
L1117ae7:;
eax=0x6u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1117af4:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x29a9becu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,140);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
CP(0x1117b13)g_esp=esp;eax=f_1117980(ecx,edx);esp+=4;
ecx=M32(ebp,24);
esp=esp+0x20u;
edx=M32(ebp,12);
ecx=ecx+0x8b0u;
edi=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x23u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x29a9c28u;
esp-=4;M32(esp,0)=0x29a9bc8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,28);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x23u;
ecx=M32(ecx,136);
CP(0x1117b47)g_esp=esp;eax=f_1117980(ecx,edx);esp+=4;
edx=M32(ebp,16);
esp=esp+0x20u;
edi=edi+eax;
eax=M32(ebp,24);
eax=eax+0x304u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x29a9c70u;
ecx=M32(ebx,144);
esp-=4;M32(esp,0)=0x29a9cdcu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x34u;
CP(0x1117b7a)g_esp=esp;eax=f_1117980(ecx,edx);esp+=4;
esp=esp+0x24u;
edi=edi+eax;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117b8b;}
L1117b85:;
edi=edi+M32(ebx,284);
L1117b8b:;
eax=(esi+6);
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1117ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1117ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x44u,0)=edx;
edx=M32(ebp,20);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x28u,0)=edi;
eax=M32(edi,4);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,32);
eax=eax+M32(ebp,28);
ecx=M32(edi,0);
ebx=ecx;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp,24);
eax=eax+edx;
M32(ebp-0xcu,0)=ecx;
edx=M32(ebp,12);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,16);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x14u,0)=0x1u;
eax=M32(eax,52);
M32(ebp-0x4cu,0)=eax;
eax=0;
{u32 a=M32(edx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=0;
edx=0;
M32(ebp,24)=eax;
M32(ebp,32)=edx;
goto L1117c26;
L1117c20:;
edi=M32(ebp-0x28u,0);
ebx=M32(ebp-0x8u,0);
L1117c26:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117c37;}
L1117c2d:;
ebx=0x1u;
M32(ebp-0x2cu,0)=ebx;
goto L1117c66;
L1117c37:;
ecx=(ebx+edx*8);
eax=eax+0xfffffff8u;
ebx=0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M16(ecx,4);
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ebx;
{u32 a=M32(edi,40),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117c60;}
L1117c55:;
{u32 a=M32(edi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117c60;}
L1117c5b:;
eax=eax+0xffffu;
L1117c60:;
esi=esi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,32)=edx;
L1117c66:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){eax=esi;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
M32(ebp-0x30u,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1117c99)g_esp=esp;eax=f_1117a50(ecx,edx);esp+=4;
esp=esp+0x28u;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117cb2;}
L1117ca1:;
ecx=M32(ebp-0xcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp,32);
ebx=M32(ebp-0x8u,0);
if(((i32)fr==0)){goto L1117c26;}
L1117cb2:;
esi=M32(ebp,32);
ebx=0;
eax=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
edx=(esi*8);
eax=eax+edx;
M32(ebp-0x58u,0)=eax;
{u32 a=edx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1117d26;}
L1117cdc:;
ecx=M32(edi,40);
eax=M32(edi,0);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-eax;
eax=eax+0x6u;
M32(ebp-0x54u,0)=eax;

L1117cf0:;
edi=M16(eax+ecx,0);
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(edi+3);
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117d10;}
L1117d01:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(eax,36),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117d10;}
L1117d0a:;
esi=(edi+0x10002u);
L1117d10:;
eax=M32(ebp-0x54u,0);
edx=edx-0x8u;
ebx=ebx+esi;
ecx=ecx+0x8u;
{u32 a=edx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1117cf0;}
L1117d23:;
esi=M32(ebp,32);
L1117d26:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x30u,0);
edi=(ecx+ebx);
ebx=M32(ebp-0x2cu,0);
if((fa==fb)){goto L1117d40;}
L1117d35:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117d40;}
L1117d39:;
eax=0x1u;
goto L1117d42;
L1117d40:;
eax=0;
L1117d42:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x3cu,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=eax-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1117d7c)g_esp=esp;eax=f_11177c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x40u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1117f36;}
L1117d88:;
ecx=M32(ebp-0x30u,0);
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117dd5;}
L1117d91:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117dd5;}
L1117d95:;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
eax=M32(ebp,32);
edx=M32(ebp-0x58u,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+28),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,24);
M32(ebp-0x8u,0)=edx;
edx=0;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,32)=edx;
if((fa!=fb)){eax=ecx;}
ecx=M32(ebp-0x14u,0);
edi=0;
M32(ebp,24)=eax;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
M32(ebp-0x14u,0)=ecx;
goto L1117ddb;
L1117dd5:;
eax=M32(ebp,24);
edx=M32(ebp,32);
L1117ddb:;
ecx=M32(ebp-0xcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117c20;}
L1117de6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1117df7;}
L1117dea:;
esi=M32(ebp-0x44u,0);
ecx=0x102u;
edi=M32(ebp,8);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L1117df7:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117e39;}
L1117dfd:;
ecx=M32(ebp,12);
eax=M32(ecx,136);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117e30;}
L1117e0b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117e30;}
L1117e10:;
eax=M32(ecx,144);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117e30;}
L1117e1b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117e30;}
L1117e20:;
eax=M32(ecx,140);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1117e30;}
L1117e2b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117e39;}
L1117e30:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117e39:;
ecx=M32(ebp-0x5cu,0);
edx=M32(ebp,28);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117f30;}
L1117e47:;
eax=M32(ebp,40);
ecx=ecx-edx;
edi=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x10u,0);
edi=edi-ebx;
esi=(ecx+3);
eax=(eax+ecx*8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1117e6c;}
L1117e5e:;
esi=0xffffffbau;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117e6c:;
M16(ebx,0)=(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
M8(ebx,2)=(u8)eax;
eax=(ebx+3);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1117e80)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1117e91;}
L1117e88:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1117e91:;
edx=M32(ebp-0x8u,0);
ebx=ebx+esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117f30;}
L1117ea2:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0xcu,0);
x0=v_q(M64(eax,4584));
eax=M32(eax,4592);
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x60u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1117f1f;}
L1117ec2:;
edx=M32(ebp-0x28u,0);
esi=ecx;
eax=M32(edx,0);
esi=esi-eax;
edi=M32(edx,40);
ebx=(eax+4);
L1117ed1:;
ecx=M16(ebx+esi,0);
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117eea;}
L1117ede:;
{u32 a=M32(edx,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1117eea;}
L1117ee4:;
ecx=ecx+0xffffu;
L1117eea:;
edx=M32(ebp-0xcu,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x68u);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
CP(0x1117f00)g_esp=esp;eax=f_1113980(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
esp=esp+0x4u;
edx=M32(ebp-0x28u,0);
eax=eax+0x8u;
esi=esi+0x8u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1117ed1;}
L1117f17:;
eax=M32(ebp-0x60u,0);
x0=v_q(M64(ebp-0x68u,0));
L1117f1f:;
ecx=M32(ebp,8);
M64(ecx,4584)=v_lo64(x0);
M32(ecx,4592)=eax;
L1117f30:;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp,20);
L1117f36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1117f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1117f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(ecx,76);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,176);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
M32(esp,16)=eax;
eax=M32(ecx,4);
esi=esi+eax;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=eax;
eax=(edx-0x6u);
M32(esp,24)=eax;
edi=(esi+3);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1118062;}
L1117f77:;
eax=0x40u;
eax=eax-ebx;
M32(esp,12)=eax;
eax=0x20u;
eax=eax-ebx;
ebx=M32(ecx,184);
ecx=0xfffffffdu;
M32(esp,28)=eax;
ebx=ebx+0xfffffffcu;
ecx=ecx-M32(esp,16);
M32(esp,16)=ecx;
L1117fa3:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1118037;}
L1117fac:;
switch(ebx){case 0:goto L1118037;case 1:goto L1117fb3;case 2:goto L1117fd4;case 3:goto L1117ff5;case 4:goto L1118016;default:BADJMP(0x1117fac,ebx);}
L1117fb3:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1117fc7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1117fd0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1118041;
L1117fd4:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1117fe8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1117ff1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1118041;
L1117ff5:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1118009)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1118012)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1118041;
L1118016:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111802a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1118033)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1118041;
L1118037:;
edx=M32(esi,0)*0x9e3779b1u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1118041:;
eax=M32(esp,16);
esi=esi+0x3u;
ecx=M32(esp,20);
eax=eax+edi;
edi=edi+0x3u;
M32(ecx+edx*4,0)=eax;
eax=M32(esp,28);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1117fa3;}
L1118062:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
