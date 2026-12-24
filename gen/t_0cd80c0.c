#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7fa300(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_b55970(u32,u32);
u32 f_b80690(u32,u32);
u32 f_cd74f0(u32,u32);
u32 f_cd7880(u32,u32);
u32 f_cd83d0(u32,u32);
u32 f_cd8e10(u32,u32);
u32 f_cd9b70(u32,u32);
u32 f_cd9e00(u32,u32);
u32 f_cda030(u32,u32);
u32 f_cda290(u32,u32);
u32 f_cda390(u32,u32);
u32 f_cda450(u32,u32);
u32 f_cda680(u32,u32);
u32 f_cda910(u32,u32);
u32 f_cdab80(u32,u32);
u32 f_cdae30(u32,u32);
u32 f_cdb020(u32,u32);
u32 f_cdb450(u32,u32);
u32 f_cdb5f0(u32,u32);
u32 f_cdb950(u32,u32);
u32 f_cdbb20(u32,u32);
u32 f_cdbf40(u32,u32);
u32 f_cdc130(u32,u32);
u32 f_cdc290(u32,u32);
u32 f_cdc420(u32,u32);
u32 f_cdc780(u32,u32);
u32 f_cdc950(u32,u32);
u32 f_cdcdc0(u32,u32);
u32 f_cdcf80(u32,u32);
u32 f_cdd380(u32,u32);
u32 f_cdd590(u32,u32);
u32 f_cdda30(u32,u32);
u32 f_cddbb0(u32,u32);
u32 f_cddce0(u32,u32);
u32 f_cdde50(u32,u32);
u32 f_cddf60(u32,u32);
u32 f_cde240(u32,u32);
u32 f_cde370(u32,u32);
u32 f_cde4f0(u32,u32);
u32 f_cde660(u32,u32);
u32 f_cde800(u32,u32);
u32 f_cde900(u32,u32);
u32 f_cde9b0(u32,u32);
u32 f_cdeaf0(u32,u32);
u32 f_cdeca0(u32,u32);
u32 f_cded50(u32,u32);
u32 f_cdee60(u32,u32);
u32 f_cdef40(u32,u32);
u32 f_cdf070(u32,u32);
u32 f_14568f0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_cd80c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcd80c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
{u32 a=esi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd80e2;}
Lcd80cc:;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx,0)=0x0u;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcd80e2:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xcd80eb)g_esp=esp;eax=f_cd8e10(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_cd80f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcd80f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8162;}
Lcd8116:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd813d;}
Lcd811d:;

Lcd8120:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8136;}
Lcd8126:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd8136;}
Lcd8131:;
SG(ebx);CP(0xcd8136)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd8136:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8120;}
Lcd813d:;
ecx=M32(edi,0);
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xcd814e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Lcd8162:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cd8180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd8180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0400u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8283;}
Lcd81ae:;
eax=M32(ebx,4);
esi=edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x10u,0)=eax;
eax=M8(edx,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(edx,9);
ecx=ecx^eax;
eax=M8(edx,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(edx,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M32(ebx,24);
ecx=ecx*0x1000193u;
eax=eax&ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=eax;

Lcd8210:;
eax=esi;
M32(ebp-0x2cu,0)=esi;
esi=M32(esi,0);
M32(ebp-0x24u,0)=eax;
ecx=M32(eax,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8248;}
Lcd8221:;
eax=M32(eax,28);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xcd8230)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
Lcd8248:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xcd8255)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8298;}
Lcd826a:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8210;}
Lcd826e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd827b;}
Lcd8276:;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=esi;
Lcd827b:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
Lcd8283:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcd8298:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd82aa;}
Lcd82a3:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
goto Lcd82ad;
Lcd82aa:;
eax=M32(ebp-0x10u,0);
Lcd82ad:;
M32(ecx,4)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd827b;}
Lcd82b4:;


Lcd82c0:;
eax=M8(esi,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(esi,9);
ecx=ecx^eax;
eax=M8(esi,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(esi,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(ebx,24);
ecx=ecx&eax;
eax=M32(ebp-0x1cu,0);
eax=(eax+ecx*8);
M32(ebp,8)=eax;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
Lcd8307:;
edi=esi;
M32(ebp-0x28u,0)=esi;
esi=M32(esi,0);
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd835d;}
Lcd8315:;
ecx=M32(edi,28);
ecx=ecx-eax;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcd8338;}
Lcd8325:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd83c1;}
Lcd8336:;
eax=ecx;
Lcd8338:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xcd8345)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,20)=0x0u;
esp=esp+0x4u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
Lcd835d:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xcd836a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd83a6;}
Lcd837f:;
eax=M32(ebp,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8307;}
Lcd8386:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=esi;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcd83a6:;
ecx=M32(ebp,8);
edx=M32(ebp-0x20u,0);
edi=M32(ebp,12);
M32(ecx,0)=edx;
M32(ecx,4)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd82c0;}
Lcd83bc:;
goto Lcd827b;
Lcd83c1:;
SG(ebx);SG(edi);CP(0xcd83c6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcd83c6);
}
u32 f_cd83d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5={0,0,0,0};V x7={0,0,0,0};
Lcd83d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0xcd83db)g_esp=esp;eax=f_14568f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x5=x5;g_x7=x7;return eax;
}
u32 f_cd83e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcd83e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0xcd842f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0xcd8439)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8481;}
Lcd8442:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xcd9180u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8471;}
Lcd846d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcd8471:;
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebx,24)=ecx;
M32(ebx,28)=eax;
goto Lcd8483;
Lcd8481:;
ebx=0;
Lcd8483:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xcd848e)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xcd8496)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd8561;}
Lcd84a1:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd84c3;}
Lcd84ab:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd84b2;}
Lcd84af:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcd84b2:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd852c;}
Lcd84bc:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Lcd850c;
Lcd84c3:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd84fb;}
Lcd84d3:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd84f8;}
Lcd84da:;
ecx=esi;
SG(ebx);CP(0xcd84e1)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd84f5;}
Lcd84ee:;
ecx=esi;
SG(ebx);CP(0xcd84f5)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd84f5:;
ecx=M32(ebp,12);
Lcd84f8:;
eax=eax|0xffffffffu;
Lcd84fb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8502;}
Lcd84ff:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcd8502:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd852c;}
Lcd850c:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd852c;}
Lcd8513:;
ecx=esi;
SG(ebx);CP(0xcd851a)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd852c;}
Lcd8525:;
ecx=esi;
SG(ebx);CP(0xcd852c)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd852c:;
esp-=4;M32(esp,0)=edi;
CP(0xcd8532)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8543;}
Lcd853f:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lcd8543:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcd8561:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xcd8567)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xcd8567);
}
u32 f_cd8570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcd8570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=0x40cc458u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcd85bf)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0xcd85c9)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd860e;}
Lcd85d2:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xcd9130u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(0x40cc458u,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8604;}
Lcd8600:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcd8604:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto Lcd8610;
Lcd860e:;
ebx=0;
Lcd8610:;
eax=M32(0x40cc458u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xcd861f)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xcd8627)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd86f2;}
Lcd8632:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd8654;}
Lcd863c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8643;}
Lcd8640:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcd8643:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd86bd;}
Lcd864d:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Lcd869d;
Lcd8654:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd868c;}
Lcd8664:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd8689;}
Lcd866b:;
ecx=esi;
SG(ebx);CP(0xcd8672)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd8686;}
Lcd867f:;
ecx=esi;
SG(ebx);CP(0xcd8686)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd8686:;
ecx=M32(ebp,12);
Lcd8689:;
eax=eax|0xffffffffu;
Lcd868c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8693;}
Lcd8690:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcd8693:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd86bd;}
Lcd869d:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd86bd;}
Lcd86a4:;
ecx=esi;
SG(ebx);CP(0xcd86ab)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd86bd;}
Lcd86b6:;
ecx=esi;
SG(ebx);CP(0xcd86bd)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd86bd:;
esp-=4;M32(esp,0)=edi;
CP(0xcd86c3)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd86d5;}
Lcd86d1:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lcd86d5:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcd86f2:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xcd86f8)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xcd86f8);
}
u32 f_cd8700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcd8700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=0x40cc45cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xcd874f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0xcd8759)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd879e;}
Lcd8762:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xcd90e0u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(0x40cc45cu,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8794;}
Lcd8790:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcd8794:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto Lcd87a0;
Lcd879e:;
ebx=0;
Lcd87a0:;
eax=M32(0x40cc45cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xcd87af)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xcd87b7)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd8882;}
Lcd87c2:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd87e4;}
Lcd87cc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd87d3;}
Lcd87d0:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcd87d3:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd884d;}
Lcd87dd:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Lcd882d;
Lcd87e4:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd881c;}
Lcd87f4:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd8819;}
Lcd87fb:;
ecx=esi;
SG(ebx);CP(0xcd8802)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd8816;}
Lcd880f:;
ecx=esi;
SG(ebx);CP(0xcd8816)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd8816:;
ecx=M32(ebp,12);
Lcd8819:;
eax=eax|0xffffffffu;
Lcd881c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8823;}
Lcd8820:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcd8823:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd884d;}
Lcd882d:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd884d;}
Lcd8834:;
ecx=esi;
SG(ebx);CP(0xcd883b)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd884d;}
Lcd8846:;
ecx=esi;
SG(ebx);CP(0xcd884d)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd884d:;
esp-=4;M32(esp,0)=edi;
CP(0xcd8853)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8865;}
Lcd8861:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lcd8865:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcd8882:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xcd8888)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xcd8888);
}
u32 f_cd8890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lcd8890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(eax,8);
ecx=M8(eax,11);
edx=edx^0x811c9dc5u;
esi=edx*0x1000193u;
edx=M8(eax,9);
esi=esi^edx;
edx=M8(eax,10);
esi=esi*0x1000193u;
esi=esi^edx;
edx=esi*0x1000193u;
edx=edx^ecx;
ecx=edx*0x1000193u;
edx=M32(edi,24);
edx=edx&ecx;
ecx=M32(edi,12);
esi=M32(ecx+edx*8,0);
{u32 a=M32(ecx+edx*8,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd890e;}
Lcd88f5:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8905;}
Lcd88f9:;
eax=M32(edi,4);
M32(ecx+edx*8,0)=eax;
M32(ecx+edx*8,4)=eax;
goto Lcd8917;
Lcd8905:;
eax=M32(eax,4);
M32(ecx+edx*8,4)=eax;
goto Lcd8917;
Lcd890e:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd891a;}
Lcd8912:;
eax=M32(eax,0);
M32(ecx+edx*8,0)=eax;
Lcd8917:;
eax=M32(ebp,12);
Lcd891a:;
esi=M32(eax,0);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(eax,4);
M32(eax,0)=esi;
eax=M32(ebp,12);
eax=M32(eax,4);
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcd893c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x5=x5;g_x7=x7;return eax;
}
u32 f_cd8960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcd8960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
eax=M8(edi,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(edi,1);
edx=edx^eax;
eax=M8(edi,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(edi,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(esi,24);
ecx=ecx&eax;
eax=M32(esi,12);
edx=M32(eax+ecx*8,0);
eax=(eax+ecx*8);
ecx=M32(esi,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd89c1;}
Lcd89b1:;
eax=M32(ebp,8);
edx=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcd89c1:;
esi=M32(edi,0);
eax=M32(eax,4);
{u32 a=M32(edx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd89db;}
Lcd89cb:;

Lcd89d0:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd89b1;}
Lcd89d4:;
edx=M32(edx,0);
{u32 a=M32(edx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd89d0;}
Lcd89db:;
ecx=M32(edx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd89ee;}
Lcd89e1:;
edi=ecx;
{u32 a=esi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd89ee;}
Lcd89e8:;
ecx=M32(ecx,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd89e1;}
Lcd89ee:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_cd8a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcd8a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2734fa5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M8(ebx,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(ebx,1);
edx=edx^eax;
eax=M8(ebx,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(ebx,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xcd8a65)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8a88;}
Lcd8a6c:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcd8a88:;
{u32 a=M32(edi,8),b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8bf2;}
Lcd8a95:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xcd8ab0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8bfc;}
Lcd8ac0:;
eax=M32(ebx,0);
M32(esi,24)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(esi,8)=eax;
M32(esi,20)=0x0u;
M32(esi,28)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x1u;
M32(esi,24)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcd8b95;}
Lcd8b47:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xcd8b53)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xcd8b58)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcd8b77;}
Lcd8b66:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcd8b75;}
Lcd8b6e:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcd8b77;}
Lcd8b75:;
ebx=ecx;
Lcd8b77:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0xcd8b7f)g_esp=esp;eax=f_7fa300(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xcd8b91)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto Lcd8b98;
Lcd8b95:;
edx=M32(ebp-0x18u,0);
Lcd8b98:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto Lcd8bc3;}
Lcd8bbe:;
M32(ecx+eax*8,0)=esi;
goto Lcd8bd2;
Lcd8bc3:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8bcc;}
Lcd8bc7:;
M32(ecx+eax*8,0)=esi;
goto Lcd8bd6;
Lcd8bcc:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8bd6;}
Lcd8bd2:;
M32(ecx+eax*8,4)=esi;
Lcd8bd6:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcd8bf2:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xcd8bfc)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcd8bfc);
Lcd8bfc:;
ecx=(ebp-0x2cu);
CP(0xcd8c04)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xcd8c12)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xcd8c12);
}
u32 f_cd8c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcd8c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0ac5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
{u32 a=M32(ecx,8),b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
if((fa==fb)){goto Lcd8dfd;}
Lcd8c4e:;
eax=(ecx+4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0xcd8c69)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8de7;}
Lcd8c79:;
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=edi;
ebx=M32(ecx,0);
esi=M32(ecx,4);
M32(edi,8)=ebx;
M32(edi,12)=esi;
eax=(u8)ebx;
ecx=ebx;
eax=eax^0x811c9dc5u;
M32(ebp-0x4u,0)=0x1u;
edx=eax*0x1000193u;
eax=esi;
{u32 n=8,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=(u8)ecx;
ecx=ebx;
edx=edx^eax;
eax=esi;
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx*0x1000193u;
eax=(u8)ecx;
{u32 n=24,b=esi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
edx=edx^eax;
eax=(u8)ebx;
ebx=M32(ebp-0x10u,0);
ecx=edx*0x1000193u;
esi=M32(ebx,28);
x3=v_d(M32(ebx,0));
ecx=ecx^eax;
eax=ecx*0x1000193u;
M32(ebp,12)=eax;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcd8d60;}
Lcd8d28:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xcd8d34)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xcd8d39)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcd8d58;}
Lcd8d47:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcd8d56;}
Lcd8d4f:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcd8d58;}
Lcd8d56:;
esi=ecx;
Lcd8d58:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0xcd8d60)g_esp=esp;eax=f_7fa300(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
Lcd8d60:;
edx=M32(ebx,24);
edx=edx&M32(ebp,12);
esi=M32(ebx,12);
ecx=M32(ebx,4);
eax=M32(esi+edx*8,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8d8e;}
Lcd8d74:;
ecx=M32(edi,8);
edx=M32(esi+edx*8,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8d8c;}
Lcd8d7f:;

Lcd8d80:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8db7;}
Lcd8d84:;
eax=M32(eax,4);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8d80;}
Lcd8d8c:;
ecx=M32(eax,0);
Lcd8d8e:;
esi=M32(ecx,4);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=ecx;
M32(edi,4)=esi;
M32(esi,0)=edi;
M32(ecx,4)=edi;
eax=M32(ebx,24);
eax=eax&M32(ebp,12);
edx=M32(ebx,12);
edi=M32(edx+eax*8,0);
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa!=fb)){goto Lcd8dbb;}
Lcd8db2:;
M32(edx+eax*8,0)=edi;
goto Lcd8dcb;
Lcd8db7:;
ecx=eax;
goto Lcd8d8e;
Lcd8dbb:;
{u32 a=M32(edx+eax*8,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8dc5;}
Lcd8dc0:;
M32(edx+eax*8,0)=edi;
goto Lcd8dcf;
Lcd8dc5:;
{u32 a=M32(edx+eax*8,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8dcf;}
Lcd8dcb:;
M32(edx+eax*8,4)=edi;
Lcd8dcf:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x5=x5;g_x7=x7;return eax;
Lcd8de7:;
ecx=(ebp-0x28u);
CP(0xcd8def)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xcd8dfd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lcd8dfd:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xcd8e07)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcd8e07);
}
u32 f_cd8e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd8e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d960u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,0);
ebx=ebx-edx;
eax=M32(edi,4);
eax=eax-edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8f7d;}
Lcd8e4f:;
ecx=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp,8)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcd8ebe;}
Lcd8e6a:;
ecx=0x3fffffffu;
Lcd8e6f:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0xcd8e7f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
ebx=(eax+ebx*4);
ecx=M32(edx,0);
M32(ebx,0)=ecx;
M32(edx,0)=0x0u;
edx=eax;
ecx=M32(edi,0);
M32(ebp-0x10u,0)=ebx;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8ed7;}
Lcd8ea3:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8f16;}
Lcd8ea7:;
eax=M32(ecx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
M32(ecx,0)=0x0u;
ecx=ecx+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8ea7;}
Lcd8ebc:;
goto Lcd8f16;
Lcd8ebe:;
eax=(edx+ecx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd8f82;}
Lcd8ed5:;
goto Lcd8e6f;
Lcd8ed7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8ef5;}
Lcd8edb:;

Lcd8ee0:;
eax=M32(ecx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
M32(ecx,0)=0x0u;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8ee0;}
Lcd8ef5:;
ecx=M32(ebp-0x10u,0);
edx=M32(edi,4);
ecx=ecx+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8f16;}
Lcd8f02:;
ecx=ecx-esi;
Lcd8f04:;
eax=M32(esi,0);
M32(ecx+esi,0)=eax;
M32(esi,0)=0x0u;
esi=esi+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8f04;}
Lcd8f16:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8f51;}
Lcd8f1c:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd8f40;}
Lcd8f23:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd8f39;}
Lcd8f29:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcd8f39;}
Lcd8f34:;
SG(ebx);CP(0xcd8f39)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd8f39:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd8f23;}
Lcd8f40:;
ecx=M32(edi,0);
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xcd8f51)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcd8f51:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
M32(edi,0)=eax;
ecx=(eax+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcd8f7d:;
CP(0xcd8f82)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcd8f82);
Lcd8f82:;
CP(0xcd8f87)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcd8f87);
}
u32 f_cd8f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd8f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd9029;}
Lcd8fba:;

