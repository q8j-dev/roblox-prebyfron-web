#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_702020(u32,u32);
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_73eaa0(u32,u32);
u32 f_745300(u32,u32);
u32 f_79f110(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fa470(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_852360(u32,u32);
u32 f_879580(u32,u32);
u32 f_879fb0(u32,u32);
u32 f_967f50(u32,u32);
u32 f_968260(u32,u32);
u32 f_969500(u32,u32);
u32 f_969940(u32,u32);
u32 f_9b5370(u32,u32);
u32 f_a62260(u32,u32);
u32 f_ad5f70(u32,u32);
u32 f_c776f0(u32,u32);
u32 f_ec1720(u32,u32);
u32 f_ec8be0(u32,u32);
u32 f_19f5fa0(u32,u32);
u32 f_19f6770(u32,u32);
u32 f_19f7c60(u32,u32);
u32 f_19f7d80(u32,u32);
u32 f_19f86b0(u32,u32);
u32 f_19f8b10(u32,u32);
u32 f_19f8c50(u32,u32);
u32 f_19f8ea0(u32,u32);
u32 f_19f8f10(u32,u32);
u32 f_19f96f0(u32,u32);
u32 f_19f9710(u32,u32);
u32 f_19f97a0(u32,u32);
u32 f_19f9a80(u32,u32);
u32 f_19fa740(u32,u32);
u32 f_19fb570(u32,u32);
u32 f_19fb6e0(u32,u32);
u32 f_19fb760(u32,u32);
u32 f_19fb7d0(u32,u32);
u32 f_19fb830(u32,u32);
u32 f_19fb970(u32,u32);
u32 f_19fba30(u32,u32);
u32 f_19fbe20(u32,u32);
u32 f_19fc0d0(u32,u32);
u32 f_19fcde0(u32,u32);
u32 f_19fd510(u32,u32);
u32 f_19fd810(u32,u32);
u32 f_19fdc00(u32,u32);
u32 f_19fe350(u32,u32);
u32 f_19fe480(u32,u32);
u32 f_1a02c20(u32,u32);
u32 f_1a037a0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_19f8100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f8100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f81ee;}
L19f8111:;
ecx=M32(ebp,20);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f81ee;}
L19f8122:;
eax=M32(esi,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f813c;}
L19f812f:;
edi=M32(esp,0);esp+=4;
eax=0x80000008u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L19f813c:;
eax=M32(esi,4);
ecx=(ecx+ecx*8);
edi=(eax+ecx*4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f81ee;}
L19f8152:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f819e;}
L19f8162:;
{u8 a=M8(eax,12),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8170;}
L19f8167:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8162;}
L19f816e:;
goto L19f819e;
L19f8170:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8192;}
L19f8177:;
ecx=M32(eax,4);
eax=ecx;
edx=M32(ebp,12);
eax=eax^edx;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8192;}
L19f8188:;
ecx=ecx^edx;
{u32 a=ecx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f819e;}
L19f8192:;
ebx=0x1u;
M32(ebp-0x4u,0)=0x0u;
L19f819e:;
eax=M16(edi+ebx*2,4);
esi=M32(esi,8);
ecx=M32(ebp,24);
ebx=M32(esp,0);esp+=4;
edx=(eax+eax*2);
eax=M32(esi+edx*4,0);
M32(ecx,0)=eax;
eax=M32(esi+edx*4,4);
M32(ecx,4)=eax;
eax=M32(esi+edx*4,8);
M32(ecx,8)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,28);
eax=M16(edi+eax*2,4);
edi=M32(esp,0);esp+=4;
edx=(eax+eax*2);
eax=M32(esi+edx*4,0);
M32(ecx,0)=eax;
eax=M32(esi+edx*4,4);
M32(ecx,4)=eax;
eax=M32(esi+edx*4,8);
M32(ecx,8)=eax;
eax=0x40000000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L19f81ee:;
edi=M32(esp,0);esp+=4;
eax=0x80000000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_19f8200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f8200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3575u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u8 a=M8(edi,30),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f83b6;}
L19f822d:;
x0=v_d(M32(edi,0));
x0=S_subss(x0,v_d(M32(esi,20)));
x0=S_divss(x0,v_d(M32(esi,32)));
g_x0=x0;CP(0x19f8240)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,8));
x0=S_subss(x0,v_d(M32(esi,28)));
M32(ebp-0x10u,0)=eax;
x0=S_divss(x0,v_d(M32(esi,36)));
g_x0=x0;CP(0x19f825b)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
eax=S_tt(v_f(x0));
edx=M32(ebx,0);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f82b3;}
L19f826f:;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f82b3;}
L19f8274:;
x0=v_d(M32(edi,12));
x0=S_subss(x0,v_d(M32(esi,20)));
M8(ebp,15)=0x1u;
x0=S_divss(x0,v_d(M32(esi,32)));
g_x0=x0;CP(0x19f828c)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,20));
x0=S_subss(x0,v_d(M32(esi,28)));
M32(ebp-0x10u,0)=eax;
x0=S_divss(x0,v_d(M32(esi,36)));
g_x0=x0;CP(0x19f82a7)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10u,0);
eax=S_tt(v_f(x0));
M32(ebp-0x14u,0)=eax;
goto L19f82b7;
L19f82b3:;
M8(ebp,15)=0x0u;
L19f82b7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19f82c4)g_esp=esp;eax=f_19f7c60(ecx,0);esp+=16;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19f82dc)g_esp=esp;eax=f_19f7d80(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x2cu,0);
esi=ecx;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8347;}
L19f82ea:;
ecx=M32(ebp-0x1cu,0);

L19f82f0:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f830d;}
L19f82f7:;
edx=M32(esi,0);

L19f8300:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f830b;}
L19f8304:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8300;}
L19f830b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L19f830d:;
edx=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f833c;}
L19f8316:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f833c;}
L19f831a:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,31));
eax=(u8)eax;
eax=eax-0x4u;
eax=eax&0x7u;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L19f8332;}
L19f832e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
goto L19f8334;
L19f8332:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
L19f8334:;
SG(ebx);CP(0x19f8339)g_esp=esp;eax=f_19f6770(0,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
L19f833c:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f82f0;}
L19f8344:;
ecx=M32(ebp-0x2cu,0);
L19f8347:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f837a;}
L19f834f:;
eax=M32(ebp-0x24u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f836d;}
L19f8360:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f83c9;}
L19f836d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f8377)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f837a:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f83b6;}
L19f8388:;
eax=M32(ebp-0x18u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f83a6;}
L19f8399:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f83c9;}
L19f83a6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19f83b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f83b6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L19f83c9:;
SG(ebx);SG(edi);CP(0x19f83ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f83ce);
}
u32 f_19f83d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f83d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e35a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
edi=M32(edx,104);
M32(ebp-0x2cu,0)=edi;
esi=M32(edi,0);
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f85ea;}
L19f8406:;
ebx=M32(esi,8);
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f85dd;}
L19f8414:;
eax=M32(ebx,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(eax,52),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f85dd;}
L19f8424:;
eax=0;
M32(ebp-0x14u,0)=eax;

L19f8430:;
ebx=M32(ebx,60);
ebx=ebx+eax;
M32(ebp-0x28u,0)=ebx;
{u8 a=M8(ebx,30),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f85c2;}
L19f8442:;
x0=v_d(M32(ebx,12));
x0=S_subss(x0,v_d(M32(edx,20)));
x0=S_divss(x0,v_d(M32(edx,32)));
g_x0=x0;CP(0x19f8456)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebx,20));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
x0=S_subss(x0,v_d(M32(eax,28)));
x0=S_divss(x0,v_d(M32(eax,36)));
g_x0=x0;CP(0x19f8474)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x3cu);
ebx=S_tt(v_f(x0));
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f8488)g_esp=esp;eax=f_19f7c60(ecx,0);esp+=16;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19f849f)g_esp=esp;eax=f_19f7d80(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ebx=M32(ebp-0x48u,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f850e;}
L19f84b1:;
ecx=M32(ebp-0x38u,0);
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edx;

L19f84c0:;
eax=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f84d8;}
L19f84c6:;
edx=M32(ebx,0);
L19f84c8:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f84d3;}
L19f84cc:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f84c8;}
L19f84d3:;
edx=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L19f84d8:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8500;}
L19f84df:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f8500;}
L19f84e3:;
eax=M8(edi,31);
eax=eax-0x4u;
eax=eax&0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f84f7)g_esp=esp;eax=f_19f6770(0,0);esp+=20;edx=RG(edx);
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edx;
L19f8500:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f84c0;}
L19f8508:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x2cu,0);
L19f850e:;
ebx=M32(ebp-0x30u,0);
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8560;}
L19f8519:;
eax=M32(ebp-0x40u,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f853b;}
L19f852a:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8618;}
L19f853b:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f8545)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L19f8560:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f85b9;}
L19f856b:;
eax=M32(ebp-0x34u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f858d;}
L19f857c:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8618;}
L19f858d:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19f859a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
L19f85b9:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
L19f85c2:;
ebx=M32(ebp-0x20u,0);
eax=eax+0x24u;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
eax=M32(ebx,0);
{u32 a=ecx,b=M32(eax,52);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L19f8430;}
L19f85dd:;
esi=M32(esi,0);
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8406;}
L19f85ea:;
edx=M32(edx,104);
SG(ebx);CP(0x19f85f2)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
ecx=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(ecx,104);
M32(eax,0)=eax;
eax=M32(ecx,104);
M32(eax,4)=eax;
M32(ecx,108)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19f8618:;
SG(ebx);SG(edi);CP(0x19f861d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f861d);
}
u32 f_19f8620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19f8620:;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8660;}
L19f8627:;
eax=M32(edx,0);
M32(ecx,0)=eax;
L19f862b:;
M32(edx,20)=0x0u;
eax=edx;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x10u;
M32(edx,36)=0x20u;
M32(edx,40)=0x20u;
M32(edx,44)=0x0u;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19f8660:;
SG(ebx);CP(0x19f8665)g_esp=esp;eax=f_19f8b10(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f862b;}
L19f866b:;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19f8670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L19f8670:;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8699;}
L19f8677:;
eax=M32(edx,0);
M32(ecx,0)=eax;
L19f867b:;
x0=(V){0,0,0,0};
eax=edx;
MV(edx,0)=x0;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19f8699:;
SG(ebx);CP(0x19f869e)g_esp=esp;eax=f_19f86b0(ecx,0);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f867b;}
L19f86a4:;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19f86b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f86b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x3778a6cu;
{u32 a=M32(esi,12),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+12);
esp-=4;M32(esp,0)=edi;
if((ca>=cb)){eax=ecx;}
M32(ebp-0x18u,0)=esi;
ecx=M32(eax,0);
edx=ecx;
M32(ebp-0x10u,0)=ecx;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L19f86fa;}
L19f86ee:;
eax=0x4u;
eax=eax-edx;
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
L19f86fa:;
edi=M32(esi,16);
edi=edi*ecx;
edi=edi+0x8u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f8710)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8788;}
L19f8723:;
edi=M32(esi,16);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f8775;}
L19f872b:;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(esi+12);
M32(esi,16)=edi;
ecx=0x3778a6cu;
{u32 a=M32(eax,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
eax=M32(ecx,0);
edx=eax;
M32(ebp-0x10u,0)=eax;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L19f8756;}
L19f874a:;
ecx=0x4u;
ecx=ecx-edx;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L19f8756:;
edi=edi*eax;
edi=edi+0x8u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f8769)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8788;}
L19f8775:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f8788:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,16);
if((fa!=fb)){goto L19f8798;}
L19f8791:;
eax=eax+eax;
M32(esi,16)=eax;
goto L19f87c1;
L19f8798:;
ecx=M32(ebp-0x10u,0);
edx=0;
eax=eax*ecx;
{u32 d=M32(esi,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f87a0);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esi,24);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f87c1;}
L19f87aa:;
eax=M32(esi,12);
eax=eax*edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f87b2);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(esi,16);
ecx=ecx+ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M32(esi,16)=ecx;
L19f87c1:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(edi-0x8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19f87d0)g_esp=esp;eax=f_c776f0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8829;}
L19f87d7:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8829;}
L19f87db:;
ebx=M32(esi,8);
edx=eax;
{u32 a=M32(edx+ebx-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8807;}
L19f87e7:;
esi=M32(ebp-0x14u,0);

L19f87f0:;
ecx=M32(edx+ebx-0x8u,0);
eax=(edx+ebx);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8807;}
L19f87fb:;
ebx=M32(eax-0x4u,0);
edx=ecx;
{u32 a=M32(ebx+edx-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f87f0;}
L19f8807:;
esi=M32(ebp-0x14u,0);
ecx=M32(edx+ebx-0x8u,0);
eax=M32(edx+ebx-0x4u,0);
M32(esi+edi-0x8u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x18u,0);
M32(ecx+edi-0x4u,0)=eax;
M32(edx+ebx-0x8u,0)=ecx;
M32(edx+ebx-0x4u,0)=edi;
goto L19f883a;
L19f8829:;
M32(ebx+edi-0x8u,0)=eax;
eax=M32(esi,8);
M32(ebx+edi-0x4u,0)=eax;
M32(esi,4)=ebx;
M32(esi,8)=edi;
L19f883a:;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f8860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f8860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705660u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa==fb)){goto L19f8970;}
L19f888d:;
esi=M32(eax,4);
ecx=0x3778a6cu;
ebx=M32(eax,8);
edx=esi;
edi=M32(eax,0);
eax=eax+0xcu;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(eax,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
ecx=M32(ecx,0);
eax=ecx;
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L19f88c4;}
L19f88b7:;
eax=0x4u;
eax=eax-M32(ebp-0x18u,0);
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
L19f88c4:;
ecx=ebx;
L19f88c6:;
eax=(edx+ebx);
edx=M32(eax-0x4u,0);
ebx=(ecx-0x8u);
eax=M32(eax-0x8u,0);
ebx=ebx+esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f893b;}
L19f88de:;
esi=esi+0x40u;
L19f88e1:;
eax=(esi-0x40u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f88ec;}
L19f88e8:;
edi=M32(edi,0);
goto L19f8931;
L19f88ec:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3cf8240u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8909;}
L19f88fc:;
ecx=M32(esi-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8909;}
L19f8903:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19f8909)g_esp=esp;eax=f_19f5fa0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L19f8909:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f891c;}
L19f890f:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f8919)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f891c:;
ecx=(esi-0x2cu);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
CP(0x19f8931)g_esp=esp;eax=f_879580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19f8931:;
esi=esi+M32(ebp-0x10u,0);
eax=(esi-0x40u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f88e1;}
L19f893b:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8952;}
L19f8942:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19f894f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f8952:;
edx=M32(ebp-0x18u,0);
esi=edx;
ebx=M32(ebp-0x1cu,0);
ecx=ebx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f88c6;}
L19f896a:;
eax=M32(ebp-0x24u,0);
M32(eax,4)=edx;
L19f8970:;
ecx=eax;
M32(ebp-0x4u,0)=0x4u;
CP(0x19f897e)g_esp=esp;eax=f_19f8c50(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f89b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f89b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e35cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(esi,4)*0x27e9c7bfu;
edi=ecx;
ebx=M32(esi,0)*0x8da6b343u;
ebx=ebx-eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x19f89ee)g_esp=esp;eax=f_ec8be0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f89fd;}
L19f89f5:;
eax=eax+0x8u;
goto L19f8ae1;
L19f89fd:;
ecx=(edi+3);
M32(ebp-0x1cu,0)=0x0u;
eax=(ecx+1);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
M32(ebp,8)=eax;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x10u,0)=eax;
M16(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x19f8a32)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8af7;}
L19f8a3f:;
M32(esi,0)=0x0u;
eax=(esi+8);
M32(esi,4)=0x0u;
M32(ebp-0x1cu,0)=esi;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
ecx=M32(ebp,8);
M32(eax,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
ecx=M32(edi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M16(ebp-0x18u,0)=0x101u;
SG(ebx);CP(0x19f8a9c)g_esp=esp;eax=f_ec1720(ecx,0);esp+=8;
M32(esi,4)=ebx;
edx=0;
ecx=M32(edi,4);
eax=ebx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f8aa6);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(edi,20);
ebx=(eax+edx*4);
edx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8ad3;}
L19f8ab4:;
ecx=(eax+ecx*4);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8ac9;}
L19f8abd:;
eax=M32(eax,4);
{u32 d=M32(edi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f8ac0);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(edi,20);
M32(eax+edx*4,0)=esi;
L19f8ac9:;
M32(ebx,0)=ecx;
eax=M32(ecx,0);
M32(esi,0)=eax;
M32(ecx,0)=esi;
goto L19f8adb;
L19f8ad3:;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(ebx,0);
M32(eax,0)=esi;
L19f8adb:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x14u,0);
L19f8ae1:;
ecx=M32(ebp-0xcu,0);
eax=eax+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L19f8af7:;
ecx=(ebp-0x2cu);
CP(0x19f8aff)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x19f8b0d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19f8b0d);
}
u32 f_19f8b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f8b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x4u;
M32(esp,16)=edi;
esi=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
ecx=esi;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L19f8b3a;}
L19f8b36:;
eax=eax-ecx;
esi=esi+eax;
L19f8b3a:;
eax=M32(edi,16);
eax=eax*esi;
M32(esp,12)=eax;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19f8b4d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8c36;}
L19f8b5a:;
eax=M32(esp,12);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x19f8b6a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,16);
esp=esp+0xcu;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8b7e;}
L19f8b76:;
eax=(ecx+ecx);
M32(edi,16)=eax;
goto L19f8ba3;
L19f8b7e:;
eax=ecx;
edx=0;
eax=eax*esi;
{u32 d=M32(edi,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f8b85);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,24);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f8ba3;}
L19f8b8f:;
eax=M32(edi,12);
ecx=ecx+ecx;
eax=eax*edx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f8b99);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M32(edi,16)=ecx;
L19f8ba3:;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,16);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x19f8bb1)g_esp=esp;eax=f_c776f0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8c16;}
L19f8bb8:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8c16;}
L19f8bbc:;
esi=M32(edi,8);
edx=eax;
{u32 a=M32(edx+esi-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8be7;}
L19f8bc8:;

L19f8bd0:;
ecx=M32(edx+esi-0x8u,0);
eax=(edx+esi);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8be7;}
L19f8bdb:;
esi=M32(eax-0x4u,0);
edx=ecx;
{u32 a=M32(esi+edx-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8bd0;}
L19f8be7:;
edi=M32(esp,12);
ecx=M32(edx+esi-0x8u,0);
eax=M32(edx+esi-0x4u,0);
M32(ebx+edi,0)=ecx;
ecx=(edi+8);
edi=M32(esp,16);
M32(ebx+ecx-0x4u,0)=eax;
M32(edx+esi-0x8u,0)=ebx;
M32(edx+esi-0x4u,0)=ecx;
eax=M32(edi,0);
ecx=M32(eax,0);
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f8c16:;
M32(ebx+esi,0)=eax;
ecx=(esi+8);
eax=M32(edi,8);
M32(ebx+ecx-0x4u,0)=eax;
eax=M32(edi,0);
M32(edi,4)=ebx;
M32(edi,8)=ecx;
ecx=M32(eax,0);
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f8c36:;
ecx=(esp+20);
CP(0x19f8c3f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x19f8c4e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19f8c4e);
}
u32 f_19f8c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f8c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
edi=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8c90;}
L19f8c77:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19f8c90:;
esi=M32(edi+eax-0x8u,0);
ecx=(edi+eax);
edi=M32(ecx-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8cb5;}
L19f8c9e:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f8cab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19f8cb5:;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8c90;}
L19f8cbb:;
eax=M32(ebx,20);
ecx=M32(ebp-0xcu,0);
M32(ebx,4)=esi;
M32(ebx,0)=esi;
edi=M32(esp,0);esp+=4;
M32(ebx,16)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19f8ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f8ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2700730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8d98;}
L19f8d08:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f8d83;}
L19f8d0e:;
eax=M32(edi,4);
ebx=(ecx+eax*4);
L19f8d14:;
esi=M32(ebx,0);
eax=M32(esi,0);
M32(ebx,0)=eax;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8d64;}
L19f8d21:;
eax=M32(esi,24);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f8d3f;}
L19f8d30:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f8da9;}
L19f8d3d:;
ecx=edx;
L19f8d3f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f8d4c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x0u;
esp=esp+0x4u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
L19f8d64:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f8d71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8d14;}
L19f8d83:;
ecx=edi;
SG(ebx);SG(edi);CP(0x19f8d8a)g_esp=esp;eax=f_879fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,20)=0x0u;
M32(edi,16)=0x0u;
L19f8d98:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19f8da9:;
SG(ebx);SG(edi);CP(0x19f8dae)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f8dae);
}
u32 f_19f8e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f8e80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d151e8u;
esp-=4;M32(esp,0)=0x38f72e4u;
SG(edi);CP(0x19f8e98)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f8ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19f8ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8eb6;}
L19f8eb0:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8ef1;}
L19f8eb6:;
esp-=4;M32(esp,0)=0x6004u;
SG(ebx);CP(0x19f8ec0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f8ef9;}
L19f8ec9:;
eax=M32(esi,44);
M32(edx,0)=eax;
eax=(edx+24580);
ecx=M32(esi,48);
esp-=4;M32(esp,0)=edi;
M32(esi,44)=edx;
edi=(edx+4);

L19f8ee0:;
eax=eax+0xfffffff4u;
M32(eax,0)=ecx;
ecx=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f8ee0;}
L19f8eeb:;
M32(esi,48)=eax;
ecx=M32(eax,0);
edi=M32(esp,0);esp+=4;
L19f8ef1:;
M32(esi,48)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f8ef9:;
ecx=(ebp-0xcu);
CP(0x19f8f01)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x19f8f0f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19f8f0f);
}
u32 f_19f8f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f8f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e360du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=ecx;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
edi=M32(ebp,8);
ecx=ecx*edi;
M32(ebp-0x14u,0)=eax;
ecx=ecx+edx;
M32(ebp-0x18u,0)=ecx;
ecx=eax;
SG(ebx);CP(0x19f8f4a)g_esp=esp;eax=f_19f8ea0(ecx,edx);esp+=4;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f8f63;}
L19f8f50:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f8f63:;
eax=M16(ebp,12);
esi=M8(ebp,20);
ecx=eax;
M32(ebp,8)=eax;
ecx=ecx&0x1fffu;
eax=M16(ebp,16);
M32(ebp-0x1cu,0)=eax;
eax=eax&0x1fffu;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=ecx;
ecx=ecx&0x1fffu;
ecx=ecx|eax;
M32(ebp-0x2cu,0)=eax;
eax=esi;
M32(ebx,0)=0x0u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0x3ffffffu;
ecx=ecx|eax;
eax=M32(ebp,24);
M32(ebx,4)=ecx;
M32(ebx,8)=eax;
{u8 a=M8(0x3d151e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9237;}
L19f8fbc:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9237;}
L19f8fc6:;
{u8 a=M8(0x3cf8210u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9014;}
L19f8fcf:;
{u8 a=M8(0x3cf8154u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9014;}
L19f8fd8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=0x3ab0348u;
edx=M32(ebp-0x20u,0);
ecx=M32(ebx,4);
edx=edx-0x1b9048u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ecx=ecx&0x1fffu;
esp-=4;M32(esp,0)=edx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffu;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cf8154u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19f9011)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L19f9014:;
eax=M32(ebp-0x24u,0);
ecx=0;
edx=(u32)((i32)eax>>31);
esi=eax;
eax=edi;
edi=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
edi=edi+0x34u;
ecx=ecx|eax;
M32(ebp-0x24u,0)=edi;
eax=(ebp-0x4cu);
M32(ebp-0x4cu,0)=ecx;
esi=esi|edx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=esi;
CP(0x19f903d)g_esp=esp;eax=f_19f96f0(ecx,0);esp+=8;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9048;}
L19f9044:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L19f9048:;
edx=M32(eax,4);
esi=M32(eax,0);
M32(ebp-0x54u,0)=esi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f90d1;}
L19f9061:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
edx=(ebp+12);
ecx=(ebp-0x40u);
CP(0x19f9070)g_esp=esp;eax=f_19f9710(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19f9084)g_esp=esp;eax=f_19f96f0(ecx,0);esp+=8;
ecx=M32(esi,0);
edi=edi|0xffffffffu;
edx=M32(esi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esi=M32(eax,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f90c4;}
L19f90a5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f90c4;}
L19f90ae:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x19f90b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f90c4;}
L19f90bd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x19f90c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f90c4:;
ecx=(ebp-0x40u);
CP(0x19f90cc)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L19f9212;
L19f90d1:;
ecx=0;
edi=0;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f90e3;}
L19f90df:;
{u32 a=AADD32((edx+4),1);u32 r=a+1;(void)r;}
L19f90e3:;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=edx;
M8(ebp-0x4u,0)=0x3u;

