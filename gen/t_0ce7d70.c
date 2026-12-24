#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_c9b5f0(u32,u32);
u32 f_cd9530(u32,u32);
u32 f_ce7390(u32,u32);
u32 f_daa6e0(u32,u32);
u32 f_daa940(u32,u32);
u32 f_dae370(u32,u32);
u32 f_df16c0(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_ce7d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lce7d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735608u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
eax=M32(ebp,12);
ecx=(ebx+24);
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp,8);
M32(ebx,0)=0x37d1074u;
M32(ebx,4)=esi;
M32(ebx,8)=eax;
M32(ebx,12)=0x42c80000u;
M32(ebx,16)=0x3dcccccdu;
M32(ebx,20)=0xffffffffu;
CP(0xce7dc9)g_esp=esp;eax=f_cd9530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+264);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xce7dd8)g_esp=esp;eax=f_daa6e0(ecx,0);esp+=4;
ecx=(ebx+0x100158u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=esi;
CP(0xce7de8)g_esp=esp;eax=f_ce7390(ecx,0);esp+=8;
ecx=(ebx+0x1005a0u);
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xce7df7)g_esp=esp;eax=f_daa6e0(ecx,0);esp+=4;
ecx=M32(ebp,16);
M32(ebx+0x2005f0u,0)=0x0u;
M32(ebx+0x2005f4u,0)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7e19;}
Lce7e15:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7e19:;
eax=M32(ecx,0);
M32(ebx+0x2005f0u,0)=eax;
eax=M32(ecx,4);
M32(ebx+0x2005f4u,0)=eax;
M32(ebx+0x2005f8u,0)=0x0u;
M32(ebx+0x2005fcu,0)=0x0u;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7e49;}
Lce7e45:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7e49:;
eax=M32(ecx,8);
M32(ebx+0x2005f8u,0)=eax;
eax=M32(ecx,12);
M32(ebx+0x2005fcu,0)=eax;
M32(ebx+0x200600u,0)=0x0u;
M32(ebx+0x200604u,0)=0x0u;
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7e7a;}
Lce7e76:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7e7a:;
eax=M32(ecx,16);
M32(ebx+0x200600u,0)=eax;
eax=M32(ecx,20);
M32(ebx+0x200604u,0)=eax;
M32(ebx+0x200608u,0)=0x0u;
M32(ebx+0x20060cu,0)=0x0u;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7eab;}
Lce7ea7:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7eab:;
eax=M32(ecx,24);
M32(ebx+0x200608u,0)=eax;
eax=M32(ecx,28);
M32(ebx+0x20060cu,0)=eax;
M32(ebx+0x200610u,0)=0x0u;
M32(ebx+0x200614u,0)=0x0u;
eax=M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7edc;}
Lce7ed8:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7edc:;
eax=M32(ecx,32);
M32(ebx+0x200610u,0)=eax;
eax=M32(ecx,36);
M32(ebx+0x200614u,0)=eax;
M32(ebx+0x200618u,0)=0x0u;
M32(ebx+0x20061cu,0)=0x0u;
eax=M32(ecx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7f0d;}
Lce7f09:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7f0d:;
eax=M32(ecx,40);
M32(ebx+0x200618u,0)=eax;
eax=M32(ecx,44);
M32(ebx+0x20061cu,0)=eax;
M32(ebx+0x200620u,0)=0x0u;
M32(ebx+0x200624u,0)=0x0u;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7f3e;}
Lce7f3a:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7f3e:;
eax=M32(ecx,48);
M32(ebx+0x200620u,0)=eax;
eax=M32(ecx,52);
M32(ebx+0x200624u,0)=eax;
M32(ebx+0x200628u,0)=0x0u;
M32(ebx+0x20062cu,0)=0x0u;
eax=M32(ecx,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7f6f;}
Lce7f6b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce7f6f:;
eax=M32(ecx,56);
M32(ebx+0x200628u,0)=eax;
eax=M32(ecx,60);
M32(ebx+0x20062cu,0)=eax;
eax=M32(ebx+0x200610u,0);
eax=M32(eax,48);
M32(ebx+0x200630u,0)=eax;
M32(ebx+0x200634u,0)=0x0u;
eax=M32(0x3cec86cu,0);
M32(ebx+0x200638u,0)=eax;
M32(ebx+0x20063cu,0)=0x0u;
M32(ebx+0x200640u,0)=0x0u;
M32(ebx+0x200644u,0)=0x0u;
M32(ebx+0x200648u,0)=0x0u;
M32(ebx+0x20064cu,0)=0x0u;
M8(ebx+0x200652u,0)=0x1u;
M32(ebx+0x200654u,0)=0x0u;
M32(ebx+0x200658u,0)=0x0u;
M32(ebx+0x20065cu,0)=0x0u;
M32(ebx+0x200660u,0)=0x0u;
M32(ebx+0x200664u,0)=0x0u;
M32(ebx+0x200668u,0)=0x0u;
M32(ebx+0x20066cu,0)=0x0u;
M32(ebx+0x200670u,0)=0x0u;
M32(ebx+0x200674u,0)=0x0u;
M32(ebx+0x200678u,0)=0x0u;
M32(ebx+0x20067cu,0)=0x0u;
M32(ebx+0x200680u,0)=0x0u;
M32(ebx+0x200684u,0)=0x0u;
M32(ebx+0x200688u,0)=0x0u;
M32(ebx+0x20068cu,0)=0x0u;
M32(ebx+0x200690u,0)=0x0u;
M32(ebx+0x200694u,0)=0x0u;
M32(ebx+0x200698u,0)=0x0u;
M32(ebx+0x20069cu,0)=0x0u;
M32(ebx+0x2006a0u,0)=0x0u;
M32(ebx+0x2006a4u,0)=0x0u;
M32(ebx+0x2006a8u,0)=0x0u;
M32(ebx+0x2006acu,0)=0x0u;
M32(ebx+0x2006b0u,0)=0x0u;
esi=M32(ebx,8);
edi=(ebx+0x2006c0u);
M32(ebp,8)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(ebp-0x4u,0)=0x17u;
ecx=(edi+32);
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
CP(0xce810f)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,860)=esi;
esi=(ebx+0x206c8cu);
M32(edi,848)=0x0u;
M32(edi,856)=0x0u;
M32(edi,864)=esi;
esp-=4;M32(esp,0)=0x6f6390u;
eax=(ebx+0x200a30u);
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=0x71e770u;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=0x800u;
M32(eax,0)=0x40800000u;
eax=eax+0x4u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xce8165)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebx+0x206a94u,0)=0x0u;
eax=(ebx+0x206c44u);
M32(ebx+0x206a9cu,0)=0x0u;
ecx=(eax+12);
M32(ebx+0x206b18u,0)=0x0u;
M32(ebx+0x206b20u,0)=0x0u;
M32(ebx+0x206b9cu,0)=0x0u;
M32(ebx+0x206ba4u,0)=0x0u;
M32(ebx+0x206c20u,0)=0x0u;
M32(ebx+0x206c28u,0)=0x0u;
M32(ebp,8)=eax;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1au;
esp-=4;M32(esp,0)=0x40u;
M32(eax,0)=0x40u;
CP(0xce81f5)g_esp=esp;eax=f_df16c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
eax=(ebx+0x206c5cu);
ecx=(eax+12);
M32(eax,4)=0x0u;
M32(ebp,8)=eax;
M32(eax,8)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1cu;
esp-=4;M32(esp,0)=0x40u;
M32(eax,0)=0x40u;
CP(0xce8235)g_esp=esp;eax=f_df16c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
eax=(ebx+0x206c74u);
ecx=(eax+12);
M32(eax,4)=0x0u;
M32(ebp,8)=eax;
M32(eax,8)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1eu;
esp-=4;M32(esp,0)=0x40u;
M32(eax,0)=0x40u;
CP(0xce8275)g_esp=esp;eax=f_df16c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
M8(ebp-0x4u,0)=0x1fu;
M32(esi,0)=0x0u;
M32(esi,4)=0x1010000u;
M16(esi,8)=0x101u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M16(esi,20)=0x0u;
M8(esi,22)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M16(esi,32)=0x0u;
M8(esi,34)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x1000000u;
M32(esi,44)=0x1010101u;
M16(esi,48)=0x0u;
M8(esi,50)=0x0u;
M32(esi,52)=0x0u;
M16(esi,56)=0x0u;
esi=(ebx+264);
eax=M32(ebx+0x200600u,0);
ecx=M32(eax,56);
eax=M32(eax,52);
M32(esi+0x100020u,0)=eax;
M32(esi+0x100024u,0)=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=0x1u;
M32(esi+0x10002cu,0)=ecx;
ecx=esi;
M32(esi+0x100028u,0)=eax;
M32(esi+0x100018u,0)=0x1u;
M32(esi+0x10001cu,0)=0x0u;
M16(esi+0x100030u,0)=(u16)edi;
SG(ebx);CP(0xce833f)g_esp=esp;eax=f_daa940(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebx+0x200618u,0);
ecx=(ebx+0x1005a0u);
edx=M32(eax,48);
eax=M32(eax,44);
M32(ecx+0x100020u,0)=eax;
M32(ecx+0x100024u,0)=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ecx+0x100028u,0)=eax;
M32(ecx+0x10002cu,0)=edx;
M32(ecx+0x100018u,0)=edi;
M32(ecx+0x10001cu,0)=0x0u;
M16(ecx+0x100030u,0)=(u16)edi;
SG(ebx);CP(0xce838b)g_esp=esp;eax=f_daa940(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebx,4);
ecx=M32(eax,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xce8399)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+15);
ecx=0xd4490u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,16));
M8(ebx+0x200651u,0)=(u8)eax;
SG(ebx);CP(0xce83af)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce83f3;}
Lce83b3:;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M8(ebp-0x4u,0)=0x20u;
SG(edi);CP(0xce83c2)g_esp=esp;eax=f_dae370(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebx+0x20064cu,0);
M32(ebx+0x20064cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce83d7;}
Lce83d2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0xce83d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce83d7:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M8(ebx+0x200650u,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lce83f3:;
ecx=(ebp-0x1cu);
CP(0xce83fb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xce8409)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xce8409);
}