Lcd8fc0:;
ecx=M32(esi,20);
edi=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd900c;}
Lcd8fc9:;
eax=M32(esi,28);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcd8fe7;}
Lcd8fd8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd9039;}
Lcd8fe5:;
ecx=edx;
Lcd8fe7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xcd8ff4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,20)=0x0u;
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
Lcd900c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xcd9019)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd8fc0;}
Lcd9029:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcd9039:;
SG(ebx);SG(edi);CP(0xcd903e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcd903e);
}
u32 f_cd9050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5={0,0,0,0};V x7={0,0,0,0};
Lcd9050:;
esp-=4;M32(esp,0)=ecx;
CP(0xcd9056)g_esp=esp;eax=f_14568f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cd90e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd90e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=M32(eax,24);
esi=M32(edi,12);
CP(0xcd90f7)g_esp=esp;eax=f_cd83d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
edx=M16(esi,512);
esi=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd9124;}
Lcd9119:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xcd9124)g_esp=esp;eax=f_cd74f0(ecx,0);esp+=12;edx=RG(edx);
Lcd9124:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cd9130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd9130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=M32(eax,24);
esi=M32(edi,12);
CP(0xcd9147)g_esp=esp;eax=f_cd83d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
edx=M16(esi,512);
esi=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd9174;}
Lcd9169:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xcd9174)g_esp=esp;eax=f_cd7880(ecx,0);esp+=12;edx=RG(edx);
Lcd9174:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cd9180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcd9180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,28);
eax=M32(eax,24);
{u32 t=eax;CP(0xcd9194)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cd91b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd91b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcd9269;}
Lcd91bf:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esi=esi+0x8u;
Lcd91c7:;
eax=M32(esi,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xcd91e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,24);
eax=M32(ecx,12);
M32(ebp,20)=eax;
eax=M32(esi,0);
ebx=M32(eax,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcd9209;}
Lcd9202:;
eax=0xfu;
goto Lcd922a;
Lcd9209:;
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd9215;}
Lcd9210:;
ecx=(eax+32);
goto Lcd921b;
Lcd9215:;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
ecx=ecx^0x1fu;
Lcd921b:;
eax=0x1fu;
eax=eax-ecx;
ecx=0;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
Lcd922a:;
edx=M32(ebp,24);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x1cu;
ecx=ecx+eax;
{u32 t=(edx+ecx*4+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(edx+ecx*4);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,20);
ecx=ecx+eax;
eax=M32(ebp,24);
{u32 t=(eax+ecx*4+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax+1104);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax+1108),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd91c7;}
Lcd9267:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lcd9269:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_cd9270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lcd9270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2734fd0u;
esp-=4;M32(esp,0)=eax;
eax=0x100cu;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd94fd;}
Lcd92a2:;
switch(eax){case 0:goto Lcd92a9;case 1:goto Lcd92d5;case 2:goto Lcd9301;case 3:goto Lcd932d;case 4:goto Lcd9458;case 5:goto Lcd9481;case 6:goto Lcd94aa;case 7:goto Lcd94d3;default:BADJMP(0xcd92a2,eax);}
Lcd92a9:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd92d0)g_esp=esp;eax=f_cd9b70(ecx,edx);esp+=4;edx=RG(edx);
goto Lcd94fa;
Lcd92d5:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd92fc)g_esp=esp;eax=f_cd9e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lcd94fa;
Lcd9301:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd9328)g_esp=esp;eax=f_cda030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lcd94fa;
Lcd932d:;
esi=M32(ecx,4);
eax=0x92492493u;
ebx=M32(ecx,0);
ecx=esi;
ecx=ecx-ebx;
M32(ebp,8)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd9373;}
Lcd9351:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
CP(0xcd935d)g_esp=esp;eax=f_cda290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lcd9373:;
eax=edi;
esi=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
eax=0x7fffffffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=esi,b=0x92u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcd93df;}
Lcd9390:;
esi=eax;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd93c8;}
Lcd9399:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcd93c8;}
Lcd939d:;

Lcd93a0:;
eax=(esi*8);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xcd93b9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcd944a;}
Lcd93c4:;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto Lcd93a0;}
Lcd93c8:;
eax=0;
Lcd93ca:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xcd93d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=0x92u;
Lcd93df:;
eax=(ebp-0x100cu);
Lcd93e5:;
M32(ebp-0x1014u,0)=eax;
M32(ebp-0x1010u,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
CP(0xcd9408)g_esp=esp;eax=f_cda390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x1010u,0),b=0x92u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcd94fd;}
Lcd9422:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x1014u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcd9434)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lcd944a:;
{u32 a=esi,b=0x92u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcd93ca;}
Lcd9456:;
goto Lcd93e5;
Lcd9458:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd947f)g_esp=esp;eax=f_cda450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lcd94fa;
Lcd9481:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd94a8)g_esp=esp;eax=f_cda680(ecx,edx);esp+=4;edx=RG(edx);
goto Lcd94fa;
Lcd94aa:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd94d1)g_esp=esp;eax=f_cda910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lcd94fa;
Lcd94d3:;
edi=M32(ecx,4);
eax=0x92492493u;
ecx=M32(ecx,0);
esi=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd94fa)g_esp=esp;eax=f_cdab80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lcd94fa:;
esp=esp+0x8u;
Lcd94fd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_cd9530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lcd9530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0xc2ab10u;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xcu;
esi=(edi+40);
M32(ebp-0x4u,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
SG(ebp);CP(0xcd9597)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(edi,236)=0xffffffffu;
ecx=0x10u;
Lcd95a6:;
eax=M32(esi,0);
esi=(esi+12);
M32(esi-0x8u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd95a6;}
Lcd95b3:;
M32(edi,232)=ecx;
eax=edi;
M32(edi,236)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cd95d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcd95d0:;
esp-=4;M32(esp,0)=esi;
eax=(ecx+40);
esi=0x10u;

Lcd95e0:;
edx=M32(eax,0);
eax=(eax+12);
M32(eax-0x8u,0)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd95e0;}
Lcd95ed:;
M32(ecx,232)=esi;
M32(ecx,236)=0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cd9600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lcd9600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273505du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(eax,0);
eax=M32(0x42bc388u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd97f6;}
Lcd9636:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0878u;
{u32 t=M32(0x42bc394u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc390u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd964e)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc398u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd9847;}
Lcd9662:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0854u;
{u32 t=M32(0x42bc3a4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc3a0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd967b)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc3a8u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd9898;}
Lcd968f:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0864u;
{u32 t=M32(0x42bc3b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc3b0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd96a8)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc3b8u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd98e9;}
Lcd96bc:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0824u;
{u32 t=M32(0x42bc3c4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc3c0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd96d5)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc3c8u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd993a;}
Lcd96e9:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d083cu;
{u32 t=M32(0x42bc3d4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc3d0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd9702)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc3d8u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd998b;}
Lcd9716:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0800u;
{u32 t=M32(0x42bc3e4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc3e0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd972f)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc3e8u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd99dc;}
Lcd9743:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0814u;
{u32 t=M32(0x42bc3f4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc3f0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd975c)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc3f8u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd9a2d;}
Lcd9770:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d07e0u;
{u32 t=M32(0x42bc404u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc400u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd9789)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc408u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd9a7e;}
Lcd979d:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d07f0u;
{u32 t=M32(0x42bc414u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc410u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd97b6)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc418u,0);
esp=esp+0x10u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcd9acf;}
Lcd97ca:;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d07ccu;
{u32 t=M32(0x42bc424u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc420u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcd97e3)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcd97f6:;
esp-=4;M32(esp,0)=0x42bc388u;
CP(0xcd9800)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc388u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9636;}
Lcd9810:;
edx=0;
M32(ebp-0x4u,0)=0x0u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9823)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc388u;
M32(0x42bc390u,0)=eax;
M32(0x42bc394u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd983f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd9636;
Lcd9847:;
esp-=4;M32(esp,0)=0x42bc398u;
CP(0xcd9851)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc398u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9662;}
Lcd9861:;
edx=0;
M32(ebp-0x4u,0)=0x1u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9874)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc398u;
M32(0x42bc3a0u,0)=eax;
M32(0x42bc3a4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9890)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd9662;
Lcd9898:;
esp-=4;M32(esp,0)=0x42bc3a8u;
CP(0xcd98a2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc3a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd968f;}
Lcd98b2:;
edx=0;
M32(ebp-0x4u,0)=0x2u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd98c5)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc3a8u;
M32(0x42bc3b0u,0)=eax;
M32(0x42bc3b4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd98e1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd968f;
Lcd98e9:;
esp-=4;M32(esp,0)=0x42bc3b8u;
CP(0xcd98f3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc3b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd96bc;}
Lcd9903:;
edx=0;
M32(ebp-0x4u,0)=0x3u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9916)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc3b8u;
M32(0x42bc3c0u,0)=eax;
M32(0x42bc3c4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9932)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd96bc;
Lcd993a:;
esp-=4;M32(esp,0)=0x42bc3c8u;
CP(0xcd9944)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc3c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd96e9;}
Lcd9954:;
edx=0;
M32(ebp-0x4u,0)=0x4u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9967)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc3c8u;
M32(0x42bc3d0u,0)=eax;
M32(0x42bc3d4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9983)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd96e9;
Lcd998b:;
esp-=4;M32(esp,0)=0x42bc3d8u;
CP(0xcd9995)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc3d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9716;}
Lcd99a5:;
edx=0;
M32(ebp-0x4u,0)=0x5u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd99b8)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc3d8u;
M32(0x42bc3e0u,0)=eax;
M32(0x42bc3e4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd99d4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd9716;
Lcd99dc:;
esp-=4;M32(esp,0)=0x42bc3e8u;
CP(0xcd99e6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc3e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9743;}
Lcd99f6:;
edx=0;
M32(ebp-0x4u,0)=0x6u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9a09)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc3e8u;
M32(0x42bc3f0u,0)=eax;
M32(0x42bc3f4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9a25)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd9743;
Lcd9a2d:;
esp-=4;M32(esp,0)=0x42bc3f8u;
CP(0xcd9a37)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc3f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9770;}
Lcd9a47:;
edx=0;
M32(ebp-0x4u,0)=0x7u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9a5a)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc3f8u;
M32(0x42bc400u,0)=eax;
M32(0x42bc404u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9a76)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd9770;
Lcd9a7e:;
esp-=4;M32(esp,0)=0x42bc408u;
CP(0xcd9a88)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc408u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd979d;}
Lcd9a98:;
edx=0;
M32(ebp-0x4u,0)=0x8u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9aab)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc408u;
M32(0x42bc410u,0)=eax;
M32(0x42bc414u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9ac7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd979d;
Lcd9acf:;
esp-=4;M32(esp,0)=0x42bc418u;
CP(0xcd9ad9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc418u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd97ca;}
Lcd9ae9:;
edx=0;
M32(ebp-0x4u,0)=0x9u;
ecx=0x377faf0u;
SG(ebx);CP(0xcd9afc)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc418u;
M32(0x42bc420u,0)=eax;
M32(0x42bc424u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xcd9b18)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd97ca;
}
u32 f_cd9b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcd9b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=esi;
eax=esi;
M32(ebp-0x10u,0)=edi;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcd9c34;}
Lcd9b92:;
eax=M32(ebp,12);
ebx=M32(ebp,8);

Lcd9ba0:;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcd9c8f;}
Lcd9ba9:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp-0x18u);
CP(0xcd9bb4)g_esp=esp;eax=f_cdb020(ecx,edx);esp+=4;
eax=ebx;
ecx=esi;
ecx=ecx-M32(ebp-0x14u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>=(i32)fb)){goto Lcd9c0e;}
Lcd9bf9:;
edx=M32(ebp-0x18u,0);
ecx=edi;
CP(0xcd9c03)g_esp=esp;eax=f_cd9b70(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edi;
goto Lcd9c1f;
Lcd9c0e:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
CP(0xcd9c19)g_esp=esp;eax=f_cd9b70(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=esi;
Lcd9c1f:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcd9ba0;}
Lcd9c34:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd9dea;}
Lcd9c3c:;
eax=(edi+28);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcd9dea;}
Lcd9c4a:;

Lcd9c50:;
x1=MV(eax,0);
ecx=M32(eax,24);
edx=eax;
x2=v_q(M64(eax,16));
x0=x1;
M32(ebp-0xcu,0)=ecx;
ecx=M32(edi,4);
x0=S_psrldq(x0,4);
esi=x0[0];
MV(ebp-0x30u,0)=x1;
M64(ebp-0x20u,0)=v_lo64(x2);
MV(ebp-0x4cu,0)=x1;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9d32;}
Lcd9c84:;
ebx=M32(ebp-0x44u,0);
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcd9d4c;
Lcd9c8f:;
edx=esi;
ecx=edi;
CP(0xcd9c98)g_esp=esp;eax=f_cdae30(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcd9dea;}
Lcd9ca8:;
esi=esi+0xffffffe4u;

Lcd9cb0:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcd9d1f;}
Lcd9cc7:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x4cu,0)=x0;
ecx=ecx-edi;
M32(ebp-0x34u,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcd9d1c)g_esp=esp;eax=f_cdda30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcd9d1f:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcd9cb0;}
Lcd9d2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lcd9d32:;
eax=M32(ecx,36);
ebx=M32(esi,36);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
if((fa!=fb)){goto Lcd9d46;}
Lcd9d42:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcd9d49;
Lcd9d46:;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcd9d49:;
ebx=M32(ebp-0x44u,0);
Lcd9d4c:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcd9d80;}
Lcd9d53:;
ecx=eax;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd9d64)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x30u,0);
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=eax;
goto Lcd9dd8;
Lcd9d80:;
ecx=M32(eax-0x18u,0);
eax=eax-0x1cu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9d8f;}
Lcd9d8a:;
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcd9da6;
Lcd9d8f:;
edi=M32(ecx,36);
ebx=M32(esi,36);
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9da0;}
Lcd9d9c:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcd9da3;
Lcd9da0:;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcd9da3:;
ebx=M32(ebp-0x44u,0);
Lcd9da6:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcd9dc7;}
Lcd9dad:;
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
ecx=M32(eax,24);
M32(edx,24)=ecx;
edx=eax;
goto Lcd9d80;
Lcd9dc7:;
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=eax;
Lcd9dd8:;
eax=M32(ebp-0x8u,0);
eax=eax+0x1cu;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9c50;}
Lcd9dea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cd9e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcd9e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcd9eb2;}
Lcd9e1c:;
eax=M32(ebp,12);
esi=M32(ebp,8);
Lcd9e22:;
esp-=4;M32(esp,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcd9f2c;}
Lcd9e2b:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=(ebp-0xcu);
CP(0xcd9e36)g_esp=esp;eax=f_cdb5f0(ecx,edx);esp+=4;
eax=esi;
ecx=ebx;
ecx=ecx-M32(ebp-0x8u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp,8)=esi;
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
if(((i32)fa>=(i32)fb)){goto Lcd9e90;}
Lcd9e81:;
edx=M32(ebp-0xcu,0);
ecx=edi;
CP(0xcd9e8b)g_esp=esp;eax=f_cd9e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
goto Lcd9e9d;
Lcd9e90:;
ecx=M32(ebp-0x8u,0);
edx=ebx;
CP(0xcd9e9a)g_esp=esp;eax=f_cd9e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0xcu,0);
Lcd9e9d:;
eax=ebx;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcd9e22;}
Lcd9eb2:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda023;}
Lcd9eba:;
esi=(edi+28);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda023;}
Lcd9ec5:;
eax=esi;
eax=eax-edi;
M32(ebp-0x4u,0)=eax;

Lcd9ed0:;
x2=MV(esi,0);
edx=esi;
ecx=M32(esi,24);
x3=v_q(M64(esi,16));
x1=x2;
M64(ebp-0x18u,0)=v_lo64(x3);
x1=S_shufps(x1,x2,255);
{double a=v_f(x1),b=MF(edi,12);da=a;db=b;}
M32(ebp-0x8u,0)=ecx;
MV(ebp-0x30u,0)=x2;
if((!(da>db))){goto Lcd9fd2;}
Lcd9efa:;
esp-=4;M32(esp,0)=eax;
eax=esi;
eax=eax-M32(ebp-0x4u,0);
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcd9f0a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x30u,0);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
eax=M32(ebp-0x4u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=ecx;
goto Lcda012;
Lcd9f2c:;
edx=ebx;
ecx=edi;
CP(0xcd9f35)g_esp=esp;eax=f_cdb450(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda023;}
Lcd9f45:;
esi=(ebx-0x1cu);

Lcd9f50:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcd9fbf;}
Lcd9f67:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x38u,0)=x0;
ecx=ecx-edi;
M32(ebp-0x20u,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcd9fbc)g_esp=esp;eax=f_cddbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcd9fbf:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcd9f50;}
Lcd9fcb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcd9fd2:;
ecx=(eax-0x1cu);
ecx=ecx+edi;
{double a=v_f(x1),b=MF(edi+eax-0x10u,0);da=a;db=b;}
if((!(da>db))){goto Lcda004;}
Lcd9fde:;

