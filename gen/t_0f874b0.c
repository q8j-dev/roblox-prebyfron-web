#include "web.h"
u32 f_6fb950(u32,u32);
u32 f_701070(u32,u32);
u32 f_704710(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_891470(u32,u32);
u32 f_8917c0(u32,u32);
u32 f_8bdd00(u32,u32);
u32 f_99e2f0(u32,u32);
u32 f_a10860(u32,u32);
u32 f_f599f0(u32,u32);
u32 f_f86f60(u32,u32);
u32 f_f87070(u32,u32);
u32 f_f871b0(u32,u32);
u32 f_f87200(u32,u32);
u32 f_f874b0(u32,u32);
u32 f_f88550(u32,u32);
u32 f_12a35d0(u32,u32);
u32 f_1896500(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_f874b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf874b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,16)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf874f1;}
Lf874cc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87770;}
Lf874d4:;
ecx=edi;
CP(0xf874db)g_esp=esp;eax=f_f86f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf874f1;}
Lf874df:;
edx=M32(esi,1236);
ecx=edi;
CP(0xf874ec)g_esp=esp;eax=f_f87070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp,8)=edi;
Lf874f1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87770;}
Lf874f9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87522;}
Lf874fd:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
ecx=(esi+1036);
CP(0xf87511)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=M32(esi,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87770;}
Lf8751f:;
ebx=(eax+12);
Lf87522:;
esi=M32(edi,12);
eax=(edi+12);
M32(esp,24)=eax;
CP(0xf87531)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
M8(esp,13)=0x0u;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf87568;}
Lf87551:;
esi=edi;
M32(esp,16)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8756e;}
Lf8755b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0xf87562)g_esp=esp;eax=f_f871b0(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(esp,13)=(u8)eax;
goto Lf8756a;
Lf87568:;
esi=0;
Lf8756a:;
M32(esp,16)=esi;
Lf8756e:;
eax=M32(ebp,12);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
M32(esp,40)=eax;
M8(esp,15)=0x0u;
if((fa==fb)){goto Lf8763a;}
Lf87588:;
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+16);
SG(ebx);CP(0xf87594)g_esp=esp;eax=f_8bdd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(eax,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d03e94u,0));
M32(esp,36)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf875e8;}
Lf875a6:;
M32(esp,32)=0x6aabdeeu;
ecx=M32(esp,32);
edi=M32(ebp,8);
ecx=ecx-0x32ad446u;
eax=M32(edi,44);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf875c6;}
Lf875c4:;
eax=M32(eax,0);
Lf875c6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d03e94u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xf875db)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d03e94u,0));
esp=esp+0x14u;
edx=M32(esp,36);
Lf875e8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf8763a;}
Lf875ec:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf87629;}
Lf875f0:;
M32(esp,36)=0x6ac0514u;
ecx=M32(esp,36);
edi=M32(ebp,8);
ecx=ecx-0x32c1af4u;
eax=M32(edi,44);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf87610;}
Lf8760e:;
eax=M32(eax,0);
Lf87610:;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d03e94u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xf87626)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lf87629:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+16);
CP(0xf87635)g_esp=esp;eax=f_891470(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
M8(esp,15)=0x1u;
Lf8763a:;
M8(esp,14)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf876d4;}
Lf87647:;
{u8 a=M8(esp,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf876d4;}
Lf87652:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0xf87659)g_esp=esp;eax=f_f871b0(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf876d4;}
Lf8765d:;
{u8 a=M8(ebx,4),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf876b3;}
Lf87662:;
esi=M32(esp,24);
esi=M32(esi,0);
CP(0xf8766d)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf876b3;}
Lf87688:;
eax=M32(esp,24);
esi=M32(eax,0);
CP(0xf87693)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
goto Lf876b6;
Lf876b3:;
ecx=M32(ebx,12);
Lf876b6:;
eax=M32(ebx,8);
esi=M32(esp,20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp,16)=eax;
CP(0xf876ce)g_esp=esp;eax=f_f88550(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(esp,14)=(u8)eax;
goto Lf876d8;
Lf876d4:;
esi=M32(esp,20);
Lf876d8:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf87744;}
Lf876df:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8771b;}
Lf876e6:;
ebx=ebx+0x8u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8771b;}
Lf876ee:;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+1368);
CP(0xf876fa)g_esp=esp;eax=f_f599f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8771b;}
Lf876fe:;
eax=M32(esp,16);
ecx=(esi+1400);
M32(esp,40)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0xf8771b)g_esp=esp;eax=f_99e2f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lf8771b:;
{u32 a=M32(esi,1236),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87770;}
Lf87723:;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf87770;}
Lf8772a:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
CP(0xf8773b)g_esp=esp;eax=f_f874b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
Lf87744:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87770;}
Lf8774b:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87770;}
Lf87752:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf87770;}
Lf87759:;
{u32 a=M32(esi,1236),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87770;}
Lf87761:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xf87770)g_esp=esp;eax=f_f874b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lf87770:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_f87780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf87780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27510fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
{u8 a=M8(0x3d03e68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
if((fa==fb)){goto Lf87838;}
Lf877b0:;
M32(ebp-0x14u,0)=0x6b63c4cu;
eax=(ebp-0x40u);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
esi=esi-0x3365064u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0xf877ce)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf877dd;}
Lf877db:;
eax=M32(eax,0);
Lf877dd:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d03e68u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xf877ef)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x10u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf8783b;}
Lf87801:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf8781f;}
Lf8780e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf87a09;}
Lf8781f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xf8782c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
goto Lf8783b;
Lf87838:;
ebx=M32(ebp,8);
Lf8783b:;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=(u8)(ebx>>8);
ecx=ecx^eax;
eax=M8(ebp,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(ebp,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+1140);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xf87880)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf8788d;}
Lf87887:;
eax=M32(edi,1144);
Lf8788d:;
{u32 a=eax,b=M32(edi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf879f6;}
Lf87899:;
ecx=(eax+12);
eax=M32(eax,12);
M32(ebp-0x14u,0)=ecx;
esi=M32(eax,0);
M32(ebp,8)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf879f6;}
Lf878af:;