L19f90f0:;
ecx=M32(esi,8);
eax=ecx;
eax=eax&0x1fffu;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f92a0;}
L19f9103:;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffu;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f9264;}
L19f9116:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f911e;}
L19f911a:;
{u32 a=AADD32((edx+4),1);u32 r=a+1;(void)r;}
L19f911e:;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f914c;}
L19f9128:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f914c;}
L19f9132:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x19f9138)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f9149;}
L19f9142:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x19f9149)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19f9149:;
edx=M32(ebp-0x34u,0);
L19f914c:;
eax=M32(esi,4);
ecx=(esi+4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f915a;}
L19f9156:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L19f915a:;
esi=M32(esi,0);
edi=edx;
edx=M32(ecx,0);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9190;}
L19f916a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f9190;}
L19f9174:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x19f917a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f918d;}
L19f9186:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x19f918d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19f918d:;
edx=M32(ebp-0x34u,0);
L19f9190:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f919c;}
L19f9194:;
edi=M32(ebp-0x3cu,0);
goto L19f90f0;
L19f919c:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
edx=(ebp+12);
ecx=(ebp-0x30u);
CP(0x19f91ab)g_esp=esp;eax=f_19f9710(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x40u,0);
eax=(ebp-0x30u);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x19f91ba)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x30u);
CP(0x19f91c2)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
L19f91c5:;
edi=edi|0xffffffffu;
L19f91c8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f91ec;}
L19f91cc:;
eax=edi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f91ec;}
L19f91d5:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0x19f91db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f91ec;}
L19f91e7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x19f91ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f91ec:;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9212;}
L19f91f3:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f9212;}
L19f91fc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x19f9202)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f9212;}
L19f920b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x19f9212)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f9212:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9237;}
L19f9219:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f9237;}
L19f9222:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x19f9228)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L19f9237;}
L19f9230:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x19f9237)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19f9237:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
eax=M32(edx,40);
ecx=M32(eax+esi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f9320;}
L19f924b:;
{u32 t=(edx+84);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax+esi*4,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f9264:;
eax=ecx;
eax=eax&0x1fffu;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f927c;}
L19f9270:;
ecx=ecx&0xffffe000u;
ecx=ecx|M32(ebp-0x28u,0);
M32(esi,8)=ecx;
L19f927c:;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffu;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f91c5;}
L19f928f:;
ecx=ecx&0xfc001fffu;
ecx=ecx|M32(ebp-0x2cu,0);
M32(esi,8)=ecx;
goto L19f91c5;
L19f92a0:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
edx=(ebp+12);
ecx=(ebp-0x30u);
CP(0x19f92af)g_esp=esp;eax=f_19f9710(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f92c1;}
L19f92bd:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L19f92c1:;
eax=M32(ebp-0x30u,0);
edi=edi|0xffffffffu;
M32(eax,0)=esi;
esi=M32(eax,4);
M32(eax,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f92f2;}
L19f92d3:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f92f2;}
L19f92dc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x19f92e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f92f2;}
L19f92eb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x19f92f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19f92f2:;
ecx=M32(ebp-0x40u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f930b;}
L19f92fd:;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x19f9309)g_esp=esp;eax=f_19f96f0(ecx,0);esp+=8;
ecx=eax;
L19f930b:;
CP(0x19f9310)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x30u);
CP(0x19f9318)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
goto L19f91c8;
L19f9320:;
edx=0;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x1cu,0)=edx;
M8(ebp,11)=(u8)eax;

L19f9330:;
edx=M32(ebx,4);
eax=edx;
esi=M32(ecx,4);
edi=esi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi&0x1fffu;
eax=eax&0x1fffu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f93fc;}
L19f9350:;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=edx;
eax=eax&0x1fffu;
esi=esi&0x1fffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f936e;}
L19f9364:;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ecx,0);
goto L19f93f4;
L19f936e:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f937d;}
L19f9372:;
edx=edx&0xffffe000u;
edx=edx|edi;
M32(ebx,4)=edx;
L19f937d:;
esi=M32(ecx,4);
edi=edx;
eax=esi;
{u32 n=13;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi&0x1fffu;
eax=eax&0x1fffu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f93b5;}
L19f9399:;
esi=esi^edx;
esi=esi&0x3ffe000u;
esi=esi^edx;
M32(ebx,4)=esi;
eax=M32(ecx,4);
eax=eax^esi;
eax=eax&0x3ffffffu;
eax=eax^M32(ecx,4);
goto L19f93ca;
L19f93b5:;
if((fa!=fb)){goto L19f93cd;}
L19f93b7:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f93cd;}
L19f93bf:;
eax=esi;
eax=eax^edx;
eax=eax&0x3ffffffu;
eax=eax^esi;
L19f93ca:;
M32(ebx,4)=eax;
L19f93cd:;
esi=M32(ebp-0x14u,0);
edx=M32(ecx,0);
eax=M32(esi,48);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,48)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f93e5;}
L19f93e1:;
M32(eax,0)=edx;
goto L19f93ee;
L19f93e5:;
eax=M32(esi,40);
ecx=M32(ebp-0x18u,0);
M32(eax+ecx*4,0)=edx;
L19f93ee:;
ecx=edx;
M8(ebp,11)=0x1u;
L19f93f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f9330;}
L19f93fc:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f940e;}
L19f9406:;
eax=M32(edx,0);
M32(ebx,0)=eax;
M32(edx,0)=ebx;
goto L19f941f;
L19f940e:;
eax=M32(ecx,40);
edx=M32(ebp-0x18u,0);
eax=M32(eax+edx*4,0);
M32(ebx,0)=eax;
eax=M32(ecx,40);
M32(eax+edx*4,0)=ebx;
L19f941f:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f9428;}
L19f9425:;
{u32 t=(ecx+84);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19f9428:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f9440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19f9440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=edx;
esi=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f9466)g_esp=esp;eax=f_19f8f10(ecx,edx);esp+=4;
esp=esp+0x1cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f9483;}
L19f946d:;
esp-=4;M32(esp,0)=0x38f72c8u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19f947a)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f9483:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f9490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f9490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,40);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esi=esi*M32(ebp,8);
esi=esi+edx;
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f94e3;}
L19f94a6:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,20));
esp-=4;M32(esp,0)=edi;
edi=M16(ebp,12);

L19f94b0:;
esi=M32(eax,4);
edx=esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f94db;}
L19f94c2:;
ecx=M16(ebp,16);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f94db;}
L19f94ca:;
ecx=(u8)ebx;
esi=esi&0x3ffffffu;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|esi;
M32(eax,4)=ecx;
L19f94db:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f94b0;}
L19f94e1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L19f94e3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f94f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f94f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,40);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esi=esi*M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
esi=esi+edx;
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f954f;}
L19f9509:;
esi=M16(ebp,12);

L19f9510:;
edx=M32(eax,4);
ecx=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fffu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f952c;}
L19f9522:;
edi=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f9510;}
L19f952a:;
goto L19f9537;
L19f952c:;
edx=edx&0x1fffu;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=eax;}
L19f9537:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f954f;}
L19f953b:;
eax=M32(edi,4);
ecx=M8(ebp,16);
eax=eax&0x3ffffffu;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edi,4)=ecx;
L19f954f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f9560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f9560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
M32(ebp-0x4u,0)=edi;
eax=M32(edi,0);
eax=eax*M32(ebp,8);
esi=M32(edi,40);
M8(ebp,11)=0x0u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
esi=M32(eax+esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f96e5;}
L19f9590:;
eax=M16(ebp,12);
L19f9594:;
edx=M32(esi,4);
ecx=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f95af;}
L19f95a6:;
ebx=esi;
esi=M32(esi,0);
goto L19f963d;
L19f95af:;
edi=M16(ebp,16);
eax=edx;
eax=eax&0x1fffu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f964e;}
L19f95c2:;
ecx=M16(ebp,12);
edi=M32(esi,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f95ee;}
L19f95cc:;
ecx=M8(ebp,20);
edx=edx&0x1fffu;
eax=M16(ebp,12);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0x1fffu;
ecx=ecx|eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
M32(esi,4)=ecx;
goto L19f9631;
L19f95ee:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9614;}
L19f95f4:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,48);
M32(esi,0)=eax;
M32(ecx,48)=esi;
esi=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9609;}
L19f9605:;
M32(ebx,0)=edi;
goto L19f9639;
L19f9609:;
eax=M32(ecx,40);
ecx=M32(ebp-0x8u,0);
M32(ecx+eax,0)=edi;
goto L19f9639;
L19f9614:;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx&0x1fffu;
edx=edx|eax;
eax=M8(ebp,20);
edx=edx&0x3ffffffu;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
M32(esi,4)=edx;
L19f9631:;
ebx=esi;
M8(ebp,11)=0x1u;
esi=edi;
L19f9639:;
eax=M16(ebp,12);
L19f963d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f9594;}
L19f9645:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f964e:;
ebx=M16(ebp,12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f96d2;}
L19f9656:;
edi=M32(ebp-0x4u,0);
ecx=edi;
SG(ebx);CP(0x19f9660)g_esp=esp;eax=f_19f8ea0(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f966f;}
L19f9666:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f966f:;
{u32 t=(edi+84);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=ebx&0x1fffu;
eax=M16(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax^M32(edx,4);
eax=eax&0x1fffu;
{u32 t=(edx+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(esi,4);
ecx=ecx^M32(edx,4);
ecx=ecx&0x3ffe000u;
ecx=ecx^M32(edx,4);
M32(edx,4)=ecx;
eax=M32(esi,4);
eax=eax^ecx;
ecx=M8(ebp,20);
eax=eax&0x3ffffffu;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax^M32(esi,4);
ecx=ecx|ebx;
M32(edx,4)=eax;
eax=M32(esi,0);
M32(edx,0)=eax;
eax=M32(esi,4);
eax=eax&0x1fffu;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,0)=edx;
edi=M32(esp,0);esp+=4;
M32(esi,4)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19f96d2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f96e5;}
L19f96d6:;
eax=(edi+1);
eax=eax^edx;
eax=eax&0x1fffu;
eax=eax^edx;
M32(esi,4)=eax;
L19f96e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f96f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f96f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f9705)g_esp=esp;eax=f_19f97a0(ecx,0);esp+=12;
eax=M32(eax,0);
eax=eax+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_19f9710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f9710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x19f9727)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9788;}
L19f9730:;
ecx=M32(ebp,8);
edx=(esi+12);
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38f7350u;
ecx=M16(ecx,0);
eax=M16(ebx,0);
ecx=ecx&0x1fffu;
eax=eax&0x1fffu;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edx,0)=0x0u;
eax=M32(edx,8);
eax=eax&0xfc000000u;
M32(edx,4)=0x0u;
ecx=ecx|eax;
eax=edi;
M32(edx,8)=ecx;
M32(edi,4)=esi;
M32(edi,0)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19f9788:;
ecx=(ebp-0x14u);
CP(0x19f9790)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x19f979e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19f979e);
}
u32 f_19f97a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f97a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710f65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x19f97c9)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x19f97d9)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f97fc;}
L19f97e0:;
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
esp+=12;return eax;
L19f97fc:;
{u32 a=M32(edi,8),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9951;}
L19f9809:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x19f9824)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f995b;}
L19f9834:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
ecx=M32(ebx,4);
M32(esi,8)=eax;
M32(esi,12)=ecx;
M64(esi,16)=v_lo64(x0);
M32(ebp-0x1cu,0)=esi;
M32(esi,20)=0x0u;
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
if(((i8)fr==0)){goto L19f98f4;}
L19f98a6:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x19f98b2)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x19f98b7)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f98d6;}
L19f98c5:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f98d4;}
L19f98cd:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f98d6;}
L19f98d4:;
ebx=ecx;
L19f98d6:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x19f98de)g_esp=esp;eax=f_7fa470(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x19f98f0)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L19f98f7;
L19f98f4:;
edx=M32(ebp-0x18u,0);
L19f98f7:;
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
if((fa!=fb)){goto L19f9922;}
L19f991d:;
M32(ecx+eax*8,0)=esi;
goto L19f9931;
L19f9922:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f992b;}
L19f9926:;
M32(ecx+eax*8,0)=esi;
goto L19f9935;
L19f992b:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f9935;}
L19f9931:;
M32(ecx+eax*8,4)=esi;
L19f9935:;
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
esp+=12;return eax;
L19f9951:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x19f995b)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19f995b);
L19f995b:;
ecx=(ebp-0x2cu);
CP(0x19f9963)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x19f9971)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19f9971);
}
u32 f_19f9980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f9980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,16);
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f99d4;}
L19f99b5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f99d4;}
L19f99be:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x19f99c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f99d4;}
L19f99cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x19f99d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f99d4:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f99f9;}
L19f99db:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f99f9;}
L19f99e4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x19f99ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L19f99f9;}
L19f99f2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x19f99f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f99f9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f9a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38f7350u;
if(((i8)fr==0)){goto L19f9a47;}
L19f9a37:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f9a44)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9a47:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f9a60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d151f0u;
esp-=4;M32(esp,0)=0x38f7360u;
SG(edi);CP(0x19f9a78)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19f9a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x208u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f9ad2;}
L19f9a93:;
eax=(ebp+20);
edx=0x200u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x204u);
SG(ebx);SG(edi);CP(0x19f9aaa)g_esp=esp;eax=f_73eaa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f9ac0;}
L19f9ab7:;
ecx=0x1ffu;
M8(ebp-0x5u,0)=0x0u;
L19f9ac0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x204u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,8);CP(0x19f9ad2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f9ad2:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f9ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19f9ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e363bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x58u;
SG(ebx);CP(0x19f9b04)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9c33;}
L19f9b11:;
M32(esi,0)=0x0u;
edi=(esi+52);
M32(esi,4)=0x0u;
x0=(V){0,0,0,0};
MV(esi,8)=x0;
M32(ebp-0x1cu,0)=edi;
M64(esi,24)=v_lo64(x0);
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x19f9b6e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9c49;}
L19f9b79:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0x1u;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
edx=M32(edi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f9c0c;}
L19f9bc8:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x19f9bcf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9c5f;}
L19f9bdd:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9bf0;}
L19f9be4:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19f9bed)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
L19f9bf0:;
ecx=(ebp-0x18u);
M32(edi,12)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(edi,16)=edx;
M32(edi,20)=edx;
CP(0x19f9c07)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L19f9c1a;
L19f9c0c:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9c1a;}
L19f9c16:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L19f9c1a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,84)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f9c33:;
ecx=(ebp-0x28u);
CP(0x19f9c3b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x19f9c49)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19f9c49:;
ecx=(ebp-0x34u);
CP(0x19f9c51)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x19f9c5f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19f9c5f:;
ecx=(ebp-0x40u);
CP(0x19f9c67)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x19f9c75)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19f9c75);
}
u32 f_19f9c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f9c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3650u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9d07;}
L19f9ca1:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9cbc;}
L19f9caf:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f9cb9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9cbc:;
eax=M32(edi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9cdb;}
L19f9cc3:;
esi=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f9ccf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,44)=esi;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f9cc3;}
L19f9cdb:;
ecx=(edi+64);
SG(ebx);SG(edi);CP(0x19f9ce3)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,56);
CP(0x19f9ceb)g_esp=esp;eax=f_a62260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f9cf7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x19f9d04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L19f9d07:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f9d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3660u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9e27;}
L19f9d45:;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9d5c;}
L19f9d4c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f9d59)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9d5c:;
eax=M32(edi,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9d73;}
L19f9d63:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f9d70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9d73:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9d8a;}
L19f9d7a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f9d87)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9d8a:;
eax=M32(edi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9da1;}
L19f9d91:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19f9d9e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9da1:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9db8;}
L19f9da8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x19f9db5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9db8:;
eax=M32(edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9dcf;}
L19f9dbf:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x19f9dcc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9dcf:;
ecx=M32(edi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9e17;}
L19f9dd6:;
edx=M32(edi,92);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19f9ddf)g_esp=esp;eax=f_969500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,96);
eax=0x4ec4ec4fu;
ecx=ecx-M32(edi,88);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19f9e02)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
L19f9e17:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x19f9e24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9e27:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19f9e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9ed2;}
L19f9e62:;
ebx=0;
{u32 a=M32(esi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f9eac;}
L19f9e69:;
edi=0;

L19f9e70:;
eax=M32(esi,0);
eax=M32(edi+eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9e89;}
L19f9e79:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f9e86)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9e89:;
eax=M32(esi,0);
eax=M32(edi+eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9ea3;}
L19f9e93:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f9ea0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9ea3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x14u;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f9e70;}
L19f9eac:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9ec2;}
L19f9eb2:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f9ebf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9ec2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19f9ecf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9ed2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f9ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e4a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9fc4;}
L19f9f14:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9f2a;}
L19f9f1a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f9f27)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9f2a:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9f41;}
L19f9f31:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f9f3e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9f41:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9f58;}
L19f9f48:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f9f55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9f58:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9f6f;}
L19f9f5f:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19f9f6c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9f6f:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9f86;}
L19f9f76:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x19f9f83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9f86:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9f9d;}
L19f9f8d:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x19f9f9a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9f9d:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f9fb4;}
L19f9fa4:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x19f9fb1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9fb4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x19f9fc1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f9fc4:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f9fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f9fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e367du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=0x3u;
if((fa==fb)){goto L19fa01b;}
L19fa014:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(eax,16);CP(0x19fa01b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19fa01b:;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,0);
edx=M32(ebx,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa6cf;}
L19fa032:;
edi=M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=edi;
x5=v_d(M32(edi,32));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L19fa6cf;}
L19fa048:;
{double a=v_f(x0),b=MF(edi,36);da=a;db=b;}
if((da>=db)){goto L19fa6cf;}
L19fa052:;
x1=v_d(M32(0x3990e64u,0));
esi=0;
x0=v_d(M32(0x39911bcu,0));
x6=x1;
x2=x1;
x4=x0;
x3=x0;
L19fa070:;
eax=M32(ecx,0);
ecx=ecx+0x8u;
esi=esi+M32(eax,84);
x1=S_minss(x1,v_d(M32(eax,8)));
x6=S_minss(x6,v_d(M32(eax,12)));
x2=S_minss(x2,v_d(M32(eax,16)));
x0=S_maxss(x0,v_d(M32(eax,20)));
x4=S_maxss(x4,v_d(M32(eax,24)));
x3=S_maxss(x3,v_d(M32(eax,28)));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fa070;}
L19fa09a:;
M32(ebp-0x2cu,0)=x6[0];
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x30u,0)=x3[0];
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x44u,0)=x1[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa6cf;}
L19fa0c0:;
x0=S_subss(x0,x1);
x0=S_divss(x0,x5);
g_x0=x0;CP(0x19fa0cd)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x30u,0));
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x14u,0)=eax;
x0=S_divss(x0,v_d(M32(edi,32)));
g_x0=x0;CP(0x19fa0e8)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_f(x0));
edx=0;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,8);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fa107;}
L19fa0fd:;
eax=M32(eax,8);
edx=M32(eax+ecx*4-0x4u,0);
M32(ebp-0x3cu,0)=edx;
L19fa107:;
ecx=M32(ebp,16);
eax=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
eax=S_tt(v_f(x0));
M32(ecx,8)=esi;
x0=v_d(M32(ebp-0x44u,0));
M32(ecx,4)=eax;
eax=M32(ebp-0x38u,0);
M32(ecx,16)=eax;
eax=0;
M32(ecx,84)=eax;
M32(ecx,28)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
M32(ecx,32)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
M32(ecx,36)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
M32(ecx,40)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(ecx,44)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
M32(ecx,48)=x0[0];
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
M16(ecx,26)=(u16)eax;
x0=S_mulss(x0,v_d(M32(edi,36)));
x0=S_addss(x0,v_d(M32(ecx,44)));
M32(ecx,44)=x0[0];
eax=M32(edi,32);
M32(ecx,52)=eax;
eax=M32(edi,36);
edi=M32(ebp-0x20u,0);
edi=edi*M32(ebp-0x14u,0);
M32(ecx,56)=eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19fa196)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa6fd;}
L19fa1a1:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,60)=eax;
CP(0x19fa1b0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=(esi*8);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x19fa1c0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa6fd;}
L19fa1cb:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,64)=eax;
CP(0x19fa1da)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
SG(ebx);CP(0x19fa1e4)g_esp=esp;eax=f_1a02c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(edi,72)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fa207;}
L19fa1ef:;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x38f7410u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19fa1ff)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L19fa6d2;
L19fa207:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19fa20f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
SG(ebx);CP(0x19fa219)g_esp=esp;eax=f_1a02c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,76)=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fa239;}
L19fa221:;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x38f744cu;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19fa231)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L19fa6d2;
L19fa239:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19fa241)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
SG(ebx);CP(0x19fa24b)g_esp=esp;eax=f_1a02c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,80)=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fa26b;}
L19fa253:;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x38f738cu;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19fa263)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L19fa6d2;
L19fa26b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19fa273)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
eax=0;
edi=0;
M32(ebp-0x28u,0)=eax;
esp=esp+0xcu;
M32(ebp-0x34u,0)=edi;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fa464;}
L19fa28c:;
x1=v_d(M32(ebp-0x2cu,0));
esi=0;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x44u,0)=0x1fffu;

L19fa2a0:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fa451;}
L19fa2ad:;