Lcd9fe0:;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
M32(edx,24)=eax;
edx=ecx;
ecx=ecx-0x1cu;
{double a=v_f(x1),b=MF(ecx,12);da=a;db=b;}
if((da>db)){goto Lcd9fe0;}
Lcda001:;
eax=M32(ebp-0x4u,0);
Lcda004:;
ecx=M32(ebp-0x8u,0);
MV(edx,0)=x2;
M64(edx,16)=v_lo64(x3);
M32(edx,24)=ecx;
Lcda012:;
esi=esi+0x1cu;
eax=eax+0x1cu;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcd9ed0;}
Lcda023:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cda030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcda030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=esi;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda0e6;}
Lcda04f:;
eax=M32(ebp,12);
ebx=M32(ebp,8);
Lcda055:;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcda142;}
Lcda05e:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp-0xcu);
CP(0xcda069)g_esp=esp;eax=f_cdbb20(ecx,edx);esp+=4;
eax=ebx;
ecx=esi;
ecx=ecx-M32(ebp-0x8u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>=(i32)fb)){goto Lcda0c0;}
Lcda0ae:;
edx=M32(ebp-0xcu,0);
ecx=edi;
CP(0xcda0b8)g_esp=esp;eax=f_cda030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
goto Lcda0d1;
Lcda0c0:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
CP(0xcda0cb)g_esp=esp;eax=f_cda030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=esi;
Lcda0d1:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcda055;}
Lcda0e6:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda27a;}
Lcda0ee:;
ebx=M32(ebp-0x4u,0);
esi=(edi+28);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda27a;}
Lcda0fc:;

Lcda100:;
x2=MV(esi,0);
edx=esi;
eax=M32(esi,24);
x0=v_d(M32(edi,12));
x3=v_q(M64(esi,16));
x1=x2;
x1=S_shufps(x1,x2,255);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=eax;
MV(ebp-0x30u,0)=x2;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M64(ebp-0x18u,0)=v_lo64(x3);
M64(ebp-0x44u,0)=v_lo64(x3);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcda1e2;}
Lcda137:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcda1eb;
Lcda142:;
edx=esi;
ecx=edi;
CP(0xcda14b)g_esp=esp;eax=f_cdb950(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda27a;}
Lcda15b:;
esi=esi+0xffffffe4u;

Lcda160:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda1cf;}
Lcda177:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x38u,0)=x0;
ecx=ecx-edi;
M32(ebp-0x20u,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcda1cc)g_esp=esp;eax=f_cddce0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcda1cf:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcda160;}
Lcda1db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcda1e2:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcda1eb:;
ecx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcda21e;}
Lcda1f1:;
ecx=ecx-edi;
eax=esi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcda202)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x30u,0);
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=eax;
goto Lcda26f;
Lcda21e:;
ebx=M32(ebp-0x40u,0);
Lcda221:;
x0=v_d(M32(ecx-0x10u,0));
ecx=ecx-0x1cu;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcda23a;}
Lcda232:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcda240;
Lcda23a:;
{u32 a=ebx,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcda240:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcda25e;}
Lcda244:;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
M32(edx,24)=eax;
edx=ecx;
goto Lcda221;
Lcda25e:;
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0x4u,0);
MV(edx,0)=x2;
M64(edx,16)=v_lo64(x3);
M32(edx,24)=eax;
Lcda26f:;
esi=esi+0x1cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcda100;}
Lcda27a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cda290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcda290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=edx;
edx=ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda38c;}
Lcda2a8:;
esp-=4;M32(esp,0)=edi;
edi=(edx+28);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda38b;}
Lcda2b4:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
Lcda2b6:;
x0=MV(edi,0);
esi=edi;
ecx=M32(edx,20);
x2=v_q(M64(edi,16));
eax=M32(edi,24);
M64(ebp-0x30u,0)=v_lo64(x2);
ebx=M32(ebp-0x2cu,0);
M64(ebp-0x14u,0)=v_lo64(x2);
M32(ebp-0x4u,0)=eax;
MV(ebp-0x40u,0)=x0;
x1=v_d(M32(ebp-0x34u,0));
MV(ebp-0x24u,0)=x0;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda2f0;}
Lcda2e7:;
eax=0;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcda2f9;
Lcda2f0:;
eax=0;
{double a=v_f(x1),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcda2f9:;
ecx=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcda330;}
Lcda2ff:;
ecx=ecx-edx;
eax=edi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
esp-=4;M32(esp,0)=edx;
eax=eax+0x1cu;
esp-=4;M32(esp,0)=eax;
CP(0xcda310)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
x0=MV(ebp-0x24u,0);
eax=M32(ebp-0x4u,0);
MV(edx,0)=x0;
x0=v_q(M64(ebp-0x14u,0));
M64(edx,16)=v_lo64(x0);
M32(edx,24)=eax;
goto Lcda37b;
Lcda330:;
edx=M32(ecx-0x8u,0);
ecx=ecx-0x1cu;
eax=0;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda341;}
Lcda33c:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcda348;
Lcda341:;
{double a=v_f(x1),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcda348:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcda366;}
Lcda34c:;
x0=MV(ecx,0);
MV(esi,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ecx,24);
M32(esi,24)=eax;
esi=ecx;
goto Lcda330;
Lcda366:;
x0=MV(ebp-0x24u,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=eax;
Lcda37b:;
eax=M32(ebp-0xcu,0);
edi=edi+0x1cu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcda2b6;}
Lcda389:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lcda38b:;
edi=M32(esp,0);esp+=4;
Lcda38c:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cda390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcda390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcda3b5;}
Lcda3a6:;
CP(0xcda3ab)g_esp=esp;eax=f_cda290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcda3b5:;
ecx=M32(ebp,16);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
M32(ebp,8)=eax;
eax=(esi*8);
eax=eax-esi;
eax=(edi+eax*4);
M32(ebp-0x4u,0)=eax;
edx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcda3fc;}
Lcda3d6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xcda3e1)g_esp=esp;eax=f_cdbf40(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xcda3f7)g_esp=esp;eax=f_cdbf40(ecx,edx);esp+=4;
esp=esp+0xcu;
goto Lcda421;
Lcda3fc:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xcda408)g_esp=esp;eax=f_cda390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
edx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xcda41e)g_esp=esp;eax=f_cda390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
Lcda421:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xcda439)g_esp=esp;eax=f_cdc130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cda450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcda450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda502;}
Lcda46c:;
eax=M32(ebp,12);
esi=M32(ebp,8);
Lcda472:;
esp-=4;M32(esp,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcda580;}
Lcda47b:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=(ebp-0xcu);
CP(0xcda486)g_esp=esp;eax=f_cdc420(ecx,edx);esp+=4;
eax=esi;
ecx=ebx;
ecx=ecx-M32(ebp-0x8u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp,8)=esi;
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
if(((i32)fa>=(i32)fb)){goto Lcda4e0;}
Lcda4d1:;
edx=M32(ebp-0xcu,0);
ecx=edi;
CP(0xcda4db)g_esp=esp;eax=f_cda450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
goto Lcda4ed;
Lcda4e0:;
ecx=M32(ebp-0x8u,0);
edx=ebx;
CP(0xcda4ea)g_esp=esp;eax=f_cda450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0xcu,0);
Lcda4ed:;
eax=ebx;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcda472;}
Lcda502:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda679;}
Lcda50a:;
esi=(edi+28);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda679;}
Lcda515:;
eax=esi;
eax=eax-edi;
M32(ebp-0x4u,0)=eax;

Lcda520:;
x2=MV(esi,0);
edx=esi;
ecx=M32(esi,24);
x0=v_d(M32(edi,12));
x3=v_q(M64(esi,16));
x1=x2;
x1=S_shufps(x1,x2,255);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x8u,0)=ecx;
MV(ebp-0x30u,0)=x2;
M64(ebp-0x18u,0)=v_lo64(x3);
if((!(da>db))){goto Lcda622;}
Lcda54e:;
esp-=4;M32(esp,0)=eax;
eax=esi;
eax=eax-M32(ebp-0x4u,0);
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcda55e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x30u,0);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
eax=M32(ebp-0x4u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=ecx;
goto Lcda668;
Lcda580:;
edx=ebx;
ecx=edi;
CP(0xcda589)g_esp=esp;eax=f_cdc290(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda679;}
Lcda599:;
esi=(ebx-0x1cu);

Lcda5a0:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda60f;}
Lcda5b7:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x38u,0)=x0;
ecx=ecx-edi;
M32(ebp-0x20u,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcda60c)g_esp=esp;eax=f_cde240(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcda60f:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcda5a0;}
Lcda61b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcda622:;
x0=v_d(M32(edi+eax-0x10u,0));
ecx=(eax-0x1cu);
ecx=ecx+edi;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lcda65a;}
Lcda632:;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
M32(edx,24)=eax;
edx=ecx;
x0=v_d(M32(ecx-0x10u,0));
ecx=ecx-0x1cu;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcda632;}
Lcda657:;
eax=M32(ebp-0x4u,0);
Lcda65a:;
ecx=M32(ebp-0x8u,0);
MV(edx,0)=x2;
M64(edx,16)=v_lo64(x3);
M32(edx,24)=ecx;
Lcda668:;
esi=esi+0x1cu;
eax=eax+0x1cu;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcda520;}
Lcda679:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cda680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcda680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=esi;
eax=esi;
M32(ebp-0xcu,0)=edi;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda744;}
Lcda6a2:;
eax=M32(ebp,12);
ebx=M32(ebp,8);

Lcda6b0:;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcda7a6;}
Lcda6b9:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp-0x1cu);
CP(0xcda6c4)g_esp=esp;eax=f_cdc950(ecx,edx);esp+=4;
eax=ebx;
ecx=esi;
ecx=ecx-M32(ebp-0x18u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>=(i32)fb)){goto Lcda71e;}
Lcda709:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
CP(0xcda713)g_esp=esp;eax=f_cda680(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edi;
goto Lcda72f;
Lcda71e:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x18u,0);
CP(0xcda729)g_esp=esp;eax=f_cda680(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=esi;
Lcda72f:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcda6b0;}
Lcda744:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda8fd;}
Lcda74c:;
ecx=(edi+28);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcda8fd;}
Lcda75a:;
edx=ecx;
edx=edx-edi;
M32(ebp-0x14u,0)=edx;
Lcda761:;
x2=MV(ecx,0);
eax=M32(ecx,24);
esi=ecx;
x3=v_q(M64(ecx,16));
x0=x2;
M32(ebp-0x8u,0)=eax;
x0=S_psrldq(x0,4);
eax=x0[0];
MV(ebp-0x64u,0)=x2;
ebx=M32(ebp-0x5cu,0);
x1=v_d(M32(ebp-0x58u,0));
MV(ebp-0x40u,0)=x2;
M32(ebp-0x18u,0)=eax;
M64(ebp-0x28u,0)=v_lo64(x3);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcda844;}
Lcda79e:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcda859;
Lcda7a6:;
edx=esi;
ecx=edi;
CP(0xcda7af)g_esp=esp;eax=f_cdc780(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda8fd;}
Lcda7bf:;
esi=esi+0xffffffe4u;
Lcda7c2:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda831;}
Lcda7d9:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x48u,0)=x0;
ecx=ecx-edi;
M32(ebp-0x30u,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcda82e)g_esp=esp;eax=f_cde370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcda831:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcda7c2;}
Lcda83d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lcda844:;
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcda84e;}
Lcda849:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcda859;
Lcda84e:;
x0=v_d(M32(edi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcda859:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcda888;}
Lcda85d:;
eax=ecx;
esp-=4;M32(esp,0)=edx;
eax=eax-edx;
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcda86c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x40u,0);
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=eax;
goto Lcda8e2;
Lcda888:;
edi=edi+0x8u;
edx=edx+edi;
edi=M32(ebp-0x18u,0);
Lcda890:;
{u32 a=edi,b=M32(edx-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edx-0x1cu);
if((fa==fb)){goto Lcda89d;}
Lcda898:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcda8b1;
Lcda89d:;
{u32 a=ebx,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcda8a6;}
Lcda8a1:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcda8b1;
Lcda8a6:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcda8b1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcda8d1;}
Lcda8b5:;
x0=MV(edx-0x8u,0);
MV(esi,0)=x0;
x0=v_q(M64(edx,8));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,16);
M32(esi,24)=eax;
esi=(edx-0x8u);
goto Lcda890;
Lcda8d1:;
eax=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
MV(esi,0)=x2;
M64(esi,16)=v_lo64(x3);
M32(esi,24)=eax;
Lcda8e2:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
ecx=ecx+0x1cu;
edx=edx+0x1cu;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcda761;}
Lcda8fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cda910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcda910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=esi;
eax=esi;
M32(ebp-0x10u,0)=edi;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcda9d4;}
Lcda932:;
eax=M32(ebp,12);
ebx=M32(ebp,8);

Lcda940:;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdaa69;}
Lcda949:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp-0x1cu);
CP(0xcda954)g_esp=esp;eax=f_cdcf80(ecx,edx);esp+=4;
eax=ebx;
ecx=esi;
ecx=ecx-M32(ebp-0x18u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>=(i32)fb)){goto Lcda9ae;}
Lcda999:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
CP(0xcda9a3)g_esp=esp;eax=f_cda910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=edi;
goto Lcda9bf;
Lcda9ae:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x18u,0);
CP(0xcda9b9)g_esp=esp;eax=f_cda910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=esi;
Lcda9bf:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcda940;}
Lcda9d4:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdab75;}
Lcda9dc:;
eax=(edi+28);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdab75;}
Lcda9ea:;
ecx=eax;
ecx=ecx-edi;
M32(ebp-0x4u,0)=ecx;
ecx=(edi+4);
M32(ebp-0x18u,0)=ecx;
Lcda9f7:;
x0=MV(eax,0);
esi=eax;
ecx=M32(eax,24);
x1=v_q(M64(eax,16));
M64(ebp-0x44u,0)=v_lo64(x1);
edx=M32(ebp-0x40u,0);
MV(ebp-0x54u,0)=x0;
ebx=M32(ebp-0x50u,0);
MV(ebp-0x38u,0)=x0;
M32(ebp-0xcu,0)=ecx;
M64(ebp-0x28u,0)=v_lo64(x1);
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdaa2f;}
Lcdaa24:;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdaa2f;}
Lcdaa29:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdaa2f:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdab07;}
Lcdaa3a:;
ebx=M32(ebp-0x4u,0);
eax=eax-ebx;
esp-=4;M32(esp,0)=ebx;
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcdaa4a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x38u,0);
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=eax;
goto Lcdab5d;
Lcdaa69:;
edx=esi;
ecx=edi;
CP(0xcdaa72)g_esp=esp;eax=f_cdcdc0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdab75;}
Lcdaa82:;
esi=esi+0xffffffe4u;
Lcdaa85:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdaaf4;}
Lcdaa9c:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x54u,0)=x0;
ecx=ecx-edi;
M32(ebp-0x3cu,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x44u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcdaaf1)g_esp=esp;eax=f_cde4f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcdaaf4:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdaa85;}
Lcdab00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcdab07:;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x18u,0);
edi=M32(ebp-0x4cu,0);
Lcdab10:;
{u32 a=edx,b=M32(eax-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax-0x1cu);
if((fa!=fb)){goto Lcdab1f;}
Lcdab18:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdab1f;}
Lcdab1c:;
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdab1f:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdab45;}
Lcdab26:;
x0=MV(eax-0x4u,0);
edx=M32(ebp-0x40u,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,12));
M64(esi,16)=v_lo64(x0);
ecx=M32(eax,20);
M32(esi,24)=ecx;
esi=(eax-0x4u);
goto Lcdab10;
Lcdab45:;
x0=MV(ebp-0x38u,0);
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x4u,0);
MV(esi,0)=x0;
M64(esi,16)=v_lo64(x1);
M32(esi,24)=eax;
Lcdab5d:;
eax=M32(ebp-0x14u,0);
ebx=ebx+0x1cu;
eax=eax+0x1cu;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcda9f7;}
Lcdab75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cdab80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdab80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=esi;
eax=esi;
M32(ebp-0xcu,0)=edi;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdac44;}
Lcdaba2:;
eax=M32(ebp,12);
ebx=M32(ebp,8);

Lcdabb0:;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdacaa;}
Lcdabb9:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=(ebp-0x18u);
CP(0xcdabc4)g_esp=esp;eax=f_cdd590(ecx,edx);esp+=4;
eax=ebx;
ecx=esi;
ecx=ecx-M32(ebp-0x14u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>=(i32)fb)){goto Lcdac1e;}
Lcdac09:;
edx=M32(ebp-0x18u,0);
ecx=edi;
CP(0xcdac13)g_esp=esp;eax=f_cdab80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=edi;
goto Lcdac2f;
Lcdac1e:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
CP(0xcdac29)g_esp=esp;eax=f_cdab80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=esi;
Lcdac2f:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x39cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcdabb0;}
Lcdac44:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdae1d;}
Lcdac4c:;
eax=(edi+28);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdae1d;}
Lcdac5a:;

Lcdac60:;
x1=MV(eax,0);
ecx=M32(eax,24);
esi=eax;
x2=v_q(M64(eax,16));
x0=x1;
M32(ebp-0x10u,0)=ecx;
ecx=M32(edi,4);
x0=S_psrldq(x0,4);
ebx=x0[0];
MV(ebp-0x38u,0)=x1;
M64(ebp-0x20u,0)=v_lo64(x2);
MV(ebp-0x5cu,0)=x1;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdad57;}
Lcdac94:;
ecx=M32(edi,8);
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdad48;}
Lcdaca2:;
eax=M32(ebp-0x4u,0);
goto Lcdad6e;
Lcdacaa:;
edx=esi;
ecx=edi;
CP(0xcdacb3)g_esp=esp;eax=f_cdd380(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdae1d;}
Lcdacc3:;
esi=esi+0xffffffe4u;
Lcdacc6:;
eax=0x24924925u;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdad35;}
Lcdacdd:;
x0=MV(esi,0);
eax=M32(esi,24);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
ecx=ecx-edi;
M32(ebp-0x28u,0)=eax;
x0=v_q(M64(esi,16));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xcdad32)g_esp=esp;eax=f_cde660(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Lcdad35:;
ecx=ebx;
esi=esi-0x1cu;
ecx=ecx-edi;
{u32 a=ecx,b=0x38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdacc6;}
Lcdad41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcdad48:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
goto Lcdad6e;
Lcdad57:;
edi=M32(ecx,36);
edx=M32(ebx,36);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0xcu,0);
if((fa!=fb)){goto Lcdad6b;}
Lcdad67:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdad6e;
Lcdad6b:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdad6e:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdada2;}
Lcdad75:;
ecx=eax;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcdad86)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x38u,0);
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=eax;
goto Lcdae0b;
Lcdada2:;
edi=M32(ebp-0x54u,0);
Lcdada5:;
ecx=M32(eax-0x18u,0);
eax=eax-0x1cu;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdadc2;}
Lcdadaf:;
edx=M32(eax,8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdadd9;}
Lcdadb6:;
ecx=M32(edi,0);
edx=M32(edx,0);
ecx=M32(ecx,68);
{u32 a=ecx,b=M32(edx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdadd9;
Lcdadc2:;
edi=M32(ecx,36);
edx=M32(ebx,36);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x54u,0);
if((fa!=fb)){goto Lcdadd6;}
Lcdadd2:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdadd9;
Lcdadd6:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdadd9:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdadfa;}
Lcdade0:;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
ecx=M32(eax,24);
M32(esi,24)=ecx;
esi=eax;
goto Lcdada5;
Lcdadfa:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0xcu,0);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=eax;
Lcdae0b:;
eax=M32(ebp-0x4u,0);
eax=eax+0x1cu;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdac60;}
Lcdae1d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cdae30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdae30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=ecx;
esi=esi-ecx;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ebx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdb013;}
Lcdae61:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x18u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ebx*8);
eax=eax-ebx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=(ecx+eax*4);