Lf878b0:;
ebx=M32(esi,20);
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf878d9;}
Lf878b9:;
ecx=M32(ebx,4);
ebx=ebx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf878d6;}
Lf878c3:;
edx=(ecx+1);
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87907;}
Lf878d0:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf878c3;}
Lf878d6:;
esi=M32(ebp,8);
Lf878d9:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,1040);
Lf878e2:;
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8797e;}
Lf878ee:;
ecx=M32(ebp,12);
M32(eax,20)=ecx;
ecx=(ebp+8);
CP(0xf878fc)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ebx=M32(ebp-0x14u,0);
goto Lf879c9;
Lf87907:;
edx=M32(esi,16);
edi=M32(esi,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf878d6;}
Lf87911:;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ebx=M32(ebp-0x10u,0);
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
M32(ebp-0x18u,0)=edx;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx^eax;
eax=(u8)edx;
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(ebx+1036);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xf87967)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87974;}
Lf8796e:;
eax=M32(ebx,1040);
Lf87974:;
esi=M32(ebp,8);
ecx=ebx;
goto Lf878e2;
Lf8797e:;
ecx=(ebp+8);
M32(ebp,8)=esi;
CP(0xf87989)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xf87994)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf879ac;}
Lf8799d:;
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf879ac;}
Lf879a7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf879ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf879ac:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xf879b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp,8);
M32(ebp,8)=esi;
Lf879c9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf879ee;}
Lf879cd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf879ee;}
Lf879d7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xf879dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf879ee;}
Lf879e7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xf879ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf879ee:;
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf878b0;}
Lf879f6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lf87a09:;
SG(ebx);SG(edi);CP(0xf87a0e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf87a0e);
}
u32 f_f87a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf87a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275112du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(u8)edx;
ebx=ecx;
eax=eax^0x811c9dc5u;
M32(ebp-0x14u,0)=ebx;
edi=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax^edi;
M32(ebp-0x2cu,0)=edi;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(ebx+1140);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0xf87a88)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87a95;}
Lf87a8f:;
eax=M32(ebx,1144);
Lf87a95:;
{u32 a=eax,b=M32(ebx,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87d4a;}
Lf87aa1:;
ebx=0;
esi=(eax+12);
edi=0;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x68u,0)=ebx;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=ebx;
M32(ebp-0x4u,0)=edi;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87ade;}
Lf87ac1:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf87f38;}
Lf87acc:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xf87ad5)g_esp=esp;eax=f_a10860(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x68u,0);
edi=M32(ebp-0x64u,0);
M32(ebp-0x24u,0)=ebx;
Lf87ade:;
eax=M32(esi,0);
esi=M32(eax,0);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87cd6;}
Lf87aed:;
edx=M32(ebp-0x14u,0);
edx=edx+0x40cu;
M32(ebp-0x1cu,0)=edx;

Lf87b00:;
eax=0;
ebx=0;
M32(ebp-0x30u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x34u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87b3f;}
Lf87b11:;
edx=M32(eax,4);
edi=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87b33;}
Lf87b1b:;