L19fa2b0:;
eax=M32(ebp,12);
ebx=M32(ebx,4);
M32(ebp-0x50u,0)=ebx;
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa43f;}
L19fa2c6:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa42e;}
L19fa2d0:;
{u32 a=M32(eax,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa42e;}
L19fa2da:;
x0=v_d(M32(eax,12));
edx=edx+esi;
x0=S_subss(x0,x1);
eax=M32(eax,40);
M32(ebp-0x48u,0)=edx;
esi=M32(eax+edx*4,0);
M32(ebp-0x30u,0)=esi;
x0=S_divss(x0,v_d(M32(ecx,36)));
ecx=S_tt(v_f(x0));
M32(ebp-0x40u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa425;}
L19fa305:;
eax=M32(ebp,16);
ebx=M32(eax,60);
M32(ebp-0x4cu,0)=ebx;
{u8 a=M8(ebx+edx*8,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fa340;}
L19fa315:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(ebp-0x44u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(ebx+edx*8,4)=(u16)eax;
eax=M32(ebx+edx*8,0);
eax=eax^edi;
eax=eax&0xffffffu;
{u32 t=(ebx+edx*8),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}


L19fa340:;
ecx=M32(esi,4);
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fa403;}
L19fa34f:;
eax=M32(esi,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1fffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa368;}
L19fa35e:;
eax=M32(eax,4);
eax=eax&0x1fffu;
goto L19fa36d;
L19fa368:;
eax=0xffffu;
L19fa36d:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19fa375;}
L19fa371:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L19fa385;
L19fa375:;
edx=(u8)eax;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffu;
if(((i32)fa>(i32)fb)){edx=eax;}
L19fa385:;
{u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L19fa38e;}
L19fa38a:;
ecx=0;
goto L19fa3a2;
L19fa38e:;
eax=(u16)ecx;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffu;
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=(u16)eax;
L19fa3a2:;
ebx=M32(ebp,16);
eax=M32(ebx,64);
M16(eax+edi*8,0)=(u16)ecx;
eax=M32(ebx,64);
M8(eax+edi*8,7)=(u8)edx;
eax=M32(ebx,72);
ebx=(ebx&0xffffff00u)|(u8)(0);
ecx=M32(esi,4);
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi+eax,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=M32(ebp,8);
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fa3e9;}
L19fa3cc:;
esi=M32(eax,8);
eax=0;
edx=(u8)edx;
L19fa3d4:;
eax=M32(esi+eax*4,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fa3e6;}
L19fa3db:;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ebx=eax;
eax=(u8)ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa3d4;}
L19fa3e6:;
esi=M32(ebp-0x30u,0);
L19fa3e9:;
eax=M32(ebp,16);
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x48u,0);
eax=M32(eax,76);
M8(edi+eax,0)=(u8)ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=M32(ebp-0x4cu,0);
M32(ebp-0x34u,0)=edi;
{u32 t=(ebx+edx*8+3);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
L19fa403:;
esi=M32(esi,0);
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fa340;}
L19fa410:;
ecx=M8(ebx+edx*8,3);
edx=M32(ebp,16);
ebx=M32(ebp-0x50u,0);
{u32 a=M32(edx,84),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=M32(edx,84);}
M32(edx,84)=ecx;
L19fa425:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
L19fa42e:;
eax=M32(ebp-0x2cu,0);
eax=eax+0x8u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fa2c6;}
L19fa43f:;
ebx=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa2b0;}
L19fa44e:;
eax=M32(ebp-0x28u,0);
L19fa451:;
esi=esi+M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa2a0;}
L19fa464:;
eax=0;
ecx=0;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fa6c8;}
L19fa477:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
edx=(esi*8);
M32(ebp-0x64u,0)=edx;

L19fa490:;
ebx=0;
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fa64c;}
L19fa49d:;
ecx=M32(ebp,16);
edx=eax;
M32(ebp-0x40u,0)=edx;
L19fa4a5:;
eax=M32(ecx,60);
eax=M32(eax+edx,0);
edi=eax;
edi=edi&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x60u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fa62e;}
L19fa4c6:;
edx=M32(ecx,64);
ecx=0;
M32(ebp,12)=edx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;

L19fa4e0:;
eax=0x3fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=eax&0xffffffu;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(ebp-0x5cu,0)=ecx;
ecx=ecx|0xff000000u;
ecx=ecx&M32(edx+edi*8,4);
ecx=ecx|eax;
M32(edx+edi*8,4)=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx&0x3u;
edx=M32(ecx*4+0x3786bb8u,0);
esi=M32(ecx*4+0x3786bc8u,0);
edx=edx+M32(ebp-0x30u,0);
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L19fa600;}
L19fa525:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fa600;}
L19fa52d:;
eax=M32(ebp-0x14u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fa600;}
L19fa538:;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fa600;}
L19fa541:;
edx=edx*eax;
eax=M32(ebp,16);
eax=M32(eax,60);
edx=edx+esi;
ecx=M16(eax+edx*8,4);
eax=M32(eax+edx*8,0);
ebx=eax;
ebx=ebx&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ebx;
M32(ebp-0x54u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fa5fd;}
L19fa56c:;
eax=M32(ebp,12);
esi=0;
eax=M16(eax+edi*8,0);
edx=eax;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x50u,0)=edx;
eax=M32(eax,64);
edi=(eax+ebx*8);
L19fa586:;
eax=M16(edi,0);
edx=eax;
M32(ebp-0x48u,0)=eax;
eax=eax-M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fa5b9;}
L19fa59e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fa5ab;}
L19fa5a2:;
{u32 a=esi,b=0x3eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fa67f;}
L19fa5ab:;
{u32 a=M32(ebp-0x34u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa>(i32)fb)){eax=M32(ebp-0x34u,0);}
M32(ebp-0x34u,0)=eax;
goto L19fa5f0;
L19fa5b9:;
eax=M32(ebp-0x50u,0);
{u16 a=(u16)eax,b=M16(ebp-0x4cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19fa5e9;}
L19fa5c2:;
{u8 a=M8(0x3d151f0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fa5db;}
L19fa5cb:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp,12);
eax=M8(edx+eax*8,7);
eax=eax+M32(ebp-0x28u,0);
goto L19fa5e1;
L19fa5db:;
eax=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x3cu,0);
L19fa5e1:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fa6ad;}
L19fa5e9:;
ecx=M8(edi,7);
ecx=ecx+M32(ebp-0x48u,0);
L19fa5f0:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa586;}
L19fa5fa:;
edi=M32(ebp-0x18u,0);
L19fa5fd:;
ebx=M32(ebp-0x1cu,0);
L19fa600:;
edx=M32(ebp,12);
L19fa603:;
ecx=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x6u;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa4e0;}
L19fa618:;
ecx=M32(ebp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa4c6;}
L19fa628:;
edx=M32(ebp-0x40u,0);
esi=M32(ebp-0x14u,0);
L19fa62e:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x8u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x40u,0)=edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa4a5;}
L19fa640:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x44u,0);
edx=M32(ebp-0x64u,0);
edi=M32(ebp-0x20u,0);
L19fa64c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa490;}
L19fa65d:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x10u,0);
{u32 a=eax,b=0x3eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fa6cb;}
L19fa668:;
esp-=4;M32(esp,0)=0x3eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f73c8u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19fa678)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L19fa6d4;
L19fa67f:;
ecx=M32(ebp-0x2cu,0);
esi=esi&0x3fu;
edi=M32(ebp-0x18u,0);
edx=M32(ebp,12);
ebx=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x58u,0);
eax=ecx;
eax=eax&M32(ebp-0x5cu,0);
esi=esi|eax;
esi=esi^ecx;
esi=esi&0xffffffu;
esi=esi^ecx;
M32(edx+edi*8,4)=esi;
goto L19fa603;
L19fa6ad:;
eax=M32(ebp,16);
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x24u,0);
ecx=M32(eax,80);
eax=M8(ecx+edi,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M8(ecx+edi,0)=(u8)eax;
goto L19fa5fd;
L19fa6c8:;
esi=M32(ebp-0x10u,0);
L19fa6cb:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L19fa6d4;
L19fa6cf:;
esi=M32(ebp-0x10u,0);
L19fa6d2:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L19fa6d4:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa6ea;}
L19fa6e1:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(edx,20);CP(0x19fa6ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19fa6ea:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fa6fd:;
ecx=(ebp-0x78u);
CP(0x19fa705)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x19fa713)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fa713);
}
u32 f_19fa720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19fa720:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d15248u;
esp-=4;M32(esp,0)=0x38f751cu;
SG(edi);CP(0x19fa738)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19fa740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fa740:;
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
esp-=4;M32(esp,0)=0x27e369du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=edx;
edx=M32(ebx,8);
esi=0;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fa7fc;}
L19fa785:;
eax=M32(edi,72);
ecx=(ecx&0xffffff00u)|(u8)(0);
{u8 a=M8(esi+eax,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa7f0;}
L19fa78f:;
eax=M32(edi,64);
edx=M32(eax+esi*8,4);
edx=edx&0xffffffu;
eax=edx;
eax=eax&0x3fu;
{u8 a=(u8)eax,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa7ab;}
L19fa7a5:;
ecx=0;
{u32 n=0x0u&31,a=ecx;ecx=a|(1u<<n);}
L19fa7ab:;
eax=edx;
eax=eax&0xfc0u;
{u32 a=eax,b=0xfc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa7c0;}
L19fa7b9:;
ecx=(u8)ecx;
{u32 n=0x1u&31,a=ecx;ecx=a|(1u<<n);}
L19fa7c0:;
eax=edx;
eax=eax&0x3f000u;
{u32 a=eax,b=0x3f000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa7d5;}
L19fa7ce:;
ecx=(u8)ecx;
{u32 n=0x2u&31,a=ecx;ecx=a|(1u<<n);}
L19fa7d5:;
edx=edx&0xfffc0000u;
{u32 a=edx,b=0xfc0000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa7ea;}
L19fa7e3:;
ecx=(u8)ecx;
{u32 n=0x3u&31,a=ecx;ecx=a|(1u<<n);}
L19fa7ea:;
edx=M32(ebx,8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^0xfu);
L19fa7f0:;
M8(esi+edx,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa785;}
L19fa7f9:;
eax=M32(ebp-0x3cu,0);
L19fa7fc:;
esi=M32(edi,4);
ecx=M32(edi,0);
M32(ebp-0x2cu,0)=esi;
esi=eax;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x38u,0)=esi;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19faac8;}
L19fa815:;
ecx=ecx-eax;
M32(ebp-0x50u,0)=ecx;

L19fa820:;
M32(ebp-0x34u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19faab7;}
L19fa82c:;

L19fa830:;
ecx=M32(edi,0);
ecx=ecx*esi;
ecx=ecx+eax;
eax=M32(edi,60);
eax=M32(eax+ecx*8,0);
esi=eax;
esi=esi&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+esi;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x4cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19faaa2;}
L19fa858:;

L19fa860:;
eax=M32(edi,72);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19faa95;}
L19fa86d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+edx,0));
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19faa95;}
L19fa879:;
edi=0;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x54u,0)=edi;
eax=M32(ebp-0x38u,0);
edx=esi;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x34u,0);
ecx=(u8)ecx;
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x24u,0)=edx;
M8(ebp-0x11u,0)=(u8)eax;
M32(ebp-0x44u,0)=ecx;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fa8c8;}
L19fa8ac:;
esi=ecx;

L19fa8b0:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x1u);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fa8b0;}
L19fa8bf:;
edx=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0);
M8(ebp-0x11u,0)=(u8)eax;
L19fa8c8:;
ecx=M32(ebp-0x18u,0);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
M8(ebp-0x12u,0)=(u8)(eax>>8);
M32(ebp-0x44u,0)=0x1u;
ecx=M32(ecx,64);
ecx=(ecx+esi*8);
M32(ebp-0x30u,0)=ecx;
L19fa8e0:;
ecx=M32(ebx,8);
ecx=ecx+edx;
esi=(u8)eax;
M32(ebp-0x40u,0)=ecx;
edx=0x1u;
ecx=esi;
M32(ebp-0x48u,0)=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x40u,0);
{u8 a=M8(ecx,0),b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fa95f;}
L19fa8fe:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x64u,0)=esi;
M32(ebp-0x60u,0)=edx;
ecx=M16(ecx,0);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x68u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa933;}
L19fa921:;
x0=MV(ebp-0x70u,0);
MV(edi,0)=x0;
M32(edi,16)=edx;
edi=edi+0x14u;
M32(ebp-0x58u,0)=edi;
goto L19fa94c;
L19fa933:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x5cu);
CP(0x19fa940)g_esp=esp;eax=f_ad5f70(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x58u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=M32(ebp-0x24u,0);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x12u,0))<<8);
L19fa94c:;
ecx=M32(ebp-0x40u,0);
ecx=M8(ecx,0);
{u32 n=esi&31,a=ecx;ecx=a&~(1u<<n);}
esi=M32(ebx,8);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx+esi,0)=(u8)ecx;
goto L19fa9c2;
L19fa95f:;
edx=M32(ebp-0x48u,0);
esi=M32(ebp-0x30u,0);
ecx=(edx+edx*2);
esi=M32(esi,4);
ecx=ecx+ecx;
esi=esi&0xffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fu;
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa9e7;}
L19fa980:;
edx=edx&0x3u;
ecx=M32(edx*4+0x3786bc8u,0);
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx*4+0x3786bb8u,0);
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x18u,0);
edx=M32(ecx,0);
edx=edx*M32(ebp-0x1cu,0);
ecx=M32(ecx,60);
edx=edx+M32(ebp-0x20u,0);
edx=M32(ecx+edx*8,0);
ecx=M32(ebp-0x18u,0);
edx=edx&0xffffffu;
edx=edx+esi;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x24u,0)=edx;
ecx=M32(ecx,64);
ecx=(ecx+edx*8);
M32(ebp-0x30u,0)=ecx;
L19fa9c2:;
esi=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fa9d2;}
L19fa9ce:;
{u8 a=(u8)(eax>>8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fa9ea;}
L19fa9d2:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=0x9c40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa8e0;}
L19fa9e5:;
goto L19fa9ea;
L19fa9e7:;
esi=M32(ebp-0x28u,0);
L19fa9ea:;
eax=M32(ebx,12);
edx=M32(eax,4);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19faa17;}
L19fa9f5:;
eax=M32(ebp-0x5cu,0);
ecx=0;
M32(edx,0)=eax;
eax=M32(ebp-0x54u,0);
M32(edx,8)=eax;
eax=M32(ebx,12);
M32(edx,4)=edi;
M32(ebp-0x58u,0)=0x0u;
{u32 t=(eax+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
edx=0;
goto L19faa29;
L19faa17:;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x19faa23)g_esp=esp;eax=f_19fb570(ecx,0);esp+=12;
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x5cu,0);
L19faa29:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19faa8f;}
L19faa34:;
edx=edx-ecx;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=ecx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19faa63;}
L19faa56:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19faadb;}
L19faa63:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19faa70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
L19faa8f:;
edx=M32(ebx,8);
edi=M32(ebp-0x18u,0);
L19faa95:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa860;}
L19faaa2:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fa830;}
L19faab7:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19faac8;}
L19faac0:;
eax=M32(ebp-0x3cu,0);
goto L19fa820;
L19faac8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19faadb:;
SG(ebx);SG(edi);CP(0x19faae0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19faae0);
}
u32 f_19faaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;u32 df=0;
L19faaf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e36dbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xf8u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
ecx=M32(ebx,12);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x100u,0)=x0;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
M32(ebp-0x18u,0)=edi;
MV(ebp-0xf0u,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fb4ea;}
L19fab59:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fb4ea;}
L19fab61:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19fab69)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb504;}
L19fab77:;
M32(ebp-0xe0u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
ecx=(ebp-0x60u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0x19fabab)g_esp=esp;eax=f_19fa740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x60u,0);
esp=esp+0x8u;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fabc4;}
L19fabbb:;
M8(ebp-0x11u,0)=0x0u;
goto L19fb404;
L19fabc4:;
eax=M32(ebx,12);
ecx=0;
edi=eax;
edx=0x4u;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
M32(ebp-0x54u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19fabe4)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=esi;
edx=M32(ebx,16);
ecx=(edi*4+4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x54u,0);
edi=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edi;
eax=eax-ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fad33;}
L19fac12:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fad05;}
L19fac1b:;
x3=MV(0x3994d50u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L19fac2e;}
L19fac29:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L19fac2e:;
x2=MV(ebp-0xf0u,0);
edx=(ecx+8);
edi=edi-eax;
x5=S_cvtdq2ps(x5,MV(ebp-0x100u,0));
edx=(esi+edx*4);
x4=S_cvtdq2ps(x4,x2);

L19fac50:;
x0=v_d(ecx);
eax=(ecx+4);
x0=S_pshufd(x0,x0,0);
edx=(edx+64);
x0=S_paddd(x0,x3);
x1=x2;
x1=S_psubd(x1,x0);
x0=S_cvtdq2ps(x0,x1);
x1=x2;
x0=S_divps(x0,x4);
x0=S_mulps(x0,x5);
x0=S_cvttps2dq(x0,x0);
MV(edx-0x60u,0)=x0;
x0=v_d(eax);
eax=(ecx+8);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x3);
x1=S_psubd(x1,x0);
x0=S_cvtdq2ps(x0,x1);
x1=x2;
x0=S_divps(x0,x4);
x0=S_mulps(x0,x5);
x0=S_cvttps2dq(x0,x0);
MV(edx-0x50u,0)=x0;
x0=v_d(eax);
eax=(ecx+12);
x0=S_pshufd(x0,x0,0);
ecx=ecx+0x10u;
x0=S_paddd(x0,x3);
x1=S_psubd(x1,x0);
x0=S_cvtdq2ps(x0,x1);
x1=x2;
x0=S_divps(x0,x4);
x0=S_mulps(x0,x5);
x0=S_cvttps2dq(x0,x0);
MV(edx-0x40u,0)=x0;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x3);
x1=S_psubd(x1,x0);
x0=S_cvtdq2ps(x0,x1);
x0=S_divps(x0,x4);
x0=S_mulps(x0,x5);
x0=S_cvttps2dq(x0,x0);
MV(edx-0x30u,0)=x0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fac50;}
L19facfb:;
edi=M32(ebx,12);
edx=M32(ebx,16);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fad33;}
L19fad05:;
x2=v_d(edx);
edx=edi;
x1=v_d(edi);
edx=edx-ecx;
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
L19fad17:;
x0=v_d(edx);
{u32 a=edx;u32 r=a-1;edx=r;}
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
x0=S_mulss(x0,x2);
eax=S_tt(v_f(x0));
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fad17;}
L19fad33:;
edx=M32(ebp-0x18u,0);
x6=v_d(M32(0x398fc00u,0));
ecx=M32(ebp-0x38u,0);
eax=M32(edx,0);
M32(ebp-0x8cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x5cu,0);
L19fad55:;
esi=M32(ecx,4);
edi=M32(ecx,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xa8u,0)=esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto L19fb3d8;}
L19fad6e:;

L19fad70:;
eax=M32(edi,16);
ecx=M32(ebp-0x70u,0);
{u32 t=(ecx+eax),b=0x10u;M8(t,0)=(u8)(M8(t,0)|b);}
eax=M32(edi,12);
ecx=M32(eax*4+0x38f7540u,0);
eax=eax&0x3u;
M32(ebp-0x88u,0)=ecx;
ecx=M32(edi,0);
edi=M32(edi,8);
edi=edi+M32(eax*4+0x3786bb8u,0);
ecx=ecx+M32(eax*4+0x3786bc8u,0);
eax=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0x2cu,0)=ecx;
eax=M32(eax,16);
M32(ebp-0x78u,0)=eax;
eax=M32(edx,64);
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x88u,0);
eax=eax&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x9cu,0)=eax;
L19fadd5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fb3ba;}
L19faddd:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fb3ba;}
L19fade8:;
{u32 a=ecx,b=M32(ebp-0x8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fb3ba;}
L19fadf4:;
{u32 a=eax,b=M32(ebp-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fb3ba;}
L19fae00:;
ecx=eax;
eax=M32(edx,60);
ecx=ecx*M32(ebp-0x8cu,0);
ecx=ecx+M32(ebp-0x2cu,0);
{u8 a=M8(eax+ecx*8,3),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax+ecx*8);
M32(ebp-0x84u,0)=eax;
if((fa<=fb)){goto L19fb37b;}
L19fae23:;
eax=M32(ebp-0x34u,0);
ecx=M32(esi+eax*4,0);
eax=M32(ebp-0x24u,0);
ecx=ecx+M32(eax,4);
eax=M32(ebx,8);
eax=eax+ecx;
M32(ebp-0x98u,0)=ecx;
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x84u,0);
ecx=M16(eax,4);
eax=M32(eax,0);
edx=eax;
edx=edx&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x20u,0)=edx;
edx=edx+eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0xa4u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fb378;}
L19fae6a:;