Lcdae80:;
x1=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x20u,0)=eax;
edi=ebx;
M32(ebp-0xcu,0)=ebx;
esi=ebx;
M32(ebp-0x8u,0)=edi;
x2=v_q(M64(eax,16));
eax=M32(eax,24);
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x3cu,0)=x1;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdaf28;}
Lcdaeac:;

Lcdaeb0:;
ebx=(esi+esi);
eax=(ebx*8);
eax=eax-ebx;
edx=M32(ecx+eax*4,32);
ecx=(ecx+eax*4);
eax=M32(ecx,60);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdaed2;}
Lcdaeca:;
eax=M32(ecx,64);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdaedc;
Lcdaed2:;
ecx=M32(eax,36);
{u32 a=ecx,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdaedc;}
Lcdaeda:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdaedc:;
ecx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(eax+1);
esi=esi+ebx;
eax=(esi*8);
eax=eax-esi;
x0=MV(ecx+eax*4,0);
edx=(ecx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=esi;
ecx=(ecx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
edx=M32(ebp-0x10u,0);
M32(ecx,24)=eax;
ecx=M32(ebp-0x4u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdaeb0;}
Lcdaf22:;
ebx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=esi;
Lcdaf28:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdaf6a;}
Lcdaf2c:;
edx=M32(ebp-0x14u,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdaf6a;}
Lcdaf34:;
eax=(edx*8);
eax=eax-edx;
x0=MV(ecx+eax*4-0x1cu,0);
edx=(ecx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=M32(ebp-0x18u,0);
ecx=(ecx+eax*4);
M32(ebp-0x8u,0)=edi;
MV(ecx,0)=x0;
x0=v_q(M64(edx-0xcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,24)=eax;
Lcdaf6a:;
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdafe7;}
Lcdaf73:;
ebx=M32(ebp-0x38u,0);

Lcdaf80:;
ecx=M32(ebp-0x4u,0);
eax=(edx*8);
eax=eax-edx;
esi=(ecx+eax*4);
eax=M32(esi,4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdaf9e;}
Lcdaf96:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdafae;
Lcdaf9e:;
ecx=M32(eax,36);
{u32 a=ecx,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto Lcdafae;}
Lcdafac:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdafae:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdafe4;}
Lcdafb5:;
x0=MV(esi,0);
eax=(edi*8);
eax=eax-edi;
edi=edx;
ecx=(ecx+eax*4);
M32(ebp-0x8u,0)=edi;
MV(ecx,0)=x0;
{u32 a=edx;u32 r=a-1;edx=r;}
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(esi,24);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ecx,24)=eax;
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdaf80;}
Lcdafe4:;
ebx=M32(ebp-0xcu,0);
Lcdafe7:;
ecx=M32(ebp-0x4u,0);
eax=(edi*8);
edx=M32(ebp-0x1cu,0);
eax=eax-edi;
MV(ecx+eax*4,0)=x1;
M64(ecx+eax*4,16)=v_lo64(x2);
M32(ecx+eax*4,24)=edx;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdae80;}
Lcdb012:;
edi=M32(esp,0);esp+=4;
Lcdb013:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdb020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdb020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
esi=ebx;
M32(ebp-0x4u,0)=edi;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi+ecx*4);
edi=(ebx-0x1cu);
ebx=M32(ebp-0x4u,0);
ecx=edi;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdb0eb;}
Lcdb07b:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax*8);
edi=edi-eax;
edx=(eax*8);
edx=edx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=edx;
ecx=(edi+ebx);
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
edx=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0xcdb0b1)g_esp=esp;eax=f_cde800(ecx,edx);esp+=4;
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0xcdb0c1)g_esp=esp;eax=f_cde800(ecx,edx);esp+=4;
eax=M32(ebp,8);
eax=eax+0xffffffe4u;
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x10u,0);
edx=edx-edi;
ecx=eax;
CP(0xcdb0d7)g_esp=esp;eax=f_cde800(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=(edi+ecx);
CP(0xcdb0e6)g_esp=esp;eax=f_cde800(ecx,edx);esp+=4;
esp=esp+0x20u;
goto Lcdb0fb;
Lcdb0eb:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xcdb0f8)g_esp=esp;eax=f_cde800(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdb0fb:;
ebx=(esi+28);
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdb14e;}
Lcdb106:;
ecx=M32(esi-0x18u,0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb118;}
Lcdb110:;
eax=M32(esi-0x14u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb122;
Lcdb118:;
eax=M32(ecx,36);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb122;}
Lcdb120:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb122:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdb14e;}
Lcdb129:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb135;}
Lcdb12d:;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb13f;
Lcdb135:;
eax=M32(edx,36);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb13f;}
Lcdb13d:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb13f:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdb14e;}
Lcdb146:;
esi=esi-0x1cu;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb106;}
Lcdb14e:;
eax=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdb1a7;}
Lcdb155:;
edx=M32(esi,4);
Lcdb158:;
ecx=M32(ebx,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb167;}
Lcdb15f:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb171;
Lcdb167:;
eax=M32(ecx,36);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb171;}
Lcdb16f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb171:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdb1a1;}
Lcdb178:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb184;}
Lcdb17c:;
eax=M32(esi,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb18e;
Lcdb184:;
eax=M32(edx,36);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb18e;}
Lcdb18c:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb18e:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i8)fr==0)){goto Lcdb1a4;}
Lcdb198:;
ebx=ebx+0x1cu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb158;}
Lcdb19f:;
goto Lcdb1a4;
Lcdb1a1:;
eax=M32(ebp,8);
Lcdb1a4:;
M32(ebp-0x8u,0)=ebx;
Lcdb1a7:;
edx=ebx;
edi=esi;
Lcdb1ab:;
M32(ebp-0xcu,0)=edi;
Lcdb1ae:;
M32(ebp-0x10u,0)=edx;
Lcdb1b1:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdb259;}
Lcdb1b9:;

Lcdb1c0:;
ecx=M32(esi,4);
eax=M32(edx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb1d5;}
Lcdb1ca:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,4);
goto Lcdb1df;
Lcdb1d5:;
edi=M32(ecx,36);
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb1df;}
Lcdb1dd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb1df:;
M8(ebp,15)=((ca<cb)?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb244;}
Lcdb1e9:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb1f5;}
Lcdb1ed:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb20a;
Lcdb1f5:;
edi=M32(eax,36);
M32(ebp,12)=edi;
edi=M32(ecx,36);
{u32 a=M32(eax,36),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb207;}
Lcdb203:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb20a;
Lcdb207:;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb20a:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdb250;}
Lcdb211:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb241;}
Lcdb215:;
x0=MV(edx,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
Lcdb241:;
ebx=ebx+0x1cu;
Lcdb244:;
edx=edx+0x1cu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb1c0;}
Lcdb250:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=edx;
Lcdb259:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdb307;}
Lcdb264:;
ebx=eax;
Lcdb266:;
ecx=M32(edi-0x18u,0);
eax=M32(esi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb27b;}
Lcdb270:;
eax=M32(edi-0x14u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,4);
goto Lcdb285;
Lcdb27b:;
edx=M32(ecx,36);
{u32 a=edx,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb285;}
Lcdb283:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb285:;
M8(ebp,15)=((ca<cb)?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb2ee;}
Lcdb28f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb29b;}
Lcdb293:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb2b0;
Lcdb29b:;
edx=M32(eax,36);
M32(ebp,12)=edx;
edx=M32(ecx,36);
{u32 a=M32(eax,36),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb2ad;}
Lcdb2a9:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdb2b0;
Lcdb2ad:;
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdb2b0:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdb2f9;}
Lcdb2b7:;
esi=esi-0x1cu;
eax=(edi-0x1cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb2ee;}
Lcdb2c1:;
x0=MV(eax,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
eax=M32(eax,24);
M32(esi,24)=eax;
MV(edi-0x1cu,0)=x1;
M64(edi-0xcu,0)=v_lo64(x2);
M32(edi-0x4u,0)=ecx;
Lcdb2ee:;
edi=edi-0x1cu;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb266;}
Lcdb2f9:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=edi;
Lcdb307:;
if((fa!=fb)){goto Lcdb382;}
Lcdb309:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb432;}
Lcdb312:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb342;}
Lcdb316:;
x0=MV(ebx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdb342:;
x0=MV(edx,0);
ecx=M32(esi,24);
ebx=ebx+0x1cu;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
esi=esi+0x1cu;
eax=M32(ebp,8);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
goto Lcdb1ae;
Lcdb382:;
edi=edi+0xffffffe4u;
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb3fb;}
Lcdb38d:;
esi=esi-0x1cu;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb3c0;}
Lcdb394:;
x0=MV(esi,0);
ecx=M32(edi,24);
x1=MV(edi,0);
x2=v_q(M64(edi,16));
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edi,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdb3c0:;
x0=MV(ebx-0x1cu,0);
ecx=M32(esi,24);
ebx=ebx-0x1cu;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
eax=M32(ebp,8);
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
goto Lcdb1b1;
Lcdb3fb:;
x0=MV(edi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(edi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
eax=M32(ebp,8);
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
goto Lcdb1ab;
Lcdb432:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdb450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdb450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ebx=eax;
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdb5da;}
Lcdb481:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ebx*8);
eax=eax-ebx;
M32(ebp-0x4u,0)=ecx;
eax=(edi+eax*4);
Lcdb498:;
x2=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x18u,0)=eax;
esi=ebx;
M32(ebp-0x8u,0)=ebx;
edx=ebx;
MV(ebp-0x34u,0)=x2;
x3=v_q(M64(eax,16));
eax=M32(eax,24);
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdb519;}
Lcdb4bd:;
ebx=M32(ebp-0x4u,0);
Lcdb4c0:;
ecx=(edx+edx);
edx=0;
eax=(ecx*8);
eax=eax-ecx;
x0=v_d(M32(edi+eax*4,68));
{double a=v_f(x0),b=MF(edi+eax*4,40);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=(esi*8);
ecx=ecx-esi;
esi=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(edi+eax*4,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdb4c0;}
Lcdb513:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
Lcdb519:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb557;}
Lcdb51d:;
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdb557;}
Lcdb525:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(esi*8);
ecx=ecx-esi;
esi=M32(ebp-0x10u,0);
x0=MV(edi+eax*4-0x1cu,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4-0xcu,0));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4-0x4u,0);
M32(edi+ecx*4,24)=eax;
Lcdb557:;
edx=(esi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdb5b2;}
Lcdb560:;
x1=v_d(M32(ebp-0x28u,0));

Lcdb570:;
eax=(edx*8);
eax=eax-edx;
x0=v_d(M32(edi+eax*4,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lcdb5b2;}
Lcdb584:;
x0=MV(edi+eax*4,0);
ecx=(esi*8);
ecx=ecx-esi;
esi=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdb570;}
Lcdb5b2:;
ecx=M32(ebp-0x14u,0);
eax=(esi*8);
eax=eax-esi;
MV(edi+eax*4,0)=x2;
M64(edi+eax*4,16)=v_lo64(x3);
M32(edi+eax*4,24)=ecx;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x4u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdb498;}
Lcdb5da:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdb5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
Lcdb5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x92492493u;
esi=edi;
M32(ebp-0x4u,0)=ebx;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi-0x1cu);
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
ebx=(ebx+ecx*4);
ecx=esi;
ecx=ecx-edi;
M32(ebp-0x8u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdb6c1;}
Lcdb651:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(eax*8);
esi=esi-eax;
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
ebx=(esi+edi);
edi=M32(ebp,12);
edx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcdb687)g_esp=esp;eax=f_cde900(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
ecx=ecx-esi;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0xcdb698)g_esp=esp;eax=f_cde900(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
edx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x10u,0);
edx=edx-esi;
ecx=eax;
CP(0xcdb6ab)g_esp=esp;eax=f_cde900(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x8u,0);
ecx=ebx;
CP(0xcdb6b7)g_esp=esp;eax=f_cde900(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
esp=esp+0x20u;
ebx=edx;
goto Lcdb6d1;
Lcdb6c1:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xcdb6ce)g_esp=esp;eax=f_cde900(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdb6d1:;
esi=(ebx+28);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdb6fb;}
Lcdb6d8:;

Lcdb6e0:;
x0=v_d(M32(ebx-0x10u,0));
x1=v_d(M32(ebx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdb6fb;}
Lcdb6ef:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdb6fb;}
Lcdb6f4:;
ebx=ebx-0x1cu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb6e0;}
Lcdb6fb:;
ecx=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdb726;}
Lcdb702:;
x1=v_d(M32(ebx,12));

Lcdb710:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdb726;}
Lcdb71a:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdb726;}
Lcdb71f:;
esi=esi+0x1cu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb710;}
Lcdb726:;
eax=ebx;
edx=esi;
M32(ebp,12)=eax;

Lcdb730:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdb797;}
Lcdb734:;


Lcdb740:;
x0=v_d(M32(ebx,12));
x1=v_d(M32(edx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdb78a;}
Lcdb74f:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdb791;}
Lcdb754:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb787;}
Lcdb758:;
x0=MV(edx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
ecx=M32(ebp,8);
Lcdb787:;
esi=esi+0x1cu;
Lcdb78a:;
edx=edx+0x1cu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb740;}
Lcdb791:;
eax=M32(ebp,12);
edi=M32(ebp-0x4u,0);
Lcdb797:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdb803;}
Lcdb79b:;
ecx=M32(ebp-0x4u,0);
edi=(eax-0x1cu);
Lcdb7a1:;
x0=v_d(M32(edi,12));
x1=v_d(M32(ebx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdb7ee;}
Lcdb7b0:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdb7fb;}
Lcdb7b5:;
ebx=ebx-0x1cu;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb7ee;}
Lcdb7bc:;
x0=MV(edi,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(ebx,24)=eax;
eax=M32(ebp,12);
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
ecx=M32(ebp-0x4u,0);
Lcdb7ee:;
eax=eax-0x1cu;
edi=edi-0x1cu;
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdb7a1;}
Lcdb7fb:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
Lcdb803:;
if((fa!=fb)){goto Lcdb87d;}
Lcdb805:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb938;}
Lcdb80d:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb83d;}
Lcdb811:;
x0=MV(esi,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(esi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ebx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdb83d:;
x0=MV(edx,0);
ecx=M32(ebx,24);
esi=esi+0x1cu;
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
ebx=ebx+0x1cu;
eax=M32(ebp,12);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
ecx=M32(ebp,8);
goto Lcdb730;
Lcdb87d:;
eax=eax+0xffffffe4u;
M32(ebp,12)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdb8fb;}
Lcdb887:;
ebx=ebx-0x1cu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdb8c0;}
Lcdb88e:;
x0=MV(ebx,0);
ecx=M32(eax,24);
x1=MV(eax,0);
edi=M32(ebp,12);
x2=v_q(M64(eax,16));
MV(eax,0)=x0;
x0=v_q(M64(ebx,16));
M64(eax,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(edi,24)=eax;
edi=M32(ebp-0x4u,0);
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdb8c0:;
x0=MV(esi-0x1cu,0);
ecx=M32(ebx,24);
esi=esi-0x1cu;
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(esi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(ebp,12);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
ecx=M32(ebp,8);
goto Lcdb730;
Lcdb8fb:;
x0=MV(eax,0);
ecx=M32(edx,24);
x1=MV(edx,0);
M32(ebp,12)=eax;
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
eax=M32(ebp,12);
MV(eax,0)=x1;
M64(eax,16)=v_lo64(x2);
M32(eax,24)=ecx;
ecx=M32(ebp,8);
goto Lcdb730;
Lcdb938:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdb950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdb950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdbb18;}
Lcdb980:;
esi=(eax-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(ecx*8);
eax=eax-ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=(edi+eax*4);
Lcdb995:;
x2=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x10u,0)=eax;
ebx=ecx;
M32(ebp-0x4u,0)=ecx;
edx=ecx;
MV(ebp-0x30u,0)=x2;
x3=v_q(M64(eax,16));
eax=M32(eax,24);
M64(ebp-0x20u,0)=v_lo64(x3);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdba33;}
Lcdb9bf:;

Lcdb9c0:;
edx=edx+edx;
ecx=(edx*8);
ecx=ecx-edx;
x1=v_d(M32(edi+ecx*4,68));
x0=v_d(M32(edi+ecx*4,40));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdb9e8;}
Lcdb9e0:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdb9f3;
Lcdb9e8:;
eax=M32(edi+ecx*4,76);
{u32 a=eax,b=M32(edi+ecx*4,48);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdb9f3:;
eax=(u8)eax;
ecx=(ebx*8);
eax=eax^0x1u;
ecx=ecx-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+eax;
ebx=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(edi+eax*4,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdb9c0;}
Lcdba30:;
ecx=M32(ebp-0x4u,0);
Lcdba33:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdba74;}
Lcdba37:;
edx=M32(ebp-0x8u,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdba74;}
Lcdba3f:;
eax=(edx*8);
eax=eax-edx;
ecx=(ebx*8);
ecx=ecx-ebx;
ebx=(edx-0x1u);
x0=MV(edi+eax*4-0x1cu,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4-0xcu,0));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4-0x4u,0);
M32(edi+ecx*4,24)=eax;
ecx=M32(ebp-0x4u,0);
Lcdba74:;
esi=(ebx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdbaef;}
Lcdba7d:;
x1=v_d(M32(ebp-0x24u,0));


