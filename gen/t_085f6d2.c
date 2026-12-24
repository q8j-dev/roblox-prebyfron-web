#include "web.h"
u32 f_6f90b0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7d6d80(u32,u32);
u32 f_7f51f0(u32,u32);
u32 f_81dda0(u32,u32);
u32 f_852950(u32,u32);
u32 f_852c20(u32,u32);
u32 f_852d90(u32,u32);
u32 f_852f30(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_854350(u32,u32);
u32 f_856330(u32,u32);
u32 f_8567a0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_1897370(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1975510(u32,u32);
u32 f_1a5fee0(u32,u32);
u32 f_1a5ff70(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_85f6d2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L85f6d2:;
ecx=M32(ebp-0x24u,0);
edx=0x3u;
CP(0x85f6df)g_esp=esp;eax=f_1975510(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
esi=eax;
ecx=M32(ecx,36);
ecx=M32(ecx,4);
CP(0x85f6ef)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
ecx=(ebp+8);
edx=eax;
CP(0x85f6f9)g_esp=esp;eax=f_854350(ecx,0);esp+=4;
ecx=eax;
CP(0x85f700)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3777f6cu;
SG(ebx);SG(edi);CP(0x85f70d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x85f70d);
}
u32 f_85f7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L85f7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3e57u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xacu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x40u,0)=edi;
edx=M32(edi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85f82d;}
L85f812:;
esi=M32(edi,4);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L85f81d;}
L85f81b:;
esi=M32(esi,0);
L85f81d:;
ecx=M32(ebp,16);
CP(0x85f825)g_esp=esp;eax=f_1a5fee0(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L85fd06;}
L85f82d:;
ecx=M32(ebp,8);
eax=M32(ecx,28);
edx=M32(ecx,12);
eax=eax+0x20u;
{u8 a=M8(edi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85fa8b;}
L85f843:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L85f86d;}
L85f847:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85f86d;}
L85f84e:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85f86d;}
L85f854:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0x85f85c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L85f85c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L85f86d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
SG(ebx);CP(0x85f879)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=0x3774264u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x85f88e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fd0d;}
L85f899:;
M32(eax,4)=0x0u;
ecx=(eax+4);
M32(eax,0)=0x37743d0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(ebp-0x18u,0)=ecx;
M32(eax,20)=0x0u;
M32(ebp-0x44u,0)=eax;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
M32(ebp-0x90u,0)=0x7e8df0u;
M32(ebp-0x8cu,0)=eax;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
SG(ebx);CP(0x85f8ed)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x7cu,0)=0x3774264u;
M32(ebp-0x94u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x85f909)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fd0d;}
L85f919:;
M32(ebx,0)=0x377812cu;
ecx=M32(ebp-0x90u,0);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x8cu,0);
M32(ebx,8)=ecx;
ecx=(ebx+24);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x88u,0));
M32(ebp-0x8cu,0)=0x0u;
M8(ebx,12)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x84u,0));
M8(ebx,16)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x80u,0));
M8(ebx,20)=(u8)eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0x85f95f)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x7cu);
M32(ebx,24)=0x3774264u;
M32(ebp-0x94u,0)=ebx;
SG(ebx);CP(0x85f974)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x8cu,0);
ebx=ebx|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85f99e;}
L85f981:;
ecx=ecx+0x4u;
eax=ebx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L85f99e;}
L85f98d:;
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L85f99e;}
L85f998:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x85f99e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L85f99e:;
esp-=4;M32(esp,0)=0x38u;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x85f9a9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fd0d;}
L85f9b7:;
M32(ebp-0x28u,0)=eax;
edi=(eax+4);
M32(eax,8)=0x1u;
esi=(eax+16);
M32(edi,0)=0x1u;
M32(eax,0)=0x38ff8f4u;
M32(ebp-0x1cu,0)=esi;
M32(esi,36)=0x0u;
ecx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x85f9e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,36)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=eax;
ecx=M32(ebp-0x40u,0);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=esi;
esi=M32(ebp-0x10u,0);
M32(eax,4)=esi;
{u32 t=edx;CP(0x85fa23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85fa43;}
L85fa2b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x85fa31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
ecx=(esi+8);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85fa43;}
L85fa3c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x85fa43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L85fa43:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0xb8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=M32(ecx,0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x85fa5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 b=ebx,a=AADD32((ecx),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L85fa72;}
L85fa64:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fa72;}
L85fa68:;
eax=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x85fa72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L85fa72:;
ecx=(ebp-0x60u);
SG(ebx);CP(0x85fa7a)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L85fa8b:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L85faa0;}
L85fa8f:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85faa0;}
L85fa96:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85f854;}
L85faa0:;
esp-=4;M32(esp,0)=0x44u;
SG(ebx);CP(0x85faa7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fcf0;}
L85fab7:;
esp-=4;M32(esp,0)=0x38u;
eax=(ebx+4);
M32(ebx,8)=0x1u;
esi=(ebx+12);
M32(eax,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
M32(ebx,0)=0x3778194u;
M32(ebp-0x18u,0)=esi;
CP(0x85fae0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+12);
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,0)=0x3774264u;
M32(esi,28)=0x0u;
M32(esi,24)=0x37743d0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ebx;
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x9u;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x85fb61)g_esp=esp;eax=f_852950(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x60u);
M32(ebp-0x60u,0)=0x3774264u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+12);
SG(ebx);CP(0x85fb74)g_esp=esp;eax=f_852f30(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x60u);
SG(ebx);CP(0x85fb7c)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(ebp-0x20u);
SG(ebx);CP(0x85fb84)g_esp=esp;eax=f_7f51f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x85fb8d)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x1cu,0);
ebx=ebx|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fbb6;}
L85fb97:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85fbb6;}
L85fba0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x85fba6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85fbb6;}
L85fbaf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x85fbb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L85fbb6:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x18u,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0xb0u,0)=eax;
eax=(ebp-0xb8u);
M32(ebp-0xb8u,0)=0x3778164u;
M32(ebp-0x94u,0)=eax;
esp-=4;M32(esp,0)=0x38u;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x85fbef)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fd0d;}
L85fbfc:;
M32(ebp-0x1cu,0)=esi;
ecx=(esi+16);
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38ff8e0u;
M32(ebp-0x28u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0xcu;
edx=M32(ebp-0x94u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fc3b;}
L85fc2e:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x85fc35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(esi+16);
M32(ecx,36)=eax;
L85fc3b:;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=esi;
M8(ebp-0x4u,0)=0xdu;
ecx=(esi+4);
eax=M32(edi,0);
esp=esp-0x8u;
edx=M32(eax,4);
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+16);
M32(eax,4)=esi;
M32(eax,0)=ecx;
ecx=edi;
{u32 t=edx;CP(0x85fc71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
ecx=(esi+4);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85fc94;}
L85fc7c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x85fc82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
ecx=(esi+8);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85fc94;}
L85fc8d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x85fc94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L85fc94:;
ecx=M32(ebp-0x94u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fcb2;}
L85fc9e:;
edx=M32(ecx,0);
eax=(ebp-0xb8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x85fcb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L85fcb2:;
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85f85c;}
L85fcc1:;
esi=M32(ebp-0x10u,0);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x85fcca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(esi+8);
{u32 b=ebx,a=AADD32((eax),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L85f85c;}
L85fcd8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x85fcdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L85fcf0:;
ecx=(ebp-0x30u);
CP(0x85fcf8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x85fd06)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L85fd06:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x85fd0d)g_esp=esp;eax=f_1a5ff70(ecx,0);esp=RG(esp);
TRAP(0x85fd0d);
L85fd0d:;
ecx=(ebp-0x3cu);
CP(0x85fd15)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x85fd23)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x85fd23);
}
u32 f_85fd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L85fd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3e91u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(0x42a5d58u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L85ffd7;}
L85fdb7:;
{u8 a=M8(0x3cf72e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85fdcd;}
L85fdc0:;
ecx=M32(0x42a5d60u,0);
eax=M32(0x42a5d64u,0);
goto L85fddb;
L85fdcd:;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
L85fddb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x85fde5)g_esp=esp;eax=f_81dda0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85fdfa;}
L85fdf5:;
CP(0x85fdfa)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L85fdfa:;
ebx=M32(ebp,8);
eax=(esi+208);
edx=0xffffd8edu;
M32(ebp-0x14u,0)=eax;
ecx=ebx;
CP(0x85fe12)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,12);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85fe21;}
L85fe1a:;
esi=M32(eax,0);
esi=esi+0x10u;
goto L85fe2c;
L85fe21:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85fe2a;}
L85fe26:;
esi=M32(eax,0);
goto L85fe2c;
L85fe2a:;
esi=0;
L85fe2c:;
edx=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fe4e;}
L85fe33:;
edi=M32(esi,4);
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L85fe3e;}
L85fe3c:;
edi=M32(edi,0);
L85fe3e:;
ecx=M32(ebp-0x14u,0);
CP(0x85fe46)g_esp=esp;eax=f_1a5fee0(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L860030;}
L85fe4e:;
{u8 a=M8(0x3cf72e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85fe65;}
L85fe57:;
ecx=M32(esi,24);
edx=M32(esi,4);
ecx=M32(ecx,4);
CP(0x85fe65)g_esp=esp;eax=f_856330(ecx,edx);esp+=4;ecx=RG(ecx);
L85fe65:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,28);
edx=M32(ebx,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L85fe89;}
L85fe81:;
ecx=M32(0x42a5040u,0);
goto L85fea4;
L85fe89:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85fe9a;}
L85fe90:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L860037;}
L85fe9a:;
ecx=M32(0x42a5040u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L85fea9;}
L85fea4:;
eax=0x29b20e0u;
L85fea9:;
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L860045;}
L85feb3:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L860045;}
L85fec1:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L860045;}
L85feca:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85fed5;}
L85fed1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L85fed5:;
ebx=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L860045;}
L85fee8:;
eax=M32(ebx,12);
edx=M32(esi,24);
ecx=M16(eax,512);
eax=M16(edx,512);
ecx=ecx-eax;
eax=M16(edx,514);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L860045;}
L85ff0d:;
eax=M32(ebx,12);
{u32 a=M32(eax,504),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85ff1f;}
L85ff19:;
{u8 a=M8(ebx,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L85ff29;}
L85ff1f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x85ff29)g_esp=esp;eax=f_1897370(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L85ff29:;
ecx=M32(ebp,8);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
CP(0x85ff35)g_esp=esp;eax=f_8567a0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,0);
esp=esp+0x4u;
{u32 a=M32(esi,56),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa!=fb)){goto L85ff4b;}
L85ff42:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x85ff49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L85ff54;
L85ff4b:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0x85ff54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L85ff54:;
ecx=M32(ebp,8);
ebx=ebx|0xffffffffu;
edx=M32(ecx,20);
M32(ebp-0x14u,0)=eax;
eax=(ecx+20);
edx=edx^eax;
{u32 a=M32(edx,1620),b=0x7d6d60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85ff7e;}
L85ff71:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
edx=ebx;
CP(0x85ff7b)g_esp=esp;eax=f_7d6d80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L85ff7e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L85ffa0;}
L85ff82:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L85ffa0;}
L85ff8b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x85ff91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L85ffa0;}
L85ff99:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x85ffa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L85ffa0:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x2cu,0);
eax=ecx;
edx=M32(ebp-0x28u,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L85ffc3;}
L85ffb3:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x85ffc0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L85ffc3:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L85ffd7:;
esp-=4;M32(esp,0)=0x42a5d58u;
CP(0x85ffe1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5d58u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L85fdb7;}
L85fff1:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3778058u;
esp-=4;M32(esp,0)=0x3777714u;
M32(ebp-0x4u,0)=0x0u;
CP(0x860009)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42a5d60u,0)=eax;
M32(0x42a5d64u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42a5d58u;
CP(0x860028)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L85fdb7;
L860030:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x860037)g_esp=esp;eax=f_1a5ff70(ecx,0);esp=RG(esp);
TRAP(0x860037);
L860037:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L860045:;
ecx=M32(esi,4);
CP(0x86004d)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3778028u;
SG(ebx);SG(edi);CP(0x860058)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x860058);
}