L19fae70:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
edx=M32(edx,64);
eax=M16(edx+eax*8,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=M8(edx+eax*8,7);
M32(ebp-0x40u,0)=eax;
eax=eax+M32(ebp-0x50u,0);
M32(ebp-0x90u,0)=eax;
{u32 a=M32(ebp-0x74u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb378;}
L19fae9d:;
eax=M32(ebp-0x50u,0);
{u32 a=M32(ebp-0x98u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb3ba;}
L19faeac:;
ecx=M32(ebp-0x90u,0);
{u32 a=M32(ebp-0x74u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fb365;}
L19faebb:;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x20u,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x68u,0)=ecx;
eax=M32(eax,72);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb378;}
L19faed9:;
{u32 a=ecx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fb378;}
L19faee2:;
eax=M32(ebp-0x88u,0);
M32(ebp-0x6cu,0)=0x0u;
ecx=(eax+eax*2);
eax=esi;
ecx=ecx+ecx;
edx=M32(edx+eax*8,4);
eax=M32(ebp-0x54u,0);
edx=edx&0xffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19faf30;}
L19faf0c:;
{u32 a=edx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19faf30;}
L19faf11:;
eax=M32(eax,0);
eax=eax&0xffffffu;
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19faf30;}
L19faf1e:;
edi=M32(ebp-0x68u,0);
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
eax=M32(ebx,16);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
M8(ebp-0x11u,0)=(u8)edx;
goto L19fafab;
L19faf30:;
edi=M32(ebp-0x68u,0);
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
M8(ebp-0x25u,0)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19faf47;}
L19faf40:;
edx=0x1u;
goto L19faf4c;
L19faf47:;
edx=edi;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L19faf4c:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x6cu,0)=edx;
{u8 a=M8(esi+ecx,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19faf60;}
L19faf5b:;
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19faf6b;}
L19faf60:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19faf6f;}
L19faf67:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19faf6f;}
L19faf6b:;
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
goto L19faf71;
L19faf6f:;
edx=(edx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
L19faf71:;
{u8 a=M8(0x3d15248u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((u8)eax);
M8(ebp-0x11u,0)=(u8)edx;
if((fa==fb)){goto L19fafa8;}
L19faf7f:;
eax=M32(ebp-0x78u,0);
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x3cu,0);
M8(ebp-0x11u,0)=(u8)edx;
ecx=M16(ecx+eax*8,0);
eax=M8(esi+eax*8,7);
ecx=ecx+eax;
eax=M32(ebx,16);
{u32 a=ecx,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fafab;}
L19faf9e:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x25u,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
M8(ebp-0x11u,0)=(u8)edx;
goto L19fafab;
L19fafa8:;
eax=M32(ebx,16);
L19fafab:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fb358;}
L19fafb3:;
{u8 a=M8(0x3d15248u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb0fa;}
L19fafc0:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fb0fa;}
L19fafc8:;
edi=0;
M32(ebp-0x64u,0)=edi;
{u32 a=M32(ebp-0x34u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb0f3;}
L19fafd6:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x20u,0);
ecx=M32(esi,64);
esi=M32(ebp-0x1cu,0);
ecx=M16(ecx+edx*8,0);
edx=M32(ebp-0x40u,0);
edx=edx+ecx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x4cu,0)=edx;
L19faff1:;
edi=M32(esi+edi*4,0);
eax=M32(ebx,8);
edi=edi+ecx;
eax=eax+edi;
M32(ebp-0x80u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fb0e3;}
L19fb006:;
edx=M32(ebp-0x9cu,0);
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x34u,0);
ecx=ecx+M32(edx+0x3786bc8u,0);
eax=M32(edx+0x3786bb8u,0);
edx=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x30u,0);
edx=M32(edx,0);
edx=edx*eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,60);
edx=edx+ecx;
ecx=M16(eax+edx*8,4);
{u32 a=M32(ebp-0x64u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb076;}
L19fb03b:;
edx=M32(ebp-0x78u,0);
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x3cu,0);
eax=M16(eax+edx*8,0);
edx=M8(esi+edx*8,7);
edx=edx+eax;
{u32 a=M32(ebp-0x80u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb06c;}
L19fb054:;
esi=M32(ebp-0x78u,0);
eax=M32(ebp-0x3cu,0);
ecx=M16(eax+esi*8,0);
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x80u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb06c;}
L19fb068:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fb0dd;}
L19fb06c:;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x11u,0)=(u8)ecx;
goto L19fb0fd;
L19fb076:;
esi=M8(eax+edx*8,3);
M32(ebp-0x7cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x1cu,0);
M32(ebp-0x40u,0)=0x0u;
if(((i32)fr==0)){goto L19fb0dd;}
L19fb08c:;
esi=M32(ebp-0x18u,0);
eax=M32(eax+edx*8,0);
eax=eax&0xffffffu;
edx=M32(esi,64);
esi=M32(ebp-0x1cu,0);
edx=(edx+eax*8);
M32(ebp-0x44u,0)=edx;
L19fb0a3:;
eax=M16(edx,0);
edx=M8(edx,7);
edx=edx+eax;
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb0dd;}
L19fb0b9:;
{u32 a=edi,b=M32(ebp-0xa0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb06c;}
L19fb0c1:;
esi=M32(ebp-0x7cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
edx=M32(ebp-0x44u,0);
{u32 t=(ebp-0x40u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+0x8u;
{u32 a=M32(ebp-0x40u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
M32(ebp-0x44u,0)=edx;
if((ca<cb)){goto L19fb0a3;}
L19fb0dd:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);
L19fb0e3:;
edi=M32(ebp-0x64u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x64u,0)=edi;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19faff1;}
L19fb0f3:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x11u,0)=(u8)ecx;
goto L19fb0fd;
L19fb0fa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L19fb0fd:;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0xfu;
M8(ebp-0xc0u,0)=0x0u;
{u32 a=M32(ebp-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x5u;
if(((i32)fa<=(i32)fb)){goto L19fb155;}
L19fb12c:;
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x2cu,0);
eax=eax-M32(edi,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fb155;}
L19fb13e:;
eax=M32(ebp-0x30u,0);
eax=eax-M32(edi,8);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M8(ebp-0xc4u,0)=0x0u;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fb15c;}
L19fb155:;
M8(ebp-0xc4u,0)=0x1u;
L19fb15c:;
{u8 a=M8(0x3cf8154u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x30u,0);
M8(ebp-0xc3u,0)=(u8)ecx;
x0=S_cvtsi2ss(x0,(i32)M32(eax,0));
x5=v_d(M32(edi,52));
x0=S_addss(x0,x6);
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(edi,28)));
M32(ebp-0xdcu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,4));
x0=S_mulss(x0,v_d(M32(edi,56)));
x0=S_addss(x0,v_d(M32(edi,32)));
M32(ebp-0xd8u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,8));
eax=M32(ebp-0x2cu,0);
x0=S_addss(x0,x6);
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(edi,36)));
M32(ebp-0xd4u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x6);
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(edi,28)));
M32(ebp-0xd0u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(edi,56)));
x0=S_addss(x0,v_d(M32(edi,32)));
M32(ebp-0xccu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edx);
x0=S_addss(x0,x6);
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(edi,36)));
M32(ebp-0xc8u,0)=x0[0];
if((fa==fb)){goto L19fb2d2;}
L19fb225:;
esp=esp-0x18u;
M32(ebp-0x7cu,0)=0x45c2414u;
ecx=M32(ebp-0x7cu,0);
x0=v_d(M32(ebp-0xc8u,0));
ecx=ecx-0xccaf6cu;
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ebp-0xccu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ebp-0xd0u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0xd4u,0));
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
esp=esp-0x18u;
x0=S_cvtps2pd(x0,x0);
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x38f7498u;
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ebp-0xd8u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ebp-0xdcu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=0x38f748cu;
if((fa==fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cf8154u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fb2cf)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x54u;
L19fb2d2:;
{u32 a=M32(0x3d1526cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0xc0u);
{u32 t=M32(0x3d15268u,0);esp-=4;M32(esp,0)=t;}
eax=0x3d15258u;
M8(ebp-0xc2u,0)=0x0u;
if((ca>=cb)){eax=M32(0x3d15258u,0);}
esp-=4;M32(esp,0)=eax;
CP(0x19fb2fe)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0xdcu);
ecx=(edi+88);
esp-=4;M32(esp,0)=eax;
CP(0x19fb30d)g_esp=esp;eax=f_967f50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x44u,0)=eax;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fb350;}
L19fb322:;
ecx=M32(ebp-0xc0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fb343;}
L19fb332:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19fb4ff;}
L19fb343:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x19fb34d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fb350:;
x6=v_d(M32(0x398fc00u,0));
L19fb358:;
eax=M32(ebp-0x20u,0);
edi=eax;
ecx=M32(ebp-0x90u,0);
goto L19fb368;
L19fb365:;
eax=M32(ebp-0x20u,0);
L19fb368:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fae70;}
L19fb378:;
edx=M32(ebp-0x18u,0);
L19fb37b:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
eax=M32(eax,12);
eax=eax&0x3u;
esi=esi+M32(eax*4+0x3786bb8u,0);
ecx=ecx+M32(eax*4+0x3786bc8u,0);
eax=M32(ebp-0x84u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fadd5;}
L19fb3ba:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x18u,0);
edi=edi+0x14u;
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fad70;}
L19fb3d2:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x38u,0);
L19fb3d8:;
ecx=ecx+0xcu;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fad55;}
L19fb3e6:;
M8(ebp-0x11u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb3fe;}
L19fb3ee:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x19fb3f8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x5cu,0);
esp=esp+0x4u;
L19fb3fe:;
esi=M32(ebp-0x60u,0);
M32(ebp-0x38u,0)=esi;
L19fb404:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb4c2;}
L19fb410:;
edi=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb484;}
L19fb416:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb47a;}
L19fb41c:;
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fb452;}
L19fb43f:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19fb4ff;}
L19fb450:;
esi=ecx;
L19fb452:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x19fb45c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x5cu,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L19fb47a:;
edi=edi+0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb416;}
L19fb481:;
esi=M32(ebp-0x38u,0);
L19fb484:;
ecx=M32(ebp-0x58u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fb4b5;}
L19fb4a8:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19fb4ff;}
L19fb4b5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x19fb4bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fb4c2:;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x19fb4d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fb4ea:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fb4ff:;
SG(ebx);SG(edi);CP(0x19fb504)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19fb504);
L19fb504:;
ecx=(ebp-0x60u);
CP(0x19fb50c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x19fb51a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fb51a);
}
u32 f_19fb570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fb570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
edx=edx-esi;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb6cb;}
L19fb5b8:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19fb6b0;}
L19fb5e3:;
ecx=0x15555555u;
L19fb5e8:;
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x19fb5f7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp,12);
esi=M32(eax,8);
edx=M32(eax,4);
ecx=M32(eax,0);
M32(eax,8)=0x0u;
M32(eax,4)=0x0u;
M32(eax,0)=0x0u;
eax=M32(ebp-0x4u,0);
eax=(eax+eax*2);
eax=(ebx+eax*4);
M32(eax,8)=esi;
esi=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ecx=M32(edi,0);
edx=M32(edi,4);
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb653;}
L19fb63d:;
edx=esi;
CP(0x19fb644)g_esp=esp;eax=f_19fb760(ecx,edx);esp+=4;
eax=M32(ebp,12);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0xcu;
ecx=esi;
esp-=4;M32(esp,0)=eax;
L19fb653:;
CP(0x19fb658)g_esp=esp;eax=f_19fb760(ecx,edx);esp+=4;
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb68b;}
L19fb661:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x19fb66a)g_esp=esp;eax=f_19fb6e0(ecx,edx);esp+=4;
esi=M32(edi,0);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19fb68b)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19fb68b:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp,12);
M32(edi,0)=ebx;
ecx=(ecx+ecx*2);
ecx=(ecx+3);
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L19fb6b0:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19fb5e8;}
L19fb6c6:;
CP(0x19fb6cb)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x19fb6cb);
L19fb6cb:;
CP(0x19fb6d0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19fb6d0);
}
u32 f_19fb6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19fb6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb742;}
L19fb704:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb73b;}
L19fb70a:;
ecx=M32(esi,8);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x19fb727)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L19fb73b:;
esi=esi+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb704;}
L19fb742:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19fb760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19fb760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb7b5;}
L19fb773:;
ebx=edi;
esi=(ecx+4);
ebx=ebx-ecx;

L19fb780:;
eax=M32(esi-0x4u,0);
esi=(esi+12);
edx=M32(esi-0x8u,0);
ecx=M32(esi-0xcu,0);
M32(esi-0x8u,0)=0x0u;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x10u,0)=0x0u;
M32(ebx+esi-0xcu,0)=ecx;
M32(edi,0)=eax;
eax=(esi-0x4u);
M32(edi,8)=edx;
edi=edi+0xcu;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb780;}
L19fb7b5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0x19fb7bf)g_esp=esp;eax=f_19fb6e0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19fb7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19fb7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
esi=M32(edi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fb827;}
L19fb7e2:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fb827;}
L19fb7e7:;
eax=(ebx+1);
ecx=M32(edi,24);
M32(ebp-0x4u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fb7f1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ecx+ebx*4,0);
{u32 a=eax,b=M32(ecx+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb820;}
L19fb7fb:;
eax=(esi-0x1u);
edx=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fb81a;}
L19fb804:;
eax=M32(edi,24);
ecx=(eax+edx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx,4);
M32(ecx,0)=eax;
esi=M32(edi,16);
eax=(esi-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb804;}
L19fb81a:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edi,16)=esi;
goto L19fb823;
L19fb820:;
ebx=M32(ebp-0x4u,0);
L19fb823:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb7e2;}
L19fb827:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19fb830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fb830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0x8u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,6));
{u8 a=(u8)eax,b=M8(ebx,6);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb965;}
L19fb84c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,7));
{u8 a=(u8)eax,b=M8(ebx,7);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fb965;}
L19fb858:;
esi=M32(edi,16);
edx=0;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fb93e;}
L19fb867:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fb918;}
L19fb870:;
ecx=(u32)(i32)(i16)M16(ebx,4);
edx=M32(edi,24);
x0=v_d(ecx);
ecx=esi;
x0=S_punpcklwd(x0,x0);
x4=S_pshufd(x4,x0,0);
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L19fb893;}
L19fb88e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19fb893:;
x5=MV(0x3994ac0u,0);
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=esi;
x3=(V){0,0,0,0};
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
x2=(V){0,0,0,0};
ecx=M32(ebp-0x4u,0);
x4=S_punpcklwd(x4,x0);
L19fb8b0:;
x1=MV(edx+eax*4,0);
x0=x5;
x0=S_paddd(x0,x3);
x1=S_pcmpeqd(x1,x4);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x3);
x0=S_por(x0,x1);
x1=MV(edx+eax*4,16);
eax=eax+0x8u;
x3=x0;
x0=x5;
x0=S_paddd(x0,x2);
x1=S_pcmpeqd(x1,x4);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x0=S_por(x0,x1);
x2=x0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb8b0;}
L19fb8f4:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edx=x2[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fb939;}
L19fb918:;
ecx=M16(ebx,4);
ebx=M32(edi,24);
M32(ebp-0x4u,0)=ecx;
L19fb922:;
esi=M32(ebp-0x4u,0);
ecx=(edx+1);
{u32 a=M32(ebx+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb922;}
L19fb936:;
ebx=M32(ebp-0x8u,0);
L19fb939:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fb965;}
L19fb93e:;
edx=M32(edi,28);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fb95c;}
L19fb947:;
esi=M16(ebx,4);
eax=M32(edi,36);

L19fb950:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fb965;}
L19fb954:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb950;}
L19fb95c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19fb965:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19fb970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19fb970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ecx+28);
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fb9ac;}
L19fb99a:;
eax=M32(ecx,36);

L19fb9a0:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fba17;}
L19fb9a4:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fb9a0;}
L19fb9ac:;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fb9d3;}
L19fb9b1:;
eax=(edi+1);
M32(ebx,0)=eax;
eax=M32(ebx,8);
eax=(eax+edi*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fba17;}
L19fb9c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fb9d3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb9db;}
L19fb9d7:;
edi=edi+edi;
goto L19fb9e0;
L19fb9db:;
edi=0x1u;
L19fb9e0:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19fb9e8)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,0);
esi=eax;
eax=(esi+ecx*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fb9f8;}
L19fb9f3:;
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
L19fb9f8:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,8);
M32(ebx,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fba14;}
L19fba04:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19fba11)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fba14:;
M32(ebx,8)=esi;
L19fba17:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19fba30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19fba30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e36fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M16(edx,4);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
eax=M16(esi,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=0;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fba96;}
L19fba83:;
if(((i32)fr<=0)){goto L19fba99;}
L19fba85:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x34u);
CP(0x19fba8e)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x2cu,0)=eax;
edx=eax;
M32(ebp-0x30u,0)=edi;
L19fba96:;
M32(ebp-0x34u,0)=edi;
L19fba99:;
ecx=0;
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fbaaf;}
L19fbaa0:;
eax=M32(esi,24);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbaa0;}
L19fbaaf:;
ecx=M32(ebp-0x34u,0);
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbacd;}
L19fbabb:;
edx=M32(ebp-0x2cu,0);
eax=ebx;
L19fbac0:;
{u32 a=M32(edx+edi*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbafd;}
L19fbac5:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbac0;}
L19fbacd:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L19fbacf:;
M32(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbaea;}
L19fbadd:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x19fbae7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fbaea:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19fbafd:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbacd;}
L19fbb02:;
ebx=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=0x0u;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbacd;}
L19fbb13:;
eax=M32(ebp-0x1cu,0);
edx=(u16)eax;
eax=M32(ebx,24);
ebx=0;

L19fbb20:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbb31;}
L19fbb24:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x4u;
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbb20;}
L19fbb2f:;
goto L19fbacd;
L19fbb31:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbacd;}
L19fbb36:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbb96;}
L19fbb3d:;
M32(esi,16)=0x0u;
L19fbb44:;
ecx=M32(ebp-0x34u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
edx=(ecx-0x1u);
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbc8f;}
L19fbb5a:;

L19fbb60:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fbb64);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,16);
ebx=M32(eax+edx*4,0);
M32(ebp-0x24u,0)=ebx;
{u32 a=ecx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fbc02;}
L19fbb7b:;
eax=M32(esi,24);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(esi,16)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbc7c;}
L19fbb8f:;
M32(edx,0)=ebx;
goto L19fbc7c;
L19fbb96:;
if(!((i32)fr<0)){goto L19fbb44;}
L19fbb98:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19fbb9f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbe01;}
L19fbbac:;
edx=M32(esi,16);
edi=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbbd1;}
L19fbbb6:;
ecx=ebx;
edi=edi-ebx;

L19fbbc0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbbc9;}
L19fbbc4:;
eax=M32(edi+ecx,0);
M32(ecx,0)=eax;
L19fbbc9:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fbbc0;}
L19fbbd1:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbbe9;}
L19fbbd8:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x19fbbe2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L19fbbe9:;
edi=M32(ebp-0x14u,0);
M32(esi,24)=ebx;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
goto L19fbb44;
L19fbc02:;
eax=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fbc0e;}
L19fbc09:;
eax=0x1u;
L19fbc0e:;
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fbc1a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbe01;}
L19fbc27:;
edx=M32(esi,16);
edi=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbc46;}
L19fbc31:;
ecx=ebx;
edi=edi-ebx;
L19fbc35:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbc3e;}
L19fbc39:;
eax=M32(edi+ecx,0);
M32(ecx,0)=eax;
L19fbc3e:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fbc35;}
L19fbc46:;
eax=M32(esi,16);
eax=(ebx+eax*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbc55;}
L19fbc50:;
ecx=M32(ebp-0x24u,0);
M32(eax,0)=ecx;
L19fbc55:;
eax=M32(ebp-0x18u,0);
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,20)=eax;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbc76;}
L19fbc65:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x19fbc6f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L19fbc76:;
edi=M32(ebp-0x14u,0);
M32(esi,24)=ebx;
L19fbc7c:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbb60;}
L19fbc8f:;
ebx=M32(ebp-0x10u,0);
eax=0;
M32(ebp-0x18u,0)=eax;
edi=M32(ebx,16);
M32(ebp-0x24u,0)=edi;
ecx=(edi-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbd6c;}
L19fbca8:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M32(esi,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fbcb2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx,24);
ebx=M32(eax+edx*4,0);
M32(ebp-0x28u,0)=ebx;
{u32 a=ecx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fbcdd;}
L19fbcc2:;
eax=M32(esi,24);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(esi,16)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbd57;}
L19fbcd6:;
M32(edx,0)=ebx;
goto L19fbd57;
L19fbcdd:;
eax=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fbce9;}
L19fbce4:;
eax=0x1u;
L19fbce9:;
M32(ebp-0x1cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fbcf5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbe01;}
L19fbd02:;
edx=M32(esi,16);
edi=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbd21;}
L19fbd0c:;
ecx=ebx;
edi=edi-ebx;
L19fbd10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbd19;}
L19fbd14:;
eax=M32(edi+ecx,0);
M32(ecx,0)=eax;
L19fbd19:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fbd10;}
L19fbd21:;
eax=M32(esi,16);
eax=(ebx+eax*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbd30;}
L19fbd2b:;
ecx=M32(ebp-0x28u,0);
M32(eax,0)=ecx;
L19fbd30:;
eax=M32(ebp-0x1cu,0);
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,20)=eax;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbd51;}
L19fbd40:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x19fbd4a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L19fbd51:;
edi=M32(ebp-0x24u,0);
M32(esi,24)=ebx;
L19fbd57:;
eax=M32(ebp-0x18u,0);
ecx=(edi-0x1u);
ebx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbca8;}
L19fbd6c:;
ecx=esi;
CP(0x19fbd73)g_esp=esp;eax=f_19fb7d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0;
{u32 a=M32(ebx,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fbd93;}
L19fbd7a:;

L19fbd80:;
edx=M32(ebx,36);
ecx=esi;
edx=M32(edx+edi*4,0);
CP(0x19fbd8d)g_esp=esp;eax=f_19fb970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbd80;}
L19fbd93:;
eax=M32(ebx,0);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,0)=0x0u;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fbdf3;}
L19fbda4:;
if(!((i32)fr<0)){goto L19fbdfa;}
L19fbda6:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19fbdad)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbe01;}
L19fbdb6:;
edx=M32(ebx,16);
esi=M32(ebx,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fbdd5;}
L19fbdc0:;
ecx=edi;
esi=esi-edi;
L19fbdc4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbdcd;}
L19fbdc8:;
eax=M32(esi+ecx,0);
M32(ecx,0)=eax;
L19fbdcd:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fbdc4;}
L19fbdd5:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbde9;}
L19fbddc:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x19fbde6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fbde9:;
M32(ebx,24)=edi;
M32(ebx,20)=0x0u;
L19fbdf3:;
M32(ebx,16)=0x0u;
L19fbdfa:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L19fbacf;
L19fbe01:;
ecx=(ebp-0x40u);
CP(0x19fbe09)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x19fbe17)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fbe17);
}
u32 f_19fbe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19fbe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
ecx=(ebx+ebx*2);
eax=M32(edi,64);
ecx=ecx+ecx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=edx;
M32(ebp,12)=0x0u;
esi=M32(eax+edx*8,4);
esi=esi&0xffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fu;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbeaf;}
L19fbe76:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
ecx=ecx&0x3u;
eax=M32(ecx*4+0x3786bb8u,0);
edx=edx+M32(ecx*4+0x3786bc8u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(edi,0);
ecx=ecx*eax;
eax=M32(edi,60);
ecx=ecx+edx;
eax=M32(eax+ecx*8,0);
ecx=M32(ebp,20);
eax=eax&0xffffffu;
eax=eax+esi;
eax=M16(ecx+eax*2,0);
M32(ebp,12)=eax;
goto L19fbeb1;
L19fbeaf:;
eax=0;
L19fbeb1:;
edi=M32(ebp,24);
ecx=edi;
eax=(u16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19fbebf)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x18u,0)=0x1u;
L19fbec6:;
eax=M32(ebp,16);
ecx=(ebx+ebx*2);
esi=M32(ebp,8);
ecx=ecx+ecx;
edx=0;
eax=M32(eax,64);
esi=M32(eax+esi*8,4);
esi=esi&0xffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fu;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbf26;}
L19fbeea:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
ecx=ecx&0x3u;
edx=edx+M32(ecx*4+0x3786bc8u,0);
eax=M32(ecx*4+0x3786bb8u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp,16);
ecx=M32(ecx,0);
ecx=ecx*eax;
eax=M32(ebp,16);
eax=M32(eax,60);
ecx=ecx+edx;
eax=M32(eax+ecx*8,0);
ecx=M32(ebp,20);
eax=eax&0xffffffu;
eax=eax+esi;
edx=M16(ecx+eax*2,0);
goto L19fbf29;
L19fbf26:;
ecx=M32(ebp,20);
L19fbf29:;
eax=M32(ebp,8);
{u16 a=(u16)edx,b=M16(ecx+eax*2,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc006;}
L19fbf36:;
eax=0;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbf77;}
L19fbf3d:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
ecx=ecx&0x3u;
edx=edx+M32(ecx*4+0x3786bc8u,0);
eax=M32(ecx*4+0x3786bb8u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp,16);
ecx=M32(ecx,0);
ecx=ecx*eax;
eax=M32(ebp,16);
eax=M32(eax,60);
ecx=ecx+edx;
eax=M32(eax+ecx*8,0);
ecx=M32(ebp,20);
eax=eax&0xffffffu;
eax=eax+esi;
eax=M16(ecx+eax*2,0);
L19fbf77:;
{u16 a=(u16)eax,b=M16(ebp,12);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fbffc;}
L19fbf7d:;
ecx=(u16)eax;
M32(ebp,12)=ecx;
ecx=M32(edi,0);
edx=(u16)eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fbfae;}
L19fbf90:;
eax=(ecx+1);
M32(edi,0)=eax;
eax=M32(edi,8);
eax=(eax+ecx*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbffc;}
L19fbf9f:;
M32(eax,0)=edx;
ecx=0x1u;
eax=M32(ebp,8);
goto L19fc04b;
L19fbfae:;
esi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fbfba;}
L19fbfb5:;
esi=0x1u;
L19fbfba:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x19fbfc2)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,0);
M32(ebp-0x20u,0)=eax;
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbfd3;}
L19fbfce:;
edx=M32(ebp-0x1cu,0);
M32(ecx,0)=edx;
L19fbfd3:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,8);
M32(edi,4)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fbff6;}
L19fbfdf:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19fbfec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fbff6:;
eax=M32(ebp-0x20u,0);
M32(edi,8)=eax;
L19fbffc:;
eax=M32(ebp,8);
ecx=0x1u;
goto L19fc04b;
L19fc006:;
ecx=ebx;
ecx=ecx&0x3u;
edx=M32(ecx*4+0x3786bb8u,0);
eax=M32(ecx*4+0x3786bc8u,0);
edx=edx+M32(ebp-0x14u,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc0b3;}
L19fc02b:;
eax=M32(ebp,16);
ecx=M32(eax,0);
eax=M32(eax,60);
ecx=ecx*edx;
ecx=ecx+M32(ebp-0x10u,0);
eax=M32(eax+ecx*8,0);
ecx=0x3u;
eax=eax&0xffffffu;
eax=eax+esi;
M32(ebp,8)=eax;
L19fc04b:;
ebx=ebx+ecx;
ebx=ebx&0x3u;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc05a;}
L19fc055:;
{u32 a=M32(ebp-0x28u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc06c;}
L19fc05a:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x9c40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fbec6;}
L19fc06c:;
ecx=M32(edi,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fc0b3;}
L19fc073:;
ebx=0;
L19fc075:;
eax=(ebx+1);
esi=M32(edi,8);
M32(ebp,16)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fc07f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi+ebx*4,0);
{u32 a=eax,b=M32(esi+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc0ac;}
L19fc089:;
eax=(ecx-0x1u);
edx=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc0a7;}
L19fc092:;
eax=M32(edi,8);
ecx=(eax+edx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx,4);
M32(ecx,0)=eax;
ecx=M32(edi,0);
eax=(ecx-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc092;}
L19fc0a7:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(edi,0)=ecx;
goto L19fc0af;
L19fc0ac:;
ebx=M32(ebp,16);
L19fc0af:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc075;}
L19fc0b3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19fc0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fc0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3725u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
esi=M32(eax,4);
eax=M32(ebp,12);
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x38u,0)=esi;
edi=M16(eax,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
eax=(edi+edi*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fc112)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcd94;}
L19fc120:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc16c;}
L19fc126:;
ecx=(eax+24);