Lcdba90:;
edx=(esi*8);
edx=edx-esi;
x0=v_d(M32(edi+edx*4,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbab0;}
Lcdbaa8:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbaba;
Lcdbab0:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(edi+edx*4,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbaba:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdbaef;}
Lcdbabe:;
x0=MV(edi+edx*4,0);
ecx=(ebx*8);
ecx=ecx-ebx;
ebx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+edx*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+edx*4,24);
M32(edi+ecx*4,24)=eax;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdba90;}
Lcdbaef:;
edx=M32(ebp-0xcu,0);
eax=(ebx*8);
esi=M32(ebp-0x14u,0);
eax=eax-ebx;
MV(edi+eax*4,0)=x2;
M64(edi+eax*4,16)=v_lo64(x3);
M32(edi+eax*4,24)=edx;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdb995;}
Lcdbb17:;
ebx=M32(esp,0);esp+=4;
Lcdbb18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdbb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdbb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x92492493u;
esi=edi;
M32(ebp-0x4u,0)=ebx;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi-0x1cu);
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
ebx=(ebx+ecx*4);
ecx=esi;
ecx=ecx-edi;
M32(ebp-0x8u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdbbf1;}
Lcdbb81:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(eax*8);
esi=esi-eax;
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
ebx=(esi+edi);
edi=M32(ebp,12);
edx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcdbbb7)g_esp=esp;eax=f_cde9b0(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
ecx=ecx-esi;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0xcdbbc8)g_esp=esp;eax=f_cde9b0(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
edx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x10u,0);
edx=edx-esi;
ecx=eax;
CP(0xcdbbdb)g_esp=esp;eax=f_cde9b0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x8u,0);
ecx=ebx;
CP(0xcdbbe7)g_esp=esp;eax=f_cde9b0(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
esp=esp+0x20u;
ebx=edx;
goto Lcdbc01;
Lcdbbf1:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xcdbbfe)g_esp=esp;eax=f_cde9b0(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdbc01:;
esi=(ebx+28);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdbc5d;}
Lcdbc08:;

Lcdbc10:;
x0=v_d(M32(ebx-0x10u,0));
x1=v_d(M32(ebx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbc2b;}
Lcdbc23:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbc34;
Lcdbc2b:;
eax=M32(ebx-0x8u,0);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbc34:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbc5d;}
Lcdbc38:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbc49;}
Lcdbc41:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbc52;
Lcdbc49:;
eax=M32(ebx,20);
{u32 a=eax,b=M32(ebx-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbc52:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbc5d;}
Lcdbc56:;
ebx=ebx-0x1cu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdbc10;}
Lcdbc5d:;
ecx=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdbcb8;}
Lcdbc64:;
x1=v_d(M32(ebx,12));

Lcdbc70:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbc86;}
Lcdbc7e:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbc8f;
Lcdbc86:;
eax=M32(esi,20);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbc8f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbcb8;}
Lcdbc93:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbca4;}
Lcdbc9c:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbcad;
Lcdbca4:;
eax=M32(ebx,20);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbcad:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbcb8;}
Lcdbcb1:;
esi=esi+0x1cu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdbc70;}
Lcdbcb8:;
edx=esi;
edi=ebx;
Lcdbcbc:;
M32(ebp,12)=edx;

Lcdbcc0:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdbd64;}
Lcdbcc8:;

Lcdbcd0:;
x0=v_d(M32(ebx,12));
x1=v_d(M32(edx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbceb;}
Lcdbce3:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbcf4;
Lcdbceb:;
eax=M32(ebx,20);
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbcf4:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbd56;}
Lcdbcf8:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbd09;}
Lcdbd01:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbd12;
Lcdbd09:;
eax=M32(edx,20);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbd12:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbd61;}
Lcdbd16:;
eax=(esi+28);
M32(ebp,12)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdbd54;}
Lcdbd20:;
x0=MV(edx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
esi=M32(ebp,12);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
ecx=M32(ebp,8);
goto Lcdbd56;
Lcdbd54:;
esi=eax;
Lcdbd56:;
edx=edx+0x1cu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdbcd0;}
Lcdbd61:;
M32(ebp,12)=edx;
Lcdbd64:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdbe04;}
Lcdbd6f:;
edx=eax;
Lcdbd71:;
x0=v_d(M32(edi-0x10u,0));
x1=v_d(M32(ebx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbd8c;}
Lcdbd84:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbd95;
Lcdbd8c:;
eax=M32(edi-0x8u,0);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbd95:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbdee;}
Lcdbd99:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdbdaa;}
Lcdbda2:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdbdb3;
Lcdbdaa:;
eax=M32(ebx,20);
{u32 a=eax,b=M32(edi-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdbdb3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdbdf9;}
Lcdbdb7:;
ebx=ebx-0x1cu;
eax=(edi-0x1cu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdbdee;}
Lcdbdc1:;
x0=MV(eax,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(eax,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(ebx,24)=eax;
MV(edi-0x1cu,0)=x1;
M64(edi-0xcu,0)=v_lo64(x2);
M32(edi-0x4u,0)=ecx;
Lcdbdee:;
edi=edi-0x1cu;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdbd71;}
Lcdbdf9:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
ecx=M32(ebp,8);
Lcdbe04:;
if((fa!=fb)){goto Lcdbe7b;}
Lcdbe06:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdbf24;}
Lcdbe0e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdbe3e;}
Lcdbe12:;
x0=MV(esi,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(esi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ebx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdbe3e:;
x0=MV(edx,0);
ecx=M32(ebx,24);
esi=esi+0x1cu;
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
ebx=ebx+0x1cu;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
ecx=M32(ebp,8);
goto Lcdbcbc;
Lcdbe7b:;
edi=edi+0xffffffe4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdbeed;}
Lcdbe82:;
ebx=ebx-0x1cu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdbeb5;}
Lcdbe89:;
x0=MV(ebx,0);
ecx=M32(edi,24);
x1=MV(edi,0);
x2=v_q(M64(edi,16));
MV(edi,0)=x0;
x0=v_q(M64(ebx,16));
M64(edi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(edi,24)=eax;
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdbeb5:;
x0=MV(esi-0x1cu,0);
ecx=M32(ebx,24);
esi=esi-0x1cu;
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(esi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ebx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
ecx=M32(ebp,8);
goto Lcdbcc0;
Lcdbeed:;
x0=MV(edi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(edi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
ecx=M32(ebp,8);
goto Lcdbcbc;
Lcdbf24:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdbf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdbf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebp-0xcu,0)=edx;
eax=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdbf7e;}
Lcdbf5e:;
esi=(edi-0x21u);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
Lcdbf65:;
esp-=4;M32(esp,0)=ebx;
edx=(eax+896);
ecx=eax;
CP(0xcdbf73)g_esp=esp;eax=f_cda290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdbf65;}
Lcdbf7b:;
esi=M32(ebp-0x4u,0);
Lcdbf7e:;
edx=M32(ebp-0xcu,0);
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xcdbf89)g_esp=esp;eax=f_cda290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdc120;}
Lcdbf95:;
edx=M32(ebp,12);
eax=edi;

Lcdbfa0:;
eax=eax+0xffffffe0u;
ebx=(esi+896);
ecx=0x20u;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=eax-ecx;
M32(ebp-0x10u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(ebp-0x8u,0);
ebx=(ebx+eax*4);
Lcdbfca:;
edi=edx;
eax=0;
edx=M32(ecx,20);
{u32 a=edx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdbfdb;}
Lcdbfd6:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcdbfe7;
Lcdbfdb:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdbfe7:;
edx=(edi+28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdc034;}
Lcdbfee:;
x0=MV(ecx,0);
MV(edi,0)=x0;
x0=v_q(M64(ecx,16));
M64(edi,16)=v_lo64(x0);
eax=M32(ecx,24);
ecx=ecx+0x1cu;
M32(edi,24)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdbfca;}
Lcdc00b:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc080;}
Lcdc012:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
esi=esi+0x1cu;
M32(edx,24)=eax;
edx=edx+0x1cu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc012;}
Lcdc032:;
goto Lcdc080;
Lcdc034:;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
eax=M32(esi,24);
esi=esi+0x1cu;
M32(edi,24)=eax;
eax=edx;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdbfca;}
Lcdc058:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc080;}
Lcdc05c:;

Lcdc060:;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
ecx=ecx+0x1cu;
M32(edx,24)=eax;
edx=edx+0x1cu;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc060;}
Lcdc080:;
eax=M32(ebp-0x10u,0);
esi=ebx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdbfa0;}
Lcdc08e:;
ecx=M32(ebp-0xcu,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc0c0;}
Lcdc095:;
edx=edx-ebx;

Lcdc0a0:;
x0=MV(ebx,0);
MV(edx+ebx,0)=x0;
x0=v_q(M64(ebx,16));
M64(edx+ebx,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(edx+ebx,24)=eax;
ebx=ebx+0x1cu;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc0a0;}
Lcdc0c0:;
ebx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
eax=(ebx*8);
eax=eax-ebx;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=(ecx+eax*4);
edx=edi;
CP(0xcdc0e2)g_esp=esp;eax=f_cdde50(ecx,edx);esp+=4;
esi=0x80u;
esp=esp+0x10u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdc120;}
Lcdc0ee:;

Lcdc0f0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xcdc103)g_esp=esp;eax=f_cdde50(ecx,edx);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esi=esi+esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0xcdc117)g_esp=esp;eax=f_cdde50(ecx,edx);esp+=4;
esi=esi+esi;
esp=esp+0x20u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdc0f0;}
Lcdc120:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdc130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdc130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,28)=edx;
ecx=M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc286;}
Lcdc14c:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc286;}
Lcdc154:;
esi=M32(edi,20);
eax=0;
{u32 a=M32(edx,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc163;}
Lcdc15e:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcdc16f;
Lcdc163:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdc16f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdc183;}
Lcdc173:;
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edi=edi+0x1cu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc154;}
Lcdc17d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcdc183:;
esi=M32(ebp,16);

Lcdc190:;
M32(esp,20)=ecx;
ecx=ecx-0x1cu;
M32(esp,32)=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc248;}
Lcdc1a4:;
eax=M32(edx-0x8u,0);
{u32 a=M32(ecx,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc1bd;}
Lcdc1ac:;
edx=M32(edx-0x8u,0);
eax=0;
{u32 a=M32(ecx,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,28);
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcdc1cb;
Lcdc1bd:;
x0=v_d(M32(ecx,12));
eax=0;
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdc1cb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdc190;}
Lcdc1cf:;
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc225;}
Lcdc1d7:;
eax=M32(esp,20);
x0=MV(edi,0);
esi=M32(edi,24);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
MV(esp,52)=x0;
esp-=4;M32(esp,0)=edx;
x0=v_q(M64(edi,16));
esp-=4;M32(esp,0)=edi;
M64(esp,44)=v_lo64(x0);
M32(esp,32)=eax;
CP(0xcdc1ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
x0=MV(esp,48);
MV(eax+edi,0)=x0;
x0=v_q(M64(esp,32));
M64(eax+edi,16)=v_lo64(x0);
M32(eax+edi,24)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcdc225:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
esp-=4;M32(esp,0)=eax;
CP(0xcdc23f)g_esp=esp;eax=f_cddf60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcdc248:;
x0=MV(edx,0);
esi=M32(edx,24);
MV(esp,48)=x0;
x0=v_q(M64(edx,16));
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
ecx=ecx-edx;
M64(esp,36)=v_lo64(x0);
ecx=ecx+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0xcdc26d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esp,60);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=v_q(M64(esp,32));
M64(edi,16)=v_lo64(x0);
M32(edi,24)=esi;
Lcdc286:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cdc290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdc290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ebx=eax;
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdc416;}
Lcdc2c1:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ebx*8);
eax=eax-ebx;
M32(ebp-0x4u,0)=ecx;
eax=(edi+eax*4);
Lcdc2d8:;
x2=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x18u,0)=eax;
esi=ebx;
M32(ebp-0x8u,0)=ebx;
edx=ebx;
MV(ebp-0x34u,0)=x2;
x3=v_q(M64(eax,16));
eax=M32(eax,24);
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdc359;}
Lcdc2fd:;
ebx=M32(ebp-0x4u,0);
Lcdc300:;
ecx=(edx+edx);
edx=0;
eax=(ecx*8);
eax=eax-ecx;
x0=v_d(M32(edi+eax*4,40));
{double a=v_f(x0),b=MF(edi+eax*4,68);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=(esi*8);
ecx=ecx-esi;
esi=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(edi+eax*4,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdc300;}
Lcdc353:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
Lcdc359:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc397;}
Lcdc35d:;
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdc397;}
Lcdc365:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(esi*8);
ecx=ecx-esi;
esi=M32(ebp-0x10u,0);
x0=MV(edi+eax*4-0x1cu,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4-0xcu,0));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4-0x4u,0);
M32(edi+ecx*4,24)=eax;
Lcdc397:;
edx=(esi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdc3ee;}
Lcdc3a0:;
x1=v_d(M32(ebp-0x28u,0));

Lcdc3b0:;
eax=(edx*8);
eax=eax-edx;
{double a=v_f(x1),b=MF(edi+eax*4,12);da=a;db=b;}
if((!(da>db))){goto Lcdc3ee;}
Lcdc3c0:;
x0=MV(edi+eax*4,0);
ecx=(esi*8);
ecx=ecx-esi;
esi=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdc3b0;}
Lcdc3ee:;
ecx=M32(ebp-0x14u,0);
eax=(esi*8);
eax=eax-esi;
MV(edi+eax*4,0)=x2;
M64(edi+eax*4,16)=v_lo64(x3);
M32(edi+eax*4,24)=ecx;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x4u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdc2d8;}
Lcdc416:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdc420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
Lcdc420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x92492493u;
esi=edi;
M32(ebp-0x4u,0)=ebx;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi-0x1cu);
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
ebx=(ebx+ecx*4);
ecx=esi;
ecx=ecx-edi;
M32(ebp-0x8u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdc4f1;}
Lcdc481:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(eax*8);
esi=esi-eax;
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
ebx=(esi+edi);
edi=M32(ebp,12);
edx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcdc4b7)g_esp=esp;eax=f_cdeca0(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
ecx=ecx-esi;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0xcdc4c8)g_esp=esp;eax=f_cdeca0(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
edx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x10u,0);
edx=edx-esi;
ecx=eax;
CP(0xcdc4db)g_esp=esp;eax=f_cdeca0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x8u,0);
ecx=ebx;
CP(0xcdc4e7)g_esp=esp;eax=f_cdeca0(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
esp=esp+0x20u;
ebx=edx;
goto Lcdc501;
Lcdc4f1:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xcdc4fe)g_esp=esp;eax=f_cdeca0(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdc501:;
esi=(ebx+28);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdc52b;}
Lcdc508:;

Lcdc510:;
x1=v_d(M32(ebx-0x10u,0));
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdc52b;}
Lcdc51f:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdc52b;}
Lcdc524:;
ebx=ebx-0x1cu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdc510;}
Lcdc52b:;
ecx=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdc556;}
Lcdc532:;
x1=v_d(M32(ebx,12));

Lcdc540:;
x0=v_d(M32(esi,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdc556;}
Lcdc54a:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdc556;}
Lcdc54f:;
esi=esi+0x1cu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdc540;}
Lcdc556:;
eax=ebx;
edx=esi;
M32(ebp,12)=eax;

Lcdc560:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdc5c7;}
Lcdc564:;


Lcdc570:;
x1=v_d(M32(ebx,12));
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdc5ba;}
Lcdc57f:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdc5c1;}
Lcdc584:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc5b7;}
Lcdc588:;
x0=MV(edx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
ecx=M32(ebp,8);
Lcdc5b7:;
esi=esi+0x1cu;
Lcdc5ba:;
edx=edx+0x1cu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdc570;}
Lcdc5c1:;
eax=M32(ebp,12);
edi=M32(ebp-0x4u,0);
Lcdc5c7:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdc633;}
Lcdc5cb:;
ecx=M32(ebp-0x4u,0);
edi=(eax-0x1cu);
Lcdc5d1:;
x1=v_d(M32(edi,12));
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcdc61e;}
Lcdc5e0:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcdc62b;}
Lcdc5e5:;
ebx=ebx-0x1cu;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc61e;}
Lcdc5ec:;
x0=MV(edi,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(ebx,24)=eax;
eax=M32(ebp,12);
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
ecx=M32(ebp-0x4u,0);
Lcdc61e:;
eax=eax-0x1cu;
edi=edi-0x1cu;
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdc5d1;}
Lcdc62b:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
Lcdc633:;
if((fa!=fb)){goto Lcdc6ad;}
Lcdc635:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc768;}
Lcdc63d:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc66d;}
Lcdc641:;
x0=MV(esi,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(esi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ebx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdc66d:;
x0=MV(edx,0);
ecx=M32(ebx,24);
esi=esi+0x1cu;
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
ebx=ebx+0x1cu;
eax=M32(ebp,12);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
ecx=M32(ebp,8);
goto Lcdc560;
Lcdc6ad:;
eax=eax+0xffffffe4u;
M32(ebp,12)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc72b;}
Lcdc6b7:;
ebx=ebx-0x1cu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdc6f0;}
Lcdc6be:;
x0=MV(ebx,0);
ecx=M32(eax,24);
x1=MV(eax,0);
edi=M32(ebp,12);
x2=v_q(M64(eax,16));
MV(eax,0)=x0;
x0=v_q(M64(ebx,16));
M64(eax,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(edi,24)=eax;
edi=M32(ebp-0x4u,0);
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdc6f0:;
x0=MV(esi-0x1cu,0);
ecx=M32(ebx,24);
esi=esi-0x1cu;
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(esi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(ebp,12);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
ecx=M32(ebp,8);
goto Lcdc560;
Lcdc72b:;
x0=MV(eax,0);
ecx=M32(edx,24);
x1=MV(edx,0);
M32(ebp,12)=eax;
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
eax=M32(ebp,12);
MV(eax,0)=x1;
M64(eax,16)=v_lo64(x2);
M32(eax,24)=ecx;
ecx=M32(ebp,8);
goto Lcdc560;
Lcdc768:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdc780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdc780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=eax;
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdc949;}
Lcdc7b0:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(esi*8);
eax=eax-esi;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=(edi+eax*4);
Lcdc7c8:;
x2=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x18u,0)=eax;
ebx=esi;
M32(ebp-0x4u,0)=esi;
edx=esi;
MV(ebp-0x34u,0)=x2;
x3=v_q(M64(eax,16));
eax=M32(eax,24);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdc86c;}
Lcdc7f1:;
esi=(edx+edx);
eax=(esi*8);
eax=eax-esi;
ecx=M32(edi+eax*4,60);
{u32 a=ecx,b=M32(edi+eax*4,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdc80c;}
Lcdc807:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdc829;
Lcdc80c:;
ecx=M32(edi+eax*4,64);
{u32 a=ecx,b=M32(edi+eax*4,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdc81b;}
Lcdc816:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdc829;
Lcdc81b:;
x0=v_d(M32(edi+eax*4,40));
{double a=v_f(x0),b=MF(edi+eax*4,68);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdc829:;
edx=(u8)eax;
ecx=(ebx*8);
edx=edx^0x1u;
ecx=ecx-ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+esi;
ebx=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(edi+eax*4,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdc7f1;}
Lcdc869:;
esi=M32(ebp-0x4u,0);
Lcdc86c:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdc8aa;}
Lcdc870:;
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdc8aa;}
Lcdc878:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebx*8);
ecx=ecx-ebx;
ebx=M32(ebp-0x10u,0);
x0=MV(edi+eax*4-0x1cu,0);
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4-0xcu,0));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4-0x4u,0);
M32(edi+ecx*4,24)=eax;
Lcdc8aa:;
edx=(ebx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdc920;}
Lcdc8b3:;
x1=v_d(M32(ebp-0x28u,0));
esi=M32(ebp-0x2cu,0);

