#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_719860(u32,u32);
u32 f_73d220(u32,u32);
u32 f_745ba0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7ef5d0(u32,u32);
u32 f_7f0510(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7fe980(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_8025c0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_81a7f0(u32,u32);
u32 f_81d9a0(u32,u32);
u32 f_820390(u32,u32);
u32 f_828680(u32,u32);
u32 f_828f70(u32,u32);
u32 f_852300(u32,u32);
u32 f_852360(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_886d10(u32,u32);
u32 f_889930(u32,u32);
u32 f_8d8200(u32,u32);
u32 f_907860(u32,u32);
u32 f_90d380(u32,u32);
u32 f_90db50(u32,u32);
u32 f_920510(u32,u32);
u32 f_976bd0(u32,u32);
u32 f_976c10(u32,u32);
u32 f_98b710(u32,u32);
u32 f_98d6d0(u32,u32);
u32 f_aa3820(u32,u32);
u32 f_de8b50(u32,u32);
u32 f_de8b90(u32,u32);
u32 f_de9350(u32,u32);
u32 f_de9740(u32,u32);
u32 f_dec230(u32,u32);
u32 f_114ad90(u32,u32);
u32 f_11e4cb0(u32,u32);
u32 f_11f96d0(u32,u32);
u32 f_11f99f0(u32,u32);
u32 f_1200850(u32,u32);
u32 f_1205820(u32,u32);
u32 f_1280600(u32,u32);
u32 f_128ce30(u32,u32);
u32 f_12a35d0(u32,u32);
u32 f_12fc1d0(u32,u32);
u32 f_12fc570(u32,u32);
u32 f_12fc930(u32,u32);
u32 f_1326450(u32,u32);
u32 f_1327b20(u32,u32);
u32 f_132d0e0(u32,u32);
u32 f_1364db0(u32,u32);
u32 f_1394fb0(u32,u32);
u32 f_16ce8c0(u32,u32);
u32 f_173d9c0(u32,u32);
u32 f_1750110(u32,u32);
u32 f_175a120(u32,u32);
u32 f_175bcf0(u32,u32);
u32 f_175c3f0(u32,u32);
u32 f_175dff0(u32,u32);
u32 f_175e990(u32,u32);
u32 f_1762ed0(u32,u32);
u32 f_1763770(u32,u32);
u32 f_1763860(u32,u32);
u32 f_1764af0(u32,u32);
u32 f_17ab642(u32,u32);
u32 f_17acab0(u32,u32);
u32 f_17acad0(u32,u32);
u32 f_17ad3a0(u32,u32);
u32 f_17add20(u32,u32);
u32 f_17adf20(u32,u32);
u32 f_17af2e0(u32,u32);
u32 f_17afde0(u32,u32);
u32 f_17b0f20(u32,u32);
u32 f_17e8770(u32,u32);
u32 f_17e88f0(u32,u32);
u32 f_18231b0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_189f3c0(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1a22ff0(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_17a8130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a8130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a815d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a82f1;}
L17a816b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xeu;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x382fe70u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a81be)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x9u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6a80u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a81ea)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a81fe)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8235;}
L17a820a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8228;}
L17a8217:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8307;}
L17a8228:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a8232)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8235:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a826c;}
L17a8241:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a825f;}
L17a824e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8307;}
L17a825f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8269)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a826c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a82de;}
L17a8278:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8285;}
L17a827f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a82de;}
L17a8285:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a829e;}
L17a8296:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a829e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a82bc;}
L17a82ae:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a82bc;}
L17a82b7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a82bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a82bc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a82de;}
L17a82c0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a82de;}
L17a82c9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a82cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a82de;}
L17a82d7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a82de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a82de:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a82f1:;
ecx=(ebp-0x28u);
CP(0x17a82f9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a8307)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a8307:;
SG(ebx);SG(edi);CP(0x17a830c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a830c);
}
u32 f_17a8310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a8310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a833d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a84d1;}
L17a834b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x382fe8cu;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a839e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6ab8u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a83ca)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a83de)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8415;}
L17a83ea:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8408;}
L17a83f7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a84e7;}
L17a8408:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a8412)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8415:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a844c;}
L17a8421:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a843f;}
L17a842e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a84e7;}
L17a843f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8449)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a844c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a84be;}
L17a8458:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8465;}
L17a845f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a84be;}
L17a8465:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a847e;}
L17a8476:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a847e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a849c;}
L17a848e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a849c;}
L17a8497:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a849c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a849c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a84be;}
L17a84a0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a84be;}
L17a84a9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a84af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a84be;}
L17a84b7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a84be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a84be:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a84d1:;
ecx=(ebp-0x28u);
CP(0x17a84d9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a84e7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a84e7:;
SG(ebx);SG(edi);CP(0x17a84ec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a84ec);
}
u32 f_17a84f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a84f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a851d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a86b1;}
L17a852b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x382fdb4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a857e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6a9cu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a85aa)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a85be)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a85f5;}
L17a85ca:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a85e8;}
L17a85d7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a86c7;}
L17a85e8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a85f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a85f5:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a862c;}
L17a8601:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a861f;}
L17a860e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a86c7;}
L17a861f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8629)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a862c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a869e;}
L17a8638:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8645;}
L17a863f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a869e;}
L17a8645:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a865e;}
L17a8656:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a865e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a867c;}
L17a866e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a867c;}
L17a8677:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a867c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a867c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a869e;}
L17a8680:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a869e;}
L17a8689:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a868f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a869e;}
L17a8697:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a869e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a869e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a86b1:;
ecx=(ebp-0x28u);
CP(0x17a86b9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a86c7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a86c7:;
SG(ebx);SG(edi);CP(0x17a86cc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a86cc);
}
u32 f_17a86d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a86d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a86fd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8891;}
L17a870b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x382fdc4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a875e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x7u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b04u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a878a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a879e)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a87d5;}
L17a87aa:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a87c8;}
L17a87b7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a88a7;}
L17a87c8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a87d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a87d5:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a880c;}
L17a87e1:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a87ff;}
L17a87ee:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a88a7;}
L17a87ff:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8809)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a880c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a887e;}
L17a8818:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8825;}
L17a881f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a887e;}
L17a8825:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a883e;}
L17a8836:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a883e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a885c;}
L17a884e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a885c;}
L17a8857:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a885c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a885c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a887e;}
L17a8860:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a887e;}
L17a8869:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a886f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a887e;}
L17a8877:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a887e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a887e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a8891:;
ecx=(ebp-0x28u);
CP(0x17a8899)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a88a7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a88a7:;
SG(ebx);SG(edi);CP(0x17a88ac)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a88ac);
}
u32 f_17a88b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a88b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a88dd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8a71;}
L17a88eb:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x382fde8u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a893e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6a1cu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a896a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a897e)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a89b5;}
L17a898a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a89a8;}
L17a8997:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8a87;}
L17a89a8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a89b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a89b5:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a89ec;}
L17a89c1:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a89df;}
L17a89ce:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8a87;}
L17a89df:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a89e9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a89ec:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8a5e;}
L17a89f8:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8a05;}
L17a89ff:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a8a5e;}
L17a8a05:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8a1e;}
L17a8a16:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a8a1e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8a3c;}
L17a8a2e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8a3c;}
L17a8a37:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a8a3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a8a3c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8a5e;}
L17a8a40:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8a5e;}
L17a8a49:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a8a4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a8a5e;}
L17a8a57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a8a5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a8a5e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a8a71:;
ecx=(ebp-0x28u);
CP(0x17a8a79)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a8a87)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a8a87:;
SG(ebx);SG(edi);CP(0x17a8a8c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a8a8c);
}
u32 f_17a8a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a8a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a8abd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8c51;}
L17a8acb:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xfu;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3830248u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a8b1e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x9u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6a80u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a8b4a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a8b5e)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8b95;}
L17a8b6a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8b88;}
L17a8b77:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8c67;}
L17a8b88:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a8b92)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8b95:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8bcc;}
L17a8ba1:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8bbf;}
L17a8bae:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8c67;}
L17a8bbf:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8bc9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8bcc:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8c3e;}
L17a8bd8:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8be5;}
L17a8bdf:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a8c3e;}
L17a8be5:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8bfe;}
L17a8bf6:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a8bfe:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8c1c;}
L17a8c0e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8c1c;}
L17a8c17:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a8c1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a8c1c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8c3e;}
L17a8c20:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8c3e;}
L17a8c29:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a8c2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a8c3e;}
L17a8c37:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a8c3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a8c3e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a8c51:;
ecx=(ebp-0x28u);
CP(0x17a8c59)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a8c67)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a8c67:;
SG(ebx);SG(edi);CP(0x17a8c6c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a8c6c);
}
u32 f_17a8c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a8c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a8c9d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8e31;}
L17a8cab:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3830268u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a8cfe)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6ab8u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a8d2a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a8d3e)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8d75;}
L17a8d4a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8d68;}
L17a8d57:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8e47;}
L17a8d68:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a8d72)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8d75:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8dac;}
L17a8d81:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8d9f;}
L17a8d8e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a8e47;}
L17a8d9f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8da9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8dac:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8e1e;}
L17a8db8:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8dc5;}
L17a8dbf:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a8e1e;}
L17a8dc5:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8dde;}
L17a8dd6:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a8dde:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8dfc;}
L17a8dee:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8dfc;}
L17a8df7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a8dfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a8dfc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8e1e;}
L17a8e00:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8e1e;}
L17a8e09:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a8e0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a8e1e;}
L17a8e17:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a8e1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a8e1e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a8e31:;
ecx=(ebp-0x28u);
CP(0x17a8e39)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a8e47)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a8e47:;
SG(ebx);SG(edi);CP(0x17a8e4c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a8e4c);
}
u32 f_17a8e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a8e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a8e7d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9011;}
L17a8e8b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xeu;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3830298u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a8ede)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6a9cu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a8f0a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a8f1e)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8f55;}
L17a8f2a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8f48;}
L17a8f37:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9027;}
L17a8f48:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a8f52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8f55:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8f8c;}
L17a8f61:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a8f7f;}
L17a8f6e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9027;}
L17a8f7f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a8f89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a8f8c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8ffe;}
L17a8f98:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8fa5;}
L17a8f9f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a8ffe;}
L17a8fa5:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8fbe;}
L17a8fb6:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a8fbe:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8fdc;}
L17a8fce:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8fdc;}
L17a8fd7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a8fdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a8fdc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a8ffe;}
L17a8fe0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a8ffe;}
L17a8fe9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a8fef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a8ffe;}
L17a8ff7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a8ffe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a8ffe:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a9011:;
ecx=(ebp-0x28u);
CP(0x17a9019)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9027)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9027:;
SG(ebx);SG(edi);CP(0x17a902c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a902c);
}
u32 f_17a9030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a905d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a91f1;}
L17a906b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x38302a8u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a90be)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x7u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b04u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a90ea)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a90fe)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9135;}
L17a910a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9128;}
L17a9117:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9207;}
L17a9128:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9132)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9135:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a916c;}
L17a9141:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a915f;}
L17a914e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9207;}
L17a915f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a9169)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a916c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a91de;}
L17a9178:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9185;}
L17a917f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a91de;}
L17a9185:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a919e;}
L17a9196:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a919e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a91bc;}
L17a91ae:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a91bc;}
L17a91b7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a91bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a91bc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a91de;}
L17a91c0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a91de;}
L17a91c9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a91cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a91de;}
L17a91d7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a91de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a91de:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a91f1:;
ecx=(ebp-0x28u);
CP(0x17a91f9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9207)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9207:;
SG(ebx);SG(edi);CP(0x17a920c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a920c);
}
u32 f_17a9210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6357u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x17a923d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a93d1;}
L17a924b:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(eax+4);
M32(eax,8)=0x1u;
edi=(eax+16);
M32(eax,0)=0x38c75c8u;
eax=M32(ebp,12);
M32(ecx,0)=0x1u;
esp-=4;M32(esp,0)=0xau;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x4cu);
esi=M32(eax,0);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3830114u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
CP(0x17a929e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6ac4u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0x17a92ca)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a92de)g_esp=esp;eax=f_17e88f0(ecx,edx);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9315;}
L17a92ea:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9308;}
L17a92f7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a93e7;}
L17a9308:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9312)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9315:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a934c;}
L17a9321:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a933f;}
L17a932e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a93e7;}
L17a933f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a9349)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a934c:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a93be;}
L17a9358:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9365;}
L17a935f:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a93be;}
L17a9365:;
eax=M32(ebp-0x14u,0);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a937e;}
L17a9376:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a937e:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a939c;}
L17a938e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a939c;}
L17a9397:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a939c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a939c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a93be;}
L17a93a0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a93be;}
L17a93a9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a93af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a93be;}
L17a93b7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a93be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a93be:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17a93d1:;
ecx=(ebp-0x28u);
CP(0x17a93d9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x17a93e7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a93e7:;
SG(ebx);SG(edi);CP(0x17a93ec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a93ec);
}
u32 f_17a93f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a93f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a941d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a95a2;}
L17a942a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x3830128u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a9473)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b54u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a949f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a94b2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a94e9;}
L17a94be:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a94dc;}
L17a94cb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a95b8;}
L17a94dc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a94e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a94e9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9520;}
L17a94f5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9513;}
L17a9502:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a95b8;}
L17a9513:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a951d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9520:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a958f;}
L17a9529:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9536;}
L17a9530:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a958f;}
L17a9536:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a954f;}
L17a9547:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a954f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a956d;}
L17a955f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a956d;}
L17a9568:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a956d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a956d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a958f;}
L17a9571:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a958f;}
L17a957a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a9580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a958f;}
L17a9588:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a958f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a958f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17a95a2:;
ecx=(ebp-0x24u);
CP(0x17a95aa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17a95b8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a95b8:;
SG(ebx);SG(edi);CP(0x17a95bd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a95bd);
}
u32 f_17a95c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a95c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a95ed)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9772;}
L17a95fa:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1bu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x3830134u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a9643)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b3cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a966f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a9682)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a96b9;}
L17a968e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a96ac;}
L17a969b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9788;}
L17a96ac:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a96b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a96b9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a96f0;}
L17a96c5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a96e3;}
L17a96d2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9788;}
L17a96e3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a96ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a96f0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a975f;}
L17a96f9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9706;}
L17a9700:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a975f;}
L17a9706:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a971f;}
L17a9717:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a971f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a973d;}
L17a972f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a973d;}
L17a9738:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a973d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a973d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a975f;}
L17a9741:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a975f;}
L17a974a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a9750)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a975f;}
L17a9758:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a975f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a975f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17a9772:;
ecx=(ebp-0x24u);
CP(0x17a977a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9788)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9788:;
SG(ebx);SG(edi);CP(0x17a978d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a978d);
}
u32 f_17a9790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a97bd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9942;}
L17a97ca:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x382ffdcu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a9813)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b24u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a983f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a9852)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9889;}
L17a985e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a987c;}
L17a986b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9958;}
L17a987c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9886)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9889:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a98c0;}
L17a9895:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a98b3;}
L17a98a2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9958;}
L17a98b3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a98bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a98c0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a992f;}
L17a98c9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a98d6;}
L17a98d0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a992f;}
L17a98d6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a98ef;}
L17a98e7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a98ef:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a990d;}
L17a98ff:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a990d;}
L17a9908:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a990d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a990d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a992f;}
L17a9911:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a992f;}
L17a991a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a9920)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a992f;}
L17a9928:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a992f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a992f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17a9942:;
ecx=(ebp-0x24u);
CP(0x17a994a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9958)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9958:;
SG(ebx);SG(edi);CP(0x17a995d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a995d);
}
u32 f_17a9960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a998d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9b12;}
L17a999a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1du;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x382fffcu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a99e3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b0cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a9a0f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a9a22)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9a59;}
L17a9a2e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9a4c;}
L17a9a3b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9b28;}
L17a9a4c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9a56)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9a59:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9a90;}
L17a9a65:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9a83;}
L17a9a72:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9b28;}
L17a9a83:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a9a8d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9a90:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9aff;}
L17a9a99:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9aa6;}
L17a9aa0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a9aff;}
L17a9aa6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9abf;}
L17a9ab7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a9abf:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9add;}
L17a9acf:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a9add;}
L17a9ad8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a9add)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a9add:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9aff;}
L17a9ae1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a9aff;}
L17a9aea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a9af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a9aff;}
L17a9af8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a9aff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a9aff:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17a9b12:;
ecx=(ebp-0x24u);
CP(0x17a9b1a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9b28)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9b28:;
SG(ebx);SG(edi);CP(0x17a9b2d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a9b2d);
}
u32 f_17a9b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a9b5d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9ce2;}
L17a9b6a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x383001cu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a9bb3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x16u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6b98u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a9bdf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a9bf2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9c29;}
L17a9bfe:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9c1c;}
L17a9c0b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9cf8;}
L17a9c1c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9c26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9c29:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9c60;}
L17a9c35:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9c53;}
L17a9c42:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9cf8;}
L17a9c53:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a9c5d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9c60:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9ccf;}
L17a9c69:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9c76;}
L17a9c70:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a9ccf;}
L17a9c76:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9c8f;}
L17a9c87:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a9c8f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9cad;}
L17a9c9f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a9cad;}
L17a9ca8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a9cad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a9cad:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9ccf;}
L17a9cb1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a9ccf;}
L17a9cba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a9cc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a9ccf;}
L17a9cc8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a9ccf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a9ccf:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17a9ce2:;
ecx=(ebp-0x24u);
CP(0x17a9cea)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9cf8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9cf8:;
SG(ebx);SG(edi);CP(0x17a9cfd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a9cfd);
}
u32 f_17a9d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a9d2d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9eb2;}
L17a9d3a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1bu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x38303ccu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a9d83)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6bd8u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a9daf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a9dc2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9df9;}
L17a9dce:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9dec;}
L17a9ddb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9ec8;}
L17a9dec:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9df6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9df9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9e30;}
L17a9e05:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9e23;}
L17a9e12:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17a9ec8;}
L17a9e23:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a9e2d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9e30:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9e9f;}
L17a9e39:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9e46;}
L17a9e40:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17a9e9f;}
L17a9e46:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9e5f;}
L17a9e57:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17a9e5f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9e7d;}
L17a9e6f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a9e7d;}
L17a9e78:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17a9e7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17a9e7d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17a9e9f;}
L17a9e81:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17a9e9f;}
L17a9e8a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17a9e90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17a9e9f;}
L17a9e98:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17a9e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17a9e9f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17a9eb2:;
ecx=(ebp-0x24u);
CP(0x17a9eba)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17a9ec8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17a9ec8:;
SG(ebx);SG(edi);CP(0x17a9ecd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17a9ecd);
}
u32 f_17a9ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17a9ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17a9efd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa082;}
L17a9f0a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x16u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x383031cu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17a9f53)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c6c28u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17a9f7f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17a9f92)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9fc9;}
L17a9f9e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9fbc;}
L17a9fab:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa098;}
L17a9fbc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17a9fc6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17a9fc9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa000;}
L17a9fd5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17a9ff3;}
L17a9fe2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa098;}
L17a9ff3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17a9ffd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa000:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa06f;}
L17aa009:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa016;}
L17aa010:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aa06f;}
L17aa016:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa02f;}
L17aa027:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aa02f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa04d;}
L17aa03f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa04d;}
L17aa048:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aa04d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aa04d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa06f;}
L17aa051:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa06f;}
L17aa05a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aa060)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aa06f;}
L17aa068:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aa06f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aa06f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aa082:;
ecx=(ebp-0x24u);
CP(0x17aa08a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aa098)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aa098:;
SG(ebx);SG(edi);CP(0x17aa09d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aa09d);
}
u32 f_17aa0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aa0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aa0cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa252;}
L17aa0da:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x3830860u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aa123)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c73f0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aa14f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aa162)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa199;}
L17aa16e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa18c;}
L17aa17b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa268;}
L17aa18c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aa196)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa199:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa1d0;}
L17aa1a5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa1c3;}
L17aa1b2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa268;}
L17aa1c3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aa1cd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa1d0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa23f;}
L17aa1d9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa1e6;}
L17aa1e0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aa23f;}
L17aa1e6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa1ff;}
L17aa1f7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aa1ff:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa21d;}
L17aa20f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa21d;}
L17aa218:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aa21d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aa21d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa23f;}
L17aa221:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa23f;}
L17aa22a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aa230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aa23f;}
L17aa238:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aa23f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aa23f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aa252:;
ecx=(ebp-0x24u);
CP(0x17aa25a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aa268)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aa268:;
SG(ebx);SG(edi);CP(0x17aa26d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aa26d);
}
u32 f_17aa270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aa270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aa29d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa422;}
L17aa2aa:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xau;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x3830878u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aa2f3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c73dcu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aa31f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aa332)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa369;}
L17aa33e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa35c;}
L17aa34b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa438;}
L17aa35c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aa366)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa369:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa3a0;}
L17aa375:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa393;}
L17aa382:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa438;}
L17aa393:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aa39d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa3a0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa40f;}
L17aa3a9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa3b6;}
L17aa3b0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aa40f;}
L17aa3b6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa3cf;}
L17aa3c7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aa3cf:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa3ed;}
L17aa3df:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa3ed;}
L17aa3e8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aa3ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aa3ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa40f;}
L17aa3f1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa40f;}
L17aa3fa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aa400)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aa40f;}
L17aa408:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aa40f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aa40f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aa422:;
ecx=(ebp-0x24u);
CP(0x17aa42a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aa438)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aa438:;
SG(ebx);SG(edi);CP(0x17aa43d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aa43d);
}
u32 f_17aa440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aa440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6317u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x98u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aa46d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa5f2;}
L17aa47a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+12);
esp-=4;M32(esp,0)=0x38c7440u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75dcu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aa4c3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aa4ef)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aa502)g_esp=esp;eax=f_17b0f20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa539;}
L17aa50e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa52c;}
L17aa51b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa608;}
L17aa52c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aa536)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa539:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa570;}
L17aa545:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa563;}
L17aa552:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa608;}
L17aa563:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aa56d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa570:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa5df;}
L17aa579:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa586;}
L17aa580:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aa5df;}
L17aa586:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa59f;}
L17aa597:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aa59f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa5bd;}
L17aa5af:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa5bd;}
L17aa5b8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aa5bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aa5bd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa5df;}
L17aa5c1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa5df;}
L17aa5ca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aa5d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aa5df;}
L17aa5d8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aa5df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aa5df:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aa5f2:;
ecx=(ebp-0x24u);
CP(0x17aa5fa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aa608)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aa608:;
SG(ebx);SG(edi);CP(0x17aa60d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aa60d);
}
u32 f_17aa610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aa610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aa63d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa7c2;}
L17aa64a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f7b10u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aa693)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c748cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aa6bf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aa6d2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa709;}
L17aa6de:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa6fc;}
L17aa6eb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa7d8;}
L17aa6fc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aa706)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa709:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa740;}
L17aa715:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa733;}
L17aa722:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa7d8;}
L17aa733:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aa73d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa740:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa7af;}
L17aa749:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa756;}
L17aa750:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aa7af;}
L17aa756:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa76f;}
L17aa767:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aa76f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa78d;}
L17aa77f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa78d;}
L17aa788:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aa78d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aa78d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa7af;}
L17aa791:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa7af;}
L17aa79a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aa7a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aa7af;}
L17aa7a8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aa7af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aa7af:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aa7c2:;
ecx=(ebp-0x24u);
CP(0x17aa7ca)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aa7d8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aa7d8:;
SG(ebx);SG(edi);CP(0x17aa7dd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aa7dd);
}
u32 f_17aa7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aa7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aa80d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa992;}
L17aa81a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x3830370u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aa863)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7504u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aa88f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aa8a2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa8d9;}
L17aa8ae:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa8cc;}
L17aa8bb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa9a8;}
L17aa8cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aa8d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa8d9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa910;}
L17aa8e5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aa903;}
L17aa8f2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aa9a8;}
L17aa903:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aa90d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aa910:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa97f;}
L17aa919:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa926;}
L17aa920:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aa97f;}
L17aa926:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa93f;}
L17aa937:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aa93f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa95d;}
L17aa94f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa95d;}
L17aa958:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aa95d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aa95d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aa97f;}
L17aa961:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aa97f;}
L17aa96a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aa970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aa97f;}
L17aa978:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aa97f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aa97f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aa992:;
ecx=(ebp-0x24u);
CP(0x17aa99a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aa9a8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aa9a8:;
SG(ebx);SG(edi);CP(0x17aa9ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aa9ad);
}
u32 f_17aa9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aa9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aa9dd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aab62;}
L17aa9ea:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x382fd28u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aaa33)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0xeu;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c75a0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aaa5f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aaa72)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aaaa9;}
L17aaa7e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aaa9c;}
L17aaa8b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aab78;}
L17aaa9c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aaaa6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aaaa9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aaae0;}
L17aaab5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aaad3;}
L17aaac2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aab78;}
L17aaad3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aaadd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aaae0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aab4f;}
L17aaae9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aaaf6;}
L17aaaf0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aab4f;}
L17aaaf6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aab0f;}
L17aab07:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aab0f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aab2d;}
L17aab1f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aab2d;}
L17aab28:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aab2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aab2d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aab4f;}
L17aab31:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aab4f;}
L17aab3a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aab40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aab4f;}
L17aab48:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aab4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aab4f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aab62:;
ecx=(ebp-0x24u);
CP(0x17aab6a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aab78)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aab78:;
SG(ebx);SG(edi);CP(0x17aab7d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aab7d);
}
u32 f_17aab80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aab80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aabad)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aad32;}
L17aabba:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x7u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x3774b38u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aac03)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x12u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c758cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aac2f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aac42)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aac79;}
L17aac4e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aac6c;}
L17aac5b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aad48;}
L17aac6c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aac76)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aac79:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aacb0;}
L17aac85:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aaca3;}
L17aac92:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aad48;}
L17aaca3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aacad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aacb0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aad1f;}
L17aacb9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aacc6;}
L17aacc0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aad1f;}
L17aacc6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aacdf;}
L17aacd7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aacdf:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aacfd;}
L17aacef:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aacfd;}
L17aacf8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aacfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aacfd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aad1f;}
L17aad01:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aad1f;}
L17aad0a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aad10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aad1f;}
L17aad18:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aad1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aad1f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aad32:;
ecx=(ebp-0x24u);
CP(0x17aad3a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aad48)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aad48:;
SG(ebx);SG(edi);CP(0x17aad4d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aad4d);
}
u32 f_17aad50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aad50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aad7d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aaf02;}
L17aad8a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x6u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x377faf0u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aadd3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x12u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7578u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aadff)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aae12)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aae49;}
L17aae1e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aae3c;}
L17aae2b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aaf18;}
L17aae3c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17aae46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aae49:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aae80;}
L17aae55:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17aae73;}
L17aae62:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aaf18;}
L17aae73:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17aae7d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17aae80:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aaeef;}
L17aae89:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aae96;}
L17aae90:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aaeef;}
L17aae96:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aaeaf;}
L17aaea7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17aaeaf:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aaecd;}
L17aaebf:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aaecd;}
L17aaec8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aaecd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aaecd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aaeef;}
L17aaed1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aaeef;}
L17aaeda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aaee0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aaeef;}
L17aaee8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aaeef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aaeef:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17aaf02:;
ecx=(ebp-0x24u);
CP(0x17aaf0a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17aaf18)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17aaf18:;
SG(ebx);SG(edi);CP(0x17aaf1d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17aaf1d);
}
u32 f_17aaf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aaf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aaf4d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab0d2;}
L17aaf5a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x38c7034u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aafa3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x12u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7020u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17aafcf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17aafe2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab019;}
L17aafee:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab00c;}
L17aaffb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab0e8;}
L17ab00c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ab016)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab019:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab050;}
L17ab025:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab043;}
L17ab032:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab0e8;}
L17ab043:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ab04d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab050:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab0bf;}
L17ab059:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab066;}
L17ab060:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ab0bf;}
L17ab066:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab07f;}
L17ab077:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ab07f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab09d;}
L17ab08f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab09d;}
L17ab098:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ab09d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab09d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab0bf;}
L17ab0a1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab0bf;}
L17ab0aa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ab0b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ab0bf;}
L17ab0b8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ab0bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ab0bf:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ab0d2:;
ecx=(ebp-0x24u);
CP(0x17ab0da)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ab0e8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ab0e8:;
SG(ebx);SG(edi);CP(0x17ab0ed)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab0ed);
}
u32 f_17ab0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ab0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ab11d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab2a2;}
L17ab12a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37a3398u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ab173)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1au;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c706cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ab19f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ab1b2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab1e9;}
L17ab1be:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab1dc;}
L17ab1cb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab2b8;}
L17ab1dc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ab1e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab1e9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab220;}
L17ab1f5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab213;}
L17ab202:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab2b8;}
L17ab213:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ab21d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab220:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab28f;}
L17ab229:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab236;}
L17ab230:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ab28f;}
L17ab236:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab24f;}
L17ab247:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ab24f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab26d;}
L17ab25f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab26d;}
L17ab268:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ab26d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab26d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab28f;}
L17ab271:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab28f;}
L17ab27a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ab280)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ab28f;}
L17ab288:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ab28f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ab28f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ab2a2:;
ecx=(ebp-0x24u);
CP(0x17ab2aa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ab2b8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ab2b8:;
SG(ebx);SG(edi);CP(0x17ab2bd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab2bd);
}
u32 f_17ab2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ab2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ab2ed)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab472;}
L17ab2fa:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x9u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37e8b64u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ab343)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x12u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7044u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ab36f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ab382)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab3b9;}
L17ab38e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab3ac;}
L17ab39b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab488;}
L17ab3ac:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ab3b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab3b9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab3f0;}
L17ab3c5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab3e3;}
L17ab3d2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab488;}
L17ab3e3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ab3ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab3f0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab45f;}
L17ab3f9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab406;}
L17ab400:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ab45f;}
L17ab406:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab41f;}
L17ab417:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ab41f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab43d;}
L17ab42f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab43d;}
L17ab438:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ab43d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab43d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab45f;}
L17ab441:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab45f;}
L17ab44a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ab450)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ab45f;}
L17ab458:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ab45f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ab45f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ab472:;
ecx=(ebp-0x24u);
CP(0x17ab47a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ab488)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ab488:;
SG(ebx);SG(edi);CP(0x17ab48d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab48d);
}
u32 f_17ab490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ab490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ab4bd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_17ab642(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);SG(ecx);return eax;}
L17ab4ca:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x9u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f77fcu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ab513)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1au;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c70fcu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ab53f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ab552)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab589;}
L17ab55e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab57c;}
L17ab56b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab658;}
L17ab57c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ab586)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab589:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab5c0;}
L17ab595:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab5b3;}
L17ab5a2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab658;}
L17ab5b3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ab5bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab5c0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab62f;}
L17ab5c9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab5d6;}
L17ab5d0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ab62f;}
L17ab5d6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab5ef;}
L17ab5e7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ab5ef:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab60d;}
L17ab5ff:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab60d;}
L17ab608:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ab60d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab60d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab62f;}
L17ab611:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab62f;}
L17ab61a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ab620)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ab62f;}
L17ab628:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ab62f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab62f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ab658:;
SG(ebx);SG(edi);CP(0x17ab65d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab65d);
}
u32 f_17ab642(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L17ab642:;
ecx=(ebp-0x24u);
CP(0x17ab64a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ab658)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebx);SG(edi);CP(0x17ab65d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab65d);
}
u32 f_17ab660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ab660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ab68d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab812;}
L17ab69a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f7850u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ab6e3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1du;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c70dcu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ab70f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ab722)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab759;}
L17ab72e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab74c;}
L17ab73b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab828;}
L17ab74c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ab756)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab759:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab790;}
L17ab765:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab783;}
L17ab772:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab828;}
L17ab783:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ab78d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab790:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab7ff;}
L17ab799:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab7a6;}
L17ab7a0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ab7ff;}
L17ab7a6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab7bf;}
L17ab7b7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ab7bf:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab7dd;}
L17ab7cf:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab7dd;}
L17ab7d8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ab7dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab7dd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab7ff;}
L17ab7e1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab7ff;}
L17ab7ea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ab7f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ab7ff;}
L17ab7f8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ab7ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ab7ff:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ab812:;
ecx=(ebp-0x24u);
CP(0x17ab81a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ab828)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ab828:;
SG(ebx);SG(edi);CP(0x17ab82d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab82d);
}
u32 f_17ab830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ab830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ab85d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab9e2;}
L17ab86a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f7840u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ab8b3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1eu;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c70bcu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ab8df)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ab8f2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab929;}
L17ab8fe:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab91c;}
L17ab90b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab9f8;}
L17ab91c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ab926)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab929:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab960;}
L17ab935:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ab953;}
L17ab942:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ab9f8;}
L17ab953:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ab95d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ab960:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab9cf;}
L17ab969:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab976;}
L17ab970:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ab9cf;}
L17ab976:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab98f;}
L17ab987:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ab98f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab9ad;}
L17ab99f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab9ad;}
L17ab9a8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ab9ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ab9ad:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ab9cf;}
L17ab9b1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ab9cf;}
L17ab9ba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ab9c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ab9cf;}
L17ab9c8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ab9cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ab9cf:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ab9e2:;
ecx=(ebp-0x24u);
CP(0x17ab9ea)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ab9f8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ab9f8:;
SG(ebx);SG(edi);CP(0x17ab9fd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ab9fd);
}
u32 f_17aba00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aba00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17aba2d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abbb2;}
L17aba3a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f7b10u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17aba83)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x21u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7178u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17abaaf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17abac2)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abaf9;}
L17abace:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abaec;}
L17abadb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17abbc8;}
L17abaec:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17abaf6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17abaf9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abb30;}
L17abb05:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abb23;}
L17abb12:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17abbc8;}
L17abb23:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17abb2d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17abb30:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abb9f;}
L17abb39:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abb46;}
L17abb40:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17abb9f;}
L17abb46:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abb5f;}
L17abb57:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17abb5f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abb7d;}
L17abb6f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17abb7d;}
L17abb78:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17abb7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17abb7d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abb9f;}
L17abb81:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17abb9f;}
L17abb8a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17abb90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17abb9f;}
L17abb98:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17abb9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17abb9f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17abbb2:;
ecx=(ebp-0x24u);
CP(0x17abbba)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17abbc8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17abbc8:;
SG(ebx);SG(edi);CP(0x17abbcd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17abbcd);
}
u32 f_17abbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17abbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17abbfd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abd82;}
L17abc0a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f7d00u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17abc53)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7154u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17abc7f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17abc92)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abcc9;}
L17abc9e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abcbc;}
L17abcab:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17abd98;}
L17abcbc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17abcc6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17abcc9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abd00;}
L17abcd5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abcf3;}
L17abce2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17abd98;}
L17abcf3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17abcfd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17abd00:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abd6f;}
L17abd09:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abd16;}
L17abd10:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17abd6f;}
L17abd16:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abd2f;}
L17abd27:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17abd2f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abd4d;}
L17abd3f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17abd4d;}
L17abd48:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17abd4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17abd4d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abd6f;}
L17abd51:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17abd6f;}
L17abd5a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17abd60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17abd6f;}
L17abd68:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17abd6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17abd6f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17abd82:;
ecx=(ebp-0x24u);
CP(0x17abd8a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17abd98)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17abd98:;
SG(ebx);SG(edi);CP(0x17abd9d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17abd9d);
}
u32 f_17abda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17abda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17abdcd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abf52;}
L17abdda:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f782cu;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17abe23)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1au;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c7118u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17abe4f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17abe62)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abe99;}
L17abe6e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abe8c;}
L17abe7b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17abf68;}
L17abe8c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17abe96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17abe99:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abed0;}
L17abea5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17abec3;}
L17abeb2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17abf68;}
L17abec3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17abecd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17abed0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abf3f;}
L17abed9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abee6;}
L17abee0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17abf3f;}
L17abee6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abeff;}
L17abef7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17abeff:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abf1d;}
L17abf0f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17abf1d;}
L17abf18:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17abf1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17abf1d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17abf3f;}
L17abf21:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17abf3f;}
L17abf2a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17abf30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17abf3f;}
L17abf38:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17abf3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17abf3f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17abf52:;
ecx=(ebp-0x24u);
CP(0x17abf5a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17abf68)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17abf68:;
SG(ebx);SG(edi);CP(0x17abf6d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17abf6d);
}
u32 f_17abf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17abf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d62d7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xd8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17abf9d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac122;}
L17abfaa:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+16);
esp-=4;M32(esp,0)=0x37f7a88u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75c8u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17abff3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1du;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x38c71e4u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ac01f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ac032)g_esp=esp;eax=f_17e8770(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac069;}
L17ac03e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac05c;}
L17ac04b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac138;}
L17ac05c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ac066)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac069:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac0a0;}
L17ac075:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac093;}
L17ac082:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac138;}
L17ac093:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ac09d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac0a0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac10f;}
L17ac0a9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac0b6;}
L17ac0b0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ac10f;}
L17ac0b6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac0cf;}
L17ac0c7:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ac0cf:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac0ed;}
L17ac0df:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac0ed;}
L17ac0e8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ac0ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ac0ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac10f;}
L17ac0f1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac10f;}
L17ac0fa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ac100)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ac10f;}
L17ac108:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ac10f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ac10f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ac122:;
ecx=(ebp-0x24u);
CP(0x17ac12a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ac138)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ac138:;
SG(ebx);SG(edi);CP(0x17ac13d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ac13d);
}
u32 f_17ac140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ac140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6317u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x98u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ac16d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac2f2;}
L17ac17a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+12);
esp-=4;M32(esp,0)=0x38c7240u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75dcu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ac1c3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ac1ef)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ac202)g_esp=esp;eax=f_17b0f20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac239;}
L17ac20e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac22c;}
L17ac21b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac308;}
L17ac22c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ac236)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac239:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac270;}
L17ac245:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac263;}
L17ac252:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac308;}
L17ac263:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ac26d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac270:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac2df;}
L17ac279:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac286;}
L17ac280:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ac2df;}
L17ac286:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac29f;}
L17ac297:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ac29f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac2bd;}
L17ac2af:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac2bd;}
L17ac2b8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ac2bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ac2bd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac2df;}
L17ac2c1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac2df;}
L17ac2ca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ac2d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ac2df;}
L17ac2d8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ac2df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ac2df:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ac2f2:;
ecx=(ebp-0x24u);
CP(0x17ac2fa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ac308)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ac308:;
SG(ebx);SG(edi);CP(0x17ac30d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ac30d);
}
u32 f_17ac310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ac310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6317u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x98u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ac33d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac4c2;}
L17ac34a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x19u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+12);
esp-=4;M32(esp,0)=0x38c7224u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75dcu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ac393)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ac3bf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ac3d2)g_esp=esp;eax=f_17b0f20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac409;}
L17ac3de:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac3fc;}
L17ac3eb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac4d8;}
L17ac3fc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ac406)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac409:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac440;}
L17ac415:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac433;}
L17ac422:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac4d8;}
L17ac433:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ac43d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac440:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac4af;}
L17ac449:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac456;}
L17ac450:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ac4af;}
L17ac456:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac46f;}
L17ac467:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ac46f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac48d;}
L17ac47f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac48d;}
L17ac488:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ac48d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ac48d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac4af;}
L17ac491:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac4af;}
L17ac49a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ac4a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ac4af;}
L17ac4a8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ac4af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ac4af:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ac4c2:;
ecx=(ebp-0x24u);
CP(0x17ac4ca)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ac4d8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ac4d8:;
SG(ebx);SG(edi);CP(0x17ac4dd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ac4dd);
}
u32 f_17ac4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ac4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6317u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x98u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ac50d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac692;}
L17ac51a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1fu;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+12);
esp-=4;M32(esp,0)=0x38c7204u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75dcu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ac563)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ac58f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ac5a2)g_esp=esp;eax=f_17b0f20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac5d9;}
L17ac5ae:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac5cc;}
L17ac5bb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac6a8;}
L17ac5cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ac5d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac5d9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac610;}
L17ac5e5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac603;}
L17ac5f2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac6a8;}
L17ac603:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ac60d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac610:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac67f;}
L17ac619:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac626;}
L17ac620:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ac67f;}
L17ac626:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac63f;}
L17ac637:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ac63f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac65d;}
L17ac64f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac65d;}
L17ac658:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ac65d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ac65d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac67f;}
L17ac661:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac67f;}
L17ac66a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ac670)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ac67f;}
L17ac678:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ac67f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ac67f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ac692:;
ecx=(ebp-0x24u);
CP(0x17ac69a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ac6a8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ac6a8:;
SG(ebx);SG(edi);CP(0x17ac6ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ac6ad);
}
u32 f_17ac6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17ac6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6317u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x98u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x17ac6dd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac862;}
L17ac6ea:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x27u;
M32(ebp-0x48u,0)=0x0u;
edi=(esi+12);
esp-=4;M32(esp,0)=0x38c72b0u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x38c75dcu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x17ac733)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x17ac75f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17ac772)g_esp=esp;eax=f_17b0f20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac7a9;}
L17ac77e:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac79c;}
L17ac78b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac878;}
L17ac79c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x17ac7a6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac7a9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac7e0;}
L17ac7b5:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17ac7d3;}
L17ac7c2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ac878;}
L17ac7d3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x17ac7dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac7e0:;
M32(ebx,0)=edi;
M32(ebx,4)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac84f;}
L17ac7e9:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac7f6;}
L17ac7f0:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ac84f;}
L17ac7f6:;
eax=(esi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac80f;}
L17ac807:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L17ac80f:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac82d;}
L17ac81f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac82d;}
L17ac828:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ac82d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ac82d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac84f;}
L17ac831:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac84f;}
L17ac83a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ac840)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ac84f;}
L17ac848:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ac84f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ac84f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L17ac862:;
ecx=(ebp-0x24u);
CP(0x17ac86a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x17ac878)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17ac878:;
SG(ebx);SG(edi);CP(0x17ac87d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17ac87d);
}
u32 f_17ac880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17ac880:;
eax=M32(ecx,16);
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,56);CP(0x17ac88b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17ac890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L17ac890:;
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
M32(esi,0)=0x38c75c8u;
if(((i8)fr==0)){goto L17ac8c7;}
L17ac8b7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x17ac8c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac8c7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17ac8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L17ac8e0:;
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
M32(esi,0)=0x38c75dcu;
if(((i8)fr==0)){goto L17ac917;}
L17ac907:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x17ac914)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac917:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17ac930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L17ac930:;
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
M32(esi,0)=0x38c75b4u;
if(((i8)fr==0)){goto L17ac967;}
L17ac957:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x17ac964)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ac967:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17ac980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17ac980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x8u);
ecx=ecx+0x324u;
esp-=4;M32(esp,0)=eax;
CP(0x17ac998)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ac9c2;}
L17ac9a1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ac9c2;}
L17ac9ad:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ac9b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17ac9c2;}
L17ac9bb:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x17ac9c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ac9c2:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17ac9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17ac9d0:;
fp_push((double)MF(ecx,820));
esp+=4;g_esp=esp;return eax;
}
u32 f_17ac9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17ac9e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,697));
esp+=4;g_esp=esp;return eax;
}
u32 f_17ac9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17ac9f0:;
fp_push((double)MF(ecx,700));
esp+=4;g_esp=esp;return eax;
}
u32 f_17aca00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aca00:;
fp_push((double)MF(ecx,704));
esp+=4;g_esp=esp;return eax;
}
u32 f_17aca10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aca10:;
fp_push((double)MF(ecx,708));
esp+=4;g_esp=esp;return eax;
}
u32 f_17aca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aca20:;
fp_push((double)MF(ecx,712));
esp+=4;g_esp=esp;return eax;
}
u32 f_17aca30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aca30:;
fp_push((double)MF(ecx,716));
esp+=4;g_esp=esp;return eax;
}
u32 f_17aca40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17aca40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x8u);
ecx=ecx+0x31cu;
esp-=4;M32(esp,0)=eax;
CP(0x17aca58)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aca82;}
L17aca61:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aca82;}
L17aca6d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aca73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17aca82;}
L17aca7b:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x17aca82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aca82:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17aca90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aca90:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d13260u;
esp-=4;M32(esp,0)=0x38c7688u;
SG(edi);CP(0x17acaa8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17acab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L17acab0:;
{u8 a=M8(0x3d0b0b0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17acac5;}
L17acab9:;
{u8 a=M8(0x3d08d54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17acac5;}
L17acac2:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L17acac5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_17acad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17acad0:;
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
esp-=4;M32(esp,0)=0x27d63ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x48u);
edi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x17acb0f)g_esp=esp;eax=f_17add20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x130u);
M32(ebp-0x4u,0)=0x0u;
CP(0x17acb21)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x1cu,0)=x0[0];
CP(0x17acb51)g_esp=esp;eax=f_17af2e0(ecx,edx);esp+=16;ecx=RG(ecx);
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acbb1;}
L17acb58:;
eax=M32(edx,56);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acb73;}
L17acb62:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acb78;}
L17acb69:;
CP(0x17acb6e)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x18u,0)=eax;
goto L17acb78;
L17acb73:;
eax=edx;
M32(ebp-0x18u,0)=edx;
L17acb78:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acbb1;}
L17acb7c:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17acb84)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17acbae;}
L17acb9f:;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x17acba7)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x48u,0);
esi=M32(eax,0);
goto L17acbb3;
L17acbae:;
edx=M32(ebp-0x48u,0);
L17acbb1:;
esi=0;
L17acbb3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ad351;}
L17acbbb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ad351;}
L17acbc3:;
eax=M32(esi,436);
ecx=(esi+436);
eax=M32(eax,8);
{u32 t=eax;CP(0x17acbd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x100u);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x17acbe5)g_esp=esp;eax=f_12fc930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,56);
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acc15;}
L17acbfc:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acc0b;}
L17acc03:;
CP(0x17acc08)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x18u,0)=eax;
L17acc0b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acd1a;}
L17acc13:;
goto L17acc1a;
L17acc15:;
eax=esi;
M32(ebp-0x18u,0)=eax;
L17acc1a:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17acc22)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17acd1a;}
L17acc41:;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x17acc49)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17acd1a;}
L17acc53:;
SG(ebx);SG(ebp);CP(0x17acc58)g_esp=esp;eax=f_132d0e0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17acd1a;}
L17acc60:;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x17acc72)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
x1=v_d(M32(ebp-0x10cu,0));
esp=esp-0xcu;
x0=v_d(M32(ebp-0xdcu,0));
ecx=esp;
x0=S_subss(x0,x1);
x2=v_d(M32(ebp-0x24u,0));
M32(ebp-0x94u,0)=0x0u;
eax=M32(ebp-0x94u,0);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x108u,0));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x5cu,0)=x1[0];
x1=v_d(M32(ebp-0x104u,0));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(ebp-0xd4u,0));
x0=S_subss(x0,x1);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_unpcklps(x0,x2);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
M32(ebp-0x54u,0)=x1[0];
CP(0x17accf6)g_esp=esp;eax=f_de8b90(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x90u,0);
MV(ebp-0x100u,0)=x0;
x0=MV(ebp-0x80u,0);
MV(ebp-0xf0u,0)=x0;
x0=MV(ebp-0x70u,0);
MV(ebp-0xe0u,0)=x0;
L17acd1a:;
esi=M32(ebx,12);
eax=M32(edi,772);
edx=(esi+4);
M32(esi,0)=eax;
eax=(edi+780);
x0=v_d(M32(edi,776));
ecx=eax;
M32(edx,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=(ebp-0x100u);
M32(esi,8)=x0[0];
eax=M32(eax,4);
M32(esi,12)=eax;
x0=v_d(M32(0x398fc00u,0));
x7=v_d(M32(ebp-0x34u,0));
x1=v_d(M32(ebp-0x3cu,0));
x6=v_d(M32(ebp-0x38u,0));
x5=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,x0);
x2=x5;
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x2=S_subss(x2,x1);
x0=x7;
x4=x1;
x0=S_addss(x0,x5);
MV(ebp-0x140u,0)=x1;
x3=x6;
MV(ebp-0xd0u,0)=x6;
x1=x5;
x4=S_addss(x4,x5);
M32(ebp-0x54u,0)=x0[0];
x3=S_addss(x3,x5);
x0=x5;
x1=S_subss(x1,x6);
x0=S_subss(x0,x7);
MV(ebp-0x40u,0)=x7;
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M32(ebp-0x94u,0)=x0[0];
eax=M32(ebp-0x94u,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x78u,0)=v_lo64(x2);
M64(ebp-0x6cu,0)=v_lo64(x4);
CP(0x17acded)g_esp=esp;eax=f_de9740(ecx,0);esp+=8;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc0u);
CP(0x17ace06)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x17ace1c)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
x2=v_d(M32(edi,624));
x4=v_d(M32(ebp-0x24u,0));
x0=v_d(M32(ebp-0x9cu,0));
x2=S_addss(x2,x4);
x3=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,v_d(M32(ebp-0xa8u,0)));
x2=S_mulss(x2,x3);
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x98u,0));
x0=S_subss(x0,v_d(M32(ebp-0xa4u,0)));
x2=S_addss(x2,v_d(M32(ebp-0xa8u,0)));
x2=S_addss(x2,v_d(M32(edi,636)));
M32(ebp-0x28u,0)=x2[0];
x2=v_d(M32(edi,628));
x2=S_addss(x2,x4);
x2=S_mulss(x2,x3);
x2=S_mulss(x2,x0);
x2=S_addss(x2,v_d(M32(ebp-0xa4u,0)));
x2=S_addss(x2,v_d(M32(edi,640)));
M32(ebp-0x2cu,0)=x2[0];
x2=v_d(M32(edi,632));
x0=v_d(M32(ebp-0x94u,0));
x2=S_addss(x2,x4);
x0=S_subss(x0,v_d(M32(ebp-0xa0u,0)));
x2=S_mulss(x2,x3);
x2=S_mulss(x2,x0);
x0=v_d(M32(edi,700));
{double a=v_f(x0),b=MF(ebp-0x1cu,0);da=a;db=b;}
x2=S_addss(x2,v_d(M32(ebp-0xa0u,0)));
x2=S_addss(x2,v_d(M32(edi,644)));
M32(ebp-0x18u,0)=x2[0];
if((!(da>db))){goto L17acef2;}
L17acee2:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L17ad351;}
L17acef2:;
x3=MV(ebp-0x130u,0);
x2=MV(ebp-0x124u,0);
x1=v_d(M32(ebp-0x114u,0));
x7=x3;
x0=v_d(M32(edi,648));
x0=S_shufps(x0,x0,0);
x7=S_unpcklps(x7,x2);
x3=S_unpckhps(x3,x2);
x6=x7;
x7=S_shufps(x7,x2,244);
x2=v_d(M32(edi,652));
x0=S_mulps(x0,x7);
x6=S_shufps(x6,x1,78);
x1=v_d(M32(ebp-0x110u,0));
x4=MV(ebp-0xf4u,0);
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x1,68);
x5=MV(ebp-0x100u,0);
x2=S_mulps(x2,x6);
MV(ebp-0x60u,0)=x3;
x2=S_addps(x2,x0);
x0=v_d(M32(edi,656));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
x2=S_addps(x2,x0);
x0=x4;
x0=v_setlo(x0,M64(ebp-0xe4u,0));
x0=S_shufps(x0,x0,19);
x3=x2;
x1=x2;
x1=S_shufps(x1,x2,170);
x3=S_shufps(x3,x2,85);
x3=S_shufps(x3,x3,0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x3=S_mulps(x3,x4);
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x2);
x3=S_addps(x3,x0);
x0=MV(ebp-0xd0u,0);
x0=S_mulss(x0,v_d(M32(edi,664)));
x0=S_shufps(x0,x0,0);
x5=x3;
x0=S_mulps(x0,x6);
x6=MV(ebp-0x100u,0);
MV(ebp-0xa0u,0)=x3;
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x140u,0);
x5=S_shufps(x5,x3,170);
x0=S_mulss(x0,v_d(M32(edi,660)));
x3=S_shufps(x3,MV(ebp-0xa0u,0),85);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x7=MV(ebp-0xd0u,0);
x7=S_addps(x7,x0);
x0=MV(ebp-0x40u,0);
x0=S_mulss(x0,v_d(M32(edi,668)));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x7=S_addps(x7,x0);
x0=x4;
x0=v_setlo(x0,M64(ebp-0xe4u,0));
x0=S_shufps(x0,x0,19);
x1=x7;
x2=x7;
x1=S_shufps(x1,x7,85);
x2=S_shufps(x2,x7,170);
x7=S_shufps(x7,x7,0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
x7=S_mulps(x7,x6);
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x2);
x7=S_addps(x7,x1);
x7=S_addps(x7,x0);
x1=x7;
MV(ebp-0xd0u,0)=x7;
x0=x7;
x1=S_shufps(x1,x7,170);
x0=S_shufps(x0,x7,85);
x2=v_d(M32(ebp-0x2cu,0));
eax=(ebp-0x5cu);
x7=v_d(M32(ebp-0x28u,0));
x2=S_addss(x2,x3);
x7=S_addss(x7,v_d(M32(ebp-0xa0u,0)));
x3=MV(ebp-0xe0u,0);
ecx=M32(ebp-0x20u,0);
x4=x6;
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x18u,0));
x7=S_addss(x7,v_d(M32(ebp-0xd0u,0)));
x0=S_addss(x0,x5);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
M32(ebp-0x2cu,0)=x2[0];
x2=MV(ebp-0xf0u,0);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x1);
M32(ebp-0x28u,0)=x7[0];
x4=S_shufps(x4,x2,172);
x1=x6;
x1=S_shufps(x1,x2,197);
x1=S_shufps(x1,x1,248);
x6=S_shufps(x6,x2,90);
M32(ebp-0x18u,0)=x0[0];
x0=x7;
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_shufps(x0,x0,0);
x6=S_shufps(x6,x3,8);
x4=S_addps(x4,x1);
x6=S_mulps(x6,x0);
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x6);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x5cu,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x54u,0)=x1[0];
SG(ebx);CP(0x17ad126)g_esp=esp;eax=f_12fc1d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
x1=v_d(M32(ebp-0x94u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L17ad351;}
L17ad13c:;
{double a=v_f(x1),b=MF(0x3990cf4u,0);da=a;db=b;}
if((da>db)){goto L17ad351;}
L17ad149:;
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x38u);
x0=S_divss(x0,x1);
ecx=(edi+680);
M32(ebp-0x34u,0)=x1[0];
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x38u,0)=x1[0];
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0x17ad176)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x38u,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
x2=v_d(M32(0x3cef9f4u,0));
M32(ebp-0x1cu,0)=x2[0];
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x17ad1a1)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x17ad1ca)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=x0;
x3=v_d(M32(ebp-0x28u,0));
x1=S_divss(x1,v_d(M32(ebp-0x1cu,0)));
ecx=(ebp-0x90u);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
x0=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x38u,0));
x3=S_mulss(x3,v_d(M32(ebp-0x94u,0)));
M32(esi,8)=x0[0];
x0=S_mulss(x0,v_d(M32(0x3990f10u,0)));
M32(esi,12)=x1[0];
x2=S_mulss(x2,v_d(M32(edi,672)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x2=S_addss(x2,x3);
x3=v_d(M32(ebp-0x2cu,0));
x3=S_mulss(x3,v_d(M32(ebp-0x94u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,v_d(M32(edi,676)));
x0=S_addss(x0,x3);
M32(ebp-0x20u,0)=x2[0];
M32(edi,788)=x2[0];
x0=S_addss(x0,x1);
M32(ebp-0x28u,0)=x0[0];
M32(edi,792)=x0[0];
CP(0x17ad267)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
x0=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x17ad286)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x17ad2b4)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x1cu,0)));
eax=(ebp-0x90u);
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
x2=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x6cu,0)=x1[0];
M32(ebp-0x90u,0)=x2[0];
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x64u,0)=x0[0];
x0=MV(0x3999950u,0);
M32(ebp-0x80u,0)=x2[0];
MV(ebp-0x7cu,0)=x0;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x100u);
CP(0x17ad32a)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebx,8);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
x0=MV(ebp-0x130u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x120u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x110u,0);
MV(eax,32)=x0;
goto L17ad353;
L17ad351:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L17ad353:;
esi=M32(ebp-0x44u,0);
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ad383;}
L17ad35d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ad383;}
L17ad369:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ad36f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ad37e;}
L17ad377:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x17ad37e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ad37e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
goto L17ad385;
L17ad383:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
L17ad385:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_17ad3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17ad3a0:;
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
esp-=4;M32(esp,0)=0x27d63fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xdcu;
eax=M32(ebx,16);
x6=(V){0,0,0,0};
x3=(V){0,0,0,0};
edx=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
x1=MV(eax,0);
esi=M32(ebx,8);
x0=MV(eax,16);
x5=MV(eax,32);
x2=x1;
x4=x1;
x1=S_shufps(x1,x0,90);
x2=S_shufps(x2,x0,197);
x4=S_shufps(x4,x0,172);
x0=(V){0,0,0,0};
x1=S_shufps(x1,x5,8);
x0=S_mulps(x0,x4);
x3=S_mulps(x3,x1);
x2=S_shufps(x2,x2,248);
x6=S_mulps(x6,x2);
x5=S_shufps(x5,x5,57);
x1=x6;
x1=S_addps(x1,x0);
x1=S_addps(x1,x3);
x1=S_addps(x1,x5);
x7=x1;
MV(ebp-0x80u,0)=x1;
x7=S_shufps(x7,x1,170);
MV(ebp-0x90u,0)=x7;
x7=x1;
x7=S_shufps(x7,x1,85);
x1=v_d(M32(ecx,4));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
MV(ebp-0x30u,0)=x7;
x1=S_addps(x1,x0);
x0=v_d(M32(ecx,0));
M32(ebp-0x14u,0)=x0[0];
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x4=MV(ebp-0x90u,0);
x1=S_addps(x1,x3);
x6=S_addps(x6,x0);
x0=MV(ebp-0x80u,0);
x1=S_addps(x1,x5);
x6=S_addps(x6,x3);
x2=x1;
x7=x1;
x6=S_addps(x6,x5);
x2=S_shufps(x2,x1,170);
x2=S_subss(x2,x4);
x7=S_shufps(x7,x1,85);
x7=S_subss(x7,v_d(M32(ebp-0x30u,0)));
x1=S_subss(x1,x0);
x3=x6;
x5=x6;
x3=S_shufps(x3,x6,170);
x5=S_shufps(x5,x6,85);
x3=S_subss(x3,x4);
x5=S_subss(x5,v_d(M32(ebp-0x30u,0)));
x6=S_subss(x6,x0);
MV(ebp-0x50u,0)=x1;
MV(ebp-0xb0u,0)=x2;
x4=x3;
x4=S_mulss(x4,v_d(M32(esi,16)));
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,20)));
MV(ebp-0xa0u,0)=x6;
x6=S_mulss(x6,v_d(M32(esi,20)));
x4=S_subss(x4,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,12)));
MV(ebp-0xc0u,0)=x5;
x5=S_mulss(x5,v_d(M32(esi,12)));
x6=S_subss(x6,x0);
x0=v_d(M32(ebp-0xa0u,0));
x0=S_mulss(x0,v_d(M32(esi,16)));
MV(ebp-0x70u,0)=x3;
M32(ebp-0x38u,0)=x4[0];
x5=S_subss(x5,x0);
x3=x6;
x0=x4;
x3=S_mulss(x3,x7);
x0=S_mulss(x0,x1);
M32(ebp-0x3cu,0)=x5[0];
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x34u,0)=x3[0];
if((da>=db)){goto L17ad77a;}
L17ad548:;
x1=v_d(M32(esi,4));
x0=x7;
x1=S_subss(x1,v_d(M32(ebp-0x30u,0)));
x3=v_d(M32(esi,8));
x5=x2;
x3=S_subss(x3,v_d(M32(ebp-0x90u,0)));
x4=v_d(M32(esi,0));
x4=S_subss(x4,v_d(M32(ebp-0x80u,0)));
x2=MV(ebp-0x50u,0);
x5=S_mulss(x5,x1);
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x3);
x5=S_subss(x5,x0);
x7=S_mulss(x7,x4);
x0=MV(ebp-0xb0u,0);
x6=S_mulss(x6,x1);
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
x0=MV(ebp-0x50u,0);
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp-0x38u,0));
x1=S_mulss(x1,x4);
x7=S_subss(x7,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0xa0u,0)));
x5=S_mulss(x5,v_d(M32(esi,12)));
x6=S_addss(x6,x1);
MV(ebp-0x50u,0)=x7;
x7=x2;
x7=S_mulss(x7,v_d(M32(ebp-0xc0u,0)));
x2=S_mulss(x2,v_d(M32(esi,16)));
x7=S_addss(x7,x0);
x1=v_d(M32(ebp-0x3cu,0));
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x70u,0)));
x5=S_addss(x5,x2);
x1=S_mulss(x1,x3);
x7=S_addss(x7,x0);
x0=MV(ebp-0x50u,0);
x0=S_mulss(x0,v_d(M32(esi,20)));
x6=S_addss(x6,x1);
x1=(V){0,0,0,0};
x7=S_divss(x7,v_d(M32(ebp-0x34u,0)));
x6=S_divss(x6,v_d(M32(ebp-0x34u,0)));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x5=S_addss(x5,x0);
M32(ebp-0x40u,0)=x7[0];
x5=S_divss(x5,v_d(M32(ebp-0x34u,0)));
if((!(da>=db))){goto L17ad77a;}
L17ad626:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L17ad77a;}
L17ad62f:;
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L17ad77a;}
L17ad640:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L17ad77a;}
L17ad649:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L17ad77a;}
L17ad652:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x14u,0));
eax=M32(ebx,24);
x0=S_mulss(x0,x5);
M32(eax,0)=x0[0];
x6=S_mulss(x6,v_d(M32(ecx,4)));
M32(eax,4)=x6[0];
if((fa==fb)){goto L17ad686;}
L17ad672:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17ad686:;
x0=v_d(M32(0x3990d1cu,0));
x3=v_d(M32(esi,12));
x2=v_d(M32(esi,16));
x1=v_d(M32(esi,20));
eax=M32(esi,8);
x3=S_mulss(x3,x0);
M32(ebp-0x68u,0)=eax;
x2=S_mulss(x2,x0);
M32(ebp-0x14u,0)=0x3845cecu;
x1=S_mulss(x1,x0);
x0=v_q(M64(esi,0));
x3=S_unpcklps(x3,x2);
M32(ebp-0x24u,0)=x1[0];
eax=M32(ebp-0x24u,0);
M64(ebp-0x70u,0)=v_lo64(x0);
M64(ebp-0x64u,0)=v_lo64(x3);
M32(ebp-0x5cu,0)=eax;
ecx=(ebp-0xe8u);
M32(ebp-0x4u,0)=0x0u;
CP(0x17ad6e4)g_esp=esp;eax=f_820390(ecx,0);esp+=4;
eax=M32(edx,536);
ecx=M32(eax,908);
eax=(ebp-0x14u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
M8(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=0x0u;
CP(0x17ad71c)g_esp=esp;eax=f_18231b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17ad672;}
L17ad724:;
x0=v_d(M32(ebp-0xe0u,0));
x0=S_subss(x0,v_d(M32(esi,4)));
x1=v_d(M32(ebp-0xe4u,0));
x1=S_subss(x1,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(esi,16)));
x1=S_mulss(x1,v_d(M32(esi,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xdcu,0));
x0=S_subss(x0,v_d(M32(esi,8)));
x0=S_mulss(x0,v_d(M32(esi,20)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(ebp-0x40u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17ad77a:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_17ad790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L17ad790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d641du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x38c77a8u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x17ad7bd)g_esp=esp;eax=f_175dff0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x38c7c34u;
M32(ebx,100)=0x38c7da4u;
M32(ebx,384)=0x38c78d4u;
M32(ebx,392)=0x38c78e0u;
CP(0x17ad7ea)g_esp=esp;eax=f_1750110(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,12)=eax;
if((fa==fb)){goto L17ad81f;}
L17ad7f6:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ad81f;}
L17ad7ff:;
CP(0x17ad804)g_esp=esp;eax=f_1750110(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x17ad80b)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
edi=0x1u;
CP(0x17ad818)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
eax=eax+0x4u;
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
L17ad81f:;
M32(ebx,0)=0x38c7ac4u;
ecx=(ebx+724);
M32(ebx,100)=0x38c7a88u;
M32(ebx,384)=0x38c7aacu;
M32(ebx,392)=0x38c7ab8u;
M8(ebx,576)=0x0u;
M32(ebx,620)=0x0u;
M32(ebx,624)=0x0u;
M32(ebx,628)=0x0u;
M32(ebx,632)=0x0u;
M32(ebx,636)=0x0u;
M32(ebx,640)=0x0u;
M32(ebx,644)=0x0u;
M32(ebx,648)=0x0u;
M32(ebx,652)=0x0u;
M32(ebx,656)=0x0u;
M32(ebx,660)=0x0u;
M32(ebx,664)=0x0u;
M32(ebx,668)=0x0u;
M32(ebx,672)=0x0u;
M32(ebx,676)=0x0u;
M32(ebx,680)=0x0u;
M32(ebx,684)=0x0u;
M32(ebx,688)=0x0u;
M32(ebx,692)=0x0u;
M16(ebx,696)=0x0u;
M32(ebx,700)=0x7f800000u;
M32(ebx,704)=0xbf800000u;
M32(ebx,708)=0x0u;
M32(ebx,712)=0x0u;
M32(ebx,716)=0x0u;
M16(ebx,720)=0x100u;
M8(ebx,722)=0x0u;
CP(0x17ad95b)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=M32(ebp-0xcu,0);
eax=ebx;
M32(ebx,772)=0x0u;
M32(ebx,776)=0x0u;
M32(ebx,780)=0x0u;
M32(ebx,784)=0x0u;
M32(ebx,796)=0x0u;
M32(ebx,800)=0x0u;
M32(ebx,788)=0x0u;
M32(ebx,792)=0x0u;
M32(ebx,804)=0x0u;
M32(ebx,808)=0x0u;
edi=M32(esp,0);esp+=4;
M32(ebx,812)=0x0u;
M32(ebx,816)=0x0u;
M32(ebx,820)=0x3f800000u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_17ad9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L17ad9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
ecx=M32(esi,808);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ada27;}
L17ada19:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ada27;}
L17ada22:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ada27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ada27:;
ecx=M32(esi,800);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ada3e;}
L17ada31:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ada3e;}
L17ada39:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17ada3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ada3e:;
ecx=M32(esi,620);
edi=(esi+584);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ada62;}
L17ada4e:;
eax=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x17ada5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
L17ada62:;
ecx=esi;
SG(ebx);CP(0x17ada69)g_esp=esp;eax=f_17afde0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17ada7f;}
L17ada6f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x17ada7c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17ada7f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17adaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
{double a=v_f(x0),b=MF(ecx,700);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17adac8;}
L17adab6:;
esp-=4;M32(esp,0)=0x40f34ccu;
M32(ecx,700)=x0[0];
SG(esi);CP(0x17adac8)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17adac8:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17adad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
{double a=v_f(x0),b=MF(ecx,704);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17adaf8;}
L17adae6:;
esp-=4;M32(esp,0)=0x40f3500u;
M32(ecx,704)=x0[0];
SG(esi);CP(0x17adaf8)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17adaf8:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17adb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp,8)));
{double a=v_f(x0),b=MF(ecx,708);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17adb2b;}
L17adb19:;
esp-=4;M32(esp,0)=0x40f3534u;
M32(ecx,708)=x0[0];
SG(esi);CP(0x17adb2b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17adb2b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17adb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
{double a=v_f(x0),b=MF(ecx,712);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17adb58;}
L17adb46:;
esp-=4;M32(esp,0)=0x40f3568u;
M32(ecx,712)=x0[0];
SG(esi);CP(0x17adb58)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17adb58:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L17adb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,576),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adb90;}
L17adb71:;
ecx=M32(esi,304);
esp-=4;M32(esp,0)=0x1u;
M8(esi,576)=(u8)eax;
CP(0x17adb84)g_esp=esp;eax=f_173d9c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40f35d0u;
ecx=esi;
SG(esi);CP(0x17adb90)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17adb90:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17adba0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,576));
esp+=4;g_esp=esp;return eax;
}
u32 f_17adbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17adbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,404),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adc03;}
L17adbc6:;
{u32 a=M32(esi,812),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17adc03;}
L17adbcf:;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
edi=(esi+772);
esp-=4;M32(esp,0)=edi;
eax=(esi+724);
esp-=4;M32(esp,0)=eax;
CP(0x17adbe7)g_esp=esp;eax=f_17acad0(ecx,0);esp+=16;edx=RG(edx);
M8(esi,722)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17adbf9;}
L17adbf1:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x17adbf9)g_esp=esp;eax=f_175e990(ecx,0);esp+=8;edx=RG(edx);
L17adbf9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x17adc03)g_esp=esp;eax=f_1762ed0(ecx,edx);esp+=8;edx=RG(edx);
L17adc03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17adc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=(edi-0x64u);
CP(0x17adc3c)g_esp=esp;eax=f_17add20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adce3;}
L17adc50:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adce3;}
L17adc5b:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adc69;}
L17adc62:;
CP(0x17adc67)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
ebx=eax;
L17adc69:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adce3;}
L17adc6d:;
esi=M32(ebx,12);
SG(esi);CP(0x17adc75)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17adce3;}
L17adc90:;
eax=(ebx-0xcu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adce3;}
L17adc97:;
{u32 a=M32(edi,712),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17adce3;}
L17adca0:;
ecx=(edi-0x64u);
SG(ebx);SG(ebp);CP(0x17adca8)g_esp=esp;eax=f_90db50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adce3;}
L17adcac:;
{u8 a=M8(eax,274),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adcb9;}
L17adcb5:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L17adce5;
L17adcb9:;
{u8 a=M8(edi,621),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adcd7;}
L17adcc2:;
ecx=(edi-0x64u);
CP(0x17adcca)g_esp=esp;eax=f_17adf20(ecx,0);esp+=4;edx=RG(edx);
M8(edi,620)=(u8)eax;
M8(edi,621)=0x0u;
L17adcd7:;
{u8 a=M8(edi,620),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L17adce5;
L17adce3:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L17adce5:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17add0d;}
L17adcec:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17add0d;}
L17adcf8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17adcfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17add0d;}
L17add06:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x17add0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17add0d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17add20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L17add20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279f1eeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=(edi+804);
CP(0x17add56)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x1u;
if((fa!=fb)){goto L17addd9;}
L17add69:;
edx=M32(edi,56);
ecx=(ebp-0x1cu);
CP(0x17add74)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esi,0)=ecx;
edi=M32(esi,4);
M32(esi,4)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17addb4;}
L17add95:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17addb4;}
L17add9e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17adda4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17addb4;}
L17addad:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17addb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17addb4:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17addd9;}
L17addbb:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17addd9;}
L17addc4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17addca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17addd9;}
L17addd2:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x17addd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17addd9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_17addf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17addf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ee795u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u8 a=M8(0x3d12ef4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L17ade1f;}
L17ade17:;
ecx=(edi-0x64u);
CP(0x17ade1f)g_esp=esp;eax=f_1763770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L17ade1f:;
{u8 a=M8(edi,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adf09;}
L17ade2c:;
{u8 a=M8(edi,622),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17adf09;}
L17ade39:;
{u32 a=M32(edi,712),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17adf09;}
L17ade46:;
eax=(ebp-0x20u);
ecx=(edi-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x17ade52)g_esp=esp;eax=f_17add20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
SG(ebx);SG(ebp);CP(0x17ade61)g_esp=esp;eax=f_7f0510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adf01;}
L17ade6c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adf01;}
L17ade74:;
CP(0x17ade79)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ade82;}
L17ade7d:;
ecx=(eax+12);
goto L17ade84;
L17ade82:;
ecx=0;
L17ade84:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x17ade8b)g_esp=esp;eax=f_16ce8c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adeea;}
L17ade92:;
eax=(ebp-0x18u);
ecx=(edi+696);
esp-=4;M32(esp,0)=eax;
CP(0x17adea1)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adede;}
L17adeac:;
esi=M32(ebx,12);
CP(0x17adeb4)g_esp=esp;eax=f_886d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17adede;}
L17adecf:;
{u32 a=M32(ebp-0x10u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17adede;}
L17aded4:;
ecx=(ebp-0x18u);
CP(0x17adedc)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L17adeff;
L17adede:;
ecx=(ebp-0x18u);
M8(ebp-0x4u,0)=0x0u;
CP(0x17adeea)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L17adeea:;
esi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M8(esi,21)=0x1u;
eax=M32(edi,0);
{u32 t=M32(eax,20);CP(0x17adefb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esi,21)=0x0u;
L17adeff:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L17adf01:;
ecx=(ebp-0x20u);
CP(0x17adf09)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L17adf09:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17adf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17adf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a6475u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x1cu);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x17adf4a)g_esp=esp;eax=f_17add20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae103;}
L17adf5f:;
edi=M32(edx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adf76;}
L17adf66:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adf78;}
L17adf6d:;
CP(0x17adf72)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L17adf78;
L17adf76:;
edi=edx;
L17adf78:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adfb3;}
L17adf7c:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17adf84)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17adfb0;}
L17adf9f:;
ecx=edi;
SG(ebx);CP(0x17adfa6)g_esp=esp;eax=f_889930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
goto L17adfba;
L17adfb0:;
edx=M32(ebp-0x1cu,0);
L17adfb3:;
M32(ebp-0x10u,0)=0x0u;
L17adfba:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae009;}
L17adfbe:;
edi=M32(edx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adfd5;}
L17adfc5:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17adfd7;}
L17adfcc:;
CP(0x17adfd1)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L17adfd7;
L17adfd5:;
edi=edx;
L17adfd7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae009;}
L17adfdb:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17adfe3)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ae009;}
L17adffe:;
ecx=edi;
SG(ebx);CP(0x17ae005)g_esp=esp;eax=f_745ba0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
goto L17ae00b;
L17ae009:;
ecx=0;
L17ae00b:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae103;}
L17ae016:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae103;}
L17ae01e:;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x17ae029)g_esp=esp;eax=f_11e4cb0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae0d2;}
L17ae034:;
esi=M32(eax,4);
edi=M32(eax,0);
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae0d2;}
L17ae044:;
edx=M32(ebp-0x1cu,0);
L17ae047:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae0c7;}
L17ae04d:;
{u8 a=M8(0x3d12484u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae093;}
L17ae056:;
eax=(ebp-0x24u);
ecx=ecx-0xffffff80u;
esp-=4;M32(esp,0)=eax;
CP(0x17ae062)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae088;}
L17ae069:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ae088;}
L17ae072:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ae078)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ae088;}
L17ae081:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ae088)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17ae088:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x10u,0);
goto L17ae096;
L17ae093:;
ecx=M32(ecx,120);
L17ae096:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae0c7;}
L17ae09a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae0af;}
L17ae09e:;
eax=M32(edx,56);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae0ff;}
L17ae0a5:;
esp-=4;M32(esp,0)=eax;
CP(0x17ae0ab)g_esp=esp;eax=f_98d6d0(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17ae0ff;}
L17ae0af:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae0c7;}
L17ae0b6:;
eax=M32(eax,56);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae0ff;}
L17ae0bd:;
esp-=4;M32(esp,0)=eax;
CP(0x17ae0c3)g_esp=esp;eax=f_98d6d0(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17ae0ff;}
L17ae0c7:;
edi=edi+0x8u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ae047;}
L17ae0d2:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L17ae0d4:;
esi=M32(ebp-0x28u,0);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae108;}
L17ae0de:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ae108;}
L17ae0e7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ae0ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ae108;}
L17ae0f6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17ae0fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L17ae108;
L17ae0ff:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L17ae0d4;
L17ae103:;
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=edi|0xffffffffu;
L17ae108:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae12d;}
L17ae10f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17ae12d;}
L17ae118:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17ae11e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17ae12d;}
L17ae126:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x17ae12d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17ae12d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_17ae140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17ae140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
M32(esp,8)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae452;}
L17ae15a:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae171;}
L17ae161:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae173;}
L17ae168:;
CP(0x17ae16d)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L17ae173;
L17ae171:;
edi=ecx;
L17ae173:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae452;}
L17ae17b:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17ae183)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ae452;}
L17ae1a2:;
ecx=edi;
SG(ebx);CP(0x17ae1a9)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae452;}
L17ae1b7:;
edi=M32(eax,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae235;}
L17ae1be:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae1cc;}
L17ae1c5:;
CP(0x17ae1ca)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
L17ae1cc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17ae237;}
L17ae1d0:;
esi=0;
L17ae1d2:;
{u8 a=M8(0x3d13260u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae31e;}
L17ae1df:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae31e;}
L17ae1e7:;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae31e;}
L17ae1f4:;
ecx=(esp+32);
CP(0x17ae1fd)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
CP(0x17ae202)g_esp=esp;eax=f_17acab0(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17ae26c;}
L17ae206:;
eax=(esp+112);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17ae212)g_esp=esp;eax=f_1394fb0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,8);
x0=MV(eax,0);
MV(esp,32)=x0;
x0=MV(eax,16);
MV(esp,48)=x0;
x0=MV(eax,32);
MV(esp,64)=x0;
goto L17ae2c9;
L17ae235:;
edi=eax;
L17ae237:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17ae23f)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17ae1d0;}
L17ae25e:;
ecx=edi;
SG(ebx);CP(0x17ae265)g_esp=esp;eax=f_aa3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(eax,0);
goto L17ae1d2;
L17ae26c:;
edi=M32(esp,8);
eax=M32(edi,436);
ecx=(edi+436);
eax=M32(eax,8);
{u32 t=eax;CP(0x17ae281)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(eax+128);
eax=M32(esi,1120);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x88u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
CP(0x17ae2a5)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=MV(esp,112);
MV(esp,32)=x0;
x0=MV(esp,128);
MV(esp,48)=x0;
x0=MV(esp,144);
MV(esp,64)=x0;
L17ae2c9:;
x0=v_q(M64(esp,68));
x2=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(esp,52));
x1=v_d(M32(esp,64));
x3=S_xorps(x3,x2);
eax=M32(esp,76);
x1=S_xorps(x1,x2);
esi=M32(ebp,12);
M64(esp,112)=v_lo64(x0);
x0=v_d(M32(esp,40));
x0=S_xorps(x0,x2);
M32(esp,120)=eax;
M32(esp,124)=x0[0];
x0=MV(esp,112);
x3=S_unpcklps(x3,x1);
MV(esp,80)=x0;
M64(esp,96)=v_lo64(x3);
goto L17ae366;
L17ae31e:;
edi=M32(esp,8);
eax=M32(edi,436);
ecx=(edi+436);
eax=M32(eax,4);
{u32 t=eax;CP(0x17ae333)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+116);
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
x3=v_d(M32(esi,4));
ecx=eax;
x2=v_d(M32(esi,0));
SG(ebx);g_x2=x2;g_x3=x3;CP(0x17ae353)g_esp=esp;eax=f_12fc570(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(esp,80)=x0;
x0=v_q(M64(eax,16));
M64(esp,96)=v_lo64(x0);
L17ae366:;
ecx=M32(esp,16);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
edx=(esp+12);
M32(esp,28)=0x7f800000u;
M32(esp,32)=0x7f800000u;
x0=v_d(M32(ecx,780));
x0=S_subss(x0,v_d(M32(ecx,772)));
eax=(eax&0xffffff00u)|(u8)(M8(ecx,696));
esp-=4;M32(esp,0)=eax;
eax=(ecx+724);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=x0[0];
eax=(esp+28);
x0=v_d(M32(ecx,784));
x0=S_subss(x0,v_d(M32(ecx,776)));
esp-=4;M32(esp,0)=eax;
eax=(esp+96);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(esp,40)=x0[0];
x0=v_d(M32(esi,0));
M32(esp,28)=x0[0];
x0=v_d(M32(esi,4));
M32(esp,32)=x0[0];
CP(0x17ae3e3)g_esp=esp;eax=f_17ad3a0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17ae452;}
L17ae3ea:;
x0=v_d(M32(esp,24));
x1=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17ae410;}
L17ae401:;
x0=v_d(M32(esp,28));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17ae452;}
L17ae410:;
edx=(esp+24);
ecx=(esp+16);
CP(0x17ae41d)g_esp=esp;eax=f_1364db0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(esi,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(eax,4));
eax=ecx;
x0=S_subss(x0,v_d(M32(esi,4)));
M32(ecx,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(esi,8)));
M32(ecx,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17ae452:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17ae480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L17ae480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0xcu;
edx=M32(eax,0);
eax=M32(edx,100);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17ae4bf;}
L17ae493:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae4bf;}
L17ae498:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae4bf;}
L17ae49d:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae4bf;}
L17ae4a2:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17ae4bf:;
x0=v_q(M64(edx,112));
M64(ebp-0xcu,0)=v_lo64(x0);
eax=M32(edx,120);
edx=(ebp-0xcu);
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,340);CP(0x17ae4de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17ae4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L17ae4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,432);
M8(edx,87)=0x0u;
x0=MV(esi,724);
MV(edx,0)=x0;
x0=MV(esi,740);
MV(edx,16)=x0;
x0=MV(esi,756);
MV(edx,32)=x0;
x0=v_q(M64(esi,760));
M64(edx,48)=v_lo64(x0);
eax=M32(esi,768);
M32(edx,56)=eax;
x2=v_d(M32(edx,8));
x1=v_d(M32(edx,20));
x0=v_d(M32(edx,32));
x2=S_unpcklps(x2,x1);
M64(edx,60)=v_lo64(x2);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(edx,68)=eax;
ecx=M32(esi,432);
eax=M32(esi,124);
M32(ecx,72)=eax;
ecx=M32(esi,432);
eax=M32(esi,816);
M32(ecx,76)=eax;
ecx=M32(esi,432);
eax=(eax&0xffffff00u)|(u8)(M8(esi,696));
M8(ecx,84)=(u8)eax;
ecx=M32(esi,432);
eax=M32(esi,820);
esi=M32(esp,0);esp+=4;
M32(ecx,80)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17ae5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17ae5a0:;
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
esp-=4;M32(esp,0)=0x27d6448u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xf8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
{u8 a=M8(edi,404),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aeb5b;}
L17ae5e6:;
{u8 a=M8(edi,697),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aeb5b;}
L17ae5f3:;
{u8 a=M8(edi,722),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aeb5b;}
L17ae600:;
{u32 a=M32(edi,812),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aeb5b;}
L17ae60d:;
esi=M32(ebx,12);
ecx=M32(esi,0);
CP(0x17ae617)g_esp=esp;eax=f_1327b20(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17aeb4f;}
L17ae61f:;
ecx=edi;
SG(ebx);SG(ebp);CP(0x17ae626)g_esp=esp;eax=f_7f0510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aeb4f;}
L17ae633:;
ecx=M32(esi,0);
x1=v_d(M32(ecx,136));
x0=v_d(M32(ecx,140));
x1=S_addss(x1,v_d(M32(ecx,112)));
x0=S_addss(x0,v_d(M32(ecx,116)));
ecx=(ebp-0xd8u);
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x34u,0)=x0[0];
CP(0x17ae664)g_esp=esp;eax=f_81d9a0(ecx,0);esp+=4;
eax=M32(edx,436);
ecx=(edx+436);
eax=M32(eax,8);
{u32 t=eax;CP(0x17ae675)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edi;
M32(ebp-0x20u,0)=eax;
SG(ebx);SG(ebp);CP(0x17ae67f)g_esp=esp;eax=f_1280600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ae776;}
L17ae689:;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17ae776;}
L17ae696:;
ecx=(ebp-0x90u);
CP(0x17ae6a1)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
CP(0x17ae6a6)g_esp=esp;eax=f_17acab0(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17ae6d0;}
L17ae6aa:;
eax=(ebp-0xc0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17ae6b8)g_esp=esp;eax=f_1394fb0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x80u,0)=x0;
x0=MV(eax,32);
goto L17ae716;
L17ae6d0:;
eax=M32(esi,1120);
ecx=M32(ebp-0x20u,0);
ecx=ecx-0xffffff80u;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x88u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
CP(0x17ae6f6)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=MV(ebp-0xc0u,0);
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0x80u,0)=x0;
x0=MV(ebp-0xa0u,0);
L17ae716:;
x3=v_d(M32(ebp-0x7cu,0));
x1=v_d(M32(ebp-0x88u,0));
MV(ebp-0x70u,0)=x0;
eax=M32(ebp-0x64u,0);
x0=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(ebp-0x70u,0));
x1=S_xorps(x1,x0);
x3=S_xorps(x3,x0);
M32(ebp-0xa0u,0)=eax;
x2=S_xorps(x2,x0);
M32(ebp-0x9cu,0)=x1[0];
x0=v_q(M64(ebp-0x6cu,0));
M64(ebp-0xa8u,0)=v_lo64(x0);
x0=MV(ebp-0xa8u,0);
x3=S_unpcklps(x3,x2);
MV(ebp-0xd8u,0)=x0;
M64(ebp-0xc8u,0)=v_lo64(x3);
goto L17ae7ae;
L17ae776:;
x3=v_d(M32(ebp-0x34u,0));
eax=(ebp-0xa8u);
x2=v_d(M32(ebp-0x38u,0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);g_x2=x2;g_x3=x3;CP(0x17ae797)g_esp=esp;eax=f_12fc570(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(ebp-0xd8u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0xc8u,0)=v_lo64(x0);
L17ae7ae:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,696));
ecx=(ebp-0x30u);
x1=v_d(M32(edi,780));
esi=(edi+724);
x0=v_d(M32(edi,784));
edx=(ebp-0x38u);
x1=S_subss(x1,v_d(M32(edi,772)));
x0=S_subss(x0,v_d(M32(edi,776)));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x48u);
M32(ebp-0x30u,0)=0x7f800000u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd8u);
M32(ebp-0x2cu,0)=0x7f800000u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=x1[0];
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x20u,0)=esi;
CP(0x17ae811)g_esp=esp;eax=f_17ad3a0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17aea57;}
L17ae81c:;
ecx=(ebp-0xa4u);
CP(0x17ae827)g_esp=esp;eax=f_828f70(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
x5=v_d(M32(ebp-0x30u,0));
x1=v_d(M32(0x3990e68u,0));
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17ae856;}
L17ae844:;
x0=v_d(M32(ebp-0x2cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17ae90b;}
L17ae856:;
esi=M32(ebx,12);
edx=(ebp-0x30u);
ecx=(ebp-0x58u);
esi=M32(esi,0);
x0=v_q(M64(esi,136));
edi=M32(esi,144);
M64(ebp-0x48u,0)=v_lo64(x0);
CP(0x17ae879)g_esp=esp;eax=f_1364db0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(esi,112));
x2=(V){0,0,0,0};
ecx=M32(esi,120);
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=(ebp-0x100u);
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x1=S_subss(x1,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x14u,0)=ecx;
x2=S_subss(x2,v_d(M32(ebp-0x14u,0)));
ecx=M32(ebp-0x28u,0);
M32(esi,136)=x0[0];
M32(esi,140)=x1[0];
M32(esi,144)=x2[0];
esi=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17ae8cf)g_esp=esp;eax=f_1763860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa4u);
CP(0x17ae8db)g_esp=esp;eax=f_11f99f0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x100u);
CP(0x17ae8e6)g_esp=esp;eax=f_976bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
x0=v_q(M64(ebp-0x48u,0));
esi=M32(ebp-0x20u,0);
M64(eax,136)=v_lo64(x0);
M32(eax,144)=edi;
x0=v_d(M32(ebp-0x2cu,0));
x5=v_d(M32(ebp-0x30u,0));
edi=M32(ebp-0x28u,0);
L17ae90b:;
x3=MV(esi,0);
ecx=edi;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=MV(esi,16);
x2=MV(esi,32);
x0=S_shufps(x0,x0,0);
x4=x3;
x4=S_shufps(x4,x1,197);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,x0);
x0=x3;
x0=S_shufps(x0,x1,172);
x5=S_shufps(x5,x5,0);
x0=S_mulps(x0,x5);
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(0x37c4250u,0));
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x0=x4;
MV(ebp-0x60u,0)=x4;
x0=S_shufps(x0,x4,170);
x1=x4;
MV(ebp-0x100u,0)=x0;
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,732));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(edi,744));
x1=S_shufps(x1,x4,85);
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edi,756));
MV(ebp-0x50u,0)=x1;
M32(ebp-0x1cu,0)=x4[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
SG(ebx);SG(ebp);CP(0x17ae9b3)g_esp=esp;eax=f_1280600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aea35;}
L17ae9b9:;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aea35;}
L17ae9c2:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x17ae9d1)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x1cu);
x0=S_addss(x0,v_d(M32(ebp-0x60u,0)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,v_d(M32(ebp-0x100u,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x17aea0a)g_esp=esp;eax=f_de8b50(ecx,0);esp+=8;edx=RG(edx);
x0=MV(ebp-0x90u,0);
M8(esi,1224)=0x1u;
MV(esi,1176)=x0;
x0=MV(ebp-0x80u,0);
MV(esi,1192)=x0;
x0=MV(ebp-0x70u,0);
MV(esi,1208)=x0;
L17aea35:;
ecx=M32(ebx,8);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x17aea44)g_esp=esp;eax=f_11f96d0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xa4u);
CP(0x17aea4f)g_esp=esp;eax=f_976bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,8);
goto L17aeb80;
L17aea57:;
esi=M32(ebx,12);
edx=(ebp-0x30u);
ecx=(ebp-0x18u);
esi=M32(esi,0);
x0=v_q(M64(esi,136));
eax=M32(esi,144);
M64(ebp-0x48u,0)=v_lo64(x0);
M32(ebp-0x24u,0)=eax;
CP(0x17aea7d)g_esp=esp;eax=f_1364db0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(esi,112));
x2=(V){0,0,0,0};
ecx=M32(esi,120);
M64(ebp-0x5cu,0)=v_lo64(x0);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(ebp-0x5cu,0)));
x0=S_subss(x0,v_d(M32(ebp-0x58u,0)));
M32(ebp-0x54u,0)=ecx;
x2=S_subss(x2,v_d(M32(ebp-0x54u,0)));
M32(esi,136)=x1[0];
M32(esi,140)=x0[0];
M32(esi,144)=x2[0];
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x17aeaea)g_esp=esp;eax=f_1764af0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aeb34;}
L17aeaf1:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aeb18;}
L17aeaf8:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aeb0e;}
L17aeaff:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aeb0e;}
L17aeb09:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aeb0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aeb0e:;
esi=esi+0xcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aeaf8;}
L17aeb15:;
esi=M32(ebp-0x1cu,0);
L17aeb18:;
ecx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x17aeb34)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L17aeb34:;
eax=M32(ebx,12);
x0=v_q(M64(ebp-0x48u,0));
ecx=M32(ebp-0x24u,0);
eax=M32(eax,0);
M64(eax,136)=v_lo64(x0);
M32(eax,144)=ecx;
L17aeb4f:;
ecx=M32(ebx,8);
CP(0x17aeb57)g_esp=esp;eax=f_828f70(ecx,0);esp+=4;
eax=ecx;
goto L17aeb80;
L17aeb5b:;
eax=M32(ebx,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
L17aeb80:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17aeba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17aeba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(esp,12)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aebe8;}
L17aebc1:;
esi=M32(ebx,12);
CP(0x17aebc9)g_esp=esp;eax=f_886d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17aed14;}
L17aebe8:;
ecx=(esp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+796);
CP(0x17aebf8)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
esi=M32(eax,0);
M32(esp,20)=esi;
esi=M32(esp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aec28;}
L17aec09:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aec28;}
L17aec12:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aec18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aec28;}
L17aec21:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aec28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aec28:;
{u32 a=M32(esp,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aed00;}
L17aec32:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aed09;}
L17aec3a:;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+4);
CP(0x17aec47)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
ecx=M32(eax,0);
esi=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(esp,32);
M32(esp,12)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aec86;}
L17aec67:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aec86;}
L17aec70:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x17aec76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aec86;}
L17aec7f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x17aec86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aec86:;
ecx=M32(esp,12);
L17aec8a:;
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aec9a;}
L17aec92:;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
eax=ecx;
edx=esi;
L17aec9a:;
ebx=M32(esp,24);
ecx=M32(ebx,800);
M32(ebx,796)=eax;
M32(ebx,800)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aecc2;}
L17aecb4:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aecc2;}
L17aecbd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aecc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aecc2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aece4;}
L17aecc6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aece4;}
L17aeccf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aecd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aece4;}
L17aecdd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aece4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aece4:;
esp-=4;M32(esp,0)=0x40f3494u;
ecx=ebx;
SG(esi);CP(0x17aecf0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(ebx,116);
eax=(ebx+100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aed00;}
L17aecfa:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17aed00)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L17aed00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L17aed09:;
ebx=0;
ecx=0;
esi=0;
goto L17aec8a;
L17aed14:;
esp-=4;M32(esp,0)=0x38c777cu;
ecx=(esp+32);
CP(0x17aed22)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x17aed31)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x17aed31);
}
u32 f_17aed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L17aed40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=M8(ecx,697),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aed5f;}
L17aed4f:;
esp-=4;M32(esp,0)=0x40f33c4u;
M8(ecx,697)=(u8)eax;
SG(esi);CP(0x17aed5f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17aed5f:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17aed70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L17aed70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=ecx;
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(esp,32)=eax;
ebx=(eax+804);
esp-=4;M32(esp,0)=edi;
eax=(esp+24);
M32(esp,20)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x17aeda0)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,28);
edi=edi|0xffffffffu;
ecx=M32(eax,0);
M32(esp,32)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aedd0;}
L17aedb1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aedd0;}
L17aedba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aedc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aedd0;}
L17aedc9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aedd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aedd0:;
ecx=M32(ebp,8);
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aeea5;}
L17aeddd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aeeae;}
L17aede5:;
eax=(esp+40);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x17aedf2)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(eax,0);
ecx=M32(eax,4);
esi=ecx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(esp,44);
M32(esp,16)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aee31;}
L17aee12:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aee31;}
L17aee1b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x17aee21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aee31;}
L17aee2a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x17aee31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17aee31:;
ebx=M32(esp,20);
ecx=M32(esp,16);
L17aee39:;
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aee49;}
L17aee41:;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
eax=ecx;
edx=esi;
L17aee49:;
ecx=M32(ebx,4);
M32(ebx,0)=eax;
M32(ebx,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aee63;}
L17aee55:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aee63;}
L17aee5e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17aee63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aee63:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aee85;}
L17aee67:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17aee85;}
L17aee70:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17aee76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17aee85;}
L17aee7e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17aee85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17aee85:;
esi=M32(esp,36);
ecx=esi;
esp-=4;M32(esp,0)=0x40f3254u;
SG(esi);CP(0x17aee95)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(esi,116);
eax=(esi+100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aeea5;}
L17aee9f:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17aeea5)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L17aeea5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L17aeeae:;
edx=0;
ecx=0;
esi=0;
goto L17aee39;
}
u32 f_17aeec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L17aeec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
SG(ebx);CP(0x17aeece)g_esp=esp;eax=f_175bcf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x17aeed5)g_esp=esp;eax=f_90d380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,812)=eax;
M8(esi,721)=0x1u;
esi=esi+0x64u;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17aeef2;}
L17aeeec:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x17aeef2)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L17aeef2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17aef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17aef00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x40f3460u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aef31;}
L17aef0d:;
{u8 a=M8(ecx,696),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17aef56;}
L17aef16:;
x0=v_d(M32(ecx,816));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17aef56;}
L17aef2b:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L17aef31:;
{u32 a=eax,b=0x40f3534u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aef56;}
L17aef38:;
{u32 a=eax,b=0x40f3500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aef56;}
L17aef3f:;
{u32 a=eax,b=0x40f3568u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aef56;}
L17aef46:;
{u32 a=eax,b=0x40f359cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17aef56;}
L17aef4d:;
M32(ebp,8)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_175c3f0(ecx,edx);esp+=8;g_esp=esp;return eax;
L17aef56:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_17aef60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aef60:;
eax=(ecx+636);
esp+=4;g_esp=esp;return eax;
}
u32 f_17aef70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17aef70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=v_d(M32(ecx,636));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17aefac;}
L17aef88:;
x0=v_d(M32(ecx,640));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17aefac;}
L17aef9a:;
x0=v_d(M32(ecx,644));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17aefcb;}
L17aefac:;
x0=v_q(M64(edx,0));
M64(ecx,636)=v_lo64(x0);
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f328cu;
M32(ecx,644)=eax;
SG(esi);CP(0x17aefcb)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17aefcb:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17aefd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17aefd0:;
eax=(ecx+624);
esp+=4;g_esp=esp;return eax;
}
u32 f_17aefe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17aefe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=v_d(M32(ecx,624));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af01c;}
L17aeff8:;
x0=v_d(M32(ecx,628));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af01c;}
L17af00a:;
x0=v_d(M32(ecx,632));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af03b;}
L17af01c:;
x0=v_q(M64(edx,0));
M64(ecx,624)=v_lo64(x0);
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f32c0u;
M32(ecx,632)=eax;
SG(esi);CP(0x17af03b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af03b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17af040:;
eax=(ecx+648);
esp+=4;g_esp=esp;return eax;
}
u32 f_17af050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17af050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,648);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af08c;}
L17af068:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,652);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af08c;}
L17af07a:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,656);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af0ab;}
L17af08c:;
x0=v_q(M64(edx,0));
M64(ecx,648)=v_lo64(x0);
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f32f4u;
M32(ecx,656)=eax;
SG(esi);CP(0x17af0ab)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af0ab:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17af0b0:;
eax=(ecx+660);
esp+=4;g_esp=esp;return eax;
}
u32 f_17af0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17af0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,660);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af0fc;}
L17af0d8:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,664);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af0fc;}
L17af0ea:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,668);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af11b;}
L17af0fc:;
x0=v_q(M64(edx,0));
M64(ecx,660)=v_lo64(x0);
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f3328u;
M32(ecx,668)=eax;
SG(esi);CP(0x17af11b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af11b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17af120:;
eax=(ecx+672);
esp+=4;g_esp=esp;return eax;
}
u32 f_17af130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17af130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=v_d(M32(ecx,672));
x1=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af15e;}
L17af14c:;
x0=v_d(M32(ecx,676));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af179;}
L17af15e:;
M32(ecx,672)=x1[0];
eax=M32(edx,4);
esp-=4;M32(esp,0)=0x40f335cu;
M32(ecx,676)=eax;
SG(esi);CP(0x17af179)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af179:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17af180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ecx,680));
x2=v_d(M32(ebp,8));
x1=v_d(M32(ebp,16));
edx=M32(ebp,12);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af1c7;}
L17af1a6:;
{u32 a=M32(ecx,684),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17af1c7;}
L17af1ae:;
x0=v_d(M32(ecx,688));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17af1c7;}
L17af1bf:;
{u32 a=M32(ecx,692),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17af1ed;}
L17af1c7:;
esp-=4;M32(esp,0)=0x40f3390u;
M32(ecx,680)=x2[0];
M32(ecx,684)=edx;
M32(ecx,688)=x1[0];
M32(ecx,692)=esi;
SG(esi);CP(0x17af1ed)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af1ed:;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17af200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17af200:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,696));
esp+=4;g_esp=esp;return eax;
}
u32 f_17af210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L17af210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=M8(ecx,696),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17af22f;}
L17af21f:;
esp-=4;M32(esp,0)=0x40f33f8u;
M8(ecx,696)=(u8)eax;
SG(esi);CP(0x17af22f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af22f:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17af240:;
fp_push((double)MF(ecx,816));
esp+=4;g_esp=esp;return eax;
}
u32 f_17af250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17af250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ecx,816));
x1=v_d(M32(ebp,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af27c;}
L17af26a:;
esp-=4;M32(esp,0)=0x40f342cu;
M32(ecx,816)=x1[0];
SG(esi);CP(0x17af27c)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af27c:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17af290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x1=v_d(M32(0x3990d68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L17af2b1;}
L17af2a6:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L17af2b1;}
L17af2ae:;
x1=x0;
L17af2b1:;
x0=v_d(M32(ecx,820));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af2d4;}
L17af2c2:;
esp-=4;M32(esp,0)=0x40f3460u;
M32(ecx,820)=x1[0];
SG(esi);CP(0x17af2d4)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af2d4:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17af2e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17af562;}
L17af306:;
esi=M32(edi,12);
CP(0x17af30e)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17af3d2;}
L17af32d:;
esi=M32(edi,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x17af343)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
eax=M32(ebx,12);
x2=v_d(M32(0x398f97cu,0));
MV(eax,0)=x0;
x0=MV(esi,184);
MV(eax,16)=x0;
x0=MV(esi,200);
MV(eax,32)=x0;
esi=M32(edi,196);
eax=0x29642dcu;
esi=esi+0x1e8u;
x0=v_d(M32(esi,4));
ecx=(esi+4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
edx=(esi+8);
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
ecx=M32(ebx,16);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=0x29642e0u;
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=0x29642d8u;
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(ecx,0)=eax;
M32(ecx,4)=x3[0];
M32(ecx,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L17af3d2:;
esi=M32(edi,12);
CP(0x17af3da)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17af4fc;}
L17af3f9:;
eax=(ebp-0xcu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17af404)g_esp=esp;eax=f_128ce30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,100);
ecx=(edi+100);
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
ecx=ecx+eax;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x17af417)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=v_d(M32(edi,280));
ecx=edi;
x4=S_addss(x4,v_d(M32(edi,292)));
x5=MV(ebp-0x40u,0);
x2=v_d(M32(0x398fc00u,0));
x0=x5;
x6=MV(ebp-0x30u,0);
x1=x5;
x0=S_shufps(x0,x6,197);
x0=S_shufps(x0,x0,248);
x4=S_mulss(x4,x2);
eax=M32(ebx,12);
x3=MV(ebp-0x20u,0);
x1=S_shufps(x1,x6,172);
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(edi,276));
x0=S_addss(x0,v_d(M32(edi,288)));
x0=S_mulss(x0,x2);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,284));
x0=S_addss(x0,v_d(M32(edi,296)));
MV(eax,0)=x5;
x4=S_addps(x4,x1);
x1=x5;
x1=S_shufps(x1,x6,90);
x0=S_mulss(x0,x2);
x1=S_shufps(x1,x3,8);
x3=S_shufps(x3,x3,57);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
MV(eax,16)=x6;
x4=S_addps(x4,x1);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x1cu,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
MV(eax,32)=x0;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x17af4e0)g_esp=esp;eax=f_128ce30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,16);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L17af4fc:;
esi=M32(edi,12);
CP(0x17af504)g_esp=esp;eax=f_907860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17af562;}
L17af51f:;
{u8 a=M8(0x3cf8894u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17af53a;}
L17af528:;
eax=M32(edi,0);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(eax,216);
{u32 t=eax;CP(0x17af538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L17af545;
L17af53a:;
eax=(ebp-0x70u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17af545)g_esp=esp;eax=f_98b710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L17af545:;
ecx=eax;
eax=M32(ebx,12);
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=MV(ecx,32);
MV(eax,32)=x0;
goto L17af583;
L17af562:;
ecx=(ebp-0x70u);
CP(0x17af56a)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=M32(ebx,12);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
L17af583:;
eax=M32(ebx,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_17af5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17af5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d6486u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x17af5e3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebx,404),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x1u;
if((fa==fb)){goto L17af751;}
L17af60a:;
{u8 a=M8(ebx,722),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17af751;}
L17af617:;
{u32 a=M32(ebx,812),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17af751;}
L17af624:;
eax=(ebp-0x24u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x17af62f)g_esp=esp;eax=f_17add20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x24u,0);
SG(ebx);SG(ebp);CP(0x17af63e)g_esp=esp;eax=f_7f0510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17af766;}
L17af648:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17af766;}
L17af650:;
ecx=(eax+436);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x17af65b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp-0x1cu);
ecx=(ebp-0x2cu);
eax=M32(eax,480);
esi=(u32)(i32)(i16)(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x2=v_d(edi);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_cvtdq2ps(x2,x2);
x0=S_addss(x0,v_d(M32(ebx,788)));
M32(ebp-0x1cu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,v_d(M32(ebx,792)));
M32(ebp-0x18u,0)=x0[0];
CP(0x17af6b0)g_esp=esp;eax=f_175a120(ecx,edx);esp+=4;
edx=(ebp-0x1cu);
ecx=(ebp-0x40u);
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,4));
eax=(ebp-0x2cu);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebx,780));
x0=S_subss(x0,v_d(M32(ebx,772)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebx,784));
x0=S_subss(x0,v_d(M32(ebx,776)));
M32(ebp-0x28u,0)=x0[0];
CP(0x17af6fc)g_esp=esp;eax=f_976c10(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(esi);
esp=esp+0x4u;
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=MF(ebp-0x40u,0);da=a;db=b;}
if((!(da>db))){goto L17af746;}
L17af70c:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=MF(ebp-0x3cu,0);da=a;db=b;}
if((!(da>db))){goto L17af746;}
L17af719:;
x0=v_d(M32(ebp-0x38u,0));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17af746;}
L17af726:;
x0=v_d(M32(ebp-0x34u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17af746;}
L17af730:;
SG(ebx);CP(0x17af735)g_esp=esp;eax=f_189f3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
M32(edx,0)=eax;
ecx=(edx+4);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x17af746)g_esp=esp;eax=f_81a7f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
L17af746:;
ecx=(ebp-0x24u);
CP(0x17af74e)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
L17af751:;
edi=M32(esp,0);esp+=4;
eax=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L17af766:;
esp-=4;M32(esp,0)=0x38c7744u;
ecx=(ebp-0x30u);
CP(0x17af773)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x17af781)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x17af781);
}
u32 f_17af790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L17af790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(esi,0);
x0=v_d(M32(edi,708));
M32(esp,8)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17af7c7;}
L17af7b9:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17af7c7)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17af7c7:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,8);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp,8);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_d(M32(edi,712));
M32(esp,8)=x0[0];
esi=M32(eax,0);
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17af800;}
L17af7f2:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17af800)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17af800:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,8);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp,8);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_d(M32(edi,704));
M32(esp,8)=x0[0];
esi=M32(eax,0);
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17af839;}
L17af82b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17af839)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17af839:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,8);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp,8);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_d(M32(edi,700));
M32(esp,8)=x0[0];
esi=M32(eax,0);
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17af872;}
L17af864:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17af872)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17af872:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,8);
M32(ecx+edx*4,0)=eax;
eax=(edi+636);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17af892)g_esp=esp;eax=f_8d8200(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(edi+648);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17af8a0)g_esp=esp;eax=f_8d8200(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi,680);
eax=(esp+8);
ecx=esi;
x1=v_d(M32(edi,688));
esp-=4;M32(esp,0)=eax;
M32(esp,12)=x0[0];
M32(esp,16)=x1[0];
CP(0x17af8c7)g_esp=esp;eax=f_1326450(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17af8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17af8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,4);
eax=(edx+1);
M32(esi,4)=eax;
eax=M32(esi,0);
eax=M32(eax,0);
x0=S_maxss(x0,v_d(M32(eax+edx*4,0)));
{double a=v_f(x0),b=MF(edi,708);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af914;}
L17af902:;
esp-=4;M32(esp,0)=0x40f3534u;
M32(edi,708)=x0[0];
SG(esi);CP(0x17af914)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af914:;
ecx=M32(esi,4);
eax=(ecx+1);
M32(esi,4)=eax;
eax=M32(esi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
{double a=v_f(x0),b=MF(edi,712);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af947;}
L17af933:;
esp-=4;M32(esp,0)=0x40f3568u;
ecx=edi;
M32(edi,712)=x0[0];
SG(esi);CP(0x17af947)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af947:;
ecx=M32(esi,4);
eax=(ecx+1);
M32(esi,4)=eax;
eax=M32(esi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
{double a=v_f(x0),b=MF(edi,704);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af97a;}
L17af966:;
esp-=4;M32(esp,0)=0x40f3500u;
ecx=edi;
M32(edi,704)=x0[0];
SG(esi);CP(0x17af97a)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af97a:;
ecx=M32(esi,4);
eax=(ecx+1);
M32(esi,4)=eax;
eax=M32(esi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
{double a=v_f(x0),b=MF(edi,700);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17af9ad;}
L17af999:;
esp-=4;M32(esp,0)=0x40f34ccu;
ecx=edi;
M32(edi,700)=x0[0];
SG(esi);CP(0x17af9ad)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17af9ad:;
ecx=M32(esi,4);
eax=M32(ebp,8);
esi=(ecx+1);
edx=M32(eax,0);
M32(eax,4)=esi;
eax=M32(edx,0);
x1=v_d(M32(eax+ecx*4,0));
ecx=esi;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,16)=x1[0];
M32(eax,4)=esi;
eax=M32(edx,0);
x2=v_d(M32(eax+ecx*4,0));
eax=(esi+1);
ecx=M32(ebp,8);
M32(esp,20)=x2[0];
M32(ecx,4)=eax;
x0=v_d(M32(edi,636));
eax=M32(edx,0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=v_d(M32(eax+esi*4,0));
M32(esp,24)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17afa27;}
L17afa05:;
x0=v_d(M32(edi,640));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17afa27;}
L17afa16:;
x0=v_d(M32(edi,644));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17afa4b;}
L17afa27:;
x0=v_q(M64(esp,16));
ecx=edi;
eax=M32(esp,24);
M64(edi,636)=v_lo64(x0);
esp-=4;M32(esp,0)=0x40f328cu;
M32(edi,644)=eax;
SG(esi);CP(0x17afa4b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17afa4b:;
eax=M32(ebp,8);
ecx=M32(eax,4);
edx=M32(eax,0);
esi=(ecx+1);
M32(eax,4)=esi;
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,0));
ecx=esi;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,16)=x0[0];
M32(eax,4)=esi;
eax=M32(edx,0);
x1=v_d(M32(eax+ecx*4,0));
eax=(esi+1);
ecx=M32(ebp,8);
M32(esp,20)=x1[0];
M32(ecx,4)=eax;
{double a=v_f(x0),b=MF(edi,648);da=a;db=b;}
eax=M32(edx,0);
x2=v_d(M32(eax+esi*4,0));
M32(esp,24)=x2[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17afab9;}
L17afa9f:;
{double a=v_f(x1),b=MF(edi,652);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17afab9;}
L17afaac:;
{double a=v_f(x2),b=MF(edi,656);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17afadd;}
L17afab9:;
x0=v_q(M64(esp,16));
ecx=edi;
eax=M32(esp,24);
M64(edi,648)=v_lo64(x0);
esp-=4;M32(esp,0)=0x40f32f4u;
M32(edi,656)=eax;
SG(esi);CP(0x17afadd)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17afadd:;
eax=M32(ebp,8);
ecx=M32(eax,4);
edx=M32(eax,0);
esi=(ecx+1);
M32(eax,4)=esi;
eax=M32(edx,0);
x2=v_d(M32(eax+ecx*4,0));
eax=(esi+1);
ecx=M32(ebp,8);
M32(ecx,4)=eax;
x0=MV(edi,680);
eax=M32(edx,0);
MV(esp,16)=x0;
ecx=M32(esp,28);
x0=MV(edi,680);
x1=v_d(M32(eax+esi*4,0));
MV(esp,32)=x0;
edx=M32(esp,36);
x0=v_d(M32(edi,680));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17afb54;}
L17afb33:;
{u32 a=M32(edi,684),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17afb54;}
L17afb3b:;
x0=v_d(M32(edi,688));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17afb54;}
L17afb4c:;
{u32 a=M32(edi,692),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17afb7c;}
L17afb54:;
M32(edi,692)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=0x40f3390u;
M32(edi,680)=x2[0];
M32(edi,684)=edx;
M32(edi,688)=x1[0];
SG(esi);CP(0x17afb7c)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17afb7c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