L19fc130:;
eax=0;
M16(ecx-0x14u,0)=(u16)edx;
M32(ecx-0x18u,0)=0x0u;
ecx=(ecx+40);
M8(ecx-0x3au,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
M16(ecx-0x38u,0)=0x0u;
M32(ecx-0x36u,0)=0xffff0000u;
M16(ecx-0x32u,0)=(u16)eax;
M32(ecx-0x30u,0)=eax;
M32(ecx-0x2cu,0)=eax;
M32(ecx-0x28u,0)=eax;
M32(ecx-0x24u,0)=eax;
M32(ecx-0x20u,0)=eax;
M32(ecx-0x1cu,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc130;}
L19fc16c:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc34e;}
L19fc179:;
eax=0;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
L19fc180:;
esi=0;
M32(ebp-0x20u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc336;}
L19fc18d:;
ecx=eax;
M32(ebp-0x30u,0)=eax;
L19fc192:;
eax=M32(ebp,16);
eax=M32(eax,60);
eax=eax+ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(eax,0);
ecx=eax;
ecx=ecx&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x24u,0)=ecx;
ebx=(eax+ecx);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fc315;}
L19fc1bb:;
eax=ebx;

L19fc1c0:;
edx=M32(ebp,20);
ebx=M16(edx+ecx*2,0);
edx=(edx+ecx*2);
M32(ebp-0x2cu,0)=edx;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fc309;}
L19fc1d6:;
eax=ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fc306;}
L19fc1e0:;
edx=M32(ebp-0x18u,0);
eax=(eax+eax*4);
{u32 t=(edx+eax*8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(edx+eax*8);
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x1cu,0);
esi=M32(eax,0);
esi=esi&0xffffffu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fc232;}
L19fc1fe:;

L19fc200:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc22d;}
L19fc204:;
eax=M32(ebp,20);
eax=M16(eax+esi*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fc22d;}
L19fc210:;
edx=eax;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fc22a;}
L19fc217:;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc220;}
L19fc21c:;
M8(edi,10)=0x1u;
L19fc220:;
ecx=edi;
CP(0x19fc227)g_esp=esp;eax=f_19fb970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
L19fc22a:;
edx=M32(ebp-0x1cu,0);
L19fc22d:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc200;}
L19fc232:;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+16);
M32(ebp-0x48u,0)=eax;
if(((i32)fa>(i32)fb)){goto L19fc300;}
L19fc242:;
edx=M32(ebp,16);
ebx=0;
eax=M32(edx,72);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(edi,6)=(u8)eax;
eax=M32(edx,76);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(edi,7)=(u8)eax;
eax=M32(edx,64);
edx=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx*8,4);
ecx=ecx&0xffffffu;
edi=0;
M32(ebp-0x44u,0)=ecx;

L19fc270:;
esi=ecx;
eax=0;
ecx=edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fu;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc2bf;}
L19fc280:;
edx=M32(ebp-0x20u,0);
ecx=ebx;
ecx=ecx&0x3u;
edx=edx+M32(ecx*4+0x3786bc8u,0);
eax=M32(ecx*4+0x3786bb8u,0);
eax=eax+M32(ebp-0x28u,0);
ecx=M32(ebp,16);
ecx=M32(ecx,0);
ecx=ecx*eax;
eax=M32(ebp,16);
eax=M32(eax,60);
ecx=ecx+edx;
edx=M32(ebp-0x2cu,0);
eax=M32(eax+ecx*8,0);
eax=eax&0xffffffu;
eax=eax+esi;
esi=M32(ebp,20);
eax=M16(esi+eax*2,0);
goto L19fc2c2;
L19fc2bf:;
esi=M32(ebp,20);
L19fc2c2:;
ecx=M16(edx,0);
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc2d8;}
L19fc2ca:;
edi=edi+0x6u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc2fd;}
L19fc2d3:;
ecx=M32(ebp-0x44u,0);
goto L19fc270;
L19fc2d8:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc2fd;}
L19fc2dd:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x20u,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x19fc2f5)g_esp=esp;eax=f_19fbe20(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
esp=esp+0x14u;
goto L19fc303;
L19fc2fd:;
ecx=M32(ebp-0x24u,0);
L19fc300:;
esi=M32(ebp-0x20u,0);
L19fc303:;
edi=M32(ebp-0x14u,0);
L19fc306:;
eax=M32(ebp-0x1cu,0);
L19fc309:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc1c0;}
L19fc315:;
ecx=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=M32(ebp-0x34u,0);
ecx=ecx+0x8u;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x30u,0)=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc192;}
L19fc32d:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
L19fc336:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=(ebx*8);
eax=eax+esi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc180;}
L19fc34e:;
esp-=4;M32(esp,0)=0x80u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
SG(ebx);CP(0x19fc36d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcd94;}
L19fc37a:;
ecx=(edi+128);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fc395;}
L19fc384:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc38e;}
L19fc388:;
M32(eax,0)=0x0u;
L19fc38e:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fc384;}
L19fc395:;
esi=0x20u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x50u,0)=0x20u;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x80u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
SG(ebx);CP(0x19fc3cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcdc6;}
L19fc3dd:;
ecx=(edx+128);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fc3f8;}
L19fc3e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc3f1;}
L19fc3eb:;
M32(eax,0)=0x0u;
L19fc3f1:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fc3e7;}
L19fc3f8:;
ebx=0x20u;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x5cu,0)=0x20u;
M32(ebp-0x60u,0)=ebx;
eax=0;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19fc8f2;}
L19fc41c:;

L19fc420:;
ecx=M32(ebp-0x18u,0);
eax=(eax+eax*4);
ecx=(ecx+eax*8);
eax=M16(ecx,4);
M32(ebp-0x40u,0)=ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fc8e2;}
L19fc439:;
if(((i16)fr<0)){goto L19fc8e2;}
L19fc43f:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc8e2;}
L19fc448:;
{u8 a=M8(ecx,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc8e2;}
L19fc452:;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0xdu,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fc4c6;}
L19fc462:;
if(!((i32)fr<0)){goto L19fc4cb;}
L19fc464:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19fc46b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcdb0;}
L19fc479:;
edx=(edi+esi*4);
edx=edx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc4a1;}
L19fc485:;
esi=edi;
ecx=eax;
esi=esi-eax;

L19fc490:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc499;}
L19fc494:;
eax=M32(esi+ecx,0);
M32(ecx,0)=eax;
L19fc499:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc490;}
L19fc4a1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc4b6;}
L19fc4a5:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x19fc4af)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L19fc4b6:;
edi=M32(ebp-0x48u,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x50u,0)=0x0u;
L19fc4c6:;
esi=0;
M32(ebp-0x54u,0)=esi;
L19fc4cb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fc539;}
L19fc4cf:;
if(!((i32)fr<0)){goto L19fc53e;}
L19fc4d1:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19fc4d8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcdb0;}
L19fc4e6:;
ecx=M32(ebp-0x1cu,0);
ebx=(ecx+ebx*4);
ebx=ebx-ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc514;}
L19fc4f5:;
edx=eax;
ecx=ecx-eax;

L19fc500:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc509;}
L19fc504:;
eax=M32(ecx+edx,0);
M32(edx,0)=eax;
L19fc509:;
edx=edx+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc500;}
L19fc511:;
ecx=M32(ebp-0x1cu,0);
L19fc514:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc529;}
L19fc518:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x19fc522)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L19fc529:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x5cu,0)=0x0u;
L19fc539:;
ebx=0;
M32(ebp-0x60u,0)=ebx;
L19fc53e:;
eax=M32(ebp-0x40u,0);
M8(eax,9)=0x1u;
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc563;}
L19fc54a:;
eax=(edi+esi*4);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x54u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc5ed;}
L19fc559:;
ecx=M32(ebp-0x24u,0);
M32(eax,0)=ecx;
goto L19fc5ed;
L19fc563:;
eax=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fc56f;}
L19fc56a:;
eax=0x1u;
L19fc56f:;
M32(ebp-0x3cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fc57b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcdb0;}
L19fc589:;
edx=(edi+esi*4);
edx=edx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc5b7;}
L19fc595:;
ebx=edi;
ecx=eax;
ebx=ebx-eax;

L19fc5a0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc5a9;}
L19fc5a4:;
eax=M32(ebx+ecx,0);
M32(ecx,0)=eax;
L19fc5a9:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc5a0;}
L19fc5b1:;
ebx=M32(ebp-0x60u,0);
eax=M32(ebp-0x38u,0);
L19fc5b7:;
ecx=(eax+esi*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc5c3;}
L19fc5be:;
edx=M32(ebp-0x24u,0);
M32(ecx,0)=edx;
L19fc5c3:;
ecx=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc5e5;}
L19fc5d1:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x19fc5db)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L19fc5e5:;
edx=M32(ebp-0x1cu,0);
edi=eax;
M32(ebp-0x4cu,0)=edi;
L19fc5ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc865;}
L19fc5f5:;
ecx=M32(edi+esi*4-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x54u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fc80d;}
L19fc608:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc80d;}
L19fc611:;
ebx=M32(ebp-0x18u,0);
eax=(ecx+ecx*4);
eax=(ebx+eax*8);
ebx=M32(ebp-0x2cu,0);
ebx=ebx+M32(eax,0);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x60u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=ebx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc64c;}
L19fc62d:;
ecx=(edx+ebx*4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x60u,0)=ebx;
if(((i32)fr==0)){goto L19fc6d8;}
L19fc642:;
eax=M32(ebp-0x48u,0);
M32(eax,0)=ecx;
goto L19fc6d5;
L19fc64c:;
eax=(ebx+ebx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fc658;}
L19fc653:;
eax=0x1u;
L19fc658:;
M32(ebp-0x38u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fc664)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcdb0;}
L19fc674:;
eax=M32(ebp-0x1cu,0);
edx=(eax+ebx*4);
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc6a1;}
L19fc683:;
ebx=eax;
ebx=ebx-ecx;
L19fc687:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc690;}
L19fc68b:;
eax=M32(ebx+ecx,0);
M32(ecx,0)=eax;
L19fc690:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc687;}
L19fc698:;
ebx=M32(ebp-0x60u,0);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
L19fc6a1:;
edx=(ecx+ebx*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc6ad;}
L19fc6a8:;
ecx=M32(ebp-0x3cu,0);
M32(edx,0)=ecx;
L19fc6ad:;
ecx=M32(ebp-0x38u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x60u,0)=ebx;
M32(ebp-0x5cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc6cc;}
L19fc6bb:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x19fc6c5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L19fc6cc:;
edx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x58u,0)=edx;
L19fc6d5:;
eax=M32(ebp-0x28u,0);
L19fc6d8:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(eax,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fc849;}
L19fc6e6:;
ebx=M32(ebp-0x28u,0);

L19fc6f0:;
eax=M32(ebx,24);
edx=(ecx*4);
eax=M32(edx+eax,0);
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc70d;}
L19fc704:;
M8(ebp-0xdu,0)=0x1u;
goto L19fc7fe;
L19fc70d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fc7c2;}
L19fc715:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc7c2;}
L19fc71e:;
edx=M32(ebp-0x18u,0);
eax=(eax+eax*4);
{u8 a=M8(edx+eax*8,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+eax*8);
M32(ebp-0x40u,0)=eax;
if((fa!=fb)){goto L19fc7fe;}
L19fc735:;
eax=M16(eax,4);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fc7fe;}
L19fc742:;
if(((i16)fr<0)){goto L19fc7fe;}
L19fc748:;
edx=eax;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc76b;}
L19fc752:;
eax=(edi+esi*4);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x54u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc7b9;}
L19fc75d:;
M32(eax,0)=edx;
eax=M32(ebp-0x40u,0);
M8(eax,9)=0x1u;
goto L19fc7fe;
L19fc76b:;
ebx=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fc777;}
L19fc772:;
ebx=0x1u;
L19fc777:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x54u);
CP(0x19fc780)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x44u,0)=eax;
ecx=(eax+esi*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc78f;}
L19fc78a:;
edx=M32(ebp-0x48u,0);
M32(ecx,0)=edx;
L19fc78f:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x54u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fc7ae;}
L19fc79a:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x19fc7a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x44u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L19fc7ae:;
ecx=M32(ebp-0x20u,0);
edi=eax;
ebx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edi;
L19fc7b9:;
eax=M32(ebp-0x40u,0);
M8(eax,9)=0x1u;
goto L19fc7fe;
L19fc7c2:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc7fe;}
L19fc7cb:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=0x474a4fcu;
ecx=M32(ebp-0x48u,0);
eax=M32(ebx,24);
ecx=ecx-0xe52facu;
{u32 t=M32(edx+eax,0);esp-=4;M32(esp,0)=t;}
eax=M16(0x3d17b68u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fc7f2)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x4cu,0);
esp=esp+0x10u;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x20u,0);
L19fc7fe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc6f0;}
L19fc80b:;
goto L19fc840;
L19fc80d:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc849;}
L19fc816:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=0x4704e9eu;
eax=M32(ebp-0x48u,0);
eax=eax-0xe0d8f6u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d17b68u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fc837)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x4cu,0);
esp=esp+0x10u;
esi=M32(ebp-0x54u,0);
L19fc840:;
edx=M32(ebp-0x58u,0);
ebx=M32(ebp-0x60u,0);
M32(ebp-0x1cu,0)=edx;
L19fc849:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fc5f5;}
L19fc851:;
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc8e2;}
L19fc85b:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fc8e2;}
L19fc865:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc8e2;}
L19fc86e:;

L19fc870:;
eax=M32(edx+ecx*4,0);
esi=(edx+ecx*4);
edi=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fc89c;}
L19fc87d:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc89c;}
L19fc881:;
edi=M32(ebp-0x18u,0);
eax=(eax+eax*4);
M32(edi+eax*8,0)=0x0u;
eax=M32(esi,0);
esi=0;
eax=(eax+eax*4);
M16(edi+eax*8,4)=(u16)esi;
goto L19fc8d1;
L19fc89c:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fc8d1;}
L19fc8a5:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x48u,0)=0x47b080au;
eax=M32(ebp-0x48u,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=eax-0xeb9112u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d17b68u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fc8c5)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x58u,0);
esp=esp+0x10u;
ebx=M32(ebp-0x60u,0);
ecx=M32(ebp-0x3cu,0);
L19fc8d1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc870;}
L19fc8d9:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x1cu,0)=edx;
L19fc8e2:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc420;}
L19fc8f2:;
ebx=M32(ebp-0x14u,0);
L19fc8f5:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcbb5;}
L19fc902:;
esi=M32(ebp-0x18u,0);
edx=esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x34u,0)=ebx;

L19fc910:;
edi=M16(edx,4);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fcb25;}
L19fc91d:;
if(((i16)fr<0)){goto L19fcb25;}
L19fc923:;
{u8 a=M8(edx,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcb25;}
L19fc92d:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcb22;}
L19fc937:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fc961;}
L19fc93c:;
esi=M32(edx,16);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fc961;}
L19fc945:;
eax=M32(edx,24);

L19fc950:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fcb1f;}
L19fc959:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc950;}
L19fc961:;
ebx=0;
ecx=0xfffffffu;
esi=edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(edx,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fca2f;}
L19fc979:;

L19fc980:;
eax=M32(edx,24);
eax=M32(eax+ebx*4,0);
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fca25;}
L19fc991:;
edi=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fc9e6;}
L19fc998:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fc9e6;}
L19fc99c:;
esi=M32(ebp-0x18u,0);
eax=(eax+eax*4);
edi=M16(esi+eax*8,4);
esi=(esi+eax*8);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fca22;}
L19fc9af:;
if(((i16)fr<0)){goto L19fca22;}
L19fc9b1:;
{u8 a=M8(esi,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fca22;}
L19fc9b7:;
{u32 a=M32(esi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fca22;}
L19fc9bb:;
ecx=M32(ebp-0x1cu,0);
edx=esi;
CP(0x19fc9c5)g_esp=esp;eax=f_19fb830(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fca1f;}
L19fc9cc:;
ecx=esi;
CP(0x19fc9d3)g_esp=esp;eax=f_19fb830(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fca1f;}
L19fc9da:;
ecx=M32(esi,0);
esi=edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=esi;
goto L19fca25;
L19fc9e6:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fca25;}
L19fc9ef:;
M32(ebp-0x48u,0)=0x484fbc4u;
ecx=M32(ebp-0x48u,0);
eax=M32(edx,24);
ecx=ecx-0xf5852cu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M16(0x3d17b68u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fca14)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
ecx=M32(ebp-0x28u,0);
goto L19fca25;
L19fca1f:;
ecx=M32(ebp-0x28u,0);
L19fca22:;
esi=M32(ebp-0x20u,0);
L19fca25:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(edx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fc980;}
L19fca2f:;
eax=M16(edx,4);
ebx=M32(ebp-0x14u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fcb1f;}
L19fca3f:;
edi=(u16)esi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fcaf1;}
L19fca4a:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=eax;
eax=(edi+edi*4);
ecx=(esi+eax*8);
CP(0x19fca5b)g_esp=esp;eax=f_19fba30(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fcaec;}
L19fca63:;
esi=esi+0x1cu;
M32(ebp-0x38u,0)=ebx;

L19fca70:;
eax=M16(esi-0x18u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fcad1;}
L19fca79:;
if(((i16)fr<0)){goto L19fcad1;}
L19fca7b:;
edx=M32(ebp-0x3cu,0);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fca8a;}
L19fca83:;
eax=M32(ebp-0x20u,0);
M16(esi-0x18u,0)=(u16)eax;
L19fca8a:;
ecx=0;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(esi-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fcaac;}
L19fca93:;
edx=(u16)edx;
L19fca96:;
eax=M32(esi-0x4u,0);
{u32 a=M32(eax+ecx*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcaa3;}
L19fca9e:;
M32(eax+ecx*4,0)=edi;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L19fcaa3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fca96;}
L19fcaa9:;
edx=M32(ebp-0x3cu,0);
L19fcaac:;
ecx=0;
{u32 a=M32(esi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fcac5;}
L19fcab2:;
edx=(u16)edx;
L19fcab5:;
eax=M32(esi,8);
{u32 a=M32(eax+ecx*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcac0;}
L19fcabd:;
M32(eax+ecx*4,0)=edi;
L19fcac0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fcab5;}
L19fcac5:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fcad1;}
L19fcac9:;
ecx=(esi-0x1cu);
CP(0x19fcad1)g_esp=esp;eax=f_19fb7d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19fcad1:;
esi=esi+0x28u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fca70;}
L19fcada:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
goto L19fcb25;
L19fcaec:;
edx=M32(ebp-0x1cu,0);
goto L19fcb22;
L19fcaf1:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fcb1f;}
L19fcafa:;
M32(ebp-0x48u,0)=0x4899380u;
eax=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=ebx;
eax=eax-0xfa1d38u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d17b68u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fcb19)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
L19fcb1f:;
esi=M32(ebp-0x18u,0);
L19fcb22:;
eax=M32(ebp-0x24u,0);
L19fcb25:;
edx=edx+0x28u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L19fc910;}
L19fcb35:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fc8f5;}
L19fcb3d:;
ecx=(esi+8);
edi=0x1u;
esi=ebx;

L19fcb50:;
edx=M16(ecx-0x4u,0);
M8(ecx,0)=0x0u;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fcb64;}
L19fcb5c:;
eax=M8(ecx,0);
if(!((i16)fr<0)){eax=edi;}
M8(ecx,0)=(u8)eax;
L19fcb64:;
ecx=ecx+0x28u;
{u32 b=edi,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcb50;}
L19fcb6b:;
esi=M32(ebp-0x18u,0);
edx=0;
esi=esi+0x4u;
edi=0;
L19fcb75:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fcbab;}
L19fcb7b:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=M16(esi,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fcba9;}
L19fcb86:;
eax=esi;
ecx=ecx-edi;

L19fcb90:;
{u16 a=M16(eax,0),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcb9c;}
L19fcb95:;
M16(eax,0)=(u16)edx;
M8(eax,4)=0x0u;
L19fcb9c:;
eax=eax+0x28u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcb90;}
L19fcba4:;
ebx=M32(ebp-0x14u,0);
goto L19fcbab;
L19fcba9:;
ebx=ecx;
L19fcbab:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x28u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fcb75;}
L19fcbb3:;
goto L19fcbb7;
L19fcbb5:;
edx=0;
L19fcbb7:;
eax=M32(ebp,12);
esi=0;
ecx=M32(ebp,16);
M16(eax,0)=(u16)edx;
{u32 a=M32(ecx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fcc27;}
L19fcbc7:;
edx=M32(ebp,20);
edi=M32(ebp-0x18u,0);

L19fcbd0:;
eax=M16(edx+esi*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L19fcc21;}
L19fcbd9:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fcbeb;}
L19fcbdd:;
eax=(eax+eax*4);
eax=(eax&0xffff0000u)|(u16)(M16(edi+eax*8,4));
M16(edx+esi*2,0)=(u16)eax;
goto L19fcc21;
L19fcbeb:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fcc21;}
L19fcbf4:;
M32(ebp,12)=0x4996604u;
ecx=M32(ebp,12);
eax=M16(edx+esi*2,0);
ecx=ecx-0x109f00cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d17b68u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19fcc18)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,20);
esp=esp+0x10u;
ecx=M32(ebp,16);
L19fcc21:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fcbd0;}
L19fcc27:;
ebx=0;
M32(ebp-0x3cu,0)=ebx;
{u32 a=M32(ebp-0x14u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19fcd43;}
L19fcc35:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp,24);
edx=edx+0x4u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=edx;
L19fcc44:;
{u8 a=M8(edx,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fccfb;}
L19fcc4e:;
eax=M16(edx,0);
ecx=M32(esi,0);
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fcc7b;}
L19fcc5b:;
eax=M32(esi,8);
edi=(eax+ecx*4);
eax=(ecx+1);
M32(esi,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fccfb;}
L19fcc71:;
ecx=M32(ebp,16);
M32(edi,0)=ecx;
goto L19fccfb;
L19fcc7b:;
eax=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fcc87;}
L19fcc82:;
eax=0x1u;
L19fcc87:;
M32(ebp,12)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fcc93)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcdb0;}
L19fcca0:;
edx=M32(esi,0);
edi=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fccc1;}
L19fcca9:;
ecx=ebx;
edi=edi-ebx;

L19fccb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fccb9;}
L19fccb4:;
eax=M32(edi+ecx,0);
M32(ecx,0)=eax;
L19fccb9:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fccb0;}
L19fccc1:;
eax=M32(esi,0);
eax=(ebx+eax*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcccf;}
L19fccca:;
ecx=M32(ebp,16);
M32(eax,0)=ecx;
L19fcccf:;
eax=M32(ebp,12);
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,4)=eax;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fccef;}
L19fccde:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x19fcce8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L19fccef:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x14u,0);
M32(esi,8)=ebx;
ebx=M32(ebp-0x3cu,0);
L19fccfb:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x28u;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fcc44;}
L19fcd0d:;
esi=M32(ebp-0x18u,0);
esi=esi+0x18u;
L19fcd13:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcd27;}
L19fcd1a:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x19fcd24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fcd27:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcd3a;}
L19fcd2d:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x19fcd37)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fcd3a:;
esi=esi+0x28u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fcd13;}
L19fcd43:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x19fcd4f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcd66;}
L19fcd59:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x19fcd63)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fcd66:;
M32(ebp-0x4u,0)=0x12u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fcd81;}
L19fcd74:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x19fcd7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fcd81:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fcd94:;
ecx=(ebp-0x84u);
CP(0x19fcd9f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0x19fcdb0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19fcdb0:;
ecx=(ebp-0x6cu);
CP(0x19fcdb8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x19fcdc6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19fcdc6:;
ecx=(ebp-0x78u);
CP(0x19fcdce)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x19fcddc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fcddc);
}
u32 f_19fcde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19fcde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,12);
M32(ebp-0x4u,0)=ebx;
ecx=M32(esi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fce90;}
L19fce03:;
esp-=4;M32(esp,0)=edi;
edi=(ecx*8);
ecx=ecx*eax;
M32(ebp-0x10u,0)=edi;
edi=M32(ebp,24);
ecx=ecx+ebx;
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp,16));
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=ecx;
M32(ebp,12)=edx;
L19fce28:;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fce81;}
L19fce2d:;
eax=M32(ebp-0x8u,0);
eax=eax-M32(ebp-0x4u,0);
M32(ebp,20)=ecx;
M32(ebp,8)=eax;