Lcdc8c0:;
eax=(edx*8);
eax=eax-edx;
ecx=M32(edi+eax*4,4);
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdc8d7;}
Lcdc8d2:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdc8ea;
Lcdc8d7:;
{u32 a=M32(edi+eax*4,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdc8e2;}
Lcdc8dd:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdc8ea;
Lcdc8e2:;
{double a=v_f(x1),b=MF(edi+eax*4,12);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdc8ea:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdc91d;}
Lcdc8ee:;
x0=MV(edi+eax*4,0);
ecx=(ebx*8);
ecx=ecx-ebx;
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
MV(edi+ecx*4,0)=x0;
x0=v_q(M64(edi+eax*4,16));
M64(edi+ecx*4,16)=v_lo64(x0);
eax=M32(edi+eax*4,24);
M32(edi+ecx*4,24)=eax;
{u32 a=M32(ebp-0x4u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdc8c0;}
Lcdc91d:;
esi=M32(ebp-0x4u,0);
Lcdc920:;
ecx=M32(ebp-0x14u,0);
eax=(ebx*8);
eax=eax-ebx;
MV(edi+eax*4,0)=x2;
M64(edi+eax*4,16)=v_lo64(x3);
M32(edi+eax*4,24)=ecx;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdc7c8;}
Lcdc948:;
ebx=M32(esp,0);esp+=4;
Lcdc949:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdc950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdc950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x92492493u;
esi=edi;
M32(ebp-0x4u,0)=ebx;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi-0x1cu);
ebx=(ebx+ecx*4);
ecx=esi;
ecx=ecx-M32(ebp-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x10u,0)=ebx;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdca1f;}
Lcdc9ac:;
edi=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
esi=(eax*8);
ecx=(eax*8);
esi=esi-eax;
ecx=ecx-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xcu,0)=ecx;
ebx=(esi+eax);
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
edx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xcdc9e2)g_esp=esp;eax=f_cded50(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
ecx=ecx-esi;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0xcdc9f3)g_esp=esp;eax=f_cded50(ecx,edx);esp+=4;
eax=M32(ebp,8);
eax=eax+0xffffffe4u;
edx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0xcu,0);
edx=edx-esi;
ecx=eax;
CP(0xcdca09)g_esp=esp;eax=f_cded50(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0xcdca15)g_esp=esp;eax=f_cded50(ecx,edx);esp+=4;
esi=M32(ebp-0x4u,0);
esp=esp+0x20u;
ebx=edx;
goto Lcdca32;
Lcdca1f:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
ecx=esi;
CP(0xcdca2f)g_esp=esp;eax=f_cded50(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdca32:;
edi=(ebx+28);
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdca9c;}
Lcdca3c:;

Lcdca40:;
eax=M32(ebx-0x18u,0);
ecx=M32(ebx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdca4f;}
Lcdca4a:;
edx=(edx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdca6b;
Lcdca4f:;
edx=M32(ebx-0x14u,0);
esi=M32(ebp-0x4u,0);
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdca5f;}
Lcdca5a:;
edx=(edx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdca6b;
Lcdca5f:;
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=MF(ebx-0x10u,0);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdca6b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdca9c;}
Lcdca6f:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdca78;}
Lcdca73:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdca91;
Lcdca78:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(ebx-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdca85;}
Lcdca80:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdca91;
Lcdca85:;
x0=v_d(M32(ebx-0x10u,0));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdca91:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdca9c;}
Lcdca95:;
ebx=ebx-0x1cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdca40;}
Lcdca9c:;
eax=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdcb07;}
Lcdcaa3:;
ecx=M32(ebx,4);
Lcdcaa6:;
eax=M32(edi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcab2;}
Lcdcaad:;
edx=(edx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcacb;
Lcdcab2:;
edx=M32(edi,8);
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcabf;}
Lcdcaba:;
edx=(edx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcacb;
Lcdcabf:;
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdcacb:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdcb01;}
Lcdcacf:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcad8;}
Lcdcad3:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcaf1;
Lcdcad8:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcae5;}
Lcdcae0:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcaf1;
Lcdcae5:;
x0=v_d(M32(edi,12));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdcaf1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i8)fr==0)){goto Lcdcb04;}
Lcdcaf8:;
edi=edi+0x1cu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdcaa6;}
Lcdcaff:;
goto Lcdcb04;
Lcdcb01:;
eax=M32(ebp,8);
Lcdcb04:;
M32(ebp-0x8u,0)=edi;
Lcdcb07:;
edx=edi;
esi=ebx;
Lcdcb0b:;
M32(ebp-0xcu,0)=esi;
Lcdcb0e:;
M32(ebp-0x10u,0)=edx;
Lcdcb11:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdcbbf;}
Lcdcb19:;

Lcdcb20:;
eax=M32(ebx,4);
ecx=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcb30;}
Lcdcb2a:;
M8(ebp,15)=((ca<cb)?1:0);
goto Lcdcb4b;
Lcdcb30:;
esi=M32(edx,8);
{u32 a=M32(ebx,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcb3e;}
Lcdcb38:;
M8(ebp,15)=((ca<cb)?1:0);
goto Lcdcb4b;
Lcdcb3e:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
M8(ebp,15)=((da>db)?1:0);
Lcdcb4b:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdcbaa;}
Lcdcb51:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcb5a;}
Lcdcb55:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcb73;
Lcdcb5a:;
eax=M32(edx,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcb67;}
Lcdcb62:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcb73;
Lcdcb67:;
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdcb73:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdcbb6;}
Lcdcb77:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdcba7;}
Lcdcb7b:;
x0=MV(edx,0);
ecx=M32(edi,24);
x1=MV(edi,0);
x2=v_q(M64(edi,16));
MV(edi,0)=x0;
x0=v_q(M64(edx,16));
M64(edi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(edi,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
Lcdcba7:;
edi=edi+0x1cu;
Lcdcbaa:;
edx=edx+0x1cu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdcb20;}
Lcdcbb6:;
esi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=edx;
Lcdcbbf:;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdcc77;}
Lcdcbca:;
edi=eax;

Lcdcbd0:;
eax=M32(esi-0x18u,0);
ecx=M32(ebx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcbe0;}
Lcdcbda:;
M8(ebp,15)=((ca<cb)?1:0);
goto Lcdcbfb;
Lcdcbe0:;
edx=M32(ebx,8);
{u32 a=M32(esi-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcbee;}
Lcdcbe8:;
M8(ebp,15)=((ca<cb)?1:0);
goto Lcdcbfb;
Lcdcbee:;
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=MF(esi-0x10u,0);da=a;db=b;}
M8(ebp,15)=((da>db)?1:0);
Lcdcbfb:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdcc5e;}
Lcdcc01:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcc0a;}
Lcdcc05:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcc23;
Lcdcc0a:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdcc17;}
Lcdcc12:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdcc23;
Lcdcc17:;
x0=v_d(M32(esi-0x10u,0));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdcc23:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdcc69;}
Lcdcc27:;
ebx=ebx-0x1cu;
eax=(esi-0x1cu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdcc5e;}
Lcdcc31:;
x0=MV(eax,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(eax,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(ebx,24)=eax;
MV(esi-0x1cu,0)=x1;
M64(esi-0xcu,0)=v_lo64(x2);
M32(esi-0x4u,0)=ecx;
Lcdcc5e:;
esi=esi-0x1cu;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdcbd0;}
Lcdcc69:;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=esi;
Lcdcc77:;
if((fa!=fb)){goto Lcdccf2;}
Lcdcc79:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdcda2;}
Lcdcc82:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdccb2;}
Lcdcc86:;
x0=MV(edi,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(ebx,24)=eax;
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
Lcdccb2:;
x0=MV(edx,0);
ecx=M32(ebx,24);
edi=edi+0x1cu;
x1=MV(ebx,0);
M32(ebp-0x8u,0)=edi;
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
ebx=ebx+0x1cu;
eax=M32(ebp,8);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
goto Lcdcb0e;
Lcdccf2:;
esi=esi+0xffffffe4u;
M32(ebp-0xcu,0)=esi;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdcd6b;}
Lcdccfd:;
ebx=ebx-0x1cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdcd30;}
Lcdcd04:;
x0=MV(ebx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdcd30:;
x0=MV(edi-0x1cu,0);
ecx=M32(ebx,24);
edi=edi-0x1cu;
x1=MV(ebx,0);
M32(ebp-0x8u,0)=edi;
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edi,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(ebx,24)=eax;
eax=M32(ebp,8);
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
goto Lcdcb11;
Lcdcd6b:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
eax=M32(ebp,8);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
goto Lcdcb0b;
Lcdcda2:;
eax=M32(ebp-0x14u,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdcdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdcdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esi=esi-ebx;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdcf71;}
Lcdcdf0:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx*8);
eax=eax-ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=(ebx+eax*4);
Lcdce08:;
x1=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=eax;
edi=ecx;
M32(ebp-0x4u,0)=ecx;
esi=ecx;
MV(ebp-0x34u,0)=x1;
x2=v_q(M64(eax,16));
eax=M32(eax,24);
M64(ebp-0x24u,0)=v_lo64(x2);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdce97;}
Lcdce32:;
esi=esi+esi;
eax=(esi*8);
eax=eax-esi;
ecx=(ebx+eax*4);
eax=M32(ecx,76);
{u32 a=eax,b=M32(ecx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdce56;}
Lcdce48:;
eax=M32(ecx,60);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdce56;}
Lcdce50:;
eax=M32(ecx,64);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdce56:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
eax=(esi*8);
eax=eax-esi;
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=esi;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
edx=M32(ebp-0x8u,0);
M32(ecx,24)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdce32;}
Lcdce94:;
ecx=M32(ebp-0x4u,0);
Lcdce97:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdced9;}
Lcdce9b:;
edx=M32(ebp-0xcu,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdced9;}
Lcdcea3:;
eax=(edx*8);
eax=eax-edx;
x0=MV(ebx+eax*4-0x1cu,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=M32(ebp-0x10u,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx-0xcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,24)=eax;
ecx=M32(ebp-0x4u,0);
Lcdced9:;
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdcf48;}
Lcdcee2:;
ecx=M32(ebp-0x30u,0);

Lcdcef0:;
eax=(esi*8);
eax=eax-esi;
edx=(ebx+eax*4);
eax=M32(edx,20);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdcf0f;}
Lcdcf04:;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdcf0f;}
Lcdcf09:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(edx,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdcf0f:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdcf45;}
Lcdcf16:;
x0=MV(edx,0);
eax=(edi*8);
eax=eax-edi;
edi=esi;
ecx=(ebx+eax*4);
{u32 a=esi;u32 r=a-1;esi=r;}
MV(ecx,0)=x0;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
ecx=M32(ebp-0x30u,0);
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdcef0;}
Lcdcf45:;
ecx=M32(ebp-0x4u,0);
Lcdcf48:;
edx=M32(ebp-0x14u,0);
eax=(edi*8);
eax=eax-edi;
MV(ebx+eax*4,0)=x1;
M64(ebx+eax*4,16)=v_lo64(x2);
M32(ebx+eax*4,24)=edx;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdce08;}
Lcdcf70:;
edi=M32(esp,0);esp+=4;
Lcdcf71:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdcf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdcf80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
esi=ebx;
M32(ebp-0x4u,0)=edi;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi+ecx*4);
edi=(ebx-0x1cu);
ecx=edi;
ecx=ecx-M32(ebp-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdd04c;}
Lcdcfd9:;
ebx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
edi=(eax*8);
edx=(eax*8);
edi=edi-eax;
edx=edx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edx;
ecx=(edi+eax);
eax=eax+edx;
edx=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0xcdd00f)g_esp=esp;eax=f_cdee60(ecx,edx);esp+=4;
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0xcdd01f)g_esp=esp;eax=f_cdee60(ecx,edx);esp+=4;
eax=M32(ebp,8);
eax=eax+0xffffffe4u;
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x10u,0);
edx=edx-edi;
ecx=eax;
CP(0xcdd035)g_esp=esp;eax=f_cdee60(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=(edi+ecx);
CP(0xcdd044)g_esp=esp;eax=f_cdee60(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
esp=esp+0x20u;
goto Lcdd05f;
Lcdd04c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x4u,0);
ecx=edi;
CP(0xcdd05c)g_esp=esp;eax=f_cdee60(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdd05f:;
ebx=(esi+28);
M32(ebp-0x8u,0)=ebx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdd0b2;}
Lcdd069:;

Lcdd070:;
ecx=M32(esi-0x8u,0);
edx=M32(esi,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd08b;}
Lcdd07a:;
eax=M32(esi-0x18u,0);
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd08b;}
Lcdd085:;
eax=M32(esi-0x14u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd08b:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd0b2;}
Lcdd092:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd0a4;}
Lcdd096:;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd0a4;}
Lcdd09e:;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd0a4:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd0b2;}
Lcdd0ab:;
esi=esi-0x1cu;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd070;}
Lcdd0b2:;
eax=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdd107;}
Lcdd0b9:;
edx=M32(esi,20);

Lcdd0c0:;
ecx=M32(ebx,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd0d5;}
Lcdd0c7:;
eax=M32(ebx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd0d5;}
Lcdd0cf:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd0d5:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd101;}
Lcdd0dc:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd0ee;}
Lcdd0e0:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd0ee;}
Lcdd0e8:;
eax=M32(esi,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd0ee:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i8)fr==0)){goto Lcdd104;}
Lcdd0f8:;
ebx=ebx+0x1cu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd0c0;}
Lcdd0ff:;
goto Lcdd104;
Lcdd101:;
eax=M32(ebp,8);
Lcdd104:;
M32(ebp-0x8u,0)=ebx;
Lcdd107:;
edx=ebx;
edi=esi;
Lcdd10b:;
M32(ebp-0xcu,0)=edi;
Lcdd10e:;
M32(ebp-0x10u,0)=edx;
Lcdd111:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdd1a2;}
Lcdd119:;

Lcdd120:;
eax=M32(esi,20);
ecx=M32(edx,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd13b;}
Lcdd12a:;
edi=M32(edx,4);
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd13b;}
Lcdd132:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,20);
Lcdd13b:;
M8(ebp,15)=((ca<cb)?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd191;}
Lcdd145:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd157;}
Lcdd149:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd157;}
Lcdd151:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd157:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd199;}
Lcdd15e:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd18e;}
Lcdd162:;
x0=MV(edx,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
Lcdd18e:;
ebx=ebx+0x1cu;
Lcdd191:;
edx=edx+0x1cu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd120;}
Lcdd199:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=edx;
Lcdd1a2:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdd23a;}
Lcdd1ad:;
ebx=eax;

Lcdd1b0:;
ecx=M32(edi-0x8u,0);
eax=M32(esi,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd1cb;}
Lcdd1ba:;
edx=M32(esi,4);
{u32 a=M32(edi-0x18u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd1cb;}
Lcdd1c2:;
eax=M32(edi-0x14u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,20);
Lcdd1cb:;
M8(ebp,15)=((ca<cb)?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd225;}
Lcdd1d5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd1e7;}
Lcdd1d9:;
eax=M32(esi,4);
{u32 a=eax,b=M32(edi-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd1e7;}
Lcdd1e1:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd1e7:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd22c;}
Lcdd1ee:;
esi=esi-0x1cu;
eax=(edi-0x1cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd225;}
Lcdd1f8:;
x0=MV(eax,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
eax=M32(eax,24);
M32(esi,24)=eax;
MV(edi-0x1cu,0)=x1;
M64(edi-0xcu,0)=v_lo64(x2);
M32(edi-0x4u,0)=ecx;
Lcdd225:;
edi=edi-0x1cu;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd1b0;}
Lcdd22c:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=edi;
Lcdd23a:;
if((fa!=fb)){goto Lcdd2b5;}
Lcdd23c:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd365;}
Lcdd245:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd275;}
Lcdd249:;
x0=MV(ebx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdd275:;
x0=MV(edx,0);
ecx=M32(esi,24);
ebx=ebx+0x1cu;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
esi=esi+0x1cu;
eax=M32(ebp,8);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
goto Lcdd10e;
Lcdd2b5:;
edi=edi+0xffffffe4u;
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd32e;}
Lcdd2c0:;
esi=esi-0x1cu;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd2f3;}
Lcdd2c7:;
x0=MV(esi,0);
ecx=M32(edi,24);
x1=MV(edi,0);
x2=v_q(M64(edi,16));
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edi,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdd2f3:;
x0=MV(ebx-0x1cu,0);
ecx=M32(esi,24);
ebx=ebx-0x1cu;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
eax=M32(ebp,8);
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
goto Lcdd111;
Lcdd32e:;
x0=MV(edi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(edi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
eax=M32(ebp,8);
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
goto Lcdd10b;
Lcdd365:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdd380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdd380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x92492493u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0xcu,0)=ebx;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdd585;}
Lcdd3b3:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x18u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx*8);
eax=eax-ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=(ebx+eax*4);

