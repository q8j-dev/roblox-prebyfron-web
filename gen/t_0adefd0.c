#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c940(u32,u32);
u32 f_927f50(u32,u32);
u32 f_968010(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_aa2310(u32,u32);
u32 f_aa43f0(u32,u32);
u32 f_adc270(u32,u32);
u32 f_adc280(u32,u32);
u32 f_adce00(u32,u32);
u32 f_ade6f0(u32,u32);
u32 f_adeed0(u32,u32);
u32 f_adf190(u32,u32);
u32 f_adf200(u32,u32);
u32 f_adf3c0(u32,u32);
u32 f_adf490(u32,u32);
u32 f_adf540(u32,u32);
u32 f_adf610(u32,u32);
u32 f_adf780(u32,u32);
u32 f_adf9c0(u32,u32);
u32 f_adfa90(u32,u32);
u32 f_ae0500(u32,u32);
u32 f_ae0720(u32,u32);
u32 f_ae08d0(u32,u32);
u32 f_ae0c20(u32,u32);
u32 f_ae0e00(u32,u32);
u32 f_ae0e20(u32,u32);
u32 f_18775d0(u32,u32);
u32 f_18777a0(u32,u32);
u32 f_1877aa0(u32,u32);
u32 f_1877ba0(u32,u32);
u32 f_1877cf0(u32,u32);
u32 f_18788f0(u32,u32);
u32 f_187c310(u32,u32);
u32 f_187c830(u32,u32);
u32 f_1887320(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_adefd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ladefd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,76);
{u32 a=eax,b=0x5cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf110;}
Ladefe6:;
CP(0xadefeb)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,80);
{u32 a=eax,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf0bc;}
Ladeff9:;
{u32 a=eax,b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf021;}
Ladf000:;
{u8 a=M8(esi,72),b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf021;}
Ladf006:;
ecx=esi;
M32(esi,68)=0x5cu;
CP(0xadf014)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ladf014:;
ecx=0x1u;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf021:;
{u32 a=eax,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf082;}
Ladf028:;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf082;}
Ladf02f:;
eax=M32(esi,64);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp-=4;M32(esp,0)=eax;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,60);
CP(0xadf045)g_esp=esp;eax=f_adf540(ecx,0);esp+=16;edx=RG(edx);
edi=(u16)eax;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Ladf082;}
Ladf04d:;
eax=M32(esi,60);
ecx=(esi+36);
edx=M8(esi,72);
eax=M32(eax,4);
eax=M32(eax,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx*2,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp-0x4u,0)=(u8)eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xadf06e)g_esp=esp;eax=f_adf3c0(ecx,0);esp+=12;
ecx=esi;
CP(0xadf075)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x2u;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf082:;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=0xau;
ecx=esi;
CP(0xadf090)g_esp=esp;eax=f_adeed0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf0a6;}
Ladf097:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf181;}
Ladf0a1:;
goto Ladf014;
Ladf0a6:;
ecx=esi;
CP(0xadf0ad)g_esp=esp;eax=f_ade6f0(ecx,0);esp+=4;edx=RG(edx);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf0bc:;
{u32 a=eax,b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf0d3;}
Ladf0c3:;
eax=M8(esi,72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xadf0cf)g_esp=esp;eax=f_adf190(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ladf0ec;}
Ladf0d3:;
{u32 a=M32(esi,80),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf0fe;}
Ladf0dc:;
eax=M8(esi,72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xadf0e8)g_esp=esp;eax=f_adf200(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ladf0fe;}
Ladf0ec:;
ecx=esi;
CP(0xadf0f3)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf0fe:;
M32(esi,68)=0x5cu;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf110:;
{u32 a=eax,b=0x5bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf158;}
Ladf115:;
CP(0xadf11a)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,76);
{u32 a=edi,b=0x3au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf13e;}
Ladf122:;
{u32 a=edi,b=0x3du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf13e;}
Ladf127:;
{u32 a=edi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf13e;}
Ladf12c:;
M32(esi,68)=0x5bu;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf13e:;
ecx=esi;
CP(0xadf145)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xadf14d)g_esp=esp;eax=f_adf610(ecx,0);esp+=8;edx=RG(edx);
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf158:;
{u32 a=eax,b=0x5du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf179;}
Ladf15d:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf179;}
Ladf162:;
eax=(u32)(i32)(i8)M8(esi,72);
M32(esi,68)=eax;
CP(0xadf16e)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf179:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ladf181:;
esp-=4;M32(esp,0)=0x2u;
CP(0xadf188)g_esp=esp;eax=f_adc270(0,0);esp=RG(esp);
TRAP(0xadf188);
}
u32 f_adf190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ladf190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)eax,b=0x66u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf1a7;}
Ladf19a:;
M32(ecx,68)=0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf1a7:;
{u8 a=(u8)eax,b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf1b8;}
Ladf1ab:;
M32(ecx,68)=0xau;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf1b8:;
{u8 a=(u8)eax,b=0x72u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf1c9;}
Ladf1bc:;
M32(ecx,68)=0xdu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf1c9:;
{u8 a=(u8)eax,b=0x74u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf1da;}
Ladf1cd:;
M32(ecx,68)=0x9u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf1da:;
{u8 a=(u8)eax,b=0x76u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf1eb;}
Ladf1de:;
M32(ecx,68)=0xbu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf1eb:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_adf200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ladf200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf218;}
Ladf20a:;
eax=0x7u;
M32(ecx,68)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf218:;
{u8 a=(u8)eax,b=0x62u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf22a;}
Ladf21c:;
eax=0x8u;
M32(ecx,68)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ladf22a:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_adf230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ladf230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,8),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf26c;}
Ladf244:;
eax=M32(esi,12);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xadf254)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=(u32)(i32)(i8)(u8)eax;
eax=M32(esi,12);
ecx=M32(eax,4);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xadf267)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(u32)(i32)(i8)(u8)eax;
goto Ladf274;
Ladf26c:;
ebx=M8(ebp,8);
eax=M8(ebp,12);
Ladf274:;
edi=M32(esi,4);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladf38e;}
Ladf282:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ladf2d4;}
Ladf287:;
ecx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ladf2af;}
Ladf28e:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0xadf295)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf397;}
Ladf2a2:;
x0=(V){0,0,0,0};
MV(ecx,0)=x0;
MV(ecx,16)=x0;
M32(edi,24)=ecx;
Ladf2af:;
edx=ebx;
eax=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0x7u;
edx=edx+ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M8(edx,0);
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
eax=M32(ebp,8);
M8(edx,0)=(u8)ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ladf282;}
Ladf2cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ladf2d4:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladf38e;}
Ladf2dc:;
eax=eax-ebx;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ladf2fa;}
Ladf2e3:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
SG(ebx);CP(0xadf2eb)g_esp=esp;eax=f_adf490(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ladf2e3;}
Ladf2f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ladf2fa:;
esi=M32(edi,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ladf32c;}
Ladf301:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0xadf308)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf397;}
Ladf315:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(edi,32)=esi;
Ladf32c:;
eax=M32(esi,4);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladf351;}
Ladf333:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=eax;
CP(0xadf342)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf3ad;}
Ladf349:;
M32(esi,8)=eax;
eax=M32(ebp,12);
M32(esi,0)=eax;
Ladf351:;
eax=M32(esi,4);
ecx=M32(esi,8);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(edi,32);
edi=M32(esi,4);
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladf37f;}
Ladf367:;
edi=edi+0x10u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xadf373)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf3b2;}
Ladf37a:;
M32(esi,8)=eax;
M32(esi,0)=edi;
Ladf37f:;
eax=M32(esi,4);
ecx=M32(esi,8);
edx=M32(ebp,8);
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Ladf38e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ladf397:;
ecx=(ebp-0xcu);
CP(0xadf39f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xadf3ad)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ladf3ad:;
CP(0xadf3b2)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xadf3b2);
Ladf3b2:;
CP(0xadf3b7)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xadf3b7);
}
u32 f_adf3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ladf3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
ebx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edi&0xffff0000u)|(u16)(M16(ebp,8));
edx=0x107u;
esi=M32(eax,4);
M32(ebp-0x4u,0)=eax;