L19fce40:;
eax=M32(esi,60);
ecx=M32(ecx+eax,0);
eax=ecx;
eax=eax&0xffffffu;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(ecx+eax);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fce69;}
L19fce57:;
ecx=M32(esi,72);
{u8 a=M8(eax+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fce64;}
L19fce60:;
M16(edi+eax*2,0)=(u16)ebx;
L19fce64:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fce57;}
L19fce69:;
ecx=M32(ebp,20);
ecx=ecx+0x8u;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,20)=ecx;
if((fa!=fb)){goto L19fce40;}
L19fce78:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,12);
eax=M32(ebp-0x4u,0);
L19fce81:;
ecx=ecx+M32(ebp-0x10u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
M32(ebp,12)=edx;
if((fa!=fb)){goto L19fce28;}
L19fce8f:;
edi=M32(esp,0);esp+=4;
L19fce90:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19fcea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fcea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3778u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x70u,0)=0x14u;
if((fa==fb)){goto L19fcee0;}
L19fced9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x14u;
{u32 t=M32(eax,16);CP(0x19fcee0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19fcee0:;
M32(ebp-0x4u,0)=0x0u;
ecx=0x1u;
eax=M32(ebx,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,4);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,8);
eax=eax+eax;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fcf05)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd48e;}
L19fcf15:;
M32(ebp-0x68u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebx,8);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x19fcf2a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,4);
esp=esp+0xcu;
{u32 a=M32(ebx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=M32(ebx,0);}
ecx=ecx*M32(ebx,84);
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fcf46)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd4a4;}
L19fcf53:;
M32(ebp-0x6cu,0)=edi;
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fcffe;}
L19fcf65:;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=ecx;
edx=M32(ebp-0x18u,0);
eax=ecx;
if(((i32)fa<(i32)fb)){ebx=M32(ebp-0x20u,0);}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
if(((i32)fa<(i32)fb)){eax=edx;}
ecx=0;
esp-=4;M32(esp,0)=0x8001u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
edx=ebx;
M32(ebp-0x50u,0)=eax;
CP(0x19fcf90)g_esp=esp;eax=f_19fcde0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x20u,0);
ecx=ecx-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8002u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x19fcfaf)g_esp=esp;eax=f_19fcde0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x50u,0);
esp=esp+0x14u;
edx=M32(ebp-0x20u,0);
ecx=0;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8003u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x19fcfcb)g_esp=esp;eax=f_19fcde0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x14u;
edx=M32(ebp-0x20u,0);
ecx=0;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8004u;
esp-=4;M32(esp,0)=eax;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
CP(0x19fcfe8)g_esp=esp;eax=f_19fcde0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
ebx=0x5u;
ecx=M32(ebp,8);
esp=esp+0x14u;
M32(ebp-0x2cu,0)=ebx;
M32(eax,20)=ecx;
goto L19fd003;
L19fcffe:;
ebx=0x1u;
L19fd003:;
esp-=4;M32(esp,0)=0x100u;
ecx=(ebp-0x80u);
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
CP(0x19fd025)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=eax;
M32(ebp-0x24u,0)=eax;
edx=(eax+1024);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fd045;}
L19fd034:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd03e;}
L19fd038:;
M32(ecx,0)=0x0u;
L19fd03e:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fd034;}
L19fd045:;
edx=0x100u;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x80u,0)=edx;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,8);
ecx=ecx-eax;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fd352;}
L19fd071:;
ecx=M32(ebp-0x20u,0);
ecx=ecx-eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x48u,0)=eax;
eax=(ecx*8);
ecx=M32(ebp,8);
M32(ebp-0x60u,0)=eax;
eax=eax+0x8u;
eax=eax*ecx;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x38u,0)=eax;

L19fd0a0:;
eax=(u16)ebx;
M32(ebp-0x40u,0)=eax;
ebx=(eax+1);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd0e2;}
L19fd0ad:;
if(((i32)fa<=(i32)fb)){goto L19fd0e8;}
L19fd0af:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x80u);
CP(0x19fd0b8)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x50u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd0d6;}
L19fd0c2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x19fd0cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x50u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L19fd0d6:;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x7cu,0)=ebx;
L19fd0e2:;
M32(ebp-0x80u,0)=ebx;
M32(ebp-0x4cu,0)=ebx;
L19fd0e8:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x19fd0f6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
eax=0x1u;
edx=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fd28c;}
L19fd112:;
eax=M32(ebp-0x38u,0);
ecx=eax;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=eax;
eax=eax+0xfffffff8u;
M32(ebp-0x40u,0)=eax;
L19fd123:;
eax=M32(ebx,60);
eax=M32(eax+ecx,0);
ecx=eax;
ecx=ecx&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fd26f;}
L19fd144:;
eax=M32(ebx,64);
ebx=M32(ebx,72);
edx=(eax+ecx*8);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+ecx,0));
M32(ebp-0x54u,0)=edx;
M8(ebp-0xdu,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fd25c;}
L19fd15e:;
ecx=M32(edx,4);
ecx=ecx&0x3fu;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd1ad;}
L19fd169:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x40u,0);
eax=M32(eax,60);
edx=M32(edx+eax,0);
edx=edx&0xffffffu;
edx=edx+ecx;
eax=M16(esi+edx*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L19fd1ad;}
L19fd186:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=M8(ebx+edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L19fd1b0;}
L19fd191:;
ecx=M32(ebx,76);
eax=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
{u8 a=(u8)eax,b=M8(ecx+edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd1b0;}
L19fd19f:;
eax=M16(esi+edx*2,0);
M32(ebp-0x1cu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L19fd1ca;}
L19fd1ab:;
goto L19fd1b0;
L19fd1ad:;
ebx=M32(ebp-0x14u,0);
L19fd1b0:;
eax=M32(ebp-0x28u,0);
ecx=(u16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
eax=(u16)ecx;
M32(ebp-0x1cu,0)=ecx;
M16(edi+eax*8,0)=(u16)ecx;
ecx=0;
M32(edi+eax*8,4)=ecx;
L19fd1ca:;
edx=M32(ebp-0x54u,0);
edx=M32(edx,4);
{u32 n=18;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fu;
{u32 a=edx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd252;}
L19fd1db:;
eax=M32(ebx,60);
ecx=M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x3cu,0);
ebx=M32(eax+ecx*8,0);
ebx=ebx&0xffffffu;
ebx=ebx+edx;
eax=M16(esi+ebx*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fd252;}
L19fd1f8:;
if(((i16)fr<0)){goto L19fd252;}
L19fd1fa:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(eax,72);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
{u8 a=(u8)eax,b=M8(ecx+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd252;}
L19fd20b:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,76);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
edx=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=M8(ecx+ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd255;}
L19fd21c:;
ecx=M16(esi+ebx*2,0);
eax=(u16)edx;
ebx=M16(edi+eax*8,6);
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fd23e;}
L19fd22d:;
{u16 a=(u16)ebx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd23e;}
L19fd232:;
ecx=0xffffu;
M16(edi+eax*8,6)=(u16)ecx;
goto L19fd255;
L19fd23e:;
M16(edi+eax*8,6)=(u16)ecx;
{u32 t=(edi+eax*8+4);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
eax=ecx;
ecx=M32(ebp-0x24u,0);
{u32 t=(ecx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L19fd255;
L19fd252:;
edx=M32(ebp-0x1cu,0);
L19fd255:;
ecx=M32(ebp-0x34u,0);
M16(esi+ecx*2,0)=(u16)edx;
L19fd25c:;
ebx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd144;}
L19fd26c:;
edx=M32(ebp-0x3cu,0);
L19fd26f:;
ecx=M32(ebp-0x50u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x40u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x8u;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x50u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd123;}
L19fd289:;
eax=M32(ebp-0x28u,0);
L19fd28c:;
ebx=0x1u;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19fd2e1;}
L19fd296:;
esi=M32(ebp-0x24u,0);

L19fd2a0:;
edx=M16(edi+ebx*8,6);
eax=0xffffu;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd2c4;}
L19fd2af:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fd2c4;}
L19fd2b4:;
eax=M16(edi+ebx*8,4);
ecx=edx;
{u32 a=M32(esi+ecx*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd2c4;}
L19fd2c0:;
eax=edx;
goto L19fd2ce;
L19fd2c4:;
ecx=M32(ebp-0x2cu,0);
eax=(u16)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
L19fd2ce:;
ecx=M32(ebp-0x28u,0);
M16(edi+ebx*8,2)=(u16)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(u16)ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd2a0;}
L19fd2de:;
esi=M32(ebp-0x5cu,0);
L19fd2e1:;
ecx=M32(ebp-0x44u,0);
edx=M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fd336;}
L19fd2eb:;
ebx=M32(ebp-0x38u,0);
eax=ecx;
eax=eax-edx;
M32(ebp-0x50u,0)=eax;
L19fd2f5:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,60);
ecx=M32(eax+ebx,0);
eax=ecx;
eax=eax&0xffffffu;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=(ecx+eax);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fd32d;}
L19fd30f:;

L19fd310:;
ecx=M16(esi+eax*2,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fd328;}
L19fd319:;
{u16 a=(u16)ecx,b=M16(ebp-0x28u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fd328;}
L19fd31f:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi+ecx*8,2));
M16(esi+eax*2,0)=(u16)ecx;
L19fd328:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd310;}
L19fd32d:;
ebx=ebx+0x8u;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd2f5;}
L19fd336:;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x48u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x60u,0);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x4cu,0);
if((fa!=fb)){goto L19fd0a0;}
L19fd352:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x60u,0)=0x18u;
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd36c;}
L19fd365:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x18u;
{u32 t=M32(eax,16);CP(0x19fd36c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19fd36c:;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
ebx=M32(ebp-0x14u,0);
edx=0x8u;
ecx=M32(ebp-0x2cu,0);
eax=(ebx+26);
M8(ebp-0x4u,0)=0x7u;
M16(eax,0)=(u16)ecx;
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x14u;
CP(0x19fd3b3)g_esp=esp;eax=f_19fc0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fd3e9;}
L19fd3ba:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd3d1;}
L19fd3c4:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x19fd3ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fd3d1:;
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x30u,0);
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd3e5;}
L19fd3de:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x18u;
{u32 t=M32(eax,20);CP(0x19fd3e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19fd3e5:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L19fd434;
L19fd3e9:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd400;}
L19fd3f3:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x19fd3fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fd400:;
M8(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x30u,0);
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd414;}
L19fd40d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x18u;
{u32 t=M32(eax,20);CP(0x19fd414)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19fd414:;
edx=0;
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fd432;}
L19fd41b:;

L19fd420:;
eax=M32(ebx,64);
ecx=M16(esi+edx*2,0);
M16(eax+edx*8,2)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd420;}
L19fd432:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L19fd434:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd448;}
L19fd43b:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x19fd445)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fd448:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x19fd452)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x19fd45f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x16u;
eax=M32(ebp-0x30u,0);
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd47b;}
L19fd472:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x14u;
{u32 t=M32(edx,20);CP(0x19fd47b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19fd47b:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fd48e:;
ecx=(ebp-0x80u);
CP(0x19fd496)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x19fd4a4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19fd4a4:;
ecx=(ebp-0x8cu);
CP(0x19fd4af)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x19fd4c0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fd4c0);
}
u32 f_19fd4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19fd4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
ecx=M32(edx,0);
ebx=M32(esi,8);
ecx=ecx-eax;
edx=M32(edx,8);
ebx=ebx-edi;
ebx=ebx*ecx;
edx=edx-edi;
ecx=M32(esi,0);
ecx=ecx-eax;
edx=edx*ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=ebx-edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19fd510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fd510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=M32(ebp,16);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,64);
eax=M32(ebp,8);
ebx=M16(ecx+eax*8,0);
esi=(ecx+eax*8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0xcu,0)=edx;
ecx=M32(ecx,72);
M32(ebp,8)=ebx;
edx=(edi+1);
M32(ebp-0x30u,0)=0x0u;
edx=edx&0x3u;
M32(ebp-0x2cu,0)=0x0u;
ecx=M8(ecx+eax,0);
eax=M16(esi,2);
esi=M32(esi,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&0xffffffu;
ecx=ecx|eax;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x34u,0)=ecx;
eax=esi;
ecx=(edi+edi*2);
M32(ebp-0x28u,0)=0x0u;
ecx=ecx+ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd667;}
L19fd58d:;
edx=M32(ebp,16);
eax=edi;
eax=eax&0x3u;
ebx=M32(edx,60);
edi=M32(eax*4+0x3786bb8u,0);
ecx=M32(eax*4+0x3786bc8u,0);
ecx=ecx+M32(ebp-0x8u,0);
edi=edi+M32(ebp-0xcu,0);
eax=M32(edx,0);
M32(ebp-0x18u,0)=eax;
eax=eax*edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x20u,0)=ebx;
eax=eax+ecx;
ecx=M32(ebx+eax*8,0);
eax=M32(edx,64);
ecx=ecx&0xffffffu;
ecx=ecx+M32(ebp-0x10u,0);
edx=(eax+ecx*8);
eax=M16(edx,0);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=M32(ebp,8);}
ebx=eax;
eax=M32(edi,72);
M32(ebp,8)=ebx;
ecx=M8(eax+ecx,0);
eax=M16(edx,2);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(edx,4);
edx=M32(ebp-0x4u,0);
eax=eax&0xffffffu;
M32(ebp-0x30u,0)=ecx;
ecx=(edx+edx*2);
ecx=ecx+ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd667;}
L19fd613:;
eax=M32(edx*4+0x3786bb8u,0);
eax=eax+M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
eax=eax+M32(edx*4+0x3786bc8u,0);
eax=eax+M32(ebp-0x1cu,0);
edx=M32(ecx+eax*8,0);
ecx=edi;
edx=edx&0xffffffu;
edx=edx+M32(ebp-0x10u,0);
eax=M32(ecx,64);
eax=M16(eax+edx*8,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ebx;}
ebx=eax;
M32(ebp,8)=eax;
eax=M32(ecx,72);
ecx=M8(eax+edx,0);
eax=M32(edi,64);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M16(eax+edx*8,2);
edx=M32(ebp-0x4u,0);
ecx=ecx|eax;
M32(ebp-0x2cu,0)=ecx;
L19fd667:;
ecx=(edx+edx*2);
ecx=ecx+ecx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fu;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd73e;}
L19fd67a:;
eax=M32(edx*4+0x3786bc8u,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
edx=M32(edx*4+0x3786bb8u,0);
edx=edx+M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=edx;
eax=M32(ecx,0);
edi=M32(ecx,60);
M32(ebp-0x1cu,0)=eax;
eax=eax*edx;
M32(ebp-0x18u,0)=edi;
eax=eax+M32(ebp-0x8u,0);
edx=M32(edi+eax*8,0);
eax=M32(ecx,64);
edx=edx&0xffffffu;
edx=edx+esi;
edi=M32(ebp,12);
esi=(eax+edx*8);
eax=M16(esi,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ebx;}
ebx=eax;
eax=M32(ecx,72);
ecx=M32(ebp-0x24u,0);
M32(ebp,8)=ebx;
edx=M8(eax+edx,0);
eax=M16(esi,2);
esi=M32(esi,4);
esi=esi&0xffffffu;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|eax;
esi=esi&0x3fu;
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd73e;}
L19fd6ef:;
ecx=M32(ebp-0x18u,0);
edi=edi&0x3u;
eax=M32(edi*4+0x3786bb8u,0);
eax=eax+M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x1cu,0);
eax=eax+M32(edi*4+0x3786bc8u,0);
eax=eax+M32(ebp-0x8u,0);
edx=M32(ecx+eax*8,0);
ecx=M32(ebp,16);
edx=edx&0xffffffu;
edx=edx+esi;
esi=M32(ecx,64);
eax=M16(esi+edx*8,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ebx;}
M32(ebp,8)=eax;
eax=M32(ecx,72);
ecx=M8(eax+edx,0);
eax=M16(esi+edx*8,2);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(ebp-0x2cu,0)=ecx;
L19fd73e:;
edi=(ebp-0x34u);
edx=0x3u;
M32(ebp-0xcu,0)=edi;

L19fd750:;
edi=M32(edi,0);
eax=(edx-0x2u);
eax=eax&0x3u;
ecx=(edx-0x1u);
ebx=edx;
ecx=ecx&0x3u;
ebx=ebx&0x3u;
esi=M32(ebp+eax*4-0x34u,0);
eax=esi;
eax=eax&edi;
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd77a;}
L19fd772:;
M8(ebp,19)=0x1u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd77e;}
L19fd77a:;
M8(ebp,19)=0x0u;
L19fd77e:;
eax=M32(ebp+ebx*4-0x34u,0);
ebx=M32(ebp+ecx*4-0x34u,0);
M32(ebp,12)=eax;
eax=ebx;
ecx=M32(ebp,12);
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
ecx=M32(ebp,12);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x4u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(ebp,12)=ebx;
{u32 t=(ebp+12);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd7bf;}
L19fd7af:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd7bf;}
L19fd7b3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd7bf;}
L19fd7b7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd7bf;}
L19fd7bb:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L19fd7c1;
L19fd7bf:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L19fd7c1:;
{u8 a=M8(ebp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd7d7;}
L19fd7c7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fd7d7;}
L19fd7cb:;
eax=M32(ebp,12);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd7d7;}
L19fd7d3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fd7f7;}
L19fd7d7:;
edi=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x4u;
M32(ebp-0xcu,0)=edi;
eax=(edx-0x3u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd750;}
L19fd7ed:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19fd7f7:;
ecx=M32(ebp,20);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx,0)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19fd810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19fd810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x1cu,0)=edx;
edx=M8(edi+ecx,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fd858;}
L19fd845:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x1u);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd845;}
L19fd855:;
ecx=M32(ebp,16);
L19fd858:;
edx=M32(ebp,12);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)ebx)<<8);
M8(ebp-0x12u,0)=(u8)(ebx>>8);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x34u,0)=0x1u;
eax=M32(edx,72);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0xfu,0)=(u8)eax;
eax=M32(edx,76);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x10u,0)=(u8)eax;