Lcdd3d0:;
x1=MV(eax-0x1cu,0);
eax=eax-0x1cu;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x20u,0)=eax;
edi=ecx;
M32(ebp-0x8u,0)=ecx;
esi=ecx;
M32(ebp-0x4u,0)=edi;
x2=v_q(M64(eax,16));
eax=M32(eax,24);
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x3cu,0)=x1;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdd483;}
Lcdd3fc:;

Lcdd400:;
edi=(esi+esi);
eax=(edi*8);
eax=eax-edi;
ecx=M32(ebx+eax*4,60);
edx=M32(ebx+eax*4,32);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd430;}
Lcdd418:;
ecx=M32(ebx+eax*4,64);
edx=M32(ebx+eax*4,36);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd43a;}
Lcdd424:;
eax=M32(ecx,0);
ecx=M32(edx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd43a;
Lcdd430:;
eax=M32(ecx,36);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd43a;}
Lcdd438:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd43a:;
ecx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(eax+1);
esi=esi+edi;
edi=esi;
M32(ebp-0x4u,0)=edi;
eax=(esi*8);
eax=eax-esi;
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(ecx*8);
eax=eax-ecx;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
edx=M32(ebp-0x10u,0);
M32(ecx,24)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdd400;}
Lcdd480:;
ecx=M32(ebp-0x8u,0);
Lcdd483:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd4c8;}
Lcdd487:;
edx=M32(ebp-0x14u,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd4c8;}
Lcdd48f:;
eax=(edx*8);
eax=eax-edx;
x0=MV(ebx+eax*4-0x1cu,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=M32(ebp-0x18u,0);
ecx=(ebx+eax*4);
M32(ebp-0x4u,0)=edi;
MV(ecx,0)=x0;
x0=v_q(M64(edx-0xcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,24)=eax;
ecx=M32(ebp-0x8u,0);
Lcdd4c8:;
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdd55c;}
Lcdd4d5:;
ebx=M32(ebp-0x38u,0);

Lcdd4e0:;
ecx=M32(ebp-0xcu,0);
eax=(edx*8);
eax=eax-edx;
esi=(ecx+eax*4);
eax=M32(esi,4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd50c;}
Lcdd4f6:;
eax=M32(esi,8);
ecx=M32(ebp-0x34u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd519;}
Lcdd500:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd519;
Lcdd50c:;
ecx=M32(eax,36);
edi=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd519;}
Lcdd517:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd519:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdd556;}
Lcdd520:;
ecx=M32(ebp-0xcu,0);
eax=(edi*8);
x0=MV(esi,0);
eax=eax-edi;
edi=edx;
ecx=(ecx+eax*4);
M32(ebp-0x4u,0)=edi;
MV(ecx,0)=x0;
{u32 a=edx;u32 r=a-1;edx=r;}
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ecx,24)=eax;
ecx=M32(ebp-0x8u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdd4e0;}
Lcdd554:;
goto Lcdd559;
Lcdd556:;
ecx=M32(ebp-0x8u,0);
Lcdd559:;
ebx=M32(ebp-0xcu,0);
Lcdd55c:;
edx=M32(ebp-0x1cu,0);
eax=(edi*8);
eax=eax-edi;
MV(ebx+eax*4,0)=x1;
M64(ebx+eax*4,16)=v_lo64(x2);
M32(ebx+eax*4,24)=edx;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdd3d0;}
Lcdd584:;
edi=M32(esp,0);esp+=4;
Lcdd585:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdd590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdd590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
esi=ebx;
M32(ebp-0x4u,0)=edi;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(esi*8);
ecx=ecx-esi;
esi=(edi+ecx*4);
edi=(ebx-0x1cu);
ebx=M32(ebp-0x4u,0);
ecx=edi;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcdd65b;}
Lcdd5eb:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax*8);
edi=edi-eax;
edx=(eax*8);
edx=edx-eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=edx;
ecx=(edi+ebx);
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
edx=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0xcdd621)g_esp=esp;eax=f_cdef40(ecx,edx);esp+=4;
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0xcdd631)g_esp=esp;eax=f_cdef40(ecx,edx);esp+=4;
eax=M32(ebp,8);
eax=eax+0xffffffe4u;
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x10u,0);
edx=edx-edi;
ecx=eax;
CP(0xcdd647)g_esp=esp;eax=f_cdef40(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=(edi+ecx);
CP(0xcdd656)g_esp=esp;eax=f_cdef40(ecx,edx);esp+=4;
esp=esp+0x20u;
goto Lcdd66b;
Lcdd65b:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xcdd668)g_esp=esp;eax=f_cdef40(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcdd66b:;
ebx=(esi+28);
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdd6da;}
Lcdd676:;
edx=M32(esi-0x18u,0);
edi=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd696;}
Lcdd680:;
eax=M32(esi-0x14u,0);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd6a0;}
Lcdd68a:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd6a0;
Lcdd696:;
eax=M32(edx,36);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd6a0;}
Lcdd69e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd6a0:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd6da;}
Lcdd6a7:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd6c1;}
Lcdd6ab:;
eax=M32(esi,8);
ecx=M32(esi-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd6cb;}
Lcdd6b5:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd6cb;
Lcdd6c1:;
eax=M32(edi,36);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd6cb;}
Lcdd6c9:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd6cb:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd6da;}
Lcdd6d2:;
esi=esi-0x1cu;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd676;}
Lcdd6da:;
eax=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdd74f;}
Lcdd6e1:;
edi=M32(esi,4);
Lcdd6e4:;
edx=M32(ebx,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd701;}
Lcdd6eb:;
eax=M32(ebx,8);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd70b;}
Lcdd6f5:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd70b;
Lcdd701:;
eax=M32(edx,36);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd70b;}
Lcdd709:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd70b:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd749;}
Lcdd712:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd72c;}
Lcdd716:;
eax=M32(esi,8);
ecx=M32(ebx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd736;}
Lcdd720:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd736;
Lcdd72c:;
eax=M32(edi,36);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd736;}
Lcdd734:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd736:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(!((i8)fr==0)){goto Lcdd74c;}
Lcdd740:;
ebx=ebx+0x1cu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd6e4;}
Lcdd747:;
goto Lcdd74c;
Lcdd749:;
eax=M32(ebp,8);
Lcdd74c:;
M32(ebp-0x8u,0)=ebx;
Lcdd74f:;
edx=ebx;
edi=esi;
Lcdd753:;
M32(ebp-0xcu,0)=edi;
Lcdd756:;
M32(ebp-0x10u,0)=edx;

Lcdd760:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdd823;}
Lcdd768:;
eax=M32(esi,4);
ecx=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd78f;}
Lcdd772:;
edi=M32(edx,8);
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd799;}
Lcdd77a:;
eax=M32(esi,8);
ecx=M32(edi,0);
eax=M32(eax,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,4);
ecx=M32(edx,4);
goto Lcdd799;
Lcdd78f:;
edi=M32(eax,36);
{u32 a=edi,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd799;}
Lcdd797:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd799:;
M8(ebp,15)=((ca<cb)?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd811;}
Lcdd7a3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd7bd;}
Lcdd7a7:;
eax=M32(edx,8);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd7d4;}
Lcdd7b1:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd7d4;
Lcdd7bd:;
ebx=M32(eax,36);
edi=M32(ecx,36);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=ebx;
ebx=M32(ebp-0x8u,0);
if((fa!=fb)){goto Lcdd7d1;}
Lcdd7cd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd7d4;
Lcdd7d1:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd7d4:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd81d;}
Lcdd7db:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd80b;}
Lcdd7df:;
x0=MV(edx,0);
ecx=M32(ebx,24);
x1=MV(ebx,0);
x2=v_q(M64(ebx,16));
MV(ebx,0)=x0;
x0=v_q(M64(edx,16));
M64(ebx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ebx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
Lcdd80b:;
ebx=ebx+0x1cu;
M32(ebp-0x8u,0)=ebx;
Lcdd811:;
edx=edx+0x1cu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd768;}
Lcdd81d:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=edx;
Lcdd823:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdd8f5;}
Lcdd82e:;

Lcdd830:;
eax=M32(edi-0x18u,0);
ecx=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd857;}
Lcdd83a:;
edx=M32(esi,8);
{u32 a=M32(edi-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd861;}
Lcdd842:;
eax=M32(edi-0x14u,0);
ecx=M32(edx,0);
eax=M32(eax,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi-0x18u,0);
ecx=M32(esi,4);
goto Lcdd861;
Lcdd857:;
edx=M32(eax,36);
{u32 a=edx,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd861;}
Lcdd85f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd861:;
M8(ebp,15)=((ca<cb)?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd8d7;}
Lcdd86b:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd885;}
Lcdd86f:;
eax=M32(esi,8);
ecx=M32(edi-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd899;}
Lcdd879:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd899;
Lcdd885:;
ebx=M32(eax,36);
edx=M32(ecx,36);
M32(ebp,12)=ebx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd896;}
Lcdd892:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdd899;
Lcdd896:;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdd899:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdd8e7;}
Lcdd8a0:;
esi=esi-0x1cu;
eax=(edi-0x1cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd8d7;}
Lcdd8aa:;
x0=MV(eax,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
eax=M32(eax,24);
M32(esi,24)=eax;
MV(edi-0x1cu,0)=x1;
M64(edi-0xcu,0)=v_lo64(x2);
M32(edi-0x4u,0)=ecx;
Lcdd8d7:;
eax=M32(ebp-0x4u,0);
edi=edi-0x1cu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdd830;}
Lcdd8e5:;
goto Lcdd8ea;
Lcdd8e7:;
eax=M32(ebp-0x4u,0);
Lcdd8ea:;
edx=M32(ebp-0x10u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=edi;
Lcdd8f5:;
if((fa!=fb)){goto Lcdd970;}
Lcdd8f7:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdda20;}
Lcdd900:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd930;}
Lcdd904:;
x0=MV(ebx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
Lcdd930:;
x0=MV(edx,0);
ecx=M32(esi,24);
ebx=ebx+0x1cu;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
esi=esi+0x1cu;
eax=M32(ebp,8);
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edx=edx+0x1cu;
goto Lcdd756;
Lcdd970:;
edi=edi+0xffffffe4u;
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdd9e9;}
Lcdd97b:;
esi=esi-0x1cu;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdd9ae;}
Lcdd982:;
x0=MV(esi,0);
ecx=M32(edi,24);
x1=MV(edi,0);
x2=v_q(M64(edi,16));
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edi,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdd9ae:;
x0=MV(ebx-0x1cu,0);
ecx=M32(esi,24);
ebx=ebx-0x1cu;
x1=MV(esi,0);
M32(ebp-0x8u,0)=ebx;
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
eax=M32(ebp,8);
MV(ebx,0)=x1;
M64(ebx,16)=v_lo64(x2);
M32(ebx,24)=ecx;
goto Lcdd760;
Lcdd9e9:;
x0=MV(edi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(edi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
eax=M32(ebp,8);
MV(edi,0)=x1;
M64(edi,16)=v_lo64(x2);
M32(edi,24)=ecx;
goto Lcdd753;
Lcdda20:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdda30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdda30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=esi;
M32(ebp-0x14u,0)=eax;
edi=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcddad3;}
Lcdda57:;

Lcdda60:;
ecx=(edi+edi);
eax=(ecx*8);
M32(ebp-0xcu,0)=ecx;
eax=eax-ecx;
edx=M32(ebx+eax*4,32);
ecx=(ebx+eax*4);
eax=M32(ecx,60);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdda85;}
Lcdda7d:;
eax=M32(ecx,64);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdda8f;
Lcdda85:;
ecx=M32(eax,36);
{u32 a=ecx,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdda8f;}
Lcdda8d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdda8f:;
edi=M32(ebp-0xcu,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi+eax;
eax=(edi*8);
eax=eax-edi;
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(esi*8);
eax=eax-esi;
esi=edi;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdda60;}
Lcddad0:;
ecx=M32(ebp,8);
Lcddad3:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcddb0f;}
Lcddad7:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcddb0f;}
Lcddadc:;
eax=(ecx*8);
eax=eax-ecx;
x0=MV(ebx+eax*4-0x1cu,0);
edx=(ebx+eax*4);
eax=(esi*8);
eax=eax-esi;
esi=M32(ebp-0x14u,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx-0xcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,24)=eax;
Lcddb0f:;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcddb7a;}
Lcddb14:;
ecx=M32(ebp,12);
edx=(esi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ecx,4);
eax=(edx*8);
eax=eax-edx;
edi=(ebx+eax*4);
eax=M32(edi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcddb3d;}
Lcddb32:;
ecx=M32(ebp,12);
eax=M32(edi,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcddb4a;
Lcddb3d:;
ebx=M32(eax,36);
{u32 a=ebx,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
if((fa!=fb)){goto Lcddb4a;}
Lcddb48:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcddb4a:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcddb7a;}
Lcddb51:;
x0=MV(edi,0);
eax=(esi*8);
eax=eax-esi;
esi=edx;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edi,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(ecx,24)=eax;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcddb14;}
Lcddb7a:;
eax=(esi*8);
eax=eax-esi;
ecx=(ebx+eax*4);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(ecx,24)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cddbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcddbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
eax=(ecx-0x1u);
ebx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcddc27;}
Lcddbd1:;
ecx=(edx+edx);
edx=0;
eax=(ecx*8);
eax=eax-ecx;
x0=v_d(M32(esi+eax*4,68));
{double a=v_f(x0),b=MF(esi+eax*4,40);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=(edi*8);
ecx=ecx-edi;
edi=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(esi+eax*4,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcddbd1;}
Lcddc24:;
ecx=M32(ebp,8);
Lcddc27:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcddc62;}
Lcddc2b:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcddc62;}
Lcddc30:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(ebp-0x8u,0);
x0=MV(esi+eax*4-0x1cu,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4-0xcu,0));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4-0x4u,0);
M32(esi+ecx*4,24)=eax;
Lcddc62:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcddcb6;}
Lcddc6a:;

Lcddc70:;
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx*8);
eax=eax-edx;
x0=v_d(M32(esi+eax*4,12));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
if((!(da>db))){goto Lcddcb6;}
Lcddc8a:;
x0=MV(esi+eax*4,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=edx;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcddc70;}
Lcddcb6:;
x0=MV(ebx,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(esp,0);esp+=4;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi+ecx*4,24)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cddce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcddce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
eax=(ecx-0x1u);
ebx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcddd74;}
Lcddd01:;
edx=edx+edx;
ecx=(edx*8);
ecx=ecx-edx;
x1=v_d(M32(esi+ecx*4,68));
x0=v_d(M32(esi+ecx*4,40));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcddd29;}
Lcddd21:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcddd34;
Lcddd29:;
eax=M32(esi+ecx*4,76);
{u32 a=eax,b=M32(esi+ecx*4,48);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcddd34:;
eax=(u8)eax;
ecx=(edi*8);
eax=eax^0x1u;
ecx=ecx-edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+eax;
edi=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(esi+eax*4,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcddd01;}
Lcddd71:;
ecx=M32(ebp,8);
Lcddd74:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdddaf;}
Lcddd78:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcdddaf;}
Lcddd7d:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(ebp-0x8u,0);
x0=MV(esi+eax*4-0x1cu,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4-0xcu,0));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4-0x4u,0);
M32(esi+ecx*4,24)=eax;
Lcdddaf:;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcdde1b;}
Lcdddb4:;
ecx=M32(ebp,12);
ebx=(edi-0x1u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
x0=v_d(M32(ecx,12));
edx=(ebx*8);
edx=edx-ebx;
x1=v_d(M32(esi+edx*4,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcddde1;}
Lcdddd9:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdddeb;
Lcddde1:;
eax=M32(esi+edx*4,20);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdddeb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdde1b;}
Lcdddef:;
x0=MV(esi+edx*4,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=ebx;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+edx*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+edx*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=M32(ebp-0x4u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdddb4;}
Lcdde1b:;
eax=M32(ebp,12);
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(eax,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(eax,24);
M32(esi+ecx*4,24)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cdde50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdde50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=edx;
edx=M32(ebp,8);
esi=ecx;
M32(ebp-0xcu,0)=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcddf49;}
Lcdde71:;
ecx=(edi*8);
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
Lcdde80:;
eax=eax-edi;
ebx=(ecx+esi);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
ecx=edi;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=eax-ecx;
M32(ebp,16)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=ebx;
eax=(ebx+eax*4);
M32(ebp,8)=eax;
Lcddea5:;
edi=M32(ecx,20);
eax=0;
ebx=M32(esi,20);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcddeb6;}
Lcddeb1:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcddec2;
Lcddeb6:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcddec2:;
edi=(edx+28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcddefc;}
Lcddec9:;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
ecx=ecx+0x1cu;
M32(edx,24)=eax;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcddf1a;}
Lcddee7:;
ebx=M32(ebp-0x4u,0);
ebx=ebx-esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xcddef4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebx+edi);
ebx=M32(ebp,8);
goto Lcddf30;
Lcddefc:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
esi=esi+0x1cu;
M32(edx,24)=eax;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcddf1e;}
Lcddf1a:;
edx=edi;
goto Lcddea5;
Lcddf1e:;
ebx=M32(ebp,8);
esi=ebx;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0xcddf2d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(esi+edi);
Lcddf30:;
eax=M32(ebp,16);
esp=esp+0xcu;
edi=M32(ebp,12);
esi=ebx;
ecx=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcdde80;}
Lcddf46:;
ebx=M32(ebp-0xcu,0);
Lcddf49:;
ebx=ebx-esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0xcddf53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cddf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcddf60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebx,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcde0cd;}
Lcddf93:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcde0cd;}
Lcddf9b:;
ecx=M32(ebx,20);
esi=ecx;
M32(ebp-0x8u,0)=esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcddfd6;}
Lcddfa7:;