Ladf3e0:;
eax=M32(eax,12);
{u16 a=(u16)edi,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf3fb;}
Ladf3e9:;
eax=M32(eax,4);
ecx=(u8)ebx;
eax=M32(eax,12);
{u16 a=M16(eax+ecx*2,0),b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
goto Ladf415;
Ladf3fb:;
{u8 a=(u8)ebx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf413;}
Ladf400:;
eax=M32(eax,4);
ecx=(u8)ebx;
eax=M32(eax,12);
{u16 a=M16(eax+ecx*2,0),b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Ladf413;}
Ladf40f:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Ladf415;
Ladf413:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Ladf415:;
{u8 a=(u8)eax,b=M8(ebp,12);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf455;}
Ladf41a:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ladf43c;}
Ladf421:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0xadf428)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf46f;}
Ladf42f:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
MV(eax,16)=x0;
M32(esi,24)=eax;
Ladf43c:;
edx=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=ebx;
eax=eax&0x7u;
ecx=M8(edx,0);
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
M8(edx,0)=(u8)ecx;
edx=0x107u;
Ladf455:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ladf466;}
Ladf45e:;
eax=M32(ebp-0x4u,0);
goto Ladf3e0;
Ladf466:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ladf46f:;
ecx=(ebp-0x10u);
CP(0xadf477)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xadf485)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xadf485);
}
u32 f_adf490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ladf490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,8),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf4b8;}
Ladf4a4:;
eax=M32(esi,12);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xadf4b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
goto Ladf4bb;
Ladf4b8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
Ladf4bb:;
edi=M32(esi,4);
esi=M32(edi,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ladf4ec;}
Ladf4c5:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0xadf4cc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf525;}
Ladf4d5:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(edi,28)=esi;
Ladf4ec:;
eax=M32(esi,4);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladf50b;}
Ladf4f3:;
edi=(eax+16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xadf4ff)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf520;}
Ladf506:;
M32(esi,8)=eax;
M32(esi,0)=edi;
Ladf50b:;
eax=M32(esi,4);
ecx=M32(esi,8);
edi=M32(esp,0);esp+=4;
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ladf520:;
CP(0xadf525)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xadf525);
Ladf525:;
ecx=(ebp-0xcu);
CP(0xadf52d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xadf53b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xadf53b);
}
u32 f_adf540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ladf540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=0;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(0x37a2d90u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf5c5;}
Ladf556:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esi=esi-ebx;
eax=0;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;