L19fd880:;
esi=M32(ebp,16);
eax=(edi+ecx);
M32(ebp-0x3cu,0)=eax;
eax=0x1u;
ecx=(u8)ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=ecx;
{u8 a=M8(edi+esi,0),b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fdb6f;}
L19fd89f:;
eax=M32(edx,80);
esi=(ebp-0xeu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x1cu,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
ecx=eax;
esp-=4;M32(esp,0)=edi;
M8(ebp-0xeu,0)=0x0u;
M8(ebp-0xdu,0)=(u8)(ebx>>8);
M32(ebp-0x24u,0)=eax;
CP(0x19fd8c8)g_esp=esp;eax=f_19fd510(ecx,edx);esp+=4;
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp,20);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19fd8f9;}
L19fd8df:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L19fd8f2;}
L19fd8e4:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fd8ff;}
L19fd8e9:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
goto L19fd8ff;
L19fd8f2:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
L19fd8f9:;
eax=(edx+1);
M32(ebp-0x28u,0)=eax;
L19fd8ff:;
eax=M32(ebp,12);
edx=0;
ecx=M32(ebp-0x20u,0);
eax=M32(eax,64);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
edi=M32(eax+edi*8,4);
edi=edi&0xffffffu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x3fu;
{u32 a=edi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd981;}
L19fd923:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x18u,0);
ecx=ecx&0x3u;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xfu,0))<<8);
edx=edx+M32(ecx*4+0x3786bc8u,0);
eax=M32(ecx*4+0x3786bb8u,0);
eax=eax+M32(ebp-0x1cu,0);
ecx=M32(ebp,12);
ecx=M32(ecx,0);
ecx=ecx*eax;
eax=M32(ebp,12);
eax=M32(eax,60);
ecx=ecx+edx;
ecx=M32(eax+ecx*8,0);
ecx=ecx&0xffffffu;
ecx=ecx+edi;
edi=M32(ebp,12);
eax=M32(edi,64);
edx=M16(eax+ecx*8,2);
eax=M32(edi,72);
{u8 a=(u8)(ebx>>8),b=M8(ecx+eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xdu,0))<<8);
if((fa!=fb)){goto L19fd97f;}
L19fd971:;
eax=M32(edi,76);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x10u,0))<<8);
{u8 a=(u8)(ebx>>8),b=M8(ecx+eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xdu,0))<<8);
if((fa==fb)){goto L19fd981;}
L19fd97f:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
L19fd981:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fd98d;}
L19fd987:;
edx=edx|0x10000u;
L19fd98d:;
eax=edx;
eax=eax|0x20000u;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=edx;}
ecx=eax;
ecx=ecx|0x40000u;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fd9c8;}
L19fd9b2:;
eax=M32(esi,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(esi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fda16;}
L19fd9c1:;
eax=M32(ebp-0x24u,0);
M32(edx,0)=eax;
goto L19fda16;
L19fd9c8:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fd9d4;}
L19fd9cf:;
edi=0x1u;
L19fd9d4:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19fd9dc)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,0);
M32(ebp-0x38u,0)=eax;
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fd9ed;}
L19fd9e8:;
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
L19fd9ed:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,8);
M32(esi,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fda10;}
L19fd9f9:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19fda06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fda10:;
eax=M32(ebp-0x38u,0);
M32(esi,8)=eax;
L19fda16:;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fda33;}
L19fda1d:;
eax=M32(esi,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(esi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fda81;}
L19fda2c:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
goto L19fda81;
L19fda33:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fda3f;}
L19fda3a:;
edi=0x1u;
L19fda3f:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19fda47)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,0);
M32(ebp-0x38u,0)=eax;
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fda58;}
L19fda53:;
eax=M32(ebp-0x2cu,0);
M32(ecx,0)=eax;
L19fda58:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,8);
M32(esi,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fda7b;}
L19fda64:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19fda71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fda7b:;
eax=M32(ebp-0x38u,0);
M32(esi,8)=eax;
L19fda81:;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fda9e;}
L19fda88:;
eax=M32(esi,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(esi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdaec;}
L19fda97:;
eax=M32(ebp-0x28u,0);
M32(edx,0)=eax;
goto L19fdaec;
L19fda9e:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fdaaa;}
L19fdaa5:;
edi=0x1u;
L19fdaaa:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19fdab2)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,0);
M32(ebp-0x38u,0)=eax;
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdac3;}
L19fdabe:;
eax=M32(ebp-0x28u,0);
M32(ecx,0)=eax;
L19fdac3:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,8);
M32(esi,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdae6;}
L19fdacf:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19fdadc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fdae6:;
eax=M32(ebp-0x38u,0);
M32(esi,8)=eax;
L19fdaec:;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fdb09;}
L19fdaf3:;
eax=(ecx+1);
M32(esi,0)=eax;
eax=M32(esi,8);
eax=(eax+ecx*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdb57;}
L19fdb02:;
edx=M32(ebp-0x30u,0);
M32(eax,0)=edx;
goto L19fdb57;
L19fdb09:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fdb15;}
L19fdb10:;
edi=0x1u;
L19fdb15:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19fdb1d)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,0);
M32(ebp-0x38u,0)=eax;
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdb2e;}
L19fdb29:;
edx=M32(ebp-0x30u,0);
M32(ecx,0)=edx;
L19fdb2e:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,8);
M32(esi,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdb51;}
L19fdb3a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19fdb47)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fdb51:;
eax=M32(ebp-0x38u,0);
M32(esi,8)=eax;
L19fdb57:;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x20u,0);
edi=M32(ebp,8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x12u,0))<<8);
eax=M8(edx,0);
{u32 n=ecx&31,a=eax;eax=a&~(1u<<n);}
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
M8(edx,0)=(u8)eax;
goto L19fdbc4;
L19fdb6f:;
ecx=ecx&0x3u;
eax=M32(ecx*4+0x3786bc8u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx*4+0x3786bb8u,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,64);
edx=M32(eax+edi*8,4);
eax=M32(ebp-0x20u,0);
edx=edx&0xffffffu;
ecx=(eax+eax*2);
ecx=ecx+ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fu;
{u32 a=edx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fdbe8;}
L19fdba5:;
eax=M32(ebp,12);
ecx=M32(eax,0);
ecx=ecx*M32(ebp-0x1cu,0);
eax=M32(eax,60);
ecx=ecx+M32(ebp-0x18u,0);
edi=M32(eax+ecx*8,0);
edi=edi&0xffffffu;
edi=edi+edx;
{u8 a=(u8)ebx;u8 r=a-1;ebx=(ebx&0xffffff00u)|(u8)(r);}
M32(ebp,8)=edi;
L19fdbc4:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3u);
{u32 a=M32(ebp-0x40u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fdbd0;}
L19fdbcc:;
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fdbe8;}
L19fdbd0:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp,16);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x9c40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fd880;}
L19fdbe8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19fdc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19fdc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3790u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(ebp-0x48u,0)=x2[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=eax;
edi=M32(eax,0);
esi=0;
M32(ebp-0x30u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fde8e;}
L19fdc39:;
edx=M32(eax,8);
edx=edx+0xcu;

L19fdc40:;
eax=M16(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fdc58;}
L19fdc47:;
esi=esi+0x4u;
edx=edx+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fdc40;}
L19fdc51:;
eax=ecx;
goto L19fde8e;
L19fdc58:;
eax=edi;
ecx=0;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x20u,0)=ecx;
edi=(edx+eax);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fde8b;}
L19fdc74:;
esi=0;
L19fdc76:;
eax=(ecx+1);
M32(ebp-0x38u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fdc7d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x10u,0);
edx=edx+edx;
eax=M32(eax,8);
ecx=M32(eax+edx*8,12);
edx=ecx;
eax=M32(eax+esi,12);
edx=edx&0x20000u;
edi=eax;
ecx=ecx^eax;
edi=edi&0x20000u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L19fdcae;}
L19fdca6:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fde77;}
L19fdcae:;
edi=M32(ebp-0x10u,0);
ecx=M32(ebx,0);
eax=M32(edi,8);
edi=M32(eax+esi,0);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fdcd4;}
L19fdcc1:;
eax=M32(ebx,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdd22;}
L19fdcd0:;
M32(edx,0)=edi;
goto L19fdd22;
L19fdcd4:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fdce0;}
L19fdcdb:;
edi=0x1u;
L19fdce0:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19fdce8)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
edx=(eax+ecx*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdcf9;}
L19fdcf4:;
ecx=M32(ebp-0x40u,0);
M32(edx,0)=ecx;
L19fdcf9:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,8);
M32(ebx,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdd1c;}
L19fdd05:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19fdd12)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fdd1c:;
eax=M32(ebp-0x3cu,0);
M32(ebx,8)=eax;
L19fdd22:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebx,0);
eax=M32(eax,8);
edi=M32(eax+esi,4);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fdd49;}
L19fdd36:;
eax=M32(ebx,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdd97;}
L19fdd45:;
M32(edx,0)=edi;
goto L19fdd97;
L19fdd49:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fdd55;}
L19fdd50:;
edi=0x1u;
L19fdd55:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19fdd5d)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
edx=(eax+ecx*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdd6e;}
L19fdd69:;
ecx=M32(ebp-0x40u,0);
M32(edx,0)=ecx;
L19fdd6e:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,8);
M32(ebx,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdd91;}
L19fdd7a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19fdd87)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fdd91:;
eax=M32(ebp-0x3cu,0);
M32(ebx,8)=eax;
L19fdd97:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebx,0);
eax=M32(eax,8);
edi=M32(eax+esi,8);
M32(ebp-0x40u,0)=edi;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fddbe;}
L19fddab:;
eax=M32(ebx,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fde0c;}
L19fddba:;
M32(edx,0)=edi;
goto L19fde0c;
L19fddbe:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fddca;}
L19fddc5:;
edi=0x1u;
L19fddca:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19fddd2)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
edx=(eax+ecx*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fdde3;}
L19fddde:;
ecx=M32(ebp-0x40u,0);
M32(edx,0)=ecx;
L19fdde3:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,8);
M32(ebx,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fde06;}
L19fddef:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19fddfc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fde06:;
eax=M32(ebp-0x3cu,0);
M32(ebx,8)=eax;
L19fde0c:;
ecx=M32(ebx,0);
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fde29;}
L19fde13:;
eax=M32(ebx,8);
edx=(eax+ecx*4);
eax=(ecx+1);
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fde77;}
L19fde22:;
eax=M32(ebp-0x20u,0);
M32(edx,0)=eax;
goto L19fde77;
L19fde29:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19fde35;}
L19fde30:;
edi=0x1u;
L19fde35:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19fde3d)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,0);
M32(ebp-0x40u,0)=eax;
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fde4e;}
L19fde49:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
L19fde4e:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,8);
M32(ebx,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fde71;}
L19fde5a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x19fde67)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fde71:;
eax=M32(ebp-0x40u,0);
M32(ebx,8)=eax;
L19fde77:;
ecx=M32(ebp-0x38u,0);
esi=esi+0x10u;
edi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fdc76;}
L19fde8b:;
eax=M32(ebp-0x10u,0);
L19fde8e:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fdf75;}
L19fde97:;
eax=M32(eax,8);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
edx=M32(eax,4);
ecx=(eax+8);
edi=M32(eax,0);
esi=edi;
eax=M32(ecx,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=edx;
edx=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fdf29;}
L19fdecc:;
ebx=edi;

L19fded0:;
eax=M32(ecx-0x8u,0);
esi=M32(ecx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fdee0;}
L19fded9:;
if((fa!=fb)){goto L19fdef5;}
L19fdedb:;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fdef5;}
L19fdee0:;
ebx=M32(ecx-0x4u,0);
edi=eax;
M32(ebp-0x18u,0)=edx;
{u32 t=(ebp-0x18u);u32 n=2;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=esi;
L19fdef5:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fdf00;}
L19fdef9:;
if((fa!=fb)){goto L19fdf16;}
L19fdefb:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fdf16;}
L19fdf00:;
ebx=eax;
M32(ebp-0x14u,0)=esi;
eax=M32(ecx-0x4u,0);
M32(ebp-0x28u,0)=eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x24u,0)=eax;
L19fdf16:;
eax=M32(ebp-0x10u,0);
edx=edx+0x4u;
ecx=ecx+0x10u;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fded0;}
L19fdf23:;
ebx=M32(ebp-0x30u,0);
esi=M32(ebp-0x1cu,0);
L19fdf29:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19fdf31)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19fdf3b)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19fdf45)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19fdf4f)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x19fdf57)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19fdf61)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19fdf6b)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19fdf75)g_esp=esp;eax=f_9b5370(ecx,edx);esp+=8;edx=RG(edx);
L19fdf75:;
ecx=M32(ebp-0x10u,0);
edi=M32(ebx,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x40u,0)=edi;
eax=M32(ecx,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe2ae;}
L19fdfa5:;
esi=0;
ecx=edi;
M32(ebp-0x28u,0)=esi;
edx=0;

L19fdfb0:;
eax=(edx+1);
M32(ebp-0x24u,0)=0xffffffffu;
M32(ebp-0x3cu,0)=eax;
x2=(V){0,0,0,0};
eax=ecx;
x3=(V){0,0,0,0};
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fdfd3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx,8);
edx=edx+edx;
ecx=M32(esi+eax,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi+eax,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(esi+eax,12);
esi=M32(eax+edx*8,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(eax+edx*8,8);
eax=M32(eax+edx*8,12);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x44u,0)=eax;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fe02b;}
L19fe004:;
if((fa!=fb)){goto L19fe00b;}
L19fe006:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19fe02b;}
L19fe00b:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+edx;
M32(ebp-0x38u,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe015);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x18u,0);
M32(ebp-0x18u,0)=esi;
esi=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x34u,0)=eax;
goto L19fe040;
L19fe02b:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=0x1u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe037);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x44u,0);
M32(ebp-0x20u,0)=eax;
L19fe040:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
eax=edx;
eax=eax+eax;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ecx+eax*8,12);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fe062;}
L19fe056:;
{u32 a=ecx,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe27f;}
L19fe062:;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe27f;}
L19fe06b:;
esi=esi-M32(ebp-0x18u,0);
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x14u,0);
ebx=M32(ebp-0x44u,0);
edi=M32(ebp-0x18u,0);
x5=v_d(esi);
x6=v_d(eax);
x5=S_cvtdq2ps(x5,x5);
x6=S_cvtdq2ps(x6,x6);
x0=x5;
x4=x6;
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x6);
x4=S_addss(x4,x0);

L19fe0a0:;
eax=edx;
x7=x3;
eax=eax+eax;
ecx=M32(ebx+eax*8,8);
esi=M32(ebx+eax*8,0);
eax=ecx;
eax=eax-M32(ebp-0x14u,0);
x1=v_d(eax);
eax=esi;
eax=eax-edi;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
if((!(da>db))){goto L19fe0da;}
L19fe0d6:;
x1=S_divss(x1,x4);
L19fe0da:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19fe0eb;}
L19fe0df:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_minss(x2,x1);
L19fe0eb:;
eax=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x1=x2;
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)esi);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x2=S_subss(x2,x0);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L19fe139;}
L19fe136:;
x3=x2;
L19fe139:;
eax=M32(ebp-0x38u,0);
ecx=edx;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x2=(V){0,0,0,0};
if((!(da>db))){ecx=M32(ebp-0x24u,0);}
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe14b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe0a0;}
L19fe15a:;
ebx=M32(ebp-0x30u,0);
edi=M32(ebp-0x40u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe27f;}
L19fe169:;
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,x0);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19fe27f;}
L19fe17b:;
esi=(edi+4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe1e8;}
L19fe182:;
if(((i32)fa<=(i32)fb)){goto L19fe1ec;}
L19fe184:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fe191)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe334;}
L19fe19f:;
edx=M32(ebx,0);
edi=M32(ebx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe1c1;}
L19fe1a8:;
ecx=eax;
edi=edi-eax;

L19fe1b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe1b9;}
L19fe1b4:;
eax=M32(edi+ecx,0);
M32(ecx,0)=eax;
L19fe1b9:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe1b0;}
L19fe1c1:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe1df;}
L19fe1c8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x19fe1d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L19fe1df:;
eax=M32(ebp-0x44u,0);
M32(ebx,8)=eax;
M32(ebx,4)=esi;
L19fe1e8:;
edi=esi;
M32(ebx,0)=esi;
L19fe1ec:;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe23a;}
L19fe200:;
edx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi-eax;
L19fe207:;
ecx=M32(ebx,8);
edx=(edx-0x10u);
eax=M32(edx+ecx,0);
M32(edx+ecx,16)=eax;
ecx=M32(ebx,8);
eax=M32(edx+ecx,4);
M32(edx+ecx,20)=eax;
ecx=M32(ebx,8);
eax=M32(edx+ecx,8);
M32(edx+ecx,24)=eax;
ecx=M32(ebx,8);
eax=M32(edx+ecx,12);
M32(edx+ecx,28)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe207;}
L19fe23a:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x24u,0);
edx=edi;
esi=M32(ebp-0x28u,0);
edx=edx+edx;
eax=M32(eax,8);
ecx=M32(eax+edx*8,0);
eax=M32(ebx,8);
M32(esi+eax,16)=ecx;
eax=M32(ebp-0x10u,0);
eax=M32(eax,8);
ecx=M32(eax+edx*8,4);
eax=M32(ebx,8);
M32(esi+eax,20)=ecx;
eax=M32(ebp-0x10u,0);
eax=M32(eax,8);
ecx=M32(eax+edx*8,8);
eax=M32(ebx,8);
M32(esi+eax,24)=ecx;
eax=M32(ebx,8);
M32(esi+eax,28)=edi;
goto L19fe28e;
L19fe27f:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x3cu,0);
esi=esi+0x10u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=esi;
L19fe28e:;
edi=M32(ebx,0);
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=edi;
edx=edx&0x3u;
M32(ebp-0x40u,0)=edi;
eax=eax+edx;
edx=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fdfb0;}
L19fe2ab:;
ecx=M32(ebp-0x10u,0);
L19fe2ae:;
eax=edi;
M32(ebp-0x40u,0)=0x0u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe323;}
L19fe2c4:;
esi=0;
M32(ebp-0x3cu,0)=esi;

L19fe2d0:;
ebx=M32(ebx,8);
edi=M32(esi+ebx,12);
esi=M32(ecx,8);
eax=(edi+1);
edi=edi+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe2e0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi+edi*8,12);
edx=edx+edx;
eax=eax&0x70000u;
ecx=M32(esi+edx*8,12);
esi=M32(ebp-0x3cu,0);
ecx=ecx&0x2ffffu;
ecx=ecx|eax;
M32(esi+ebx,12)=ecx;
esi=esi+0x10u;
ebx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x40u,0)=ecx;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L19fe2d0;}
L19fe323:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19fe334:;
ecx=(ebp-0x54u);
CP(0x19fe33c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x19fe34a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fe34a);
}
u32 f_19fe350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19fe350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe3f8;}
L19fe369:;
edx=M32(ebp,8);

L19fe370:;
ebx=(esi+1);
M32(ebp-0x8u,0)=0x0u;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x8u,0);}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe3ed;}
L19fe387:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe3ed;}
L19fe38b:;
edx=M32(ecx,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,16);
M32(ebp-0x8u,0)=edx;
edx=M32(esi,0);
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe3aa;}
L19fe3a2:;
ecx=M32(ecx,8);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe3e7;}
L19fe3aa:;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe3b6;}
L19fe3ae:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe3e7;}
L19fe3b6:;
edx=M32(eax,0);
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe3c8;}
L19fe3bd:;
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx,8);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe3e7;}
L19fe3c8:;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe3d4;}
L19fe3cc:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fe3e7;}
L19fe3d4:;
ecx=M32(ebp-0x4u,0);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19fe3e0)g_esp=esp;eax=f_1a037a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fe401;}
L19fe3e7:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,8);
L19fe3ed:;
esi=ebx;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe370;}
L19fe3f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19fe401:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19fe410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19fe410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe434;}
L19fe422:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe436;}
L19fe42a:;
if(((i32)fa<=(i32)fb)){goto L19fe43c;}
L19fe42c:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19fe434:;
if(((i32)fa>=(i32)fb)){goto L19fe42a;}
L19fe436:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19fe43c:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19fe450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19fe450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,4);
eax=M32(ebp,12);
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fe468;}
L19fe463:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19fe468:;
eax=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19fe480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19fe480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e37adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x5cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x48u,0)=edi;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe534;}
L19fe4b6:;
ecx=0;
M32(ebp-0x44u,0)=ecx;

L19fe4c0:;
ecx=ecx+M32(esi,4);
edx=0x1u;
ebx=M32(ecx,0);
M32(ebp-0x54u,0)=ebx;
eax=M32(ebx,0);
eax=M32(eax,0);
M32(ecx,4)=eax;
eax=M32(ebx,0);
eax=M32(eax,8);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
{u32 a=M32(ebx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe520;}
L19fe4e8:;
edi=0x10u;

L19fe4f0:;
eax=M32(ebx,0);
esi=M32(eax+edi,0);
eax=M32(eax+edi,8);
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe505;}
L19fe4fe:;
if((fa!=fb)){goto L19fe50e;}
L19fe500:;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fe50e;}
L19fe505:;
M32(ecx,4)=esi;
M32(ecx,8)=eax;
M32(ecx,12)=edx;
L19fe50e:;
ebx=M32(ebp-0x54u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe4f0;}
L19fe51a:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x48u,0);
L19fe520:;
ecx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,8);
ecx=ecx+0x10u;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe4c0;}
L19fe534:;
esp-=4;M32(esp,0)=0x19fe410u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
edi=0;
ebx=0;
CP(0x19fe548)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x10u;
edx=M32(esi,8);
ecx=M32(eax,4);
eax=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe590;}
L19fe55d:;
ecx=M32(esi,4);
edx=edx+0xfffffffeu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx+edx);
M32(ebp-0x54u,0)=eax;

L19fe570:;
eax=M32(ecx,0);
ecx=(ecx+32);
edi=edi+M32(eax,4);
eax=M32(ecx-0x10u,0);
ebx=ebx+M32(eax,4);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe570;}
L19fe583:;
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x48u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe594;}
L19fe58e:;
goto L19fe59f;
L19fe590:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe59f;}
L19fe594:;
edx=M32(esi,4);
eax=eax+eax;
eax=M32(edx+eax*8,0);
ecx=ecx+M32(eax,4);
L19fe59f:;
eax=(ebx+edi);
ecx=ecx+eax;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fe5b1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe9df;}
L19fe5bf:;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x40u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L19fe9be;}
L19fe5df:;
ebx=0;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x48u,0)=ebx;
L19fe5e7:;
eax=M32(esi,4);
edi=edi|0xffffffffu;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x54u,0)=0x0u;
edx=M32(ebx+eax,0);
ebx=M32(ebx+eax,12);
eax=edx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x3cu,0)=ebx;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe867;}
L19fe610:;
esi=ebx;
edx=0;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=0;
esi=esi+M32(eax,0);
eax=M32(ecx,4);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x50u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe714;}
L19fe62f:;

L19fe630:;
edx=M32(ecx,0);
edi=ebx;
ecx=(ebx+1);
M32(ebp-0x4cu,0)=0x0u;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
edi=edi+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
if(((i32)fa>=(i32)fb)){esi=M32(ebp-0x4cu,0);}
esi=esi+esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(edx+edi*8,8);
if(((i32)fr<=0)){ecx=eax;}
M32(ebp-0x4cu,0)=ebx;
ecx=ecx+ecx;
ebx=M32(edx+esi*8,0);
M32(ebp-0x30u,0)=ebx;
ebx=M32(edx+esi*8,8);
eax=M32(edx+ecx*8-0x8u,0);
ecx=M32(edx+ecx*8-0x10u,0);
esi=M32(edx+edi*8,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x38u,0)=esi;
edi=M32(edx,8);
edx=M32(edx,0);
M32(ebp-0x28u,0)=edx;
edx=edx-esi;
esi=esi-ecx;
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x4cu,0);
ecx=ebx;
{u32 t=(ebp-0x24u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
esi=esi*ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edx;
ecx=ecx-eax;
edx=M32(ebp-0x30u,0);
edx=edx-M32(ebp-0x34u,0);
edx=edx*ecx;
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fe7c3;}
L19fe6b4:;
edx=M32(ebp-0x34u,0);
eax=eax-edi;
eax=eax*M32(ebp-0x4cu,0);
edx=edx-ecx;
edx=edx*M32(ebp-0x24u,0);
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19fe6ed;}
L19fe6c7:;
esi=M32(ebp-0x10u,0);
eax=ecx;
edx=M32(esi,8);
ebx=ebx-edx;
esi=M32(ebp-0x28u,0);
eax=eax-esi;
ebx=ebx*eax;
eax=edi;
eax=eax-edx;
edx=M32(ebp-0x30u,0);
edx=edx-esi;
eax=eax*edx;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19fe6f0;}
L19fe6e9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L19fe6f2;
L19fe6ed:;
esi=M32(ebp-0x28u,0);
L19fe6f0:;
eax=(eax&0xffffff00u)|(u8)(0);
L19fe6f2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fe806;}
L19fe6fa:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x10u,0);
L19fe700:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x58u,0);
M32(ebp-0x50u,0)=ebx;
eax=M32(ecx,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe630;}
L19fe714:;
ebx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x19fe450u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x19fe725)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
edi=edi|0xffffffffu;
esp=esp+0x10u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe83a;}
L19fe73c:;
edx=M32(ebp-0x20u,0);
ecx=M32(edx,0);
M32(ebp-0x58u,0)=ecx;
L19fe744:;
eax=M32(ebx+eax*8,0);
M32(ebp-0x4cu,0)=eax;
eax=eax+eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
edx=esi;
ebx=(ecx+eax*8);
eax=M32(ebp-0x44u,0);
ecx=ebx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x19fe761)g_esp=esp;eax=f_19fe350(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
edx=M32(ebp-0x40u,0);
edi=edx;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19fe79e;}
L19fe771:;
esi=M32(ebp-0x48u,0);
L19fe774:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19fe7a6;}
L19fe778:;
eax=M32(ecx,4);
ecx=ebx;
edx=M32(ebp-0x10u,0);
eax=M32(esi+eax,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x19fe78f)g_esp=esp;eax=f_19fe350(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
esi=esi+0x10u;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe774;}
L19fe79e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19fe82f;}
L19fe7a6:;
eax=M32(ebp-0x50u,0);
esi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x58u,0);
ebx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x20u,0);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe744;}
L19fe7be:;
edi=M32(ebp-0x28u,0);
goto L19fe83a;
L19fe7c3:;
edx=M32(ebp-0x30u,0);
ebx=ebx-edi;
ebx=ebx*M32(ebp-0x4cu,0);
edx=edx-ecx;
edx=edx*M32(ebp-0x24u,0);
ebx=ebx-edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fe803;}
L19fe7d8:;
esi=M32(ebp-0x10u,0);
edx=M32(esi,8);
eax=eax-edx;
esi=M32(ebp-0x28u,0);
ecx=ecx-esi;
eax=eax*ecx;
ecx=edi;
ecx=ecx-edx;
edx=M32(ebp-0x34u,0);
edx=edx-esi;
ecx=ecx*edx;
eax=eax-ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fe6fa;}
L19fe7fe:;
ecx=M32(ebp-0x38u,0);
goto L19fe806;
L19fe803:;
esi=M32(ebp-0x28u,0);
L19fe806:;
edx=M32(ebp-0x18u,0);
ecx=ecx-esi;
esi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x50u,0);
ecx=ecx*ecx;
edi=edi-M32(esi,8);
edi=edi*edi;
M32(ebx+edx*8,0)=eax;
edi=edi+ecx;
M32(ebx+edx*8,4)=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
goto L19fe700;
L19fe82f:;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe861;}
L19fe83a:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,4);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe845);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=ebx;
if(((i32)fa<(i32)fb)){goto L19fe610;}
L19fe861:;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
L19fe867:;
ebx=M32(esi,0);
M32(ebp-0x4cu,0)=ebx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fe88a;}
L19fe871:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38f7780u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19fe882)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L19fe99b;
L19fe88a:;
ecx=M32(eax,4);
eax=M32(ebx,4);
ecx=ecx+0x2u;
eax=eax+ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19fe89e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe9f5;}
L19fe8ae:;
ecx=M32(ebx,4);
eax=0;
edi=0;
M32(ebp-0x54u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fe8f9;}
L19fe8bc:;
esi=(edx+8);