Lcddfb0:;
x0=MV(edx,0);
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
edx=edx+0x1cu;
M32(esi,24)=eax;
esi=esi+0x1cu;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcddfb0;}
Lcddfd0:;
edx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=esi;
Lcddfd6:;
x0=MV(edi,0);
MV(edx,0)=x0;
x0=v_q(M64(edi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(edi,24);
M32(edx,24)=eax;
edx=edx+0x1cu;
edi=edi+0x1cu;
Lcddff2:;
eax=M32(ecx,20);
{u32 a=M32(edi,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcde007;}
Lcddffa:;
esi=M32(ecx,20);
eax=0;
{u32 a=M32(edi,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcde015;
Lcde007:;
x0=v_d(M32(edi,12));
eax=0;
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcde015:;
esi=(edx+28);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x8u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde058;}
Lcde022:;
x0=MV(edi,0);
MV(edx,0)=x0;
x0=v_q(M64(edi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(edi,24);
edi=edi+0x1cu;
M32(edx,24)=eax;
{u32 a=edi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde078;}
Lcde040:;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xcde04c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcde058:;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
eax=M32(ecx,24);
ecx=ecx+0x1cu;
M32(edx,24)=eax;
eax=(esi-0x1cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcde080;}
Lcde078:;
edx=M32(ebp-0x4u,0);
goto Lcddff2;
Lcde080:;
x0=MV(eax,0);
esi=M32(eax,24);
MV(ebp-0x20u,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(ebx,8);
eax=eax-edi;
M64(ebp-0x10u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
CP(0xcde0a7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
x0=MV(ebp-0x20u,0);
MV(eax+edi,0)=x0;
x0=v_q(M64(ebp-0x10u,0));
M64(eax+edi,16)=v_lo64(x0);
M32(eax+edi,24)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcde0cd:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcde217;}
Lcde0d5:;
edx=M32(ebx,8);
esi=M32(ebx,20);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcde101;}
Lcde0df:;
ecx=edi;
Lcde0e1:;
x0=MV(ecx,0);
MV(esi,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ecx,24);
ecx=ecx+0x1cu;
M32(esi,24)=eax;
esi=esi+0x1cu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde0e1;}
Lcde101:;
ecx=M32(ebx,8);
edx=(edi-0x1cu);
x0=MV(edx,0);
ecx=ecx+0xffffffe4u;
esi=esi+0xffffffe4u;
M32(ebp-0x8u,0)=ecx;
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
Lcde126:;
edx=edx-0x1cu;

Lcde130:;
ecx=M32(esi,20);
eax=0;
edi=M32(edx,20);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcde141;}
Lcde13c:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcde14d;
Lcde141:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcde14d:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0xffffffe4u;
M32(ebp-0x8u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde1a9;}
Lcde15a:;
x0=MV(edx,0);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde126;}
Lcde175:;
x0=MV(esi,0);
ecx=ecx-0x1cu;
MV(ecx,0)=x0;
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ecx,24)=eax;
eax=M32(ebx,20);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
CP(0xcde19d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcde1a9:;
x0=MV(esi,0);
edi=M32(ebx,20);
MV(ecx,0)=x0;
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(esi,24);
esi=esi-0x1cu;
M32(ecx,24)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde130;}
Lcde1cd:;
x0=MV(edx,0);
esi=M32(ebp-0x4u,0);
ecx=ecx-0x1cu;
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
M32(ecx,24)=eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0xcde1f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(edi,0);
esp=esp+0xcu;
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edi,24);
M32(esi,24)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcde217:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
edx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
CP(0xcde22d)g_esp=esp;eax=f_cdeaf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cde240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcde240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
eax=(ecx-0x1u);
ebx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde2b7;}
Lcde261:;
ecx=(edx+edx);
edx=0;
eax=(ecx*8);
eax=eax-ecx;
x0=v_d(M32(esi+eax*4,40));
{double a=v_f(x0),b=MF(esi+eax*4,68);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=(edi*8);
ecx=ecx-edi;
edi=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(esi+eax*4,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde261;}
Lcde2b4:;
ecx=M32(ebp,8);
Lcde2b7:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde2f2;}
Lcde2bb:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcde2f2;}
Lcde2c0:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(ebp-0x8u,0);
x0=MV(esi+eax*4-0x1cu,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4-0xcu,0));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4-0x4u,0);
M32(esi+ecx*4,24)=eax;
Lcde2f2:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde346;}
Lcde2fa:;

Lcde300:;
x0=v_d(M32(ebx,12));
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx*8);
eax=eax-edx;
{double a=v_f(x0),b=MF(esi+eax*4,12);da=a;db=b;}
if((!(da>db))){goto Lcde346;}
Lcde31a:;
x0=MV(esi+eax*4,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=edx;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde300;}
Lcde346:;
x0=MV(ebx,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(esp,0);esp+=4;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi+ecx*4,24)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cde370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcde370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=edi;
eax=(ecx-0x1u);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde412;}
Lcde394:;
ebx=(edx+edx);
eax=(ebx*8);
eax=eax-ebx;
ecx=M32(esi+eax*4,60);
{u32 a=ecx,b=M32(esi+eax*4,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcde3af;}
Lcde3aa:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcde3cc;
Lcde3af:;
ecx=M32(esi+eax*4,64);
{u32 a=ecx,b=M32(esi+eax*4,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcde3be;}
Lcde3b9:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcde3cc;
Lcde3be:;
x0=v_d(M32(esi+eax*4,40));
{double a=v_f(x0),b=MF(esi+eax*4,68);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcde3cc:;
edx=(u8)eax;
ecx=(edi*8);
edx=edx^0x1u;
ecx=ecx-edi;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ebx;
edi=edx;
eax=(edx*8);
eax=eax-edx;
x0=MV(esi+eax*4,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde394;}
Lcde40c:;
ecx=M32(ebp,8);
ebx=M32(ebp-0x4u,0);
Lcde412:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde44d;}
Lcde416:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcde44d;}
Lcde41b:;
eax=(ecx*8);
eax=eax-ecx;
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(ebp-0xcu,0);
x0=MV(esi+eax*4-0x1cu,0);
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4-0xcu,0));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4-0x4u,0);
M32(esi+ecx*4,24)=eax;
Lcde44d:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto Lcde4bb;}
Lcde454:;
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx*8);
eax=eax-edx;
ecx=M32(esi+eax*4,4);
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcde470;}
Lcde46b:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcde48b;
Lcde470:;
ecx=M32(esi+eax*4,8);
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcde47e;}
Lcde479:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcde48b;
Lcde47e:;
x0=v_d(M32(ebx,12));
{double a=v_f(x0),b=MF(esi+eax*4,12);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
Lcde48b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde4bb;}
Lcde48f:;
x0=MV(esi+eax*4,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=edx;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(esi+eax*4,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(esi+eax*4,24);
M32(esi+ecx*4,24)=eax;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde454;}
Lcde4bb:;
x0=MV(ebx,0);
ecx=(edi*8);
ecx=ecx-edi;
edi=M32(esp,0);esp+=4;
MV(esi+ecx*4,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi+ecx*4,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi+ecx*4,24)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cde4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcde4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=eax;
esi=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde585;}
Lcde517:;

Lcde520:;
esi=esi+esi;
eax=(esi*8);
eax=eax-esi;
ecx=(ebx+eax*4);
eax=M32(ecx,76);
{u32 a=eax,b=M32(ecx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde544;}
Lcde536:;
eax=M32(ecx,60);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde544;}
Lcde53e:;
eax=M32(ecx,64);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde544:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
eax=(esi*8);
eax=eax-esi;
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=esi;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde520;}
Lcde582:;
ecx=M32(ebp,8);
Lcde585:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde5c1;}
Lcde589:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcde5c1;}
Lcde58e:;
eax=(ecx*8);
eax=eax-ecx;
x0=MV(ebx+eax*4-0x1cu,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=M32(ebp-0x10u,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx-0xcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,24)=eax;
Lcde5c1:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde62a;}
Lcde5c9:;

Lcde5d0:;
ecx=M32(ebp-0x4u,0);
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi*8);
eax=eax-esi;
edx=(ecx+eax*4);
eax=M32(edx,20);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde5fa;}
Lcde5ec:;
eax=M32(edx,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde5fa;}
Lcde5f4:;
eax=M32(edx,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde5fa:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde62a;}
Lcde601:;
x0=MV(edx,0);
eax=(edi*8);
eax=eax-edi;
edi=esi;
ecx=(ecx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde5d0;}
Lcde62a:;
x0=MV(ebx,0);
ecx=M32(ebp-0x4u,0);
eax=(edi*8);
eax=eax-edi;
ecx=(ecx+eax*4);
MV(ecx,0)=x0;
edi=M32(esp,0);esp+=4;
x0=v_q(M64(ebx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(ebx,24);
esi=M32(esp,0);esp+=4;
M32(ecx,24)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cde660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcde660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x14u,0)=eax;
esi=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde711;}
Lcde68b:;

Lcde690:;
ecx=(esi+esi);
eax=(ecx*8);
M32(ebp-0xcu,0)=ecx;
eax=eax-ecx;
ecx=M32(ebx+eax*4,60);
edx=M32(ebx+eax*4,32);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde6c3;}
Lcde6ab:;
ecx=M32(ebx+eax*4,64);
edx=M32(ebx+eax*4,36);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde6cd;}
Lcde6b7:;
eax=M32(ecx,0);
ecx=M32(edx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcde6cd;
Lcde6c3:;
eax=M32(ecx,36);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde6cd;}
Lcde6cb:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde6cd:;
esi=M32(ebp-0xcu,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+eax;
eax=(esi*8);
eax=eax-esi;
x0=MV(ebx+eax*4,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=esi;
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde690;}
Lcde70e:;
ecx=M32(ebp,8);
Lcde711:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde74d;}
Lcde715:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcde74d;}
Lcde71a:;
eax=(ecx*8);
eax=eax-ecx;
x0=MV(ebx+eax*4-0x1cu,0);
edx=(ebx+eax*4);
eax=(edi*8);
eax=eax-edi;
edi=M32(ebp-0x14u,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(edx-0xcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,24)=eax;
Lcde74d:;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcde7cc;}
Lcde752:;
ebx=M32(ebp,12);
Lcde755:;
ecx=M32(ebp-0x4u,0);
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx*8);
eax=eax-edx;
esi=(ecx+eax*4);
ecx=M32(ebx,4);
eax=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde789;}
Lcde773:;
eax=M32(esi,8);
ecx=M32(ebx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde796;}
Lcde77d:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcde796;
Lcde789:;
ebx=M32(eax,36);
{u32 a=ebx,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto Lcde796;}
Lcde794:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde796:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde7c9;}
Lcde79d:;
ecx=M32(ebp-0x4u,0);
eax=(edi*8);
x0=MV(esi,0);
eax=eax-edi;
edi=edx;
ecx=(ecx+eax*4);
MV(ecx,0)=x0;
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(ecx,24)=eax;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcde755;}
Lcde7c9:;
ebx=M32(ebp-0x4u,0);
Lcde7cc:;
eax=(edi*8);
eax=eax-edi;
ecx=(ebx+eax*4);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(eax,24);
M32(ecx,24)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cde800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcde800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde81a;}
Lcde812:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcde824;
Lcde81a:;
edi=M32(eax,36);
{u32 a=edi,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde824;}
Lcde822:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde824:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde857;}
Lcde82b:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcde857:;
ecx=M32(ebp,8);
edi=M32(edx,4);
eax=M32(ecx,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde86c;}
Lcde864:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcde876;
Lcde86c:;
ebx=M32(eax,36);
{u32 a=ebx,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde876;}
Lcde874:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde876:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde8f3;}
Lcde87d:;
x0=MV(edx,0);
ebx=M32(ecx,24);
x1=MV(ecx,0);
M32(ebp,8)=ebx;
x2=v_q(M64(ecx,16));
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ebx;
edi=M32(edx,4);
ebx=M32(esi,4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcde8be;}
Lcde8b6:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcde8c8;
Lcde8be:;
eax=M32(edi,36);
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcde8c8;}
Lcde8c6:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcde8c8:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcde8f3;}
Lcde8cf:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
eax=M32(ebp,8);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=eax;
Lcde8f3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_cde900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
Lcde900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(edx,12));
esp-=4;M32(esp,0)=esi;
esi=ecx;
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
if((!(da>db))){goto Lcde93d;}
Lcde911:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcde93d:;
ecx=M32(ebp,8);
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
if((!(da>db))){goto Lcde9a5;}
Lcde94b:;
x0=MV(edx,0);
esp-=4;M32(esp,0)=edi;
x1=MV(ecx,0);
edi=M32(ecx,24);
x2=v_q(M64(ecx,16));
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=edi;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
if((!(da>db))){goto Lcde9a4;}
Lcde983:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=edi;
Lcde9a4:;
edi=M32(esp,0);esp+=4;
Lcde9a5:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_cde9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcde9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(edx,12));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcde9d1;}
Lcde9c9:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcde9da;
Lcde9d1:;
eax=M32(edx,20);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcde9da:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdea0a;}
Lcde9de:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdea0a:;
ecx=M32(ebp,8);
x0=v_d(M32(edx,12));
x1=v_d(M32(ecx,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdea28;}
Lcdea20:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdea31;
Lcdea28:;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdea31:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdeaac;}
Lcdea35:;
x0=MV(edx,0);
esp-=4;M32(esp,0)=edi;
x2=MV(ecx,0);
edi=M32(ecx,24);
x3=v_q(M64(ecx,16));
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
MV(edx,0)=x2;
M64(edx,16)=v_lo64(x3);
M32(edx,24)=edi;
x1=v_d(M32(edx,12));
x0=v_d(M32(esi,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcdea7d;}
Lcdea75:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto Lcdea86;
Lcdea7d:;
eax=M32(edx,20);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Lcdea86:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdeaab;}
Lcdea8a:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x2;
M64(esi,16)=v_lo64(x3);
M32(esi,24)=edi;
Lcdeaab:;
edi=M32(esp,0);esp+=4;
Lcdeaac:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdeab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lcdeab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdeae0;}
Lcdeabd:;

Lcdeac0:;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
edx=M32(ecx,24);
ecx=ecx+0x1cu;
M32(eax,24)=edx;
eax=eax+0x1cu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdeac0;}
Lcdeae0:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cdeaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcdeaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
ecx=M32(ebp,12);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdebc3;}
Lcdeb11:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=edi;
M32(ebp-0x14u,0)=ecx;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(ebp,8);
ecx=ecx-edi;
esi=(edx+eax*4);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x4u,0)=esi;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdeba1;}
Lcdeb43:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x10u,0)=edx;
eax=(edx*8);
eax=eax-edx;
edi=M32(ebx+eax*4,20);
esi=(ebx+eax*4);
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=M32(eax,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdeb72;}
Lcdeb62:;
edx=M32(ebp-0x4u,0);
eax=0;
{u32 a=edi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcdeb83;
Lcdeb72:;
edi=M32(ebp-0x4u,0);
eax=0;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdeb83:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdeb95;}
Lcdeb87:;
eax=0xffffffffu;
ebx=(esi+28);
eax=eax-edx;
ecx=ecx+eax;
goto Lcdeb97;
Lcdeb95:;
ecx=edx;
Lcdeb97:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdeb43;}
Lcdeb9b:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
Lcdeba1:;
ecx=ebx;
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
goto Lcdec6d;
Lcdebc3:;
ecx=eax;
ebx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
eax=(ecx*8);
eax=eax-ecx;
ecx=edi;
ecx=ecx-edx;
esi=(edi+eax*4);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x4u,0)=esi;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcdec4f;}
Lcdebf6:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=(edx*8);
eax=eax-edx;
edi=M32(ebx+eax*4,20);
esi=(ebx+eax*4);
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdec25;}
Lcdec15:;
edx=M32(ebp-0x4u,0);
eax=0;
{u32 a=M32(edx,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
goto Lcdec33;
Lcdec25:;
x0=v_d(M32(eax,12));
eax=0;
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdec33:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdec3b;}
Lcdec37:;
ecx=edx;
goto Lcdec45;
Lcdec3b:;
eax=eax|0xffffffffu;
ebx=(esi+28);
eax=eax-edx;
ecx=ecx+eax;
Lcdec45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcdebf6;}
Lcdec49:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
Lcdec4f:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
eax=0x92492493u;
ecx=ecx-M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
Lcdec6d:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
edx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xcdec8b)g_esp=esp;eax=f_cdf070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cdeca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
Lcdeca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
if((!(da>db))){goto Lcdecdd;}
Lcdecb1:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdecdd:;
ecx=M32(ebp,8);
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
if((!(da>db))){goto Lcded45;}
Lcdeceb:;
x0=MV(edx,0);
esp-=4;M32(esp,0)=edi;
x1=MV(ecx,0);
edi=M32(ecx,24);
x2=v_q(M64(ecx,16));
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=edi;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
if((!(da>db))){goto Lcded44;}
Lcded23:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=edi;
Lcded44:;
edi=M32(esp,0);esp+=4;
Lcded45:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cded50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcded50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcded64;}
Lcded5f:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcded7d;
Lcded64:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcded71;}
Lcded6c:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcded7d;
Lcded71:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcded7d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdedad;}
Lcded81:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdedad:;
ecx=M32(ebp,8);
eax=M32(ecx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdedbd;}
Lcdedb8:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdedd6;
Lcdedbd:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdedca;}
Lcdedc5:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdedd6;
Lcdedca:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdedd6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdee51;}
Lcdedda:;
x0=MV(edx,0);
edi=M32(ecx,24);
x1=MV(ecx,0);
x2=v_q(M64(ecx,16));
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=edi;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdee13;}
Lcdee0e:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdee2c;
Lcdee13:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcdee20;}
Lcdee1b:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto Lcdee2c;
Lcdee20:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
Lcdee2c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdee51;}
Lcdee30:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=edi;
Lcdee51:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