Ladf570:;
{u32 a=esi,b=M32(eax+0x37a2d98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf5f8;}
Ladf57c:;
edi=M32(eax+0x37a2d90u,0);
esi=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf5c2;}
Ladf588:;
ecx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0xcu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=M32(ecx,4);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x10u,0)=(u8)eax;
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xadf5a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
eax=M32(ebp-0x8u,0);
ecx=M32(eax,4);
edx=M32(ecx,0);
edx=M32(edx,16);
{u32 t=edx;CP(0xadf5b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf5ec;}
Ladf5b8:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf588;}
Ladf5bf:;
edx=M32(ebp-0x4u,0);
Ladf5c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Ladf5c5:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0;
{u32 a=M32(edx+0x37a2d90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf5d9;}
Ladf5d2:;
eax=M16(edx+0x37a2d9cu,0);
Ladf5d9:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf5e6;}
Ladf5df:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ladf5e6;}
Ladf5e3:;
eax=eax|0x3u;
Ladf5e6:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Ladf5ec:;
ecx=M32(ebp,12);
edx=M32(ebp-0x4u,0);
ebx=M32(ebp,8);
esi=M32(ebp-0x14u,0);
Ladf5f8:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(eax+0x37a2d90u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf570;}
Ladf60e:;
goto Ladf5c2;
}
u32 f_adf610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ladf610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=0x3au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf62c;}
Ladf623:;
M32(ebp,8)=0x1u;
goto Ladf64a;
Ladf62c:;
{u32 a=edi,b=0x3du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf63a;}
Ladf631:;
M32(ebp,8)=0x0u;
goto Ladf64a;
Ladf63a:;
ecx=0;
eax=0xeu;
{u32 a=edi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(ebp,8)=eax;
Ladf64a:;
ecx=M32(esi,76);
edx=0;
ebx=M32(esi,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=0x3au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6cb;}
Ladf65c:;
eax=ecx;

Ladf660:;
ecx=eax;
{u32 a=eax,b=0x3du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6c8;}
Ladf667:;
{u32 a=eax,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6c8;}
Ladf66c:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6c8;}
Ladf671:;
eax=M32(esi,0);
edx=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6b0;}
Ladf67a:;
{u8 a=M8(eax,0),b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf6ad;}
Ladf67f:;
ecx=(eax+1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6ad;}
Ladf686:;
edx=M32(esi,80);
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ladf69a;}
Ladf68e:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ebx,b=0x28u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6ab;}
Ladf695:;
{u8 a=(u8)ebx,b=0x29u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6ab;}
Ladf69a:;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ladf6ad;}
Ladf69f:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf6ab;}
Ladf6a6:;
{u8 a=(u8)edx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf6ad;}
Ladf6ab:;
eax=ecx;
Ladf6ad:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,0)=eax;
Ladf6b0:;
ecx=esi;
CP(0xadf6b7)g_esp=esp;eax=f_adc280(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
ecx=M32(esi,76);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
eax=ecx;
{u32 a=ecx,b=0x3au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf660;}
Ladf6c8:;
ebx=M32(ebp-0x8u,0);
Ladf6cb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf74c;}
Ladf6cf:;
{u32 a=edi,b=0x3au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf6fd;}
Ladf6d4:;
eax=M32(esi,64);
ecx=M32(esi,60);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xadf6e8)g_esp=esp;eax=f_adf540(ecx,0);esp+=16;edx=RG(edx);
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Ladf754;}
Ladf6f0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+36);
CP(0xadf6fb)g_esp=esp;eax=f_adf3c0(ecx,0);esp+=12;
goto Ladf72f;
Ladf6fd:;
{u32 a=edi,b=0x3du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf715;}
Ladf702:;
eax=M32(esi,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf75b;}
Ladf708:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+36);
CP(0xadf713)g_esp=esp;eax=f_adf780(ecx,0);esp+=16;
goto Ladf72f;
Ladf715:;
{u32 a=edi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf72f;}
Ladf71a:;
ecx=M32(esi,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf762;}
Ladf720:;
eax=M32(esi,40);
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0xadf72f)g_esp=esp;eax=f_adf9c0(ecx,edx);esp+=20;
Ladf72f:;
ecx=esi;
CP(0xadf736)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,76),b=0x5du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladf769;}
Ladf73c:;
ecx=esi;
CP(0xadf743)g_esp=esp;eax=f_adce00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ladf74c:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xadf754)g_esp=esp;eax=f_adc270(0,0);esp=RG(esp);
TRAP(0xadf754);
Ladf754:;
esp-=4;M32(esp,0)=0x1u;
CP(0xadf75b)g_esp=esp;eax=f_adc270(0,0);esp=RG(esp);
TRAP(0xadf75b);
Ladf75b:;
esp-=4;M32(esp,0)=0x0u;
CP(0xadf762)g_esp=esp;eax=f_adc270(0,0);esp=RG(esp);
TRAP(0xadf762);
Ladf762:;
esp-=4;M32(esp,0)=0x0u;
CP(0xadf769)g_esp=esp;eax=f_adc270(0,0);esp=RG(esp);
TRAP(0xadf769);
Ladf769:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xadf771)g_esp=esp;eax=f_adc270(0,0);esp=RG(esp);
TRAP(0xadf771);
}
u32 f_adf780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ladf780:;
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
esp-=4;M32(esp,0)=0x2717556u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
edx=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edx;
eax=M32(edx,4);
edi=M32(edx,12);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=edi;
eax=M32(ebx,8);
esi=0xfu;
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=esi;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x20u,0)=0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladf87a;}
Ladf7fb:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0xadf806)g_esp=esp;eax=f_72c940(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(edi,4);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
esi=esi-edi;
eax=M32(ecx,0);
edx=(esi+edi);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,12);CP(0xadf81f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
edx=(esi+edi);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x64u);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0xadf832)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x20u,0)=0x3u;
x0=MV(ebp-0x64u,0);
M8(ebp-0x64u,0)=0x0u;
MV(ebp-0x4cu,0)=x0;
x0=v_q(M64(ebp-0x54u,0));
M64(ebp-0x3cu,0)=v_lo64(x0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf874;}
Ladf865:;
eax=M32(ebp-0x2cu,0);
ecx=(ebp-0x34u);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xadf874)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ladf874:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x38u,0);
Ladf87a:;
edi=M32(ebp-0x4cu,0);
eax=0;
M32(ebp-0x18u,0)=eax;
Ladf882:;
ecx=M32(edx,12);
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xadf899)g_esp=esp;eax=f_adfa90(ecx,0);esp+=16;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x4cu);
if((ca>=cb)){ecx=edi;}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto Ladf8ad;}
Ladf8ab:;
eax=M32(eax,0);
Ladf8ad:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xadf8b8)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x50u,0);
esp=esp+0x8u;
M8(ebp-0x12u,0)=(u8)eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladf8f9;}
Ladf8c6:;
edx=M32(ebp-0x64u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladf8e5;}
Ladf8d4:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladf9b4;}
Ladf8e5:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xadf8ef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Ladf8f9:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ladf93e;}
Ladf8fd:;
esi=M32(ebp-0x24u,0);
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ladf926;}
Ladf907:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0xadf90e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf99e;}
Ladf919:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
MV(eax,16)=x0;
M32(esi,24)=eax;
Ladf926:;
esi=M32(ebp-0x18u,0);
edx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&0x7u;
ecx=M8(edx+eax,0);
{u32 n=esi&31,a=ecx;ecx=a|(1u<<n);}
esi=M32(ebp-0x38u,0);
M8(edx+eax,0)=(u8)ecx;
Ladf93e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ladf954;}
Ladf94c:;
edx=M32(ebp-0x1cu,0);
goto Ladf882;
Ladf954:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladf989;}
Ladf960:;
eax=(esi+1);
ecx=edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladf979;}
Ladf96c:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladf9b4;}
Ladf979:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xadf986)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ladf989:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
Ladf99e:;
ecx=(ebp-0x34u);
CP(0xadf9a6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xadf9b4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ladf9b4:;
SG(ebx);SG(edi);CP(0xadf9b9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xadf9b9);
}
u32 f_adf9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ladf9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladf9ef;}
Ladf9d5:;
eax=esi;
Ladf9d7:;
esi=eax;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ladf9eb;}
Ladf9dd:;
esi=M32(eax,16);
edi=(eax+16);
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ladf9d7;}
Ladf9e9:;
goto Ladf9ef;
Ladf9eb:;
{u32 a=ebx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladfa19;}
Ladf9ef:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0xadf9f6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfa67;}
Ladf9fd:;
M32(eax,0)=ebx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(edi,0)=eax;
M32(eax,16)=esi;
Ladfa19:;
esi=M32(edi,0);
edi=M32(ebp,8);
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladfa5e;}
Ladfa23:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,8);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladfa4d;}
Ladfa2e:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
M32(ebp,20)=eax;
CP(0xadfa3d)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfa7d;}
Ladfa44:;
M32(esi,12)=eax;
eax=M32(ebp,20);
M32(esi,4)=eax;
Ladfa4d:;
eax=M32(esi,8);
ecx=M32(esi,12);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ladfa23;}
Ladfa5e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Ladfa67:;
ecx=(ebp-0xcu);
CP(0xadfa6f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xadfa7d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ladfa7d:;
CP(0xadfa82)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xadfa82);
}
u32 f_adfa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ladfa90:;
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
esp-=4;M32(esp,0)=0x2717599u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
ecx=M32(ebx,12);
edx=M32(ebx,16);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladfc3a;}
Ladfb01:;
eax=0;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=edx;
edx=0x0u;
M32(ebp-0x28u,0)=0x0u;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x20u,0)=eax;
edi=edx;
if((fa==fb)){goto Ladfb64;}
Ladfb27:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladfc51;}
Ladfb32:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xadfb38)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
edi=eax;
M32(ebp-0x2cu,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(edi+ecx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=eax;
CP(0xadfb53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=edi;
esp=esp+0xcu;
edx=edx-M32(ebx,12);
edx=edx+M32(ebx,16);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x28u,0)=edx;
Ladfb64:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,4);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xadfb7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x14u,0);
edx=(ebp-0x44u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0xadfb8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x44u);
M32(ebp-0x1cu,0)=0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ladfbf2;}
Ladfb9c:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladfbce;}
Ladfba4:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladfbc1;}
Ladfbae:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladfc56;}
Ladfbbf:;
ecx=edx;
Ladfbc1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xadfbcb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ladfbce:;
x0=MV(ebp-0x44u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x34u,0));
M64(esi,16)=v_lo64(x0);
goto Ladfc07;
Ladfbf2:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladfc07;}
Ladfbfa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xadfc07)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ladfc07:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfc3a;}
Ladfc0f:;
eax=M32(ebp-0x24u,0);
eax=eax-edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ladfc2a;}
Ladfc1b:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ladfc56;}
Ladfc28:;
edi=ecx;
Ladfc2a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xadfc37)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ladfc3a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
Ladfc51:;
CP(0xadfc56)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xadfc56);
Ladfc56:;
SG(ebx);SG(edi);CP(0xadfc5b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xadfc5b);
}
u32 f_adfc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ladfc60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfa588u;
esp-=4;M32(esp,0)=0x37a30acu;
SG(edi);CP(0xadfc78)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_adfc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ladfc80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfa5d0u;
esp-=4;M32(esp,0)=0x37a307cu;
SG(edi);CP(0xadfc98)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_adfca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ladfca0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfa5a0u;
esp-=4;M32(esp,0)=0x37a30fcu;
SG(edi);CP(0xadfcb8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_adfcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ladfcc0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfa5b0u;
esp-=4;M32(esp,0)=0x37a30dcu;
SG(edi);CP(0xadfcd8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_adfce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ladfce0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ee59a0u;
esp-=4;M32(esp,0)=0x37a3160u;
SG(edi);CP(0xadfcf8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_adfd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ladfd00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ee599cu;
esp-=4;M32(esp,0)=0x37a3128u;
SG(edi);CP(0xadfd18)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_adfd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Ladfd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27175c8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x14u);
M32(ebp-0x10u,0)=esi;
SG(ebx);SG(edi);CP(0xadfd49)g_esp=esp;eax=f_aa2310(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfd63;}
Ladfd5e:;
ecx=M32(ecx,52);
goto Ladfd65;
Ladfd63:;
ecx=0;
Ladfd65:;
esp=esp-0x8u;
eax=esp;
M32(eax,0)=0x37a31b8u;
M32(eax,4)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0xadfd80)g_esp=esp;eax=f_ae0e00(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfd8b;}
Ladfd86:;
ecx=M32(eax,52);
goto Ladfd8d;
Ladfd8b:;
ecx=0;
Ladfd8d:;
esp=esp-0x8u;
x0=(V){0,0,0,0};
eax=esp;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
M32(eax,0)=0x37a31b8u;
M32(eax,4)=0x20u;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0xadfdc1)g_esp=esp;eax=f_1877aa0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfdd0;}
Ladfdcb:;
ecx=M32(ecx,52);
goto Ladfdd2;
Ladfdd0:;
ecx=0;
Ladfdd2:;
esp=esp-0x8u;
eax=esp;
M32(eax,0)=0x37a3198u;
M32(eax,4)=0x1eu;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0xadfded)g_esp=esp;eax=f_ae0e00(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfdf8;}
Ladfdf3:;
ecx=M32(eax,52);
goto Ladfdfa;
Ladfdf8:;
ecx=0;
Ladfdfa:;
esp=esp-0x8u;
x0=(V){0,0,0,0};
eax=esp;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
M32(eax,0)=0x37a3198u;
M32(eax,4)=0x1eu;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0xadfe2e)g_esp=esp;eax=f_1877aa0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_adfe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ladfe40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271762eu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x150u;
{u8 a=M8(0x3cfa5a0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto Lae01c1;}
Ladfe83:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ladfe8e;}
Ladfe89:;
ecx=M32(eax,52);
goto Ladfe90;
Ladfe8e:;
ecx=0;
Ladfe90:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xadfe9c)g_esp=esp;eax=f_1877ba0(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xb8u,0)=0xffffffffu;
M32(ebp-0xb4u,0)=0x7fffffffu;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x80000000u;
M32(ebp-0xa8u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3cfa5b0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0xc8u);
eax=esp;
if((fa==fb)){goto Ladff2c;}
Ladff0b:;
x0=v_d(M32(0x3ee599cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(eax,8)=0x1u;
x0=S_mulss(x0,v_d(M32(0x3991154u,0)));
M32(eax,16)=x0[0];
goto Ladff3a;
Ladff2c:;
M32(eax,8)=0x4u;
M32(eax,16)=0xbe800000u;
Ladff3a:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
CP(0xadff53)g_esp=esp;eax=f_ae08d0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x14u,0)=0x29af5c0u;
esi=(eax+8);
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xadff76)g_esp=esp;eax=f_ae0720(ecx,0);esp+=8;
esp=esp+0x4u;
ecx=eax;
CP(0xadff80)g_esp=esp;eax=f_ae0500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x90u,0)=0xffffffffu;
M32(ebp-0x8cu,0)=0x7fffffffu;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x80000000u;
M32(ebp-0x80u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x2u;
eax=esp;
ecx=(ebp-0xa0u);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x4u;
M32(eax,12)=0x0u;
M32(eax,16)=0xbe800000u;
CP(0xae0003)g_esp=esp;eax=f_ae08d0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xa0u);
M32(ebp-0x14u,0)=0x29661fcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xae001d)g_esp=esp;eax=f_ae0720(ecx,0);esp+=8;
esp=esp+0x4u;
ecx=eax;
CP(0xae0027)g_esp=esp;eax=f_ae0500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x28u,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0042;}
Lae003d:;
ecx=M32(ecx,52);
goto Lae0044;
Lae0042:;
ecx=0;
Lae0044:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lae0059;}
Lae0049:;
ecx=M32(ecx,4);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x29661fcu;
SG(ebx);g_x2=x2;CP(0xae0059)g_esp=esp;eax=f_187c830(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lae0059:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0064;}
Lae005f:;
ecx=M32(eax,52);
goto Lae0066;
Lae0064:;
ecx=0;
Lae0066:;
eax=M32(ebx,8);
esp=esp-0x28u;
esi=M32(ebx,12);
edx=esp;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x20u,0)=edi;
x0=v_q(M64(ebp-0x20u,0));
M64(edx,4)=v_lo64(x0);
M32(edx,0)=0x37a31fcu;
M32(edx,12)=esi;
M32(edx,36)=edx;
esp-=4;M32(esp,0)=ecx;
edx=esp;
M32(edx,0)=eax;
SG(ebx);CP(0xae009a)g_esp=esp;eax=f_18777a0(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae00a5;}
Lae00a0:;
esi=M32(esi,52);
goto Lae00a7;
Lae00a5:;
esi=0;
Lae00a7:;
eax=(ebp-0x28u);
M32(ebp-0x48u,0)=0x1u;
ecx=(ebp-0x50u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
M64(ebp-0x50u,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x3u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x4u;
M32(ebp-0x2cu,0)=0x0u;
CP(0xae00f8)g_esp=esp;eax=f_aa43f0(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
ecx=esi;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xae0107)g_esp=esp;eax=f_18788f0(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0121;}
Lae0112:;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xae0121)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lae0121:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae012c;}
Lae0127:;
ecx=M32(eax,52);
goto Lae012e;
Lae012c:;
ecx=0;
Lae012e:;
eax=M32(edi,8);
esi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
edx=esp;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(edx,0)=esi;
SG(ebx);CP(0xae0146)g_esp=esp;eax=f_1877cf0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0xa0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae018e;}
Lae0150:;
ecx=M32(ebp-0x98u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xae0170)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
Lae018e:;
esi=M32(ebp-0xc8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae04e2;}
Lae019c:;
ecx=M32(ebp-0xc0u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xae01bc)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto Lae04e2;
Lae01c1:;
x0=(V){0,0,0,0};
M32(ebp-0x158u,0)=0x4u;
eax=(ebp-0x140u);
M64(ebp-0x160u,0)=v_lo64(x0);
M32(ebp-0x154u,0)=0x0u;
M32(ebp-0x150u,0)=eax;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x148u,0)=0x2u;
M32(ebp-0x4u,0)=0x6u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=0xffffffffu;
M32(ebp-0x3cu,0)=0x7fffffffu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x80000000u;
M32(ebp-0x30u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x7u;
{u8 a=M8(0x3cfa5b0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x50u);
eax=esp;
if((fa==fb)){goto Lae0275;}
Lae0254:;
x0=v_d(M32(0x3ee599cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(eax,8)=0x1u;
x0=S_mulss(x0,v_d(M32(0x3991154u,0)));
M32(eax,16)=x0[0];
goto Lae0283;
Lae0275:;
M32(eax,8)=0x4u;
M32(eax,16)=0xbe800000u;
Lae0283:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
CP(0xae029c)g_esp=esp;eax=f_ae08d0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29af5c0u;
ecx=(ebp-0x160u);
CP(0xae02b0)g_esp=esp;eax=f_1887320(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x68u,0)=0xffffffffu;
M32(ebp-0x64u,0)=0x7fffffffu;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x80000000u;
M32(ebp-0x58u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x8u;
{u8 a=M8(0x3cfa5b0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x78u);
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,12)=0x0u;
if((fa==fb)){goto Lae0321;}
Lae0311:;
M32(eax,8)=0x1u;
M32(eax,16)=0xbf800000u;
goto Lae032f;
Lae0321:;
M32(eax,8)=0x4u;
M32(eax,16)=0xbe800000u;
Lae032f:;
CP(0xae0334)g_esp=esp;eax=f_ae08d0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29661fcu;
ecx=(ebp-0x160u);
CP(0xae0348)g_esp=esp;eax=f_1887320(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0353;}
Lae034e:;
ecx=M32(ecx,52);
goto Lae0355;
Lae0353:;
ecx=0;
Lae0355:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lae036c;}
Lae035a:;
ecx=M32(ecx,4);
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0xae036c)g_esp=esp;eax=f_187c310(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lae036c:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0377;}
Lae0372:;
ecx=M32(eax,52);
goto Lae0379;
Lae0377:;
ecx=0;
Lae0379:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0xae0385)g_esp=esp;eax=f_18775d0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0390;}
Lae038b:;
ecx=M32(ecx,52);
goto Lae0392;
Lae0390:;
ecx=0;
Lae0392:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lae03a7;}
Lae0397:;
ecx=M32(ecx,4);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x29661fcu;
SG(ebx);g_x2=x2;CP(0xae03a7)g_esp=esp;eax=f_187c830(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lae03a7:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae03b2;}
Lae03ad:;
ecx=M32(eax,52);
goto Lae03b4;
Lae03b2:;
ecx=0;
Lae03b4:;
eax=M32(ebx,8);
esp=esp-0x28u;
esi=M32(ebx,12);
edx=esp;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,4);
M32(ebp-0x20u,0)=edi;
x0=v_q(M64(ebp-0x20u,0));
M64(edx,4)=v_lo64(x0);
M32(edx,0)=0x37a31e0u;
M32(edx,12)=esi;
esp-=4;M32(esp,0)=eax;
M32(edx,36)=edx;
SG(ebx);CP(0xae03e4)g_esp=esp;eax=f_18777a0(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae03ef;}
Lae03ea:;
esi=M32(esi,52);
goto Lae03f1;
Lae03ef:;
esi=0;
Lae03f1:;
x0=MV(0x3994d50u,0);
eax=(ebp-0xc8u);
ecx=(ebp-0xdcu);
M32(ebp-0xccu,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
MV(ebp-0xdcu,0)=x0;
CP(0xae0420)g_esp=esp;eax=f_968010(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
ecx=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0xae042f)g_esp=esp;eax=f_ae0e20(ecx,edx);esp+=12;
ecx=(ebp-0x20u);
SG(ebx);SG(edi);CP(0xae0437)g_esp=esp;eax=f_927f50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x78u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae0470;}
Lae043e:;
ecx=M32(ebp-0x70u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xae045b)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
Lae0470:;
esi=M32(ebp-0x50u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lae04a9;}
Lae0477:;
ecx=M32(ebp-0x48u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xae0494)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
Lae04a9:;
eax=M32(ebp-0x14cu,0);
ecx=M32(ebp-0x150u,0);
edx=(eax+eax*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
CP(0xae04c2)g_esp=esp;eax=f_ae0c20(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xau;
ecx=(ebp-0x140u);
eax=M32(ebp-0x150u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lae04e2;}
Lae04d9:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xae04df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lae04e2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