Lf87b20:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87baa;}
Lf87b2d:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87b20;}
Lf87b33:;
ebx=M32(ebp-0x34u,0);
Lf87b36:;
edi=M32(ebp-0x64u,0);
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
Lf87b3f:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87bbb;}
Lf87b47:;
eax=ebx;
M32(ebp-0x24u,0)=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xf87b98)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87bc1;}
Lf87ba2:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,4);
goto Lf87bbe;
Lf87baa:;
ebx=M32(esi,16);
eax=M32(esi,20);
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x30u,0)=eax;
goto Lf87b36;
Lf87bbb:;
eax=M32(edx,4);
Lf87bbe:;
M32(ebp-0x24u,0)=eax;
Lf87bc1:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87c57;}
Lf87bd0:;
esi=M32(ebx,12);
CP(0xf87bd8)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
esi=M32(ebp-0x24u,0);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf87c0e;}
Lf87bf6:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lf87c0e;}
Lf87bfc:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
CP(0xf87c0e)g_esp=esp;eax=f_f87200(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lf87c0e:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87c4a;}
Lf87c14:;
esi=esi+0xcu;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=esi;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87c3a;}
Lf87c22:;
M32(edi,0)=ebx;
ecx=(ebp-0x18u);
M32(edi,4)=esi;
edi=edi+0x8u;
M32(ebp-0x64u,0)=edi;
CP(0xf87c35)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
goto Lf87c96;
Lf87c3a:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x68u);
CP(0xf87c47)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x64u,0);
Lf87c4a:;
ecx=(ebp-0x18u);
CP(0xf87c52)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
goto Lf87c96;
Lf87c57:;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=esi;
CP(0xf87c62)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=esi;
CP(0xf87c6b)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87c83;}
Lf87c74:;
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf87c83;}
Lf87c7e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf87c83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf87c83:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xf87c8d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x24u,0);
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
Lf87c96:;
M8(ebp-0x4u,0)=0x0u;
ebx=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87cc2;}
Lf87ca1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf87cc2;}
Lf87cab:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xf87cb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf87cc2;}
Lf87cbb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xf87cc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lf87cc2:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf87b00;}
Lf87cd0:;
ebx=M32(ebp-0x68u,0);
M32(ebp-0x24u,0)=ebx;
Lf87cd6:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87d00;}
Lf87cdc:;
esi=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87d00;}
Lf87ce2:;
ebx=M32(ebp-0x14u,0);
Lf87ce5:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0xf87cf6)g_esp=esp;eax=f_f87200(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf87ce5;}
Lf87cfd:;
ebx=M32(ebp-0x24u,0);
Lf87d00:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87d44;}
Lf87d0b:;
eax=M32(ebp-0x60u,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf87d2d;}
Lf87d1c:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf87f3d;}
Lf87d2d:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xf87d3a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lf87d44:;
edi=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x14u,0);
Lf87d4a:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87f25;}
Lf87d54:;
eax=M32(ebp,8);
eax=(u8)(eax>>8);
eax=eax^edi;
ecx=eax*0x1000193u;
eax=M8(ebp,10);
ecx=ecx^eax;
eax=M8(ebp,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(ebx+1172);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0xf87d8e)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87d9b;}
Lf87d95:;
eax=M32(ebx,1176);
Lf87d9b:;
{u32 a=eax,b=M32(ebx,1176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87f25;}
Lf87da7:;
ecx=(eax+12);
eax=M32(eax,12);
M32(ebp-0x2cu,0)=ecx;
esi=M32(eax,0);
M32(ebp,16)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87f25;}
Lf87dbd:;
edx=(ebx+1036);
M32(ebp,8)=edx;
Lf87dc6:;
eax=M32(esi,20);
ebx=0;
edi=0;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87e04;}
Lf87dd7:;
ecx=M32(eax,4);
edi=(eax+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87dfb;}
Lf87de1:;
edx=(ecx+1);
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87e6f;}
Lf87df2:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87de1;}
Lf87df8:;
edx=M32(ebp,8);
Lf87dfb:;
ebx=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
Lf87e01:;
esi=M32(ebp,16);
Lf87e04:;
M32(ebp-0x4u,0)=0x5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87e80;}
Lf87e0f:;
eax=ebx;
M32(ebp-0x28u,0)=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xf87e60)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87e83;}
Lf87e67:;
eax=M32(ebp,8);
eax=M32(eax,4);
goto Lf87e83;
Lf87e6f:;
ebx=M32(esi,16);
edi=M32(esi,20);
edx=M32(ebp,8);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=edi;
goto Lf87e01;
Lf87e80:;
eax=M32(edx,4);
Lf87e83:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf87ead;}
Lf87e8e:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0xf87e9d)g_esp=esp;eax=f_f87200(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp+16);
CP(0xf87ea5)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,16);
ebx=M32(ebp-0x2cu,0);
goto Lf87eee;
Lf87ead:;
ecx=(ebp+16);
M32(ebp,16)=esi;
CP(0xf87eb8)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x2cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xf87ec3)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87edb;}
Lf87ecc:;
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf87edb;}
Lf87ed6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf87edb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf87edb:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xf87ee5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0x4u;
M32(ebp,16)=esi;
Lf87eee:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf87f1a;}
Lf87ef9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf87f1a;}
Lf87f03:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xf87f09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf87f1a;}
Lf87f13:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xf87f1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lf87f1a:;
edx=M32(ebp,8);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf87dc6;}
Lf87f25:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lf87f38:;
CP(0xf87f3d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xf87f3d);
Lf87f3d:;
SG(ebx);SG(edi);CP(0xf87f42)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf87f42);
}
u32 f_f87f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lf87f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2751155u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
M32(ebp-0x1cu,0)=ebx;
edx=eax*0x1000193u;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=edx^eax;
edi=ecx;
ecx=edx*0x1000193u;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x18u,0)=edi;
ecx=ecx^eax;
eax=(u8)ebx;
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+1068);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xf87fc9)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf87fd6;}
Lf87fd0:;
eax=M32(edi,1072);
Lf87fd6:;
{u32 a=eax,b=M32(edi,1072);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf88328;}
Lf87fe2:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=(edi+1140);
esp-=4;M32(esp,0)=eax;
CP(0xf87ff5)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(edi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf88186;}
Lf88004:;
ecx=(eax+12);
eax=M32(eax,12);
M32(ebp-0x1cu,0)=ecx;
esi=M32(eax,0);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf88186;}
Lf8801a:;
edx=(edi+1036);
M32(ebp-0x14u,0)=edx;
Lf88023:;
eax=M32(esi,20);
ebx=0;
edi=0;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf88063;}
Lf88034:;
edx=M32(eax,4);
edi=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf88057;}
Lf8803e:;