L19fe8c0:;
eax=eax+M32(ebp-0x28u,0);
esi=(esi+16);
edx=(u32)((i32)eax>>31);
{u32 a=edi;u32 r=a+1;edi=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe8c8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
eax=M32(ecx,0);
M32(esi-0x18u,0)=eax;
eax=M32(ecx,4);
M32(esi-0x14u,0)=eax;
eax=M32(ecx,8);
M32(esi-0x10u,0)=eax;
eax=M32(ecx,12);
M32(esi-0xcu,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(ebx,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe8c0;}
L19fe8f6:;
edx=M32(ebp-0x50u,0);
L19fe8f9:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=0x0u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19fe955;}
L19fe90a:;
ebx=M32(ebp-0x58u,0);
esi=(edx+8);
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L19fe917:;
eax=M32(ebp-0x3cu,0);
esi=(esi+16);
eax=eax+ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(u32)((i32)eax>>31);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19fe922);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x14u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,0);
eax=M32(ecx+edx,0);
ecx=ecx+edx;
M32(esi-0x18u,0)=eax;
eax=M32(ecx,4);
M32(esi-0x14u,0)=eax;
eax=M32(ecx,8);
M32(esi-0x10u,0)=eax;
eax=M32(ecx,12);
M32(esi-0xcu,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,4);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fe917;}
L19fe950:;
ebx=M32(ebp-0x4cu,0);
esi=eax;
L19fe955:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe96c;}
L19fe95b:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19fe965)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L19fe96c:;
eax=M32(ebp-0x50u,0);
M32(ebx,0)=eax;
M32(ebx,4)=edi;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fe98b;}
L19fe97a:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19fe984)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L19fe98b:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esi=M32(ebp-0x1cu,0);
L19fe99b:;
edx=M32(ebp-0x40u,0);
ebx=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x44u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x10u;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x48u,0)=ebx;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fe5e7;}
L19fe9bb:;
eax=M32(ebp-0x2cu,0);
L19fe9be:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x19fe9cb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19fe9df:;
ecx=(ebp-0x78u);
CP(0x19fe9e7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x19fe9f5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19fe9f5:;
ecx=(ebp-0x6cu);
CP(0x19fe9fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x19fea0b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19fea0b);
}
u32 f_19fea10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 sf=0;
L19fea10:;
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
esp-=4;M32(esp,0)=0x27e3806u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x90u;
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=x2;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,20);
M32(ebp-0x50u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x54u,0)=x3[0];
M32(ebp-0x18u,0)=edx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x74u,0)=edi;
M32(ebp-0xa0u,0)=ecx;
M32(ebp-0x9cu,0)=0x4u;
if((fa==fb)){goto L19fea88;}
L19fea79:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(eax,16);CP(0x19fea80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(ebp-0x54u,0));
edx=M32(ebp-0x18u,0);
L19fea88:;
esi=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
x0=v_d(M32(edx,28));
M32(esi,8)=x0[0];
eax=M32(edx,32);
M32(esi,12)=eax;
eax=M32(edx,36);
M32(esi,16)=eax;
x2=v_d(M32(edx,40));
M32(esi,20)=x2[0];
eax=M32(edx,44);
M32(esi,24)=eax;
eax=M32(edx,48);
M32(esi,28)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19feafb;}
L19feac2:;
x1=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(edx,52)));
x0=S_addss(x0,x1);
x2=S_subss(x2,x1);
M32(esi,8)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi,16)));
M32(esi,20)=x2[0];
M32(esi,16)=x0[0];
x0=v_d(M32(esi,28));
x0=S_subss(x0,x1);
M32(esi,28)=x0[0];
L19feafb:;
eax=M32(edx,52);
M32(esi,32)=eax;
eax=M32(edx,56);
M32(esi,36)=eax;
ecx=M32(edx,20);
eax=M32(edx,0);
ecx=ecx+ecx;
eax=eax-ecx;
M32(esi,40)=eax;
ecx=M32(edx,20);
eax=M32(edx,4);
ecx=ecx+ecx;
eax=eax-ecx;
ecx=0x8u;
M32(esi,44)=eax;
eax=M32(edx,20);
M32(esi,48)=eax;
M32(esi,52)=x3[0];
eax=M16(edx,26);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(ebp-0x64u,0)=ecx;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19feb48)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6d9;}
L19feb53:;
M32(esi,0)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,4)=0x0u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19feb67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6d9;}
L19feb77:;
M32(ebp-0x98u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ebp-0x40u,0);
{u8 a=M8(edi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19feb93;}
L19feb8a:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(eax,16);CP(0x19feb93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19feb93:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x48u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19fed5e;}
L19feba1:;
edi=M32(ebp-0x50u,0);
L19feba4:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fed4e;}
L19febb1:;
ecx=edx;
ecx=ecx*edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;

L19febc0:;
ecx=ecx+eax;
eax=M32(edi,60);
eax=M32(eax+ecx*8,0);
ecx=eax;
ecx=ecx&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fed35;}
L19febe3:;
edi=M32(edi,64);
edx=(edx&0xffffff00u)|(u8)(0);
eax=M16(edi+ecx*8,2);
M32(ebp-0x44u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19fed20;}
L19febf9:;
if(((i16)fr<0)){goto L19fed20;}
L19febff:;
edi=M32(edi+ecx*8,4);
edi=edi&0xffffffu;
eax=edi;
M32(ebp-0x60u,0)=edi;
eax=eax&0x3fu;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fec4d;}
L19fec19:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
eax=M32(eax,60);
esi=M32(edi,64);
eax=M32(eax+ecx*8-0x8u,0);
ecx=M32(ebp-0x44u,0);
eax=eax&0xffffffu;
eax=eax+M32(ebp-0x20u,0);
edi=M32(ebp-0x60u,0);
{u16 a=M16(esi+eax*8,2),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L19fec4d;}
L19fec47:;
edx=0;
{u32 n=0x0u&31,a=edx;edx=a|(1u<<n);}
L19fec4d:;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fec96;}
L19fec5d:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(ebp-0x50u,0);
edi=M32(ebp-0x18u,0);
eax=M32(eax,60);
ecx=ecx+M32(ebp-0x14u,0);
esi=M32(edi,64);
edi=M32(ebp-0x60u,0);
eax=M32(eax+ecx*8,0);
ecx=M32(ebp-0x44u,0);
eax=eax&0xffffffu;
eax=eax+M32(ebp-0x20u,0);
{u16 a=M16(esi+eax*8,2),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L19fec96;}
L19fec8f:;
edx=(u8)edx;
{u32 n=0x1u&31,a=edx;edx=a|(1u<<n);}
L19fec96:;
eax=edi;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fecdb;}
L19feca6:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
eax=M32(eax,60);
esi=M32(edi,64);
eax=M32(eax+ecx*8,8);
ecx=M32(ebp-0x44u,0);
eax=eax&0xffffffu;
eax=eax+M32(ebp-0x20u,0);
edi=M32(ebp-0x60u,0);
{u16 a=M16(esi+eax*8,2),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L19fecdb;}
L19fecd4:;
edx=(u8)edx;
{u32 n=0x2u&31,a=edx;edx=a|(1u<<n);}
L19fecdb:;
{u32 n=18;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fed18;}
L19fece3:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(ebp-0x50u,0);
esi=M32(ebp-0x18u,0);
eax=M32(eax,60);
ecx=ecx+M32(ebp-0x14u,0);
eax=M32(eax+ecx*8,0);
ecx=M32(ebp-0x44u,0);
eax=eax&0xffffffu;
eax=eax+edi;
edi=M32(esi,64);
esi=M32(ebp-0x24u,0);
{u16 a=M16(edi+eax*8,2),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19fed18;}
L19fed11:;
edx=(u8)edx;
{u32 n=0x3u&31,a=edx;edx=a|(1u<<n);}
L19fed18:;
ecx=M32(ebp-0x2cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^0xfu);
goto L19fed22;
L19fed20:;
edx=(edx&0xffffff00u)|(u8)(0);
L19fed22:;
edi=M32(ebp-0x18u,0);
M8(esi+ecx,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19febe3;}
L19fed35:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19febc0;}
L19fed48:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x50u,0);
L19fed4e:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19feba4;}
L19fed5b:;
edi=M32(ebp-0x40u,0);
L19fed5e:;
{u8 a=M8(edi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19fed6d;}
L19fed64:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(eax,20);CP(0x19fed6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19fed6d:;
esp-=4;M32(esp,0)=0x100u;
ecx=(ebp-0x70u);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
CP(0x19fed8f)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x70u,0);
edi=eax;
edx=(edi+1024);
ecx=(edi+ecx*4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fedb2;}
L19feda1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fedab;}
L19feda5:;
M32(ecx,0)=0x0u;
L19fedab:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19feda1;}
L19fedb2:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fedc6;}
L19fedb9:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19fedc3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fedc6:;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x6cu,0)=0x100u;
M32(ebp-0x70u,0)=0x100u;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
CP(0x19fedfa)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
edi=eax;
edx=(edi+256);
ecx=(edi+ecx*4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19fee21;}
L19fee0c:;

L19fee10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fee1a;}
L19fee14:;
M32(ecx,0)=0x0u;
L19fee1a:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19fee10;}
L19fee21:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fee35;}
L19fee28:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x19fee32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19fee35:;
M32(ebp-0x30u,0)=edi;
edi=0x40u;
M32(ebp-0x34u,0)=0x40u;
M32(ebp-0x38u,0)=edi;
eax=0;
M8(ebp-0x4u,0)=0x5u;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff396;}
L19fee59:;
edx=M32(ebp-0x50u,0);
ecx=0;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4cu,0)=edx;

L19fee70:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x60u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L19ff384;}
L19fee81:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=ecx;
L19fee87:;
eax=M32(edx,60);
eax=M32(eax+ecx,0);
ecx=eax;
ecx=ecx&0xffffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x84u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ff362;}
L19feeab:;

L19feeb0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ff550;}
L19feebb:;
{u8 a=(u8)eax,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff550;}
L19feec3:;
eax=M32(edx,64);
eax=M16(eax+ecx*8,2);
M32(ebp-0x88u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19ff352;}
L19feeda:;
if(((i16)fr<0)){goto L19ff352;}
L19feee0:;
eax=M32(edx,72);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(ebp-0x59u,0)=(u8)eax;
eax=M32(edx,76);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(ebp-0x5au,0)=(u8)eax;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fef6c;}
L19feef9:;
if(!((i32)fr<0)){goto L19fef73;}
L19feefb:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19fef02)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19fef10:;
ecx=M32(ebp-0x70u,0);
edx=0;
eax=M32(ebp-0x68u,0);
edi=(ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fef47;}
L19fef26:;
ecx=M32(ebp-0x1cu,0);
esi=eax;

L19fef30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fef39;}
L19fef34:;
eax=M32(esi+edx*4,0);
M32(ecx,0)=eax;
L19fef39:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fef30;}
L19fef41:;
esi=M32(ebp-0x24u,0);
eax=M32(ebp-0x68u,0);
L19fef47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fef5c;}
L19fef4b:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x19fef55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
L19fef5c:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
L19fef6c:;
M32(ebp-0x70u,0)=0x0u;
L19fef73:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19fefe9;}
L19fef77:;
if(!((i32)fr<0)){goto L19feff0;}
L19fef79:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19fef80)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19fef8e:;
ecx=M32(ebp-0x38u,0);
edx=0;
eax=M32(ebp-0x30u,0);
edi=(ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19fefc7;}
L19fefa4:;
ecx=M32(ebp-0x1cu,0);
esi=eax;

L19fefb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fefb9;}
L19fefb4:;
eax=M32(esi+edx*4,0);
M32(ecx,0)=eax;
L19fefb9:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fefb0;}
L19fefc1:;
esi=M32(ebp-0x24u,0);
eax=M32(ebp-0x30u,0);
L19fefc7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19fefdc;}
L19fefcb:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x19fefd5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
L19fefdc:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=0x0u;
L19fefe9:;
M32(ebp-0x38u,0)=0x0u;
L19feff0:;
edi=M32(ebp-0x40u,0);
{u8 a=M8(edi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff002;}
L19feff9:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(eax,16);CP(0x19ff002)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19ff002:;
edx=M32(ebp-0x2cu,0);
eax=(ebp-0x70u);
ecx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19ff018)g_esp=esp;eax=f_19fd810(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=M8(edi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff039;}
L19ff021:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(eax,20);CP(0x19ff02a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(edi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff039;}
L19ff030:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(eax,16);CP(0x19ff039)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L19ff039:;
x2=v_d(M32(ebp-0x54u,0));
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x70u);
g_x2=x2;CP(0x19ff04d)g_esp=esp;eax=f_19fdc00(ecx,edx);esp+=4;
edi=M32(ebp-0x38u,0);
ecx=0;
eax=edi;
M32(ebp-0x1cu,0)=ecx;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ff15c;}
L19ff06e:;

L19ff070:;
esi=(ecx+1);
M32(ebp-0x14u,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x58u,0)=esi;
eax=M32(ebp-0x30u,0);
edx=esi;
if(((i32)fa>=(i32)fb)){edx=M32(ebp-0x14u,0);}
esi=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx+eax;
eax=M32(eax+esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ff148;}
L19ff09d:;
eax=M32(ebp-0x30u,0);
eax=M32(eax+esi,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ff148;}
L19ff0ad:;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ff108;}
L19ff0bd:;

L19ff0c0:;
ecx=M32(ebp-0x30u,0);
esi=(esi+16);
eax=M32(esi+ecx,0);
M32(esi+ecx-0x10u,0)=eax;
ecx=M32(ebp-0x30u,0);
eax=M32(esi+ecx,4);
M32(esi+ecx-0xcu,0)=eax;
ecx=M32(ebp-0x30u,0);
eax=M32(esi+ecx,8);
M32(esi+ecx-0x8u,0)=eax;
ecx=M32(ebp-0x30u,0);
eax=M32(esi+ecx,12);
M32(esi+ecx-0x4u,0)=eax;
edi=M32(ebp-0x38u,0);
eax=edi;
ecx=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx&0x3u;
M32(ebp-0x1cu,0)=ecx;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff0c0;}
L19ff108:;
esi=(edi-0x4u);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff13a;}
L19ff10f:;
if(((i32)fa<=(i32)fb)){goto L19ff13f;}
L19ff111:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0x19ff11a)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff134;}
L19ff123:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x19ff12d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
L19ff134:;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x34u,0)=esi;
L19ff13a:;
edi=esi;
M32(ebp-0x38u,0)=edi;
L19ff13f:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x28u,0)=eax;
goto L19ff14b;
L19ff148:;
eax=M32(ebp-0x28u,0);
L19ff14b:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff070;}
L19ff159:;
esi=M32(ebp-0x24u,0);
L19ff15c:;
ecx=M32(ebp-0x40u,0);
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff16f;}
L19ff165:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(eax,20);CP(0x19ff16c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x38u,0);
L19ff16f:;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff34c;}
L19ff183:;
edx=M32(ebx,12);
eax=M32(ebp-0x64u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff234;}
L19ff192:;
M32(ebp-0x58u,0)=eax;
eax=eax+eax;
M32(ebp-0x64u,0)=eax;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ff1a6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19ff1b3:;
ecx=M32(ebx,12);
edx=0;
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff1f9;}
L19ff1bd:;
esi=M32(ebx,12);
ecx=0;
L19ff1c2:;
eax=M32(esi,0);
ecx=(ecx+20);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=MV(eax+ecx-0x14u,0);
MV(ecx+edi-0x14u,0)=x0;
eax=M32(eax+ecx-0x4u,0);
M32(ecx+edi-0x4u,0)=eax;
eax=M32(esi,0);
M32(ecx+eax-0x14u,0)=0x0u;
eax=M32(esi,0);
M32(ecx+eax-0xcu,0)=0x0u;
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff1c2;}
L19ff1f3:;
esi=M32(ebp-0x24u,0);
ecx=M32(ebx,12);
L19ff1f9:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff210;}
L19ff1ff:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x19ff209)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
L19ff210:;
ecx=M32(ebp-0x64u,0);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f7748u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
SG(ebx);SG(edi);CP(0x19ff22b)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x38u,0);
esp=esp+0x14u;
edx=M32(ebx,12);
L19ff234:;
ecx=M32(edx,4);
eax=(ecx+ecx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,0);
M32(ebp-0x14u,0)=eax;
eax=edi;
edi=M32(ebp-0x1cu,0);
M32(edx,4)=ecx;
ecx=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx+edi*4,4)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ff264)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19ff271:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax+edi*4,4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(eax+edi*4,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19ff288)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff2bd;}
L19ff294:;
{u32 a=M32(ecx+edi*4,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff2bd;}
L19ff29b:;
edx=0;
esi=edx;

L19ff2a0:;
eax=M32(ecx+edi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp-0x74u,0);
eax=eax+edx;
edx=edx+0x10u;
{u32 t=(eax),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+8),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ecx+edi*4,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff2a0;}
L19ff2ba:;
esi=M32(ebp-0x24u,0);
L19ff2bd:;
eax=M32(ebp-0x70u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx+edi*4,12)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ff2d6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19ff2e3:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax+edi*4,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(eax+edi*4,8)=edx;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19ff2fb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff330;}
L19ff307:;
{u32 a=M32(ecx+edi*4,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff330;}
L19ff30e:;
edx=0;
esi=edx;
L19ff312:;
eax=M32(ecx+edi*4,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp-0x74u,0);
eax=eax+edx;
edx=edx+0x10u;
{u32 t=(eax),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+8),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ecx+edi*4,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff312;}
L19ff32d:;
esi=M32(ebp-0x24u,0);
L19ff330:;
eax=M32(ebp-0x88u,0);
M16(ecx+edi*4,16)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x59u,0));
M8(ecx+edi*4,18)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5au,0));
M8(ecx+edi*4,19)=(u8)eax;
edi=M32(ebp-0x38u,0);
L19ff34c:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x44u,0);
L19ff352:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19feeb0;}
L19ff362:;
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x8u;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fee87;}
L19ff37b:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x4cu,0);
L19ff384:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+edx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19fee70;}
L19ff396:;
edi=M32(ebx,12);
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ff678;}
L19ff3a4:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ff3aa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19ff3b8:;
M32(ebp-0x88u,0)=eax;
M8(ebp-0x4u,0)=0x12u;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L19ff66b;}
L19ff3da:;
ecx=0;
M32(ebp-0x64u,0)=ecx;

L19ff3e0:;
eax=M32(edi,0);
esi=M32(eax+ecx,4);
edi=M32(eax+ecx,0);
eax=0;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ff425;}
L19ff3f5:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-0x10u;
edx=0;

L19ff400:;
ecx=M32(edi+edx,0);
eax=M32(edi+edx,8);
eax=eax*M32(edi+esi,0);
ecx=ecx*M32(edi+esi,8);
esi=edx;
edx=edx+0x10u;
ecx=ecx-eax;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto L19ff400;}
L19ff425:;
esi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebx,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp-0x2cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;sf=((i32)r<0);}
ecx=(ecx&0xffffff00u)|(u8)((!sf?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx*2-0x1u);
M8(esi+edx,0)=(u8)ecx;
esi=M32(ebp-0x54u,0);
ecx=(esi+1);
if(!((i32)fr<0)){ecx=esi;}
{u32 a=edx;u32 r=a+1;edx=r;}
esi=ecx;
M32(ebp-0x2cu,0)=edx;
ecx=M32(ebp-0x64u,0);
ecx=ecx+0x14u;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x64u,0)=ecx;
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff3e0;}
L19ff467:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x24u,0);
if(((i32)fr<=0)){goto L19ff668;}
L19ff472:;
eax=M32(ebp-0x18u,0);
eax=M16(eax,26);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=eax;
SG(ebx);CP(0x19ff48c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6d9;}
L19ff49c:;
M32(ebp-0x58u,0)=edi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x19ff4ae)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
esp=esp+0xcu;
eax=M32(eax,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19ff4c0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6f5;}
L19ff4ce:;
M32(ebp-0x64u,0)=eax;
ecx=M32(ebx,12);
M8(ebp-0x4u,0)=0x1cu;
ecx=M32(ecx,4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19ff4e7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
edx=0;
esp=esp+0xcu;
M32(ebp-0x20u,0)=edx;
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff572;}
L19ff4f7:;
esi=0;

L19ff500:;
ecx=M32(eax,0);
edi=M32(ebp-0x14u,0);
ecx=ecx+esi;
M32(ebp-0x84u,0)=ecx;
eax=M16(ecx,16);
{u8 a=M8(edi+edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax+eax*2);
if(((i8)fa<=(i8)fb)){goto L19ff55c;}
L19ff520:;
{u32 a=M32(edi+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff544;}
L19ff526:;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38f77b8u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ff538)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x84u,0);
esp=esp+0x10u;
edx=M32(ebp-0x20u,0);
L19ff544:;
eax=M16(ecx,16);
eax=(eax+eax*2);
M32(edi+eax*4,0)=ecx;
goto L19ff560;
L19ff550:;
M8(ecx+esi,0)=0x0u;
edi=M32(ebp-0x38u,0);
goto L19ff352;
L19ff55c:;
{u32 t=(edi+eax*4+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19ff560:;
eax=M32(ebx,12);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x14u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff500;}
L19ff56f:;
esi=M32(ebp-0x24u,0);
L19ff572:;
eax=M32(ebp-0x48u,0);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff5a8;}
L19ff57b:;
ecx=(edi+8);
edi=eax;
L19ff580:;
eax=M32(ecx,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ff59d;}
L19ff589:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x54u,0);
edx=edx+M32(ebp-0x4cu,0);
M32(ecx-0x4u,0)=eax;
M32(ecx,0)=0x0u;
L19ff59d:;
ecx=ecx+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ff580;}
L19ff5a5:;
edi=M32(ebp-0x2cu,0);
L19ff5a8:;
eax=M32(ebx,12);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ff606;}
L19ff5b5:;
edx=0;
M32(ebp-0x3cu,0)=edx;

L19ff5c0:;
eax=M32(eax,0);
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=M16(eax,16);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L19ff5ee;}
L19ff5d7:;
ecx=M32(edi+edx*4,8);
eax=M32(edi+edx*4,4);
ecx=ecx+ecx;
esi=M32(ebp-0x4cu,0);
M32(eax+ecx*8,0)=esi;
{u32 t=(edi+edx*4+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x20u,0);
L19ff5ee:;
eax=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x3cu,0);
edx=edx+0x14u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff5c0;}
L19ff603:;
esi=M32(ebp-0x24u,0);
L19ff606:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff64c;}
L19ff60d:;
esi=edi;
edi=0;
L19ff611:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff63e;}
L19ff617:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff628;}
L19ff61c:;
ecx=M32(ebp-0x40u,0);
edx=esi;
CP(0x19ff626)g_esp=esp;eax=f_19fe480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L19ff63b;
L19ff628:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x38f77f0u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19ff638)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L19ff63b:;
eax=M32(ebp-0x48u,0);
L19ff63e:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ff611;}
L19ff646:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x2cu,0);
L19ff64c:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x28u;
SG(ebx);CP(0x19ff658)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2au;
SG(ebx);CP(0x19ff665)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19ff668:;
eax=M32(ebp-0x14u,0);
L19ff66b:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2cu;
SG(ebx);CP(0x19ff675)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19ff678:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff68c;}
L19ff67f:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2eu;
SG(ebx);CP(0x19ff689)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19ff68c:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ff6a0;}
L19ff693:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x30u;
SG(ebx);CP(0x19ff69d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19ff6a0:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x32u;
SG(ebx);CP(0x19ff6aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x33u;
ecx=M32(ebp-0x40u,0);
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ff6c4;}
L19ff6bd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(eax,20);CP(0x19ff6c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19ff6c4:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19ff6d9:;
ecx=(ebp-0x94u);
CP(0x19ff6e4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x19ff6f5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19ff6f5:;
ecx=(ebp-0x80u);
CP(0x19ff6fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x19ff70b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19ff70b);
}