Lf88040:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf880fa;}
Lf88051:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf88040;}
Lf88057:;
ebx=M32(ebp-0x28u,0);
edi=M32(ebp-0x24u,0);
Lf8805d:;
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
Lf88063:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8810b;}
Lf88072:;
eax=ebx;
M32(ebp-0x20u,0)=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xf880c3)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf880d0;}
Lf880ca:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
Lf880d0:;
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8810b;}
Lf880db:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0xf880ea)g_esp=esp;eax=f_f874b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x10u);
CP(0xf880f2)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x1cu,0);
goto Lf8814c;
Lf880fa:;
ebx=M32(esi,16);
edi=M32(esi,20);
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=edi;
goto Lf8805d;
Lf8810b:;
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=esi;
CP(0xf88116)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xf88121)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf88139;}
Lf8812a:;
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf88139;}
Lf88134:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf88139)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf88139:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xf88143)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
Lf8814c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf88178;}
Lf88157:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf88178;}
Lf88161:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xf88167)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf88178;}
Lf88171:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xf88178)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lf88178:;
edx=M32(ebp-0x14u,0);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf88023;}
Lf88183:;
edi=M32(ebp-0x18u,0);
Lf88186:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=(edi+1172);
esp-=4;M32(esp,0)=eax;
CP(0xf88199)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(edi,1176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf88328;}
Lf881a8:;
ecx=(eax+12);
eax=M32(eax,12);
M32(ebp-0x1cu,0)=ecx;
esi=M32(eax,0);
M32(ebp,8)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf88328;}
Lf881be:;
edx=(edi+1036);
M32(ebp-0x14u,0)=edx;
Lf881c7:;
eax=M32(esi,20);
ebx=0;
edi=0;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf88205;}
Lf881d8:;
ecx=M32(eax,4);
edi=(eax+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf881fc;}
Lf881e2:;
edx=(ecx+1);
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8829c;}
Lf881f3:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf881e2;}
Lf881f9:;
edx=M32(ebp-0x14u,0);
Lf881fc:;
ebx=M32(ebp-0x30u,0);
edi=M32(ebp-0x2cu,0);
Lf88202:;
esi=M32(ebp,8);
Lf88205:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf882b0;}
Lf88214:;
eax=ebx;
M32(ebp-0x20u,0)=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xf88265)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf88272;}
Lf8826c:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
Lf88272:;
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf882b0;}
Lf8827d:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0xf8828c)g_esp=esp;eax=f_f874b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp+8);
CP(0xf88294)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ebx=M32(ebp-0x1cu,0);
goto Lf882f1;
Lf8829c:;
ebx=M32(esi,16);
edi=M32(esi,20);
edx=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x2cu,0)=edi;
goto Lf88202;
Lf882b0:;
ecx=(ebp+8);
M32(ebp,8)=esi;
CP(0xf882bb)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xf882c6)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf882de;}
Lf882cf:;
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf882de;}
Lf882d9:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf882de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf882de:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xf882e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0x4u;
M32(ebp,8)=esi;
Lf882f1:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8831d;}
Lf882fc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8831d;}
Lf88306:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xf8830c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8831d;}
Lf88316:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xf8831d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lf8831d:;
edx=M32(ebp-0x14u,0);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf881c7;}
Lf88328:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
