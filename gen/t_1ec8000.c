#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_8288d0(u32,u32);
u32 f_852300(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_8d82b0(u32,u32);
u32 f_915ad0(u32,u32);
u32 f_968260(u32,u32);
u32 f_a7ede0(u32,u32);
u32 f_de40e0(u32,u32);
u32 f_de8460(u32,u32);
u32 f_de9480(u32,u32);
u32 f_f8b880(u32,u32);
u32 f_1051ad0(u32,u32);
u32 f_17fb060(u32,u32);
u32 f_182ef90(u32,u32);
u32 f_1839c40(u32,u32);
u32 f_18493d0(u32,u32);
u32 f_184af90(u32,u32);
u32 f_184b250(u32,u32);
u32 f_184b580(u32,u32);
u32 f_184b8c0(u32,u32);
u32 f_184b9a0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1d3da40(u32,u32);
u32 f_1ebce20(u32,u32);
u32 f_1ec3610(u32,u32);
u32 f_1ec5bb0(u32,u32);
u32 f_1ec8246(u32,u32);
u32 f_1ec8d20(u32,u32);
u32 f_1ec9070(u32,u32);
u32 f_1ec9710(u32,u32);
u32 f_1ec9fc0(u32,u32);
u32 f_1eca080(u32,u32);
u32 f_1eca280(u32,u32);
u32 f_1eca2f0(u32,u32);
u32 f_1eca360(u32,u32);
u32 f_1eca4a0(u32,u32);
u32 f_1eca580(u32,u32);
u32 f_1eca610(u32,u32);
u32 f_1eca8b0(u32,u32);
u32 f_1ecac40(u32,u32);
u32 f_1ecad50(u32,u32);
u32 f_1ecae70(u32,u32);
u32 f_1ecb050(u32,u32);
u32 f_1ecb1a0(u32,u32);
u32 f_1ecb760(u32,u32);
u32 f_1ecba20(u32,u32);
u32 f_1ecba80(u32,u32);
u32 f_1ecbab0(u32,u32);
u32 f_1ecbb50(u32,u32);
u32 f_1ecbbb8(u32,u32);
u32 f_1ecbbf0(u32,u32);
u32 f_1ecbc57(u32,u32);
u32 f_1ecbc60(u32,u32);
u32 f_1ecbca3(u32,u32);
u32 f_1ecbd20(u32,u32);
u32 f_1ecbdf0(u32,u32);
u32 f_1ecbe40(u32,u32);
u32 f_1ecbf70(u32,u32);
u32 f_1ecc260(u32,u32);
u32 f_1ecca20(u32,u32);
u32 f_1eccb10(u32,u32);
u32 f_1eccce0(u32,u32);
u32 f_1ecce67(u32,u32);
u32 f_1ecd053(u32,u32);
u32 f_1ecd0d8(u32,u32);
u32 f_1ecd160(u32,u32);
u32 f_1ecd320(u32,u32);
u32 f_1ecd610(u32,u32);
u32 f_1ecd810(u32,u32);
u32 f_1ecda10(u32,u32);
u32 f_1ece840(u32,u32);
u32 f_1edd680(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1ec8000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ec8000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=(esi+24);
edi=(eax+24);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebx,36)=0x0u;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8090;}
L1ec8054:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8086;}
L1ec8058:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x1ec805e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,36)=eax;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8090;}
L1ec8068:;
edx=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1ec8076)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ec8086:;
M32(ebx,36)=ecx;
M32(edi,36)=0x0u;
L1ec8090:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ec80a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec80a0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0x2u;
M32(ebp-0x24u,0)=esi;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+ecx);
if(!((i32)fr==0)){edi=eax;}
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec80f9;}
L1ec80f0:;
edi=edi+edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec80f0;}
L1ec80f6:;
M32(ebp-0x1cu,0)=edi;
L1ec80f9:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8231;}
L1ec8101:;
ecx=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ec8116;}
L1ec8111:;
M32(ebp-0x20u,0)=ecx;
goto L1ec8123;
L1ec8116:;
edx=M32(esi,16);
SG(ebx);CP(0x1ec811e)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=eax;
L1ec8123:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8231;}
L1ec8132:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
edx=M32(esi,0);
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L1ec8153;}
L1ec8140:;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1ec814b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec8215;
L1ec8153:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec820b;}
L1ec815b:;
edi=(ecx+20);
ecx=ecx-edx;
esi=(edx+60);
M32(ebp-0x18u,0)=ecx;

L1ec8170:;
M32(edi-0x14u,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0x0u;
x0=MV(esi-0x3cu,0);
MV(edi-0x14u,0)=x0;
x0=v_q(M64(esi-0x2cu,0));
M64(edi-0x4u,0)=v_lo64(x0);
M32(esi-0x2cu,0)=0x0u;
M32(esi-0x28u,0)=0xfu;
M8(esi-0x3cu,0)=0x0u;
M32(ecx+esi,0)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec81f0;}
L1ec81b5:;
edx=(esi-0x24u);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1ec8246(ecx,edx);esp+=8;edx=RG(edx);SG(edx);return eax;}
L1ec81c0:;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ec81cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
M32(edx+esi,0)=eax;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec81ed;}
L1ec81d7:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(esi-0x24u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ec81e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
L1ec81ed:;
eax=M32(ebp-0x14u,0);
L1ec81f0:;
ecx=M32(ebp-0x18u,0);
esi=esi+0x40u;
edi=edi+0x40u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1ec8170;}
L1ec8205:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x24u,0);
L1ec820b:;
edx=M32(esi,4);
ecx=M32(esi,0);
CP(0x1ec8215)g_esp=esp;eax=f_1ec9fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ec8215:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8229;}
L1ec821b:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1ec8229)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec8229:;
eax=M32(ebp-0x20u,0);
M32(esi,0)=eax;
M32(esi,8)=edi;
L1ec8231:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ec8246(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1ec8246;
L1ec8170:;
M32(edi-0x14u,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0x0u;
x0=MV(esi-0x3cu,0);
MV(edi-0x14u,0)=x0;
x0=v_q(M64(esi-0x2cu,0));
M64(edi-0x4u,0)=v_lo64(x0);
M32(esi-0x2cu,0)=0x0u;
M32(esi-0x28u,0)=0xfu;
M8(esi-0x3cu,0)=0x0u;
M32(ecx+esi,0)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec81f0;}
L1ec81b5:;
edx=(esi-0x24u);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8246;}
L1ec81c0:;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ec81cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
M32(edx+esi,0)=eax;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec81ed;}
L1ec81d7:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(esi-0x24u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ec81e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,0)=0x0u;
L1ec81ed:;
eax=M32(ebp-0x14u,0);
L1ec81f0:;
ecx=M32(ebp-0x18u,0);
esi=esi+0x40u;
edi=edi+0x40u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1ec8170;}
L1ec8205:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x24u,0);
edx=M32(esi,4);
ecx=M32(esi,0);
CP(0x1ec8215)g_esp=esp;eax=f_1ec9fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8229;}
L1ec821b:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1ec8229)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec8229:;
eax=M32(ebp-0x20u,0);
M32(esi,0)=eax;
M32(esi,8)=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ec8246:;
edx=M32(ebp-0x18u,0);
M32(edx+esi,0)=ecx;
M32(esi,0)=0x0u;
goto L1ec81f0;
}
u32 f_1ec8260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec8260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(esi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ec841d;}
L1ec828f:;

L1ec8290:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1ec8297)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8492;}
L1ec82a4:;
ebx=M32(esi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(edi,12)=0x0u;
M32(edi,16)=0x10u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M8(edi,32)=0x0u;
M32(edi,36)=0x10u;
M32(edi,40)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ec8306;}
L1ec82ed:;
ecx=(ebx*4);
edx=0;
eax=0x400u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ec82fb);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx*eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
goto L1ec8308;
L1ec8306:;
ebx=0;
L1ec8308:;
M32(edi,44)=ebx;
edx=M32(esi,8);
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8404;}
L1ec8317:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
ebx=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){ebx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec8336;}
L1ec832b:;

L1ec8330:;
ebx=ebx+ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec8330;}
L1ec8336:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8404;}
L1ec833e:;
ecx=(ebx*4);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ec8354;}
L1ec8350:;
eax=0;
goto L1ec835c;
L1ec8354:;
edx=M32(esi,16);
SG(ebx);CP(0x1ec835c)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec835c:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8404;}
L1ec836e:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L1ec83b0;}
L1ec837c:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8391;}
L1ec8381:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ec838c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec83e1;
L1ec8391:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec83e1;}
L1ec8395:;
esi=M32(ebp-0x10u,0);
edx=eax;
esi=esi-eax;

L1ec83a0:;
eax=M32(esi+edx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec83a0;}
L1ec83ae:;
goto L1ec83de;
L1ec83b0:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec83c5;}
L1ec83b5:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ec83c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec83e1;
L1ec83c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec83e1;}
L1ec83c9:;
esi=M32(ebp-0x10u,0);
edx=eax;
esi=esi-eax;
L1ec83d0:;
eax=M32(esi+edx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec83d0;}
L1ec83de:;
esi=M32(ebp-0x14u,0);
L1ec83e1:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec83fc;}
L1ec83e7:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x1ec83f5)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1ec83fc:;
eax=M32(ebp-0x18u,0);
M32(esi,0)=eax;
M32(esi,8)=ebx;
L1ec8404:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8290;}
L1ec841b:;
ecx=eax;
L1ec841d:;
eax=M32(esi,0);
esi=M32(eax+ecx*4,0);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec843a;}
L1ec8428:;
ecx=M32(esi,24);
eax=M32(esi,20);
edi=M32(eax+ecx*4-0x4u,0);
eax=(ecx-0x1u);
M32(esi,24)=eax;
goto L1ec847d;
L1ec843a:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8447;}
L1ec8440:;
ecx=esi;
SG(ebx);CP(0x1ec8447)g_esp=esp;eax=f_1eca4a0(ecx,edx);esp+=4;
L1ec8447:;
ecx=M32(esi,4);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=M32(esi,40);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=(eax+ecx*8);
ecx=M32(esi,44);
eax=M32(edx,4);
ecx=ecx+M32(edx,0);
eax=eax+ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8474;}
L1ec8464:;
ecx=esi;
SG(ebx);CP(0x1ec846b)g_esp=esp;eax=f_1eca4a0(ecx,edx);esp+=4;
edx=M32(esi,4);
eax=M32(esi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=(eax+edx*8);
L1ec8474:;
edi=M32(edx,4);
ecx=(edi+ebx);
M32(edx,4)=ecx;
L1ec847d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ec8492:;
ecx=(ebp-0x24u);
CP(0x1ec849a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1ec84a8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ec84a8);
}
u32 f_1ec84b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec84b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x14u,0)=edi;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ec866d;}
L1ec84df:;

L1ec84e0:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1ec84e7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec868a;}
L1ec84f4:;
esi=M32(edi,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M8(ebx,12)=0x0u;
M32(ebx,16)=0x10u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M8(ebx,32)=0x0u;
M32(ebx,36)=0x10u;
M32(ebx,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ec8558;}
L1ec853d:;
ecx=(esi+esi*2);
edx=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0x400u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ec854a);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi*eax;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ec855a;
L1ec8558:;
eax=0;
L1ec855a:;
M32(ebx,44)=eax;
edx=M32(edi,8);
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8654;}
L1ec8569:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
esi=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec8586;}
L1ec857d:;

L1ec8580:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec8580;}
L1ec8586:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8654;}
L1ec858e:;
ecx=(esi*4);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ec85a4;}
L1ec85a0:;
eax=0;
goto L1ec85ac;
L1ec85a4:;
edx=M32(edi,16);
SG(ebx);CP(0x1ec85ac)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec85ac:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8654;}
L1ec85be:;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,0);
ecx=M32(edi,4);
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L1ec8600;}
L1ec85cc:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec85e1;}
L1ec85d1:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ec85dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec8631;
L1ec85e1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8631;}
L1ec85e5:;
edi=M32(ebp-0x10u,0);
edx=eax;
edi=edi-eax;

L1ec85f0:;
eax=M32(edi+edx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec85f0;}
L1ec85fe:;
goto L1ec862e;
L1ec8600:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8615;}
L1ec8605:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ec8610)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec8631;
L1ec8615:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8631;}
L1ec8619:;
edi=M32(ebp-0x10u,0);
edx=eax;
edi=edi-eax;
L1ec8620:;
eax=M32(edi+edx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8620;}
L1ec862e:;
edi=M32(ebp-0x14u,0);
L1ec8631:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec864c;}
L1ec8637:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,0);
SG(ebx);CP(0x1ec8645)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1ec864c:;
eax=M32(ebp-0x18u,0);
M32(edi,0)=eax;
M32(edi,8)=esi;
L1ec8654:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec84e0;}
L1ec866b:;
ecx=eax;
L1ec866d:;
eax=M32(edi,0);
ecx=M32(eax+ecx*4,0);
SG(ebx);CP(0x1ec8677)g_esp=esp;eax=f_1eca280(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ec868a:;
ecx=(ebp-0x24u);
CP(0x1ec8692)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1ec86a0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ec86a0);
}
u32 f_1ec86b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec86b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x14u,0)=edi;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ec886d;}
L1ec86df:;

L1ec86e0:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x1ec86e7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec888a;}
L1ec86f4:;
esi=M32(edi,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M8(ebx,12)=0x0u;
M32(ebx,16)=0x10u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M8(ebx,32)=0x0u;
M32(ebx,36)=0x10u;
M32(ebx,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ec8758;}
L1ec873d:;
ecx=(esi+esi*2);
edx=0;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0x400u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ec874a);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi*eax;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ec875a;
L1ec8758:;
eax=0;
L1ec875a:;
M32(ebx,44)=eax;
edx=M32(edi,8);
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8854;}
L1ec8769:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
esi=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec8786;}
L1ec877d:;

L1ec8780:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec8780;}
L1ec8786:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8854;}
L1ec878e:;
ecx=(esi*4);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ec87a4;}
L1ec87a0:;
eax=0;
goto L1ec87ac;
L1ec87a4:;
edx=M32(edi,16);
SG(ebx);CP(0x1ec87ac)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec87ac:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8854;}
L1ec87be:;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,0);
ecx=M32(edi,4);
M32(ebp-0x10u,0)=edx;
if((fa==fb)){goto L1ec8800;}
L1ec87cc:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec87e1;}
L1ec87d1:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ec87dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec8831;
L1ec87e1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8831;}
L1ec87e5:;
edi=M32(ebp-0x10u,0);
edx=eax;
edi=edi-eax;

L1ec87f0:;
eax=M32(edi+edx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec87f0;}
L1ec87fe:;
goto L1ec882e;
L1ec8800:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8815;}
L1ec8805:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ec8810)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec8831;
L1ec8815:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8831;}
L1ec8819:;
edi=M32(ebp-0x10u,0);
edx=eax;
edi=edi-eax;
L1ec8820:;
eax=M32(edi+edx,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8820;}
L1ec882e:;
edi=M32(ebp-0x14u,0);
L1ec8831:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec884c;}
L1ec8837:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,0);
SG(ebx);CP(0x1ec8845)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1ec884c:;
eax=M32(ebp-0x18u,0);
M32(edi,0)=eax;
M32(edi,8)=esi;
L1ec8854:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec86e0;}
L1ec886b:;
ecx=eax;
L1ec886d:;
eax=M32(edi,0);
ecx=M32(eax+ecx*4,0);
SG(ebx);CP(0x1ec8877)g_esp=esp;eax=f_1eca2f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ec888a:;
ecx=(ebp-0x24u);
CP(0x1ec8892)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1ec88a0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ec88a0);
}
u32 f_1ec88b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec88b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,20);
eax=M8(ecx,8);
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+12);
edi=edi+eax;
edx=M32(eax+ecx*8,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec88f6;}
L1ec88f4:;
edi=M32(edi,0);
L1ec88f6:;
esi=M32(ebx,8);
eax=(edi+edx*4);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8990;}
L1ec8907:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1ec8955;}
L1ec8912:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec891c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x2cu);
CP(0x1ec8926)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8981;}
L1ec894f:;
esi=M32(ebx,8);
ecx=M32(ebp-0x8u,0);
L1ec8955:;
eax=M32(ecx,44);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8984;}
L1ec895d:;
ecx=M32(esi,0);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1ec896f)g_esp=esp;eax=f_182ef90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8981;}
L1ec8976:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec8b17;}
L1ec8981:;
esi=M32(ebx,8);
L1ec8984:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8907;}
L1ec8990:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
edi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+edi*8,4);
edi=(ecx*8+4);
edi=edi+eax;
edx=M32(eax+ecx*8,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec89ba;}
L1ec89b8:;
edi=M32(edi,0);
L1ec89ba:;
eax=(edi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8a59;}
L1ec89c8:;

L1ec89d0:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ec8a1e;}
L1ec89db:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec89e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x2cu);
CP(0x1ec89ef)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8a4a;}
L1ec8a18:;
esi=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
L1ec8a1e:;
eax=M32(ecx,44);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8a4d;}
L1ec8a26:;
ecx=M32(esi,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1ec8a38)g_esp=esp;eax=f_182ef90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8a4a;}
L1ec8a3f:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec8b17;}
L1ec8a4a:;
esi=M32(ebx,8);
L1ec8a4d:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec89d0;}
L1ec8a59:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
edi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+edi*8,4);
edi=(ecx*8+20);
edi=edi+eax;
edx=M32(eax+ecx*8,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8a84;}
L1ec8a82:;
edi=M32(edi,0);
L1ec8a84:;
eax=(edi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8b17;}
L1ec8a92:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ec8ae0;}
L1ec8a9d:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec8aa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x2cu);
CP(0x1ec8ab1)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8b08;}
L1ec8ada:;
esi=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
L1ec8ae0:;
eax=M32(ecx,44);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8b0b;}
L1ec8ae8:;
ecx=M32(esi,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1ec8afa)g_esp=esp;eax=f_182ef90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec8b08;}
L1ec8b01:;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec8b17;}
L1ec8b08:;
esi=M32(ebx,8);
L1ec8b0b:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8a92;}
L1ec8b17:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ec8b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec8b20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,20);
eax=M8(ecx,8);
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+12);
edi=edi+eax;
edx=M32(eax+ecx*8,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8b66;}
L1ec8b64:;
edi=M32(edi,0);
L1ec8b66:;
eax=(edi+edx*4);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8bd4;}
L1ec8b70:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1ec8bbb;}
L1ec8b7b:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec8b85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec8b8f)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8bcc;}
L1ec8bb8:;
ecx=M32(ebp-0x8u,0);
L1ec8bbb:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
CP(0x1ec8bc4)g_esp=esp;eax=f_1ec3610(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8d10;}
L1ec8bcc:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8b70;}
L1ec8bd4:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+4);
edi=edi+eax;
edx=M32(eax+ecx*8,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8bfe;}
L1ec8bfc:;
edi=M32(edi,0);
L1ec8bfe:;
eax=(edi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8c74;}
L1ec8c08:;

L1ec8c10:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ec8c5b;}
L1ec8c1b:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec8c25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec8c2f)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8c6c;}
L1ec8c58:;
ecx=M32(ebp-0xcu,0);
L1ec8c5b:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
CP(0x1ec8c64)g_esp=esp;eax=f_1ec3610(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8d10;}
L1ec8c6c:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8c10;}
L1ec8c74:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
esi=(ecx*8+20);
esi=esi+eax;
edx=M32(eax+ecx*8,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8c9f;}
L1ec8c9d:;
esi=M32(esi,0);
L1ec8c9f:;
eax=(esi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8d10;}
L1ec8ca9:;

L1ec8cb0:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ec8cfb;}
L1ec8cbb:;
eax=M32(ecx,0);
edi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec8cc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec8ccf)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(edi,0);
x2=MV(edi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8d08;}
L1ec8cf8:;
ecx=M32(ebp-0xcu,0);
L1ec8cfb:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
CP(0x1ec8d04)g_esp=esp;eax=f_1ec3610(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec8d10;}
L1ec8d08:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8cb0;}
L1ec8d10:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ec8d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec8d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
{u8 a=M8(0x3d1ad68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,32);
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,20);
eax=M8(ebp,28);
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*2);
eax=M32(ebp,24);
eax=M32(edx+eax*8,4);
edx=M32(eax+ecx*8,8);
if((fa==fb)){goto L1ec8e24;}
L1ec8d51:;
esi=M32(ebp,8);
edi=(ecx*8+12);
edi=edi+eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8d64;}
L1ec8d62:;
edi=M32(edi,0);
L1ec8d64:;
ebx=(edi+edx*4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8d8a;}
L1ec8d6b:;

L1ec8d70:;
eax=M32(edi,0);
ecx=esi;
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec8d83)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8d70;}
L1ec8d8a:;
eax=M32(ebp,32);
edx=M32(eax,20);
eax=M8(ebp,28);
ecx=(eax+eax*2);
eax=M32(ebp,24);
edi=(ecx*8+4);
eax=M32(edx+eax*8,4);
edi=edi+eax;
edx=M32(eax+ecx*8,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8db1;}
L1ec8daf:;
edi=M32(edi,0);
L1ec8db1:;
ebx=(edi+edx*4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8dd2;}
L1ec8db8:;
eax=M32(edi,0);
ecx=esi;
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec8dcb)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8db8;}
L1ec8dd2:;
eax=M32(ebp,32);
edx=M32(eax,20);
eax=M8(ebp,28);
ecx=(eax+eax*2);
eax=M32(ebp,24);
edi=(ecx*8+20);
eax=M32(edx+eax*8,4);
edi=edi+eax;
edx=M32(eax+ecx*8,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8dfa;}
L1ec8df8:;
edi=M32(edi,0);
L1ec8dfa:;
ebx=(edi+edx*4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8efb;}
L1ec8e05:;
eax=M32(edi,0);
ecx=esi;
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec8e18)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8e05;}
L1ec8e1f:;
goto L1ec8efb;
L1ec8e24:;
esi=(ecx*8+12);
esi=esi+eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8e34;}
L1ec8e32:;
esi=M32(esi,0);
L1ec8e34:;
edi=(esi+edx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8e5b;}
L1ec8e3b:;

L1ec8e40:;
eax=M32(esi,0);
ecx=M32(ebp,8);
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec8e54)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8e40;}
L1ec8e5b:;
eax=M32(ebp,32);
edx=M32(eax,20);
eax=M8(ebp,28);
ecx=(eax+eax*2);
eax=M32(ebp,24);
esi=(ecx*8+4);
eax=M32(edx+eax*8,4);
esi=esi+eax;
edx=M32(eax+ecx*8,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8e82;}
L1ec8e80:;
esi=M32(esi,0);
L1ec8e82:;
edi=(esi+edx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8eab;}
L1ec8e89:;

L1ec8e90:;
eax=M32(esi,0);
ecx=M32(ebp,8);
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec8ea4)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8e90;}
L1ec8eab:;
eax=M32(ebp,32);
edx=M32(eax,20);
eax=M8(ebp,28);
ecx=(eax+eax*2);
eax=M32(ebp,24);
esi=(ecx*8+20);
eax=M32(edx+eax*8,4);
esi=esi+eax;
edx=M32(eax+ecx*8,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec8ed3;}
L1ec8ed1:;
esi=M32(esi,0);
L1ec8ed3:;
edi=(esi+edx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec8efb;}
L1ec8eda:;

L1ec8ee0:;
eax=M32(esi,0);
ecx=M32(ebp,8);
eax=M32(eax,44);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec8ef4)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec8ee0;}
L1ec8efb:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec9061;}
L1ec8f06:;
eax=M32(ebp,32);
ecx=(ebp-0x34u);
eax=eax+0x28u;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x30u,0)=eax;
eax=M8(ebp,28);
esp-=4;M32(esp,0)=eax;
CP(0x1ec8f22)g_esp=esp;eax=f_1ec5bb0(ecx,0);esp+=8;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9061;}
L1ec8f2b:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,0);
ecx=M32(eax+ebx*4-0x4u,0);
eax=M32(ebp,32);
eax=eax+0x28u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x34u);
eax=M32(ebp,24);
M32(ebp-0x30u,0)=eax;
eax=M8(ebp,28);
esp-=4;M32(esp,0)=eax;
CP(0x1ec8f53)g_esp=esp;eax=f_1ec5bb0(ecx,0);esp+=8;
ecx=M32(ebp,32);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
esi=M32(ecx,20);
ecx=M8(ebp,28);
M8(ebp-0x5u,0)=(u8)eax;
edx=(ecx+ecx*2);
ecx=M32(ebp,24);
ecx=M32(esi+ecx*8,0);
esi=M32(ecx+edx*4,0);
edi=M32(ecx+edx*4,4);
esi=esi+esi;
ecx=M32(ecx+edx*4,8);
edi=edi+edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edi;
ebx=0;
M32(ebp-0x28u,0)=ecx;
L1ec8f87:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ec9057;}
L1ec8f95:;
edx=(u8)ebx;
ecx=edx;
ecx=ecx&0x1u;
esi=esi+ecx;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+ecx;
M32(ebp-0x2cu,0)=esi;
ecx=M32(ebp-0x28u,0);
edx=edx&0x1u;
ecx=ecx+edx;
M32(ebp-0x1cu,0)=edi;
edx=ecx*0x4f9ffb7u;
M32(ebp-0x30u,0)=ecx;
ecx=esi*0x466f45du;
esi=M32(ebp-0x20u,0);
edx=edx^ecx;
ecx=edi*0x127409fu;
edx=edx^ecx;
ecx=M32(esi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(esi,0);
M32(ebp-0x10u,0)=ecx;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx+edx,0))<<8);
edx=M32(esi,20);
edx=M32(edx+ecx*8,0);
M32(ebp-0xcu,0)=edx;
edx=(edx&0xffffff00u)|(u8)(0);
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ec9051;}
L1ec8ff2:;
edi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x2cu,0);
esi=(u8)edx;
esi=(esi+esi*2);
{u32 a=M32(edi+esi*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L1ec901e;}
L1ec9006:;
ecx=M32(ebp-0xcu,0);
{u32 a=M32(ecx+esi*4,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec901e;}
L1ec900f:;
edi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x30u,0);
{u32 a=M32(edi+esi*4,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if((fa==fb)){goto L1ec9026;}
L1ec901e:;
{u8 a=(u8)edx;u8 r=a+1;edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=(u8)(eax>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec8ff2;}
L1ec9024:;
goto L1ec9051;
L1ec9026:;
eax=M32(ebp,8);
esp=esp-0x10u;
esi=esp;
M32(esi,4)=ecx;
ecx=M32(ebp-0x20u,0);
M32(esi,12)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(esi,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
M8(esi,8)=(u8)edx;
CP(0x1ec904e)g_esp=esp;eax=f_1ec8d20(ecx,0);esp+=32;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
L1ec9051:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
L1ec9057:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ec8f87;}
L1ec9061:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_1ec9070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec9070:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
{u8 a=M8(0x3d1ad68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
if((fa==fb)){goto L1ec90b1;}
L1ec909a:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+20);
CP(0x1ec90a9)g_esp=esp;eax=f_1ec9710(ecx,0);esp+=4;
esp=esp+0x8u;
goto L1ec9442;
L1ec90b1:;
eax=M32(ebx,32);
ecx=M32(eax,20);
eax=M8(ebx,28);
edx=(eax+eax*2);
eax=M32(ebx,24);
eax=M32(ecx+eax*8,4);
ecx=M32(eax+edx*8,8);
eax=(eax+edx*8);
eax=eax+0xcu;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec90dc;}
L1ec90d7:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
L1ec90dc:;
edi=M32(ebx,12);
ecx=(eax+ecx*4);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec91e2;}
L1ec90ed:;

L1ec90f0:;
ecx=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec90fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(esi,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9109)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec917f;}
L1ec9111:;
fp_push((double)MF(esi,4));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec911d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec917f;}
L1ec9125:;
fp_push((double)MF(esi,8));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9131)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec917f;}
L1ec9139:;
fp_push((double)MF(esi,12));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9145)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec917f;}
L1ec914d:;
fp_push((double)MF(esi,16));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9159)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec917f;}
L1ec9161:;
fp_push((double)MF(esi,20));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec916d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec917f;}
L1ec9175:;
x3=MV(esi,0);
x0=v_q(M64(esi,16));
goto L1ec918c;
L1ec917f:;
CP(0x1ec9184)g_esp=esp;eax=f_8d82b0(0,edx);esp+=4;edx=RG(edx);
x3=MV(eax,0);
x0=v_q(M64(eax,16));
L1ec918c:;
x2=MV(edi,8);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(ebp-0x80u,0)=x3;
x1=MV(ebp-0x78u,0);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x2=S_cmpps(x2,x3,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec91d0;}
L1ec91bb:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
eax=M32(eax,44);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec91d0)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec91d0:;
eax=M32(ebp-0x8u,0);
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec90f0;}
L1ec91e2:;
eax=M32(ebx,32);
ecx=M32(eax,20);
eax=M8(ebx,28);
edx=(eax+eax*2);
eax=M32(ebx,24);
eax=M32(ecx+eax*8,4);
ecx=M32(eax+edx*8,0);
eax=(eax+edx*8);
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec920c;}
L1ec9207:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
L1ec920c:;
ecx=(eax+ecx*4);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9312;}
L1ec921a:;

L1ec9220:;
ecx=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec922c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(esi,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9239)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec92af;}
L1ec9241:;
fp_push((double)MF(esi,4));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec924d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec92af;}
L1ec9255:;
fp_push((double)MF(esi,8));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9261)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec92af;}
L1ec9269:;
fp_push((double)MF(esi,12));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9275)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec92af;}
L1ec927d:;
fp_push((double)MF(esi,16));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9289)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec92af;}
L1ec9291:;
fp_push((double)MF(esi,20));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec929d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec92af;}
L1ec92a5:;
x3=MV(esi,0);
x0=v_q(M64(esi,16));
goto L1ec92bc;
L1ec92af:;
CP(0x1ec92b4)g_esp=esp;eax=f_8d82b0(0,edx);esp+=4;edx=RG(edx);
x3=MV(eax,0);
x0=v_q(M64(eax,16));
L1ec92bc:;
x2=MV(edi,8);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(ebp-0x80u,0)=x3;
x1=MV(ebp-0x78u,0);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x2=S_cmpps(x2,x3,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec9300;}
L1ec92eb:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
eax=M32(eax,44);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec9300)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec9300:;
eax=M32(ebp-0x8u,0);
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9220;}
L1ec9312:;
eax=M32(ebx,32);
ecx=M32(eax,20);
eax=M8(ebx,28);
edx=(eax+eax*2);
eax=M32(ebx,24);
eax=M32(ecx+eax*8,4);
ecx=M32(eax+edx*8,16);
eax=(eax+edx*8);
eax=eax+0x14u;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec933d;}
L1ec9338:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
L1ec933d:;
ecx=(eax+ecx*4);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9442;}
L1ec934b:;

L1ec9350:;
ecx=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec935c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(esi,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9369)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec93df;}
L1ec9371:;
fp_push((double)MF(esi,4));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec937d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec93df;}
L1ec9385:;
fp_push((double)MF(esi,8));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec9391)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec93df;}
L1ec9399:;
fp_push((double)MF(esi,12));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec93a5)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec93df;}
L1ec93ad:;
fp_push((double)MF(esi,16));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec93b9)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec93df;}
L1ec93c1:;
fp_push((double)MF(esi,20));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x1ec93cd)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L1ec93df;}
L1ec93d5:;
x3=MV(esi,0);
x0=v_q(M64(esi,16));
goto L1ec93ec;
L1ec93df:;
CP(0x1ec93e4)g_esp=esp;eax=f_8d82b0(0,edx);esp+=4;edx=RG(edx);
x3=MV(eax,0);
x0=v_q(M64(eax,16));
L1ec93ec:;
x2=MV(edi,8);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=MV(edi,0);
MV(ebp-0x80u,0)=x3;
x1=MV(ebp-0x78u,0);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x2=S_cmpps(x2,x3,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec9430;}
L1ec941b:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
eax=M32(eax,44);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec9430)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec9430:;
eax=M32(ebp-0x8u,0);
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9350;}
L1ec9442:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec9700;}
L1ec944d:;
eax=M32(ebx,32);
ecx=(ebp-0x40u);
eax=eax+0x28u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x3cu,0)=eax;
eax=M8(ebx,28);
esp-=4;M32(esp,0)=eax;
CP(0x1ec9469)g_esp=esp;eax=f_1ec5bb0(ecx,0);esp+=8;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9700;}
L1ec9472:;
ecx=M32(0x3cf5d0cu,0);
eax=0x1u;
edx=M32(ebx,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
esi=M32(ebx,32);
edi=M8(ebx,28);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x6=MV(0x397eeb0u,0);
esp-=4;M32(esp,0)=edi;
ecx=(edi+edi*2);
M32(ebp-0x3cu,0)=edx;
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,20);
eax=M32(eax+edx*8,0);
x7=S_cvtpd2ps(x7,x0);
x2=v_d(M32(eax+ecx*4,8));
x1=v_d(M32(eax+ecx*4,0));
x3=v_d(M32(eax+ecx*4,4));
eax=M32(ebx,12);
x1=S_punpckldq(x1,x2);
x1=S_punpckldq(x1,x3);
ecx=M32(ebx,16);
x5=v_q(M64(eax,0));
x2=v_q(M64(eax,12));
x4=S_cvtdq2ps(x4,x1);
x1=v_d(M32(eax,8));
x7=S_shufps(x7,x7,0);
x6=S_mulps(x6,x7);
x4=S_mulps(x4,x7);
x5=S_movlhps(x5,x1);
x1=v_d(M32(eax,20));
x3=x5;
eax=M32(ebp-0x14u,0);
x6=S_addps(x6,x4);
x2=S_movlhps(x2,x1);
x7=S_addps(x7,x4);
x5=S_cmpps(x5,x4,2);
eax=M32(eax,0);
ecx=M32(eax+ecx*4-0x4u,0);
eax=(esi+40);
x3=S_cmpps(x3,x6,2);
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=eax;
x6=S_cmpps(x6,x2,2);
x7=S_cmpps(x7,x2,2);
x2=x3;
x1=x6;
x2=S_punpckldq(x2,x5);
x1=S_punpckldq(x1,x7);
x0=x2;
x3=S_punpckhdq(x3,x5);
x6=S_punpckhdq(x6,x7);
x0=S_punpckldq(x0,x1);
x2=S_punpckhdq(x2,x1);
x3=S_punpckldq(x3,x6);
MV(ebp-0x50u,0)=x0;
MV(ebp-0x60u,0)=x2;
MV(ebp-0x80u,0)=x3;
CP(0x1ec9562)g_esp=esp;eax=f_1ec5bb0(ecx,0);esp+=8;
ecx=M32(ebx,32);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edx=M32(ecx,20);
ecx=M8(ebx,28);
M8(ebp-0x3u,0)=(u8)eax;
esi=(ecx+ecx*2);
ecx=M32(ebx,24);
ecx=M32(edx+ecx*8,0);
edx=M32(ecx+esi*4,0);
edx=edx+edx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ecx+esi*4,4);
ecx=M32(ecx+esi*4,8);
edx=edx+edx;
ecx=ecx+ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=ecx;
ecx=0;
M32(ebp-0x8u,0)=ecx;

L1ec95a0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ec96f3;}
L1ec95ac:;
edi=ecx;
edx=ecx;
ecx=ecx&0x1u;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&0x1u;
M32(ebp-0x30u,0)=edx;
edx=edx&0x1u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp+ecx-0x50u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&M32(ebp+esi-0x60u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=esi;
{u32 a=M32(ebp+edx-0x80u,0),b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x8u,0);
if(((i32)fr==0)){goto L1ec96f3;}
L1ec95ea:;
esi=M32(ebp-0x20u,0);
eax=(eax&0xffff00ffu)|((u32)(u8)(0)<<8);
edx=(u8)ecx;
ecx=edx;
M8(ebp-0x1u,0)=(u8)(eax>>8);
ecx=ecx&0x1u;
ecx=ecx+M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+ecx;
edx=edx&0x1u;
ecx=M32(ebp-0x24u,0);
ecx=ecx+edx;
M32(ebp-0x28u,0)=esi;
edx=ecx*0x4f9ffb7u;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x18u,0)*0x466f45du;
edx=edx^ecx;
ecx=esi*0x127409fu;
esi=M32(ebp-0x10u,0);
edx=edx^ecx;
ecx=M32(esi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(esi,0);
M32(ebp-0xcu,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+edx,0));
M8(ebp-0x2u,0)=(u8)edx;
edx=M32(esi,20);
esi=M32(edx+ecx*8,0);
{u8 a=M8(ebp-0x2u,0),b=(u8)(eax>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec96f0;}
L1ec9654:;
ecx=M32(ebp-0x18u,0);
edx=(u8)(eax>>8);
edx=(edx+edx*2);
{u32 a=M32(esi+edx*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9677;}
L1ec9662:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(esi+edx*4,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9677;}
L1ec966b:;
ecx=M32(ebp-0x2cu,0);
{u32 a=M32(esi+edx*4,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa==fb)){goto L1ec9683;}
L1ec9677:;
{u8 a=(u8)(eax>>8);u8 r=a+1;eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
M8(ebp-0x1u,0)=(u8)(eax>>8);
{u8 a=(u8)(eax>>8),b=M8(ebp-0x2u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec9654;}
L1ec9681:;
goto L1ec96f0;
L1ec9683:;
eax=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=~a;edi=r;}
{u32 a=eax;u32 r=~a;eax=r;}
esi=M32(ebx,16);
eax=eax&0x1u;
edi=edi&0x1u;
esp=esp-0x10u;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=M32(ebp+edi*4-0x60u,0);
edx=edx&M32(ebp+eax*4-0x80u,0);
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
edx=edx&M32(ebp+eax*4-0x50u,0);
eax=M32(ebp-0x34u,0);
edx=edx&M32(ebp+eax-0x48u,0);
eax=M32(ebp-0x38u,0);
edx=edx&M32(ebp+eax-0x58u,0);
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ebp+eax-0x78u,0),b=edx;u32 r=a&b;(void)r;fr=r;}
edx=esp;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(edx,8)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
M32(edx,12)=ecx;
ecx=M32(ebp-0x14u,0);
M8(edx,0)=0x1u;
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){goto L1ec96e8;}
L1ec96e1:;
CP(0x1ec96e6)g_esp=esp;eax=f_1ec8d20(ecx,0);esp+=32;
goto L1ec96ed;
L1ec96e8:;
CP(0x1ec96ed)g_esp=esp;eax=f_1ec9070(ecx,0);esp+=32;
L1ec96ed:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
L1ec96f0:;
ecx=M32(ebp-0x8u,0);
L1ec96f3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec95a0;}
L1ec9700:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_1ec9710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec9710:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,20);
eax=M8(ecx,8);
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+12);
edi=edi+eax;
edx=M32(eax+ecx*8,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9756;}
L1ec9754:;
edi=M32(edi,0);
L1ec9756:;
eax=(edi+edx*4);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec97c1;}
L1ec9760:;
ecx=M32(edi,0);
esi=M32(ebx,12);
M32(ebp-0x8u,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec976f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec9779)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec97b9;}
L1ec97a2:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebx,8);
eax=M32(eax,44);
ecx=M32(ecx,0);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec97b9)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec97b9:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9760;}
L1ec97c1:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+4);
edi=edi+eax;
edx=M32(eax+ecx*8,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec97eb;}
L1ec97e9:;
edi=M32(edi,0);
L1ec97eb:;
eax=(edi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9856;}
L1ec97f5:;
ecx=M32(edi,0);
esi=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec9804)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec980e)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec984e;}
L1ec9837:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebx,8);
eax=M32(eax,44);
ecx=M32(ecx,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec984e)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec984e:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec97f5;}
L1ec9856:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
esi=(ecx*8+20);
esi=esi+eax;
edx=M32(eax+ecx*8,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9881;}
L1ec987f:;
esi=M32(esi,0);
L1ec9881:;
eax=(esi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec98f1;}
L1ec988b:;

L1ec9890:;
ecx=M32(esi,0);
edi=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec989f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec98a9)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(edi,0);
x2=MV(edi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec98e9;}
L1ec98d2:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebx,8);
eax=M32(eax,44);
ecx=M32(ecx,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ec98e9)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec98e9:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9890;}
L1ec98f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ec9900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec9900:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,20);
eax=M8(ecx,8);
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+12);
edi=edi+eax;
edx=M32(eax+ecx*8,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9946;}
L1ec9944:;
edi=M32(edi,0);
L1ec9946:;
eax=(edi+edx*4);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec99b7;}
L1ec9950:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1ec999b;}
L1ec995b:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec9965)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec996f)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec99af;}
L1ec9998:;
ecx=M32(ebp-0x8u,0);
L1ec999b:;
eax=M32(ecx,44);
ecx=M32(ebx,8);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
SG(edi);CP(0x1ec99af)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec99af:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9950;}
L1ec99b7:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
edi=(ecx*8+4);
edi=edi+eax;
edx=M32(eax+ecx*8,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec99e1;}
L1ec99df:;
edi=M32(edi,0);
L1ec99e1:;
eax=(edi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9a57;}
L1ec99eb:;

L1ec99f0:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ec9a3b;}
L1ec99fb:;
eax=M32(ecx,0);
esi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec9a05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec9a0f)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esi,0);
x2=MV(esi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec9a4f;}
L1ec9a38:;
ecx=M32(ebp-0xcu,0);
L1ec9a3b:;
eax=M32(ecx,44);
ecx=M32(ebx,8);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
SG(edi);CP(0x1ec9a4f)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec9a4f:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec99f0;}
L1ec9a57:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
esi=M32(ecx,4);
edx=M32(eax,20);
eax=M8(ecx,8);
ecx=(eax+eax*2);
eax=M32(edx+esi*8,4);
esi=(ecx*8+20);
esi=esi+eax;
edx=M32(eax+ecx*8,16);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9a82;}
L1ec9a80:;
esi=M32(esi,0);
L1ec9a82:;
eax=(esi+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ec9af7;}
L1ec9a8c:;

L1ec9a90:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ec9adb;}
L1ec9a9b:;
eax=M32(ecx,0);
edi=M32(ebx,12);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ec9aa5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x24u);
CP(0x1ec9aaf)g_esp=esp;eax=f_1ebce20(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(edi,0);
x2=MV(edi,8);
x1=MV(eax,8);
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(eax,0);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ec9aef;}
L1ec9ad8:;
ecx=M32(ebp-0xcu,0);
L1ec9adb:;
eax=M32(ecx,44);
ecx=M32(ebx,8);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
SG(edi);CP(0x1ec9aef)g_esp=esp;eax=f_f8b880(ecx,0);esp+=8;edx=RG(edx);
L1ec9aef:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9a90;}
L1ec9af7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9b00:;
eax=0x3d58e68u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1ec9b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,4);
edx=M32(ecx,8);
eax=M32(eax,0);
ecx=M32(eax+edx*4,0);
eax=M32(ecx,120);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,116);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=S_divsd(x1,x0);
M64(ebp-0x8u,0)=v_lo64(x1);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3945414u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9b90:;
eax=0x3d58ed8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9b96(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9b96:;
esp+=4;
TRAP(0x1ec9b97);
TRAP(0x1ec9b98);
}
u32 f_1ec9ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ec9ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,4);
edx=M32(ecx,8);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
eax=M32(eax,116);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3945430u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9c00:;
eax=0x3d58ea0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ec9c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,4);
edx=M32(ecx,8);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
eax=M32(eax,120);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x39453dcu;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9c70:;
eax=0x3d58f48u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ec9c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,4);
edx=M32(ecx,8);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
eax=M32(eax,124);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x39453f8u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9ce0:;
eax=0x3d58f10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ec9cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,4);
edx=M32(ecx,8);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
eax=M32(eax,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x39453a4u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9d50:;
eax=0x3d58fb8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ec9d60:;
eax=M32(ecx,4);
x0=(V){0,0,0,0};
fp_push(MD(eax,112));
MV(eax,104)=x0;
M64(eax,120)=v_lo64(x0);
x0=MV(0x399da00u,0);
MV(eax,128)=x0;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x39453c0u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1ec9db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9db0:;
eax=0x3d58f80u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x394536cu;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9de0:;
eax=0x3d59028u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3945388u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9e10:;
eax=0x3d58ff0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3945334u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9e40:;
eax=0x3d58e30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3945350u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9e70:;
eax=0x3d58df8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ec9e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ec9e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3945318u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec9ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9f8a;}
L1ec9eca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+ecx);
esi=0x2u;
edx=(ecx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ec9ee6;}
L1ec9ede:;

L1ec9ee0:;
esi=esi+esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec9ee0;}
L1ec9ee6:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9f8a;}
L1ec9eee:;
ecx=(esi*4);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ec9f04;}
L1ec9f00:;
eax=0;
goto L1ec9f0c;
L1ec9f04:;
edx=M32(edi,16);
SG(ebx);CP(0x1ec9f0c)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec9f0c:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec9f8a;}
L1ec9f1a:;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,0);
edx=M32(edi,4);
if((fa==fb)){goto L1ec9f34;}
L1ec9f25:;
esp-=4;M32(esp,0)=edx;
edx=ebx;
ecx=eax;
CP(0x1ec9f2f)g_esp=esp;eax=f_915ad0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;
esp=esp+0x4u;
goto L1ec9f6e;
L1ec9f34:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9f50;}
L1ec9f39:;
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x1ec9f4b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ec9f71;
L1ec9f50:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ec9f6e;}
L1ec9f54:;
ecx=eax;
ebx=ebx-eax;

L1ec9f60:;
eax=M32(ebx+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ec9f60;}
L1ec9f6e:;
ebx=M32(ebp-0x10u,0);
L1ec9f71:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ec9f85;}
L1ec9f77:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,0);
SG(ebx);CP(0x1ec9f85)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ec9f85:;
M32(edi,0)=ebx;
M32(edi,8)=esi;
L1ec9f8a:;
edx=M32(edi,4);
ecx=M32(edi,0);
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ec9fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ec9fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eca055;}
L1ec9fe3:;
esi=(ecx+60);
L1ec9fe6:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eca002;}
L1ec9fec:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(esi-0x24u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1ec9ffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x0u;
L1eca002:;
eax=M32(esi-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca03b;}
L1eca00a:;
ecx=M32(esi-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca024;}
L1eca015:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1eca066;}
L1eca022:;
ecx=edx;
L1eca024:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1eca031)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1eca03b:;
M32(esi-0x2cu,0)=0x0u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esi-0x28u,0)=0xfu;
M8(esi-0x3cu,0)=0x0u;
esi=esi+0x40u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ec9fe6;}
L1eca055:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1eca066:;
SG(ebx);SG(edi);CP(0x1eca06b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1eca06b);
}
u32 f_1eca080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eca080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,16)=ebx;
eax=ebx;
eax=eax-esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eca10e;}
L1eca09d:;
edx=M32(ebp,12);
edi=M32(ebp,8);
L1eca0a3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1eca148;}
L1eca0ab:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
edx=esi;
ecx=(esp+40);
CP(0x1eca0b8)g_esp=esp;eax=f_1eca360(ecx,edx);esp+=4;
edx=M32(esp,40);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ebx;
ebx=M32(esp,36);
edi=edi+eax;
eax=edx;
ecx=ecx-ebx;
eax=eax-esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if(((i32)fa>=(i32)fb)){goto L1eca0ec;}
L1eca0dd:;
ecx=esi;
CP(0x1eca0e4)g_esp=esp;eax=f_1eca080(ecx,edx);esp+=4;
esi=ebx;
ebx=M32(esp,28);
goto L1eca0ff;
L1eca0ec:;
edx=M32(esp,28);
ecx=ebx;
CP(0x1eca0f7)g_esp=esp;eax=f_1eca080(ecx,edx);esp+=4;
ebx=M32(esp,40);
M32(esp,28)=ebx;
L1eca0ff:;
edx=M32(ebp,12);
eax=ebx;
eax=eax-esi;
esp=esp+0x8u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1eca0a3;}
L1eca10e:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca271;}
L1eca116:;
edi=(esi+1);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca271;}
L1eca121:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
edx=edi;
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca24e;}
L1eca12d:;
ecx=edi;
eax=edi;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1eca13e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,0)=(u8)ebx;
goto L1eca266;
L1eca148:;
ecx=ebx;
ecx=ecx-esi;
edi=ecx;
M32(esp,24)=ecx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1eca200;}
L1eca15c:;
eax=(ecx-0x1u);
M32(esp,32)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,28)=eax;

L1eca170:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+esi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
M8(esp,19)=(u8)ecx;
edx=edi;
ecx=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1eca1b5;}
L1eca181:;
ebx=M32(esp,28);

L1eca190:;
ecx=(ecx*2+2);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
{u8 a=(u8)eax,b=M8(ecx+esi-0x1u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca1a1;}
L1eca1a0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
L1eca1a1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
M8(edx+esi,0)=(u8)eax;
edx=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eca190;}
L1eca1ad:;
ebx=M32(esp,20);
eax=M32(esp,28);
L1eca1b5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca1ca;}
L1eca1b9:;
{u8 a=M8(esp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1eca1ca;}
L1eca1c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx-0x1u,0));
M8(edx+esi,0)=(u8)eax;
edx=M32(esp,32);
L1eca1ca:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,19))<<8);
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1eca1ea;}
L1eca1d7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)ecx,b=(u8)(ecx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca1ea;}
L1eca1de:;
M8(edx+esi,0)=(u8)ecx;
edx=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eca1d7;}
L1eca1ea:;
eax=M32(esp,28);
M8(edx+esi,0)=(u8)(ecx>>8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1eca170;}
L1eca1f9:;
ecx=M32(esp,24);
edx=M32(ebp,12);
L1eca200:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eca271;}
L1eca205:;

L1eca210:;
eax=M8(esi+ecx-0x1u,0);
M8(esp,19)=(u8)eax;
eax=M8(esi,0);
M8(esi+ecx-0x1u,0)=(u8)eax;
eax=(esp+19);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x1u);
edx=0;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1eca233)g_esp=esp;eax=f_1eca580(ecx,edx);esp+=4;
ecx=M32(esp,36);
esp=esp+0xcu;
edx=M32(ebp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,24)=ecx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1eca210;}
L1eca247:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1eca24e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x1u,0));
eax=(edi-0x1u);
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca264;}
L1eca258:;
M8(edx,0)=(u8)ecx;
edx=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca258;}
L1eca264:;
M8(edx,0)=(u8)ebx;
L1eca266:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca121;}
L1eca271:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eca280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1eca280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca2a4;}
L1eca290:;
ecx=M32(esi,24);
eax=M32(esi,20);
eax=M32(eax+ecx*4-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,24)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1eca2a4:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca2af;}
L1eca2aa:;
SG(ebx);CP(0x1eca2af)g_esp=esp;eax=f_1eca4a0(ecx,edx);esp+=4;
L1eca2af:;
ecx=M32(esi,4);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(eax+ecx*8);
eax=M32(esi,40);
ecx=M32(esi,44);
ecx=ecx+M32(edx,0);
edi=(eax+eax*2);
eax=M32(edx,4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca2df;}
L1eca2cf:;
ecx=esi;
SG(ebx);CP(0x1eca2d6)g_esp=esp;eax=f_1eca4a0(ecx,edx);esp+=4;
edx=M32(esi,4);
eax=M32(esi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=(eax+edx*8);
L1eca2df:;
eax=M32(edx,4);
ecx=(eax+edi);
edi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1eca2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1eca2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca314;}
L1eca300:;
ecx=M32(esi,24);
eax=M32(esi,20);
eax=M32(eax+ecx*4-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,24)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1eca314:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca31f;}
L1eca31a:;
SG(ebx);CP(0x1eca31f)g_esp=esp;eax=f_1eca4a0(ecx,edx);esp+=4;
L1eca31f:;
ecx=M32(esi,4);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(eax+ecx*8);
eax=M32(esi,40);
ecx=M32(esi,44);
ecx=ecx+M32(edx,0);
edi=(eax+eax*2);
eax=M32(edx,4);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca34f;}
L1eca33f:;
ecx=esi;
SG(ebx);CP(0x1eca346)g_esp=esp;eax=f_1eca4a0(ecx,edx);esp+=4;
edx=M32(esi,4);
eax=M32(esi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=(eax+edx*8);
L1eca34f:;
eax=M32(edx,4);
ecx=(eax+edi);
edi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1eca360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1eca360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edx-ebx;
M32(ebp-0x8u,0)=ebx;
eax=(ecx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ebx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1eca38a)g_esp=esp;eax=f_1eca610(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=(edx+1);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca3a6;}
L1eca394:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
L1eca396:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca3a6;}
L1eca39d:;
if((fa>fb)){goto L1eca3a6;}
L1eca39f:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca396;}
L1eca3a6:;
ecx=M32(ebp,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca3bb;}
L1eca3ad:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));

L1eca3b0:;
{u8 a=M8(edi,0),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca3bb;}
L1eca3b4:;
if((fa>fb)){goto L1eca3bb;}
L1eca3b6:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca3b0;}
L1eca3bb:;
esi=edi;
ebx=edx;
L1eca3bf:;
M32(ebp,12)=ebx;
L1eca3c2:;
M32(ebp-0x4u,0)=esi;
L1eca3c5:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca3fa;}
L1eca3c9:;
ebx=M32(ebp,8);

L1eca3d0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=M8(edx,0),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca3ef;}
L1eca3d6:;
if((fa>fb)){goto L1eca3f4;}
L1eca3d8:;
eax=(edi+1);
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca3ed;}
L1eca3e2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(edi,0)=(u8)ecx;
edi=M32(ebp-0x4u,0);
M8(esi,0)=(u8)eax;
goto L1eca3ef;
L1eca3ed:;
edi=eax;
L1eca3ef:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca3d0;}
L1eca3f4:;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=esi;
L1eca3fa:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca42e;}
L1eca401:;
ecx=(ebx-0x1u);
esi=eax;
L1eca406:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)(eax>>8),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca41d;}
L1eca40e:;
{u8 a=(u8)eax,b=(u8)(eax>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca423;}
L1eca412:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca41d;}
L1eca417:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)(eax>>8);
M8(ecx,0)=(u8)eax;
L1eca41d:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca406;}
L1eca423:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
M32(ebp,12)=ebx;
L1eca42e:;
if((fa!=fb)){goto L1eca454;}
L1eca430:;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca48c;}
L1eca435:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca441;}
L1eca439:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
M8(edi,0)=(u8)ecx;
L1eca441:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,8);
goto L1eca3c2;
L1eca454:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp,12)=ebx;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca47b;}
L1eca45d:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca46a;}
L1eca462:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebx,0)=(u8)eax;
M8(edx,0)=(u8)ecx;
L1eca46a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edi;u32 r=a-1;edi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(edx,0)=(u8)eax;
M8(edi,0)=(u8)ecx;
ecx=M32(ebp,8);
goto L1eca3c5;
L1eca47b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebx,0)=(u8)ecx;
ecx=M32(ebp,8);
goto L1eca3bf;
L1eca48c:;
eax=M32(ebp-0xcu,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eca4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eca4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1eca4c8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,8);
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca551;}
L1eca4d6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
esi=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca4f6;}
L1eca4ea:;

L1eca4f0:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eca4f0;}
L1eca4f6:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca551;}
L1eca4fa:;
ecx=(esi*8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1eca510;}
L1eca50c:;
ebx=0;
goto L1eca51a;
L1eca510:;
edx=M32(edi,16);
SG(ebx);CP(0x1eca518)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
L1eca51a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eca551;}
L1eca525:;
eax=M32(edi,4);
ecx=M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x1eca535)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1eca54c;}
L1eca53e:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,0);
SG(ebx);CP(0x1eca54c)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1eca54c:;
M32(edi,0)=ebx;
M32(edi,8)=esi;
L1eca551:;
ecx=M32(edi,0);
eax=M32(edi,4);
edx=M32(ebp-0x10u,0);
M32(ecx+eax*8,0)=edx;
M32(ecx+eax*8,4)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eca574(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1eca574:;
VMTRAP(0x1eca574,0xb14a5795);
{u32 t=(edx+64),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)-b);}

TRAP(0x1eca57e);
}
u32 f_1eca580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eca580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
esi=edx;
edi=(ebx-0x1u);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1eca5bd;}
L1eca598:;

L1eca5a0:;
esi=(esi*2+2);
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
{u8 a=(u8)eax,b=M8(esi+ecx-0x1u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca5b1;}
L1eca5b0:;
{u32 a=esi;u32 r=a-1;esi=r;}
L1eca5b1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
M8(ecx+edx,0)=(u8)eax;
edx=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eca5a0;}
L1eca5bd:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eca5d0;}
L1eca5c1:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1eca5d0;}
L1eca5c6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx-0x1u,0));
M8(ecx+edx,0)=(u8)eax;
edx=(ebx-0x1u);
L1eca5d0:;
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1eca601;}
L1eca5d7:;
esi=M32(ebp,12);

L1eca5e0:;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca5f5;}
L1eca5ec:;
M8(edx+ecx,0)=(u8)ebx;
edx=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eca5e0;}
L1eca5f5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx+ecx,0)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1eca601:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eca610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1eca610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1eca6e5;}
L1eca628:;
esp-=4;M32(esp,0)=edi;
edi=(eax+1);
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x4u,0)=edi;
eax=(edi+edi);
M32(ebp,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca644;}
L1eca63f:;
M8(edi+ecx,0)=(u8)ebx;
M8(ecx,0)=(u8)eax;
L1eca644:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi+ecx,0));
eax=(edi+edi);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca662;}
L1eca651:;
M8(ecx+edi*2,0)=(u8)ebx;
M8(edi+ecx,0)=(u8)eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca662;}
L1eca65d:;
M8(edi+ecx,0)=(u8)ebx;
M8(ecx,0)=(u8)eax;
L1eca662:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
eax=edx;
eax=eax-edi;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca672;}
L1eca66e:;
M8(edx,0)=(u8)(ebx>>8);
M8(eax,0)=(u8)ebx;
L1eca672:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi+edx,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edx,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca68a;}
L1eca67b:;
M8(edi+edx,0)=(u8)(ebx>>8);
M8(edx,0)=(u8)ebx;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca68a;}
L1eca686:;
M8(edx,0)=(u8)(ebx>>8);
M8(eax,0)=(u8)ebx;
L1eca68a:;
eax=esi;
eax=eax-edi;
edi=esi;
edi=edi-M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca69f;}
L1eca69b:;
M8(eax,0)=(u8)(ebx>>8);
M8(edi,0)=(u8)ebx;
L1eca69f:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca6b5;}
L1eca6a7:;
M8(esi,0)=(u8)(ebx>>8);
M8(eax,0)=(u8)ebx;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edi,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca6b5;}
L1eca6b1:;
M8(eax,0)=(u8)(ebx>>8);
M8(edi,0)=(u8)ebx;
L1eca6b5:;
esi=M32(ebp-0x4u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
edi=M32(esp,0);esp+=4;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi+ecx,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca6c7;}
L1eca6c2:;
M8(edx,0)=(u8)(ebx>>8);
M8(esi+ecx,0)=(u8)ebx;
L1eca6c7:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edx,0))<<8);
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca705;}
L1eca6cf:;
M8(eax,0)=(u8)(ebx>>8);
M8(edx,0)=(u8)ebx;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca705;}
L1eca6da:;
M8(edx,0)=(u8)eax;
M8(esi+ecx,0)=(u8)ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1eca6e5:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca6ef;}
L1eca6eb:;
M8(edx,0)=(u8)ebx;
M8(ecx,0)=(u8)eax;
L1eca6ef:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca705;}
L1eca6f7:;
M8(esi,0)=(u8)ebx;
M8(edx,0)=(u8)eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eca705;}
L1eca701:;
M8(edx,0)=(u8)ebx;
M8(ecx,0)=(u8)eax;
L1eca705:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1eca720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1eca720:;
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
M32(esi,0)=0x3945550u;
if(((i8)fr==0)){goto L1eca757;}
L1eca747:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1eca754)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1eca757:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1eca770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1eca770:;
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
M32(esi,0)=0x3945548u;
edi=M32(esi,128);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eca7d9;}
L1eca79c:;
ecx=M32(esi,136);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1eca7bb)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
L1eca7d9:;
edi=M32(esi,60);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eca812;}
L1eca7e0:;
ecx=M32(esi,68);
eax=0x4ec4ec4fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1eca7fd)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
L1eca812:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3945550u;
if(((i8)fr==0)){goto L1eca82e;}
L1eca81e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1eca82b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1eca82e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1eca8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1eca8a0:;
g_esp=esp;eax=f_1eca8b0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1eca8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1eca8b0:;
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
esp-=4;M32(esp,0)=0x2804e72u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca9fe;}
L1eca8f0:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecaa00;}
L1eca8fb:;
eax=(ebp-0x84u);
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x88u,0)=0xdu;
ecx=(ebp-0x50u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1eca92a)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(edi,0);
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x1eca93c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x8cu;
SG(ebx);CP(0x1eca946)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecaa13;}
L1eca953:;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x90u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1eca96d)g_esp=esp;eax=f_1edd680(ecx,0);esp+=16;
M32(esi,0)=0x3945548u;
edx=(edi+8);
M32(esi,120)=0xffffffffu;
ecx=esi;
M32(esi,124)=0xffffffffu;
eax=0;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1eca9be;}
L1eca9b1:;
eax=M32(edi,12);
ecx=M32(edi,4);
eax=M32(eax,0);
M32(eax+ecx*8,0)=esi;
goto L1eca9c9;
L1eca9be:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1eca9c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x14u,0);
L1eca9c9:;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x84u);
eax=M32(ebp-0x90u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eca9e9;}
L1eca9e0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1eca9e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1eca9e9:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1eca9fe:;
eax=0;
L1ecaa00:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ecaa13:;
ecx=(ebp-0x20u);
CP(0x1ecaa1b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1ecaa29)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecaa29);
}
u32 f_1ecaa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecaa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecaaf0;}
L1ecaa43:;
eax=M32(edx,8);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecaaf0;}
L1ecaa4f:;
M32(edx,8)=0x0u;
eax=M32(edx,12);
ecx=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
esi=0;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax+ecx*8,0);
eax=0x4ec4ec4fu;
ecx=M32(ebx,64);
edi=M32(ebx,60);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ecaac6;}
L1ecaa82:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecaa8b;}
L1ecaa86:;
eax=(ebx+8);
goto L1ecaa93;
L1ecaa8b:;
eax=esi*0x34u;
eax=eax+0xffffffccu;
eax=eax+edi;
L1ecaa93:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecaaa7;}
L1ecaa99:;
M32(eax,8)=0x0u;
M32(eax,4)=0x0u;
L1ecaaa7:;
ecx=M32(ebx,64);
eax=0x4ec4ec4fu;
edi=M32(ebx,60);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecaa82;}
L1ecaac6:;
esi=M32(ebp-0x4u,0);
eax=M32(esi,12);
ecx=M32(esi,4);
eax=M32(eax,0);
ecx=M32(eax+ecx*8,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecaade;}
L1ecaad8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1ecaade)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ecaade:;
eax=M32(esi,12);
ecx=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
ebx=M32(esp,0);esp+=4;
M32(eax+ecx*8,0)=0x0u;
L1ecaaf0:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ecab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
edi=esi;
eax=M32(ebx,4);
edi=edi-edx;
eax=eax-edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecac2c;}
L1ecab2a:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp,8)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecab9d;}
L1ecab45:;
ecx=0x1fffffffu;
L1ecab4a:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1ecab5a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edx=eax;
eax=(edx+edi*8);
M32(ebp-0x8u,0)=edx;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=M32(ebp,16);
ecx=M32(ecx,0);
M32(eax,4)=ecx;
edi=M32(ebx,4);
eax=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecabb6;}
L1ecab80:;
esi=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecabf5;}
L1ecab86:;
ecx=M32(eax,0);
esi=(esi+8);
edx=M32(eax,4);
eax=eax+0x8u;
M32(esi-0x8u,0)=ecx;
M32(esi-0x4u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecab86;}
L1ecab9b:;
goto L1ecabf5;
L1ecab9d:;
eax=(edx+ecx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecac31;}
L1ecabb4:;
goto L1ecab4a;
L1ecabb6:;
edi=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecabd5;}
L1ecabbc:;

L1ecabc0:;
ecx=M32(eax,0);
edi=(edi+8);
edx=M32(eax,4);
eax=eax+0x8u;
M32(edi-0x8u,0)=ecx;
M32(edi-0x4u,0)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecabc0;}
L1ecabd5:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecabf5;}
L1ecabdc:;
edx=M32(ebp-0x4u,0);
edx=edx-esi;
L1ecabe1:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx+esi,8)=eax;
M32(edx+esi,12)=ecx;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecabe1;}
L1ecabf5:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecac0a;}
L1ecabfb:;
eax=M32(ebx,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ecac0a)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ecac0a:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
M32(ebx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(eax+ecx*8);
M32(ebx,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ecac2c:;
CP(0x1ecac31)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ecac31);
L1ecac31:;
CP(0x1ecac36)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1ecac36);
}
u32 f_1ecac40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ecac40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x1ecac5b)g_esp=esp;eax=f_a7ede0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp,16));
eax=esi;
M32(esi,48)=x0[0];
x0=v_d(M32(ebp,20));
M32(esi,0)=0x39455b8u;
M32(esi,52)=x0[0];
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0xffffffffu;
M16(esi,88)=0x101u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1ecacc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecacc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,36);
M32(esi,0)=0x379a988u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecacf8;}
L1ecace8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ecacf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecacf8:;
eax=M32(ebp,8);
M32(esi,0)=0x379a9a8u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecad2e;}
L1ecad05:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ecad23;}
L1ecad09:;
ecx=esi;
SG(ebx);CP(0x1ecad10)g_esp=esp;eax=f_1ecbab0(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ecad23:;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=esi;
CP(0x1ecad2b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x8u;
L1ecad2e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecad50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecad50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,4)=edx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
eax=(edx+48);
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
edi=ecx;
esi=esi&eax;
ecx=esi;
CP(0x1ecad73)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,164);
esi=M32(esp,8);
M32(esp,12)=ecx;
eax=M32(esi,476);

{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecadba;}
L1ecad8c:;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecad98)g_esp=esp;eax=f_17fb060(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(esi,452)=x0;
x0=v_q(M64(eax,16));
M64(esi,468)=v_lo64(x0);

eax=M32(esp,12);
M32(esi,476)=eax;
L1ecadba:;
esi=edi;
eax=(edi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ecadcc)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,164);
eax=M32(edi,476);

{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecae07;}
L1ecaddd:;
eax=(esp+40);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecade9)g_esp=esp;eax=f_17fb060(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(edi,452)=x0;
x0=v_q(M64(eax,16));
M64(edi,468)=v_lo64(x0);

M32(edi,476)=esi;
L1ecae07:;
edx=M32(esp,8);
x0=MV(edi,452);
x2=MV(edi,460);
edi=M32(esp,0);esp+=4;
x1=MV(edx,460);
esi=M32(esp,0);esp+=4;
x2=S_shufps(x2,x2,249);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(edx,452);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ecae50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ecae50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d1ad90u;
esp-=4;M32(esp,0)=0x3945554u;
SG(edi);CP(0x1ecae68)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecae70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecae70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x5=v_d(M32(0x3990e64u,0));
eax=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(esi,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecb00e;}
L1ecae93:;
esp-=4;M32(esp,0)=ebx;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;

L1ecaea0:;
esi=M32(esi+eax*4,0);
x0=v_d(M32(esi,68));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecaed1;}
L1ecaeb1:;
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecaed1;}
L1ecaebf:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ecaff9;}
L1ecaed1:;
edx=0;
{u32 a=M32(ecx,68),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecaff9;}
L1ecaedc:;

L1ecaee0:;
ecx=M32(ecx+edx*4,36);
x0=v_d(M32(ecx,68));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb032;}
L1ecaef6:;
x0=v_d(M32(ecx,72));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb032;}
L1ecaf08:;
x0=v_d(M32(ecx,76));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb032;}
L1ecaf1a:;
eax=M32(ecx,104);
{u32 a=eax,b=M32(esi,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb032;}
L1ecaf26:;
{u32 a=M32(ecx,104),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,108);
x4=v_d(M32(ecx,112));
x3=v_d(M32(esi,108));
x1=v_d(M32(esi,112));
edi=M32(ecx,8);
ebx=M32(esi,8);
x0=v_d(eax);
M32(ebp-0xcu,0)=eax;
x0=S_cvtdq2ps(x0,x0);
x4=S_cvtdq2ps(x4,x4);
x3=S_cvtdq2ps(x3,x3);
x1=S_cvtdq2ps(x1,x1);
if((fa!=fb)){goto L1ecb018;}
L1ecaf5b:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecaf71;}
L1ecaf5f:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecaf71;}
L1ecaf68:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ecaf94;}
L1ecaf71:;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb032;}
L1ecaf7a:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb032;}
L1ecaf87:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb032;}
L1ecaf94:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecafad;}
L1ecaf98:;
eax=M32(ecx,12);
M32(ecx,8)=eax;
eax=M32(ecx,112);
M32(ecx,108)=eax;
eax=M32(ebp-0xcu,0);
M32(ecx,12)=edi;
M32(ecx,112)=eax;
L1ecafad:;
x0=v_q(M64(esi,56));
x1=v_d(M32(esi,80));
M64(ecx,56)=v_lo64(x0);
eax=M32(esi,64);
M32(ecx,64)=eax;
x0=v_q(M64(esi,68));
M64(ecx,68)=v_lo64(x0);
x0=x2;
eax=M32(esi,76);
M32(ecx,80)=x1[0];
x1=S_minss(x1,x5);
M32(ecx,76)=eax;
ecx=M32(ebp-0x4u,0);
x0=S_unpcklps(x0,x2);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ebp-0x10u,0);
x5=x1;
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
L1ecaff9:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecaea0;}
L1ecb00c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ecb00e:;
x0=x5;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x0=x0;return eax;
L1ecb018:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb032;}
L1ecb01c:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb032;}
L1ecb025:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ecafad;}
L1ecb032:;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecaee0;}
L1ecb03f:;
goto L1ecaff9;
}
u32 f_1ecb050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecb050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=x2[0];
ecx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=esi;
M32(esp,24)=eax;
{u32 a=M32(ecx,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecb175;}
L1ecb07a:;
x1=(V){0,0,0,0};

L1ecb080:;
ebx=M32(ecx+eax*4,0);
x0=v_d(M32(ebx,68));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb0b1;}
L1ecb091:;
x0=v_d(M32(ebx,72));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb0b1;}
L1ecb09f:;
x0=v_d(M32(ebx,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ecb163;}
L1ecb0b1:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ecb0ba)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
edi=eax;
ecx=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&ecx;
ecx=0;
{u32 a=M32(ebx,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1ecb0d5)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
ecx=0;
edx=eax;
{u32 a=M32(ebx,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
CP(0x1ecb0e9)g_esp=esp;eax=f_1051ad0(ecx,0);esp+=8;
{u32 t=M32(ebx,104);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
CP(0x1ecb0f5)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
x0=v_q(M64(ebx,56));
edx=eax;
x1=v_d(M32(ebx,80));
esp=esp+0x8u;
esi=M32(esp,20);
M32(esp,36)=0x0u;
M64(edx,56)=v_lo64(x0);
ecx=M32(ebx,64);
M32(edx,64)=ecx;
x0=v_q(M64(ebx,68));
ecx=M32(ebp,8);
M64(edx,68)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(ebx,76);
M32(edx,80)=x1[0];
x1=S_minss(x1,v_d(M32(esp,16)));
M32(edx,76)=eax;
eax=M32(ebx,108);
M32(edx,108)=eax;
eax=M32(ebx,112);
x2=x1;
M32(edx,112)=eax;
eax=M32(esp,36);
x1=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
M64(ebx,68)=v_lo64(x0);
M32(esp,16)=x2[0];
M32(ebx,76)=eax;
L1ecb163:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=eax;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecb080;}
L1ecb175:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x2;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
}
u32 f_1ecb190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ecb190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(ecx+eax*4,36);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1ecb1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecb1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecb1cb;}
L1ecb1af:;
ecx=M32(esi+edi*4,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb1bd;}
L1ecb1b7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1ecb1bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ecb1bd:;
eax=M32(esi,68);
eax=M32(esi+eax*4,32);
M32(esi+edi*4,36)=eax;
{u32 t=(esi+68);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1ecb1cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecb1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecb1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2804ee8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x414u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=x0[0];
{u32 a=M32(esi,68),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecb233;}
L1ecb211:;
M32(ebp-0x34u,0)=edx;
ecx=edx;
M32(ebp-0x30u,0)=edx;
x0=v_q(M64(ebp-0x34u,0));
M32(ebp-0x2cu,0)=edx;
L1ecb221:;
eax=M32(esi+edx*4,36);
{u32 a=edx;u32 r=a+1;edx=r;}
M64(eax,68)=v_lo64(x0);
M32(eax,76)=ecx;
{u32 a=edx,b=M32(esi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecb221;}
L1ecb233:;
edx=M32(esi,8);
ecx=M32(esi,4);
M8(ebp-0xdu,0)=0x0u;
CP(0x1ecb242)g_esp=esp;eax=f_1ecad50(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecb748;}
L1ecb24a:;
edx=M32(esi,4);
ecx=M32(esi,8);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x14u,0)=ecx;
edi=M32(edx,528);
M32(ebp-0x60u,0)=edx;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb2ad;}
L1ecb268:;
ecx=M16(edx,536);
SG(eax);CP(0x1ecb274)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(edx,380);
M8(ebp-0xdu,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb29f;}
L1ecb281:;
edx=M32(ecx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb29f;}
L1ecb28b:;
eax=(u8)eax;
ecx=(eax+eax*2);
eax=M32(edx,0);
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+ecx*8);
if((fa!=fb)){goto L1ecb2aa;}
L1ecb29c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L1ecb29f:;
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x1ecb2a8)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
L1ecb2aa:;
ecx=M32(ebp-0x14u,0);
L1ecb2ad:;
eax=M32(ecx,528);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb2fe;}
L1ecb2b8:;
ecx=M16(ecx,536);
SG(eax);CP(0x1ecb2c4)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x14u,0);
M8(ebp-0xdu,0)=(u8)eax;
ecx=M32(ecx,380);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb2f2;}
L1ecb2d4:;
edx=M32(ecx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb2f2;}
L1ecb2de:;
eax=(u8)eax;
ecx=(eax+eax*2);
eax=M32(edx,0);
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*8);
if((fa!=fb)){goto L1ecb2fb;}
L1ecb2ef:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L1ecb2f2:;
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x1ecb2fb)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ecb2fb:;
ecx=M32(ebp-0x14u,0);
L1ecb2fe:;
x3=v_d(M32(eax,16));
x4=v_d(M32(edi,16));
x0=x3;
x6=v_d(M32(0x398f76cu,0));
x0=S_addss(x0,x4);
x2=v_d(M32(eax,12));
x1=v_d(M32(edi,12));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1ecb32b;}
L1ecb326:;
x2=(V){0,0,0,0};
goto L1ecb33b;
L1ecb32b:;
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x1);
x2=S_divss(x2,x0);
L1ecb33b:;
x4=v_d(M32(eax,20));
x1=(V){0,0,0,0};
x5=v_d(M32(edi,20));
x0=x4;
x7=v_d(M32(eax,8));
x0=S_addss(x0,x5);
x3=v_d(M32(edi,8));
M32(ebp-0x14u,0)=x2[0];
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ecb37b;}
L1ecb363:;
x1=x7;
x3=S_mulss(x3,x5);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x3);
x1=S_divss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
L1ecb37b:;
eax=M32(ebp-0x60u,0);
esp=esp-0x10u;
eax=eax+0x30u;
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x38u,0)=eax;
eax=(ecx+48);
x0=v_d(M32(ebp-0x38u,0));
ecx=(ebp-0x420u);
M32(ebp-0x34u,0)=eax;
eax=esp;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb3bf)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x420u,0)=0x39455d8u;
M32(ebp-0x3b8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x3a8u);
x0=v_d(M32(ebp-0x38u,0));
esp=esp-0x10u;
M32(ebp-0x28u,0)=x0[0];
eax=esp;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb419)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x3a8u,0)=0x39455d8u;
M32(ebp-0x340u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x330u);
x0=v_d(M32(ebp-0x38u,0));
esp=esp-0x10u;
M32(ebp-0x28u,0)=x0[0];
eax=esp;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb470)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x330u,0)=0x39455d8u;
M32(ebp-0x2c8u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x2b8u);
x0=v_d(M32(ebp-0x38u,0));
esp=esp-0x10u;
M32(ebp-0x28u,0)=x0[0];
eax=esp;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb4c7)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x2b8u,0)=0x39455d8u;
M32(ebp-0x250u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
x0=v_d(M32(ebp-0x38u,0));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x240u);
esp=esp-0x10u;
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
eax=esp;
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb51e)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x240u,0)=0x39455d8u;
M32(ebp-0x1d8u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x1c8u);
x0=v_d(M32(ebp-0x38u,0));
esp=esp-0x10u;
M32(ebp-0x28u,0)=x0[0];
eax=esp;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb575)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x1c8u,0)=0x39455d8u;
M32(ebp-0x160u,0)=0x0u;
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x150u);
x0=v_d(M32(ebp-0x38u,0));
esp=esp-0x10u;
M32(ebp-0x28u,0)=x0[0];
eax=esp;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb5cc)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x150u,0)=0x39455d8u;
M32(ebp-0xe8u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0xd8u);
x0=v_d(M32(ebp-0x38u,0));
esp=esp-0x10u;
M32(ebp-0x28u,0)=x0[0];
eax=esp;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb623)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0xd8u,0)=0x39455d8u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x4u,0)=0x7u;
ecx=(ebp-0x420u);
eax=M32(ebp-0x3cu,0);
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0x3a8u);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0x330u);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp+eax*4-0x5cu,0)=ecx;
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x2b8u);
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0x240u);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp,8));
M32(ebp-0x3cu,0)=eax;
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0x1c8u);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0x150u);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0xd8u);
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
M32(ebp+eax*4-0x5cu,0)=ecx;
ecx=(ebp-0x5cu);
eax=M32(esi,0);
{u32 t=(ebp-0x3cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(eax,60);
{u32 t=eax;CP(0x1ecb6da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x18u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecb717;}
L1ecb6e1:;
eax=(ebp-0x5cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecb6ec)g_esp=esp;eax=f_1ecae70(ecx,0);esp+=8;x0=g_x0;
eax=(ebp-0x5cu);
x2=x0;
esp-=4;M32(esp,0)=eax;
ecx=esi;
g_x2=x2;CP(0x1ecb6fa)g_esp=esp;eax=f_1ecb050(ecx,0);esp+=8;edx=RG(edx);x0=g_x0;
x0=S_xorps(x0,MV(0x399a9d0u,0));
ecx=0;
x1=v_d(M32(ebp,8));
eax=M32(ebp-0x18u,0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(u8)eax;
if((da>db)){eax=ecx;}
M32(ebp-0x18u,0)=eax;
L1ecb717:;
esp-=4;M32(esp,0)=0xa991c0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x78u;
eax=(ebp-0x420u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1ecb733)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x18u,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ecb748:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecb760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecb760:;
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
esp-=4;M32(esp,0)=0x2804f0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
eax=ecx;
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
x1=(V){0,0,0,0};
{u32 a=M32(eax,32),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb814;}
L1ecb7a2:;
edi=0;
L1ecb7a4:;
esi=M32(eax+edi*4,0);
x0=v_d(M32(esi,68));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb7d1;}
L1ecb7b5:;
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecb7d1;}
L1ecb7c3:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ecb7e0;}
L1ecb7d1:;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecb7e0;}
L1ecb7d6:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecb814;}
L1ecb7dc:;
eax=ecx;
goto L1ecb7a4;
L1ecb7e0:;
eax=M32(ebx,12);
ecx=M32(esi,8);
M32(esi,104)=eax;
eax=(edx+48);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecb98e;}
L1ecb7fa:;
eax=M32(esi,12);
edx=M32(esi,108);
M32(esi,12)=ecx;
ecx=M32(esi,112);
M32(esi,8)=eax;
M32(esi,108)=ecx;
M32(esi,112)=edx;
goto L1ecb98e;
L1ecb814:;
SG(ebx);CP(0x1ecb819)g_esp=esp;eax=f_1ecba80(ecx,edx);esp+=4;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb980;}
L1ecb82b:;
esi=M32(ebp-0x1cu,0);
edi=M32(esi,528);
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb87b;}
L1ecb839:;
ecx=M16(esi,536);
SG(eax);CP(0x1ecb845)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(esi,380);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb870;}
L1ecb852:;
edx=M32(ecx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb870;}
L1ecb85c:;
ecx=(u8)eax;
eax=M32(edx,0);
ecx=(ecx+ecx*2);
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+ecx*8);
if((fa!=fb)){goto L1ecb87b;}
L1ecb86d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1ecb870:;
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x1ecb879)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
L1ecb87b:;
ecx=M32(ebx,8);
eax=M32(ecx,528);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb8cf;}
L1ecb889:;
ecx=M16(ecx,536);
SG(eax);CP(0x1ecb895)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebx,8);
M8(ebp-0x11u,0)=(u8)eax;
ecx=M32(ecx,380);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb8c3;}
L1ecb8a5:;
edx=M32(ecx,348);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb8c3;}
L1ecb8af:;
ecx=(u8)eax;
eax=M32(edx,0);
ecx=(ecx+ecx*2);
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*8);
if((fa!=fb)){goto L1ecb8cc;}
L1ecb8c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1ecb8c3:;
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x1ecb8cc)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ecb8cc:;
ecx=M32(ebx,8);
L1ecb8cf:;
x2=v_d(M32(eax,16));
x0=v_d(M32(edi,16));
x1=x2;
x5=v_d(M32(0x398f76cu,0));
x1=S_addss(x1,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ecb8f2;}
L1ecb8ed:;
x2=(V){0,0,0,0};
goto L1ecb904;
L1ecb8f2:;
x2=S_mulss(x2,v_d(M32(eax,12)));
x0=S_mulss(x0,v_d(M32(edi,12)));
x2=S_addss(x2,x0);
x2=S_divss(x2,x1);
L1ecb904:;
x4=v_d(M32(eax,20));
x1=(V){0,0,0,0};
x0=v_d(M32(edi,20));
x3=x4;
x3=S_addss(x3,x0);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1ecb932;}
L1ecb91d:;
x0=S_mulss(x0,v_d(M32(edi,8)));
x1=x4;
x1=S_mulss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
L1ecb932:;
eax=(esi+48);
M32(ebp-0x28u,0)=x2[0];
esi=M32(ebp-0x20u,0);
esp=esp-0x10u;
M32(ebp-0x40u,0)=eax;
eax=(ecx+48);
x0=v_d(M32(ebp-0x40u,0));
ecx=esi;
M32(ebp-0x3cu,0)=eax;
eax=esp;
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
SG(ebx);CP(0x1ecb972)g_esp=esp;eax=f_1ecac40(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebx,12);
M32(esi,0)=0x39455d8u;
M32(esi,104)=eax;
goto L1ecb982;
L1ecb980:;
esi=0;
L1ecb982:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,32);
M32(edx+ecx*4,0)=esi;
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ecb98e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ecb9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ecb9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,68);
M32(edi,0)=0x3945574u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecb9fc;}
L1ecb9d9:;

L1ecb9e0:;
eax=M32(edi,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esp-=4;M32(esp,0)=esi;
ecx=edi;
eax=M32(eax,0);
{u32 a=eax,b=0x1ecb1a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecb9f6;}
L1ecb9ef:;
CP(0x1ecb9f4)g_esp=esp;eax=f_1ecb1a0(ecx,edx);esp+=8;edx=RG(edx);
goto L1ecb9f8;
L1ecb9f6:;
{u32 t=eax;CP(0x1ecb9f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ecb9f8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecb9e0;}
L1ecb9fc:;
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x380e5d0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ecba20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ecba20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(g_fs,44);
esp=esp-0x8u;
ecx=M32(eax,0);
eax=M32(0x4331e08u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ecba47;}
L1ecba3e:;
eax=0x4331e10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ecba47:;
esp-=4;M32(esp,0)=0x4331e08u;
CP(0x1ecba51)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4331e08u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecba3e;}
L1ecba5d:;
M32(esp,4)=0xc8u;
eax=M32(esp,4);
esp-=4;M32(esp,0)=0x4331e08u;
M32(0x4337bd4u,0)=eax;
CP(0x1ecba78)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1ecba3e;
}
u32 f_1ecba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ecba80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u8 a=M8(0x3d1ad90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecba9f;}
L1ecba8f:;
CP(0x1ecba94)g_esp=esp;eax=f_1ecba20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1ecba9b)g_esp=esp;eax=f_1ecbb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecbaa9;}
L1ecba9f:;
esp-=4;M32(esp,0)=0x78u;
SG(ebx);CP(0x1ecbaa6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecbaa9:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ecbab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ecbab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3d1ad90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa==fb)){goto L1ecbb28;}
L1ecbad6:;
CP(0x1ecbadb)g_esp=esp;eax=f_1ecba20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecbb21;}
L1ecbae1:;
ecx=(edi+24000);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecbb21;}
L1ecbaeb:;
ecx=esi;
eax=0x88888889u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbb21;}
L1ecbb09:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ecbb11)g_esp=esp;eax=f_1ecbc60(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ecbb21:;
M32(ebp-0x4u,0)=0x0u;
L1ecbb28:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1ecbb2e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ecbb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecbb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,24004);

eax=(u16)esi;
edx=(ebx+24004);
L1ecbb6b:;
ecx=(u16)eax;
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecbc09;}
L1ecbb7d:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
ecx=(ebx+eax*8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecbc09;}
L1ecbb8b:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1ecbbb8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L1ecbb91:;
eax=(ebx+24000);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1ecbbb8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L1ecbb9b:;
ecx=ecx-ebx;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
edx=(ebx+24004);
goto L1ecbbbd;
L1ecbbbd:;
ecx=0xc8u;
eax=(u16)edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(u16)ecx;
M16(ebp-0x4u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x6u,0));
M16(ebp-0x2u,0)=(u16)eax;
eax=esi;
ecx=M32(ebp-0x4u,0);
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1ecbbf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L1ecbbe6:;
esi=eax;
eax=(u16)eax;
goto L1ecbb6b;
L1ecbc09:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,24000));
esi=(ebx+24000);
edx=(u16)eax;
edi=0xc8u;

L1ecbc20:;
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);g_esp=esp;eax=f_1ecbc57(ecx,edx);esp+=4;SG(ecx);SG(edx);return eax;}
L1ecbc25:;
eax=(edx+1);
ecx=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u16 e=(u16)eax,n=(u16)ecx,o=ACAS16((esi),e,n);u16 r=e-o;(void)r;eax=(eax&0xffff0000u)|(u16)(o);}
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbc3f;}
L1ecbc3b:;
edx=eax;
goto L1ecbc20;
L1ecbc3f:;
ecx=(u16)edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);g_esp=esp;eax=f_1ecbc57(ecx,edx);esp+=4;SG(ecx);SG(edx);return eax;}
L1ecbc46:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=(ebx+eax*8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ecbbb8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1ecbbb8;
L1ecbb6b:;
ecx=(u16)eax;
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecbc09;}
L1ecbb7d:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
ecx=(ebx+eax*8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecbc09;}
L1ecbb8b:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecbbb8;}
L1ecbb91:;
eax=(ebx+24000);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecbbb8;}
L1ecbb9b:;
ecx=ecx-ebx;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
edx=(ebx+24004);
goto L1ecbbbd;
L1ecbbb8:;
edi=0xc8u;
L1ecbbbd:;
ecx=0xc8u;
eax=(u16)edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=(u16)ecx;
M16(ebp-0x4u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x6u,0));
M16(ebp-0x2u,0)=(u16)eax;
eax=esi;
ecx=M32(ebp-0x4u,0);
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1ecbbf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(ecx);SG(edx);return eax;}
L1ecbbe6:;
esi=eax;
eax=(u16)eax;
goto L1ecbb6b;
L1ecbc09:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,24000));
esi=(ebx+24000);
edx=(u16)eax;
edi=0xc8u;

L1ecbc20:;
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);g_esp=esp;eax=f_1ecbc57(ecx,edx);esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;}
L1ecbc25:;
eax=(edx+1);
ecx=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u16 e=(u16)eax,n=(u16)ecx,o=ACAS16((esi),e,n);u16 r=e-o;(void)r;eax=(eax&0xffff0000u)|(u16)(o);}
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbc3f;}
L1ecbc3b:;
edx=eax;
goto L1ecbc20;
L1ecbc3f:;
ecx=(u16)edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);g_esp=esp;eax=f_1ecbc57(ecx,edx);esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;}
L1ecbc46:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=(ebx+eax*8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ecbbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecbbf0:;
ecx=(u16)esi;
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecbc09;}
L1ecbbfb:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=(ebx+eax*8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecbc59;}
L1ecbc09:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,24000));
esi=(ebx+24000);
edx=(u16)eax;
edi=0xc8u;

L1ecbc20:;
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);g_esp=esp;eax=f_1ecbc57(ecx,edx);esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;}
L1ecbc25:;
eax=(edx+1);
ecx=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u16 e=(u16)eax,n=(u16)ecx,o=ACAS16((esi),e,n);u16 r=e-o;(void)r;eax=(eax&0xffff0000u)|(u16)(o);}
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbc3f;}
L1ecbc3b:;
edx=eax;
goto L1ecbc20;
L1ecbc3f:;
ecx=(u16)edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebp);g_esp=esp;eax=f_1ecbc57(ecx,edx);esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;}
L1ecbc46:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=(ebx+eax*8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1ecbc59:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ecbc57(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ecbc57:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ecbc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ecbc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ecbc79)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1ecbca3(ecx,edx);esp+=8;edx=RG(edx);SG(edx);return eax;}
L1ecbc80:;
eax=(ebx+24000);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1ecbca3(ecx,edx);esp+=8;edx=RG(edx);SG(edx);return eax;}
L1ecbc8a:;
ecx=esi;
eax=0x88888889u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
goto L1ecbca8;
L1ecbca8:;
ecx=0xc8u;
eax=(u16)edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M16(esp,12)=(u16)ecx;
ecx=M32(ebx,24004);
edx=ecx;
edi=(u16)ecx;
L1ecbcc5:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+1);
edx=(u16)edi;
M16(esp,14)=(u16)eax;
{u32 a=edx,b=0xc8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecbcdf;}
L1ecbcdb:;
eax=0;
goto L1ecbce9;
L1ecbcdf:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
eax=(ebx+eax*8);
L1ecbce9:;
edx=M32(esp,12);
edi=(ebx+24004);
M32(esi,0)=eax;
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbd08;}
L1ecbcff:;
ecx=eax;
edi=(u16)eax;
edx=eax;
goto L1ecbcc5;
L1ecbd08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ecbca3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ecbca3:;
edi=0xc8u;
ecx=0xc8u;
eax=(u16)edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M16(esp,12)=(u16)ecx;
ecx=M32(ebx,24004);
edx=ecx;
edi=(u16)ecx;
L1ecbcc5:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+1);
edx=(u16)edi;
M16(esp,14)=(u16)eax;
{u32 a=edx,b=0xc8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecbcdf;}
L1ecbcdb:;
eax=0;
goto L1ecbce9;
L1ecbcdf:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
eax=(ebx+eax*8);
L1ecbce9:;
edx=M32(esp,12);
edi=(ebx+24004);
M32(esi,0)=eax;
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbd08;}
L1ecbcff:;
ecx=eax;
edi=(u16)eax;
edx=eax;
goto L1ecbcc5;
L1ecbd08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecbd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ecbd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
eax=M8(esi+edx*4,1);
ecx=(eax+eax*2);
eax=M8(esi+edx*4,0);
x1=v_d(M32(edi+ecx*4,4));
x2=v_d(M32(edi+ecx*4,0));
x3=v_d(M32(edi+ecx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(edi+eax*4,4)));
x2=S_subss(x2,v_d(M32(edi+eax*4,0)));
x3=S_subss(x3,v_d(M32(edi+eax*4,8)));
esi=(edi+eax*4);
x0=x1;
M32(ebp-0x4u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp,12)=x2[0];
M32(ebp-0x8u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ecbd96)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x14u);
x1=S_divss(x1,x0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
CP(0x1ecbdd9)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ecbdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecbdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,20);
esp-=4;M32(esp,0)=ebx;
edx=(edx+eax*8);
eax=0;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecbe24;}
L1ecbe07:;
edi=M32(ecx,24);
ebx=(edx+4);
ecx=M32(ebp,12);
L1ecbe10:;
edx=M8(ebx+eax,0);
{u8 a=M8(edi+edx*4,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbe2e;}
L1ecbe19:;
{u8 a=M8(edi+edx*4,1),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecbe2e;}
L1ecbe1f:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecbe10;}
L1ecbe24:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ecbe2e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ecbe37(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ecbe37:;
{u32 t=(eax+0x566db108u),b=0x7cu;M8(t,0)=(u8)(M8(t,0)^b);}
esp=0xec8b554fu;
esp=esp-0x10u;
edx=M32(ecx,28);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
edx=(edx+eax*8);
eax=M32(ebp,16);
esi=M8(edx+eax,4);
edx=M32(ecx,24);
eax=M8(edx+esi*4,1);
ecx=(eax+eax*2);
eax=M8(edx+esi*4,0);
x1=v_d(M32(edi+ecx*4,4));
x2=v_d(M32(edi+ecx*4,0));
x3=v_d(M32(edi+ecx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(edi+eax*4,4)));
x2=S_subss(x2,v_d(M32(edi+eax*4,0)));
x3=S_subss(x3,v_d(M32(edi+eax*4,8)));
esi=(edi+eax*4);
x0=x1;
M32(ebp,16)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp,12)=x2[0];
M32(ebp-0x4u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ecbec4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x10u);
x1=S_divss(x1,x0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ecbf07)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecbe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ecbe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ecx,28);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
edx=(edx+eax*8);
eax=M32(ebp,16);
esi=M8(edx+eax,4);
edx=M32(ecx,24);
eax=M8(edx+esi*4,1);
ecx=(eax+eax*2);
eax=M8(edx+esi*4,0);
x1=v_d(M32(edi+ecx*4,4));
x2=v_d(M32(edi+ecx*4,0));
x3=v_d(M32(edi+ecx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(edi+eax*4,4)));
x2=S_subss(x2,v_d(M32(edi+eax*4,0)));
x3=S_subss(x3,v_d(M32(edi+eax*4,8)));
esi=(edi+eax*4);
x0=x1;
M32(ebp,16)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp,12)=x2[0];
M32(ebp-0x4u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ecbec4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x10u);
x1=S_divss(x1,x0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0x1ecbf07)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_1ecbf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecbf20:;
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
M32(esi,0)=0x3945628u;
if(((i8)fr==0)){goto L1ecbf57;}
L1ecbf47:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ecbf54)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecbf57:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecbf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecbf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2804f3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=ebx;
edx=M32(ebx,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecbfd6;}
L1ecbf98:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x1ecbf9f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecc12a;}
L1ecbfac:;
ecx=M32(ebx,8);
eax=M32(ebx,4);
M32(edx,4)=eax;
M32(edx,8)=ecx;
M32(edx,0)=0x39455f8u;
M32(edx,12)=0x0u;
M32(edx,16)=0xffffffffu;
M32(edx,20)=0xffffffffu;
M32(ebx,72)=edx;
L1ecbfd6:;
eax=M32(edx,0);
ecx=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1ecbfdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x18u,0)=x0[0];
if((da>db)){goto L1ecc11b;}
L1ecbff8:;
ecx=M32(ebx,8);
eax=M32(ebx,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x54u,0)=0x39455f8u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xffffffffu;
M32(ebp-0x40u,0)=0xffffffffu;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x6cu,0)=0x39455f8u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x58u,0)=0xffffffffu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x3cu,0)=0x3945610u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x54u);
M32(ebp-0x28u,0)=eax;
edi=0;
eax=(ebp-0x6cu);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x3cu);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=esi;
L1ecc085:;
ecx=M32(ebx,72);
esi=M32(ebp+edi*4-0x28u,0);
M32(ebp-0x1cu,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1ecc095)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
edx=M32(edx,0);
{u32 t=edx;CP(0x1ecc09f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecc0ae;}
L1ecc0a3:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecc0e3;}
L1ecc0ae:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,12);
{u32 t=eax;CP(0x1ecc0b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
MF(ebp-0x1cu,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x1cu,0));
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ecc0f7;}
L1ecc0c7:;
x0=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(0x3ef6778u,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ecc0e3;}
L1ecc0d9:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=x1[0];
goto L1ecc0e6;
L1ecc0e3:;
esi=M32(ebp-0x10u,0);
L1ecc0e6:;
ebx=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecc085;}
L1ecc0ef:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecc119;}
L1ecc0f3:;
edi=ebx;
goto L1ecc0fa;
L1ecc0f7:;
edi=M32(ebp-0x14u,0);
L1ecc0fa:;
ecx=M32(edi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecc10f;}
L1ecc101:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x1ecc108)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,72)=0x0u;
L1ecc10f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,8);CP(0x1ecc116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,72)=eax;
L1ecc119:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
L1ecc11b:;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecc12a:;
ecx=(ebp-0x28u);
CP(0x1ecc132)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1ecc140)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecc140);
}
u32 f_1ecc160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ecc160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1ecc16c)g_esp=esp;eax=f_1ecbf70(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,72);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecc18c;}
L1ecc175:;
eax=M32(ecx,0);
x0=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x1ecc18a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
L1ecc18c:;
ecx=M32(esi,72);
edx=M32(ecx,0);
edx=M32(edx,0);
{u32 t=edx;CP(0x1ecc195)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecc1c5;}
L1ecc199:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ecc1de;}
L1ecc19d:;
eax=M32(esi,72);
ecx=M32(eax,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecc1c9;}
L1ecc1a8:;
x0=v_d(M32(ebp,12));
M32(eax,16)=ecx;
ecx=M32(esi,72);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1ecc1c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
L1ecc1c5:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ecc1de;}
L1ecc1c9:;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecc1de;}
L1ecc1d0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x1ecc1d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,72)=0x0u;
L1ecc1de:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecc1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecc1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x18u;
edi=ecx;
SG(ebx);CP(0x1ecc201)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecc23c;}
L1ecc20a:;
M32(esi,0)=0x3945628u;
ecx=M32(edi,4);
edx=M32(edi,8);
M32(esi,4)=ecx;
M32(esi,8)=edx;
M32(esi,0)=0x39455f8u;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecc23c:;
ecx=(ebp-0xcu);
CP(0x1ecc244)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1ecc252)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecc252);
}
u32 f_1ecc260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1ecc260:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,76);
x0=v_d(M32(ebx,40));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
x0=S_shufps(x0,x0,0);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x88u);
M32(edi,108)=eax;
eax=M32(ebx,80);
M32(edi,112)=eax;
eax=M32(edi,8);
eax=eax+0xa8u;
esi=M32(edi,12);
M32(ebp-0x10u,0)=eax;
esi=esi+0xa8u;
x5=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x5;
x2=S_unpcklps(x2,x3);
x4=x2;
x2=S_shufps(x2,x3,244);
x4=S_shufps(x4,x1,78);
x4=S_mulps(x4,x0);
x0=v_d(M32(ebx,36));
x1=v_d(M32(eax,32));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ebx,44));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=x5;
x2=S_unpckhps(x2,x3);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x3=MV(eax,32);
x4=S_addps(x4,x2);
x2=MV(eax,16);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
x1=x4;
M32(ebp-0x38u,0)=x4[0];
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=x5;
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebx,28));
x4=S_shufps(x4,x2,197);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebx,24));
M32(ebp-0x30u,0)=x1[0];
x1=x5;
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebx,32));
x5=S_shufps(x5,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x5=S_shufps(x5,x3,8);
x5=S_mulps(x5,x0);
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x5);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x2cu,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
CP(0x1ecc39a)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x5=MV(esi,0);
x3=MV(esi,12);
x2=x5;
x1=v_d(M32(esi,28));
eax=(ebp-0x38u);
x0=v_d(M32(ebx,68));
ecx=(ebp-0x6cu);
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x4=x2;
x2=S_shufps(x2,x3,244);
x4=S_shufps(x4,x1,78);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebx,64));
eax=(ebp-0x2cu);
x1=v_d(M32(esi,32));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebx,72));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=x5;
x2=S_unpckhps(x2,x3);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x3=MV(esi,32);
x4=S_addps(x4,x2);
x2=MV(esi,16);
x0=x4;
M32(ebp-0x38u,0)=x4[0];
x0=S_shufps(x0,x4,85);
x1=x4;
x1=S_shufps(x1,x4,170);
x4=x5;
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebx,52));
x0=S_shufps(x0,x0,0);
M32(ebp-0x30u,0)=x1[0];
x1=x5;
x4=S_shufps(x4,x2,172);
x4=S_mulps(x4,x0);
x0=v_d(M32(ebx,56));
x1=S_shufps(x1,x2,197);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x1,248);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebx,60));
x5=S_shufps(x5,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x5=S_shufps(x5,x3,8);
x5=S_mulps(x5,x0);
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x5);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x2cu,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
CP(0x1ecc48d)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x38u);
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x1cu,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x6cu);
MV(ebp-0x50u,0)=x0;
ecx=(ebp-0x88u);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
CP(0x1ecc4d4)g_esp=esp;eax=f_1d3da40(ecx,edx);esp+=4;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecc6f8;}
L1ecc4df:;
x1=v_d(M32(ebp-0x1cu,0));
x1=S_subss(x1,v_d(M32(ebp-0x34u,0)));
x2=v_d(M32(ebp-0x20u,0));
x2=S_subss(x2,v_d(M32(ebp-0x38u,0)));
x3=v_d(M32(ebp-0x18u,0));
x3=S_subss(x3,v_d(M32(ebp-0x30u,0)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
M32(ebp-0x28u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
x0=S_addss(x0,x1);
M32(ebp-0x4u,0)=x3[0];
x1=x3;
M32(ebp-0x24u,0)=x3[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ecc53d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(ebp-0x8u,0));
x3=x0;
{double a=v_f(x3),b=MF(0x398f714u,0);da=a;db=b;}
x7=v_d(M32(ebp-0xcu,0));
if((!(da>db))){goto L1ecc58c;}
L1ecc553:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x3);
x0=x2;
x1=x2;
x7=S_mulss(x7,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x1);
M32(ebp-0x28u,0)=x7[0];
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x2cu,0)=x6[0];
M32(ebp-0x24u,0)=x0[0];
goto L1ecc591;
L1ecc58c:;
x3=v_d(M32(ebp-0x50u,0));
L1ecc591:;
ecx=M32(ebp-0x10u,0);
x3=S_xorps(x3,MV(0x399a9d0u,0));
eax=M32(ebx,12);
M32(ebp-0xcu,0)=x3[0];
x4=MV(ecx,0);
x3=MV(ecx,12);
x1=v_d(M32(ecx,28));
x2=x4;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(ecx,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
x6=S_mulss(x6,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x7=S_mulss(x7,x0);
x0=v_d(M32(ebp-0x4u,0));
x1=S_shufps(x1,x5,170);
x6=S_addss(x6,x7);
x0=S_mulss(x0,x1);
x1=MV(ebp-0x50u,0);
x6=S_addss(x6,x0);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ecc6ee;}
L1ecc629:;
ecx=M32(ebp-0x14u,0);
x4=v_d(M32(ebp-0x20u,0));
eax=M32(ecx,4);
eax=eax+0x1c4u;
{double a=v_f(x4),b=MF(eax,0);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc642:;
x3=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x3),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc651:;
x2=v_d(M32(ebp-0x18u,0));
{double a=v_f(x2),b=MF(eax,8);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc660:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc66e:;
x0=v_d(M32(eax,16));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc678:;
x0=v_d(M32(eax,20));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc682:;
eax=M32(ecx,8);
eax=eax+0x1c4u;
{double a=v_f(x4),b=MF(eax,0);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc68f:;
{double a=v_f(x3),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc695:;
{double a=v_f(x2),b=MF(eax,8);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc69b:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc6a5:;
x0=v_d(M32(eax,16));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc6af:;
x0=v_d(M32(eax,20));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ecc6ee;}
L1ecc6b9:;
x0=v_q(M64(ebp-0x20u,0));
eax=M32(ebp-0x18u,0);
M64(edi,56)=v_lo64(x0);
x0=v_q(M64(ebp-0x2cu,0));
M64(edi,68)=v_lo64(x0);
x0=v_d(M32(ebp-0xcu,0));
M32(edi,64)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,80)=x0[0];
M32(edi,76)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=80;SG(edx);return eax;
L1ecc6ee:;
x1=S_unpcklps(x1,x1);
M64(edi,68)=v_lo64(x1);
goto L1ecc704;
L1ecc6f8:;
x0=MV(ebp-0x50u,0);
x0=S_unpcklps(x0,x0);
M64(edi,68)=v_lo64(x0);
L1ecc704:;
M32(ebp-0x30u,0)=0x0u;
eax=M32(ebp-0x30u,0);
M32(edi,76)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=80;SG(edx);return eax;
}
u32 f_1ecc720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1ecc720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=esi;
edi=M32(esi,4);
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0x1ecc747)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,8);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ecc75a)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+168);
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
ecx=(edi+168);
CP(0x1ecc771)g_esp=esp;eax=f_de9480(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=0x8u;
eax=(esp+112);

L1ecc780:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecc780;}
L1ecc79d:;
edi=M32(esp,24);
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
M32(esp,204)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ecc7b9)g_esp=esp;eax=f_1ecca20(ecx,0);esp+=12;
eax=M32(edi,4);
M32(esp,16)=0xffffffffu;
eax=M32(eax,384);
ecx=M32(eax,24);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
esp-=4;M32(esp,0)=eax;
CP(0x1ecc7ea)g_esp=esp;eax=f_1eccb10(0,0);esp+=16;edx=RG(edx);x0=g_x0;
x7=x0;
x0=(V){0,0,0,0};
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
M32(esp,32)=x7[0];
if((!(da>db))){goto L1ecc80c;}
L1ecc7fb:;
fp_push((double)MF(esp,32));
M32(edi,16)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecc80c:;
edx=M32(esp,12);
eax=0;
esi=0;
{u16 a=(u16)eax,b=M16(edx,4);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,16);
M32(esp,16)=eax;
if((ca>=cb)){goto L1ecc8a0;}
L1ecc822:;
ecx=0;
M32(esp,20)=ecx;
L1ecc828:;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecc875;}
L1ecc82d:;
eax=(esp+28);
M32(esp,28)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=M32(edx,16);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ecc84a)g_esp=esp;eax=f_1eccb10(0,0);esp+=16;edx=RG(edx);x0=g_x0;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
M32(esp,36)=x0[0];
if((!(da>db))){goto L1ecc871;}
L1ecc855:;
eax=M32(esp,28);
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi,12)=esi;
M32(esp,16)=eax;
x7=x0;
M32(esp,32)=x7[0];
if((da>db)){goto L1ecc88f;}
L1ecc871:;
ecx=M32(esp,20);
L1ecc875:;
eax=M32(esp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(esp,20)=ecx;
eax=M16(eax,4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecc8a0;}
L1ecc889:;
edx=M32(esp,12);
goto L1ecc828;
L1ecc88f:;
fp_push((double)MF(esp,36));
M32(edi,16)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecc8a0:;
x1=v_d(M32(0x3991018u,0));
M32(edi,20)=0xffffffffu;
edi=M32(edi,8);
M32(esp,12)=0xffffffffu;
M32(esp,20)=x1[0];
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0x1ecc8d0)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,24);
esi=M32(esi,4);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ecc8e7)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+168);
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
ecx=(edi+168);
CP(0x1ecc8fe)g_esp=esp;eax=f_de9480(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(esp,24);
eax=M32(esi,8);
ecx=M32(esi,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,384);
eax=M32(eax,24);
M32(esp,28)=eax;
eax=M32(esi,4);
eax=M32(eax,384);
eax=M32(eax,24);
ecx=ecx+M32(eax,16);
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+64);
CP(0x1ecc936)g_esp=esp;eax=f_de8460(ecx,0);esp+=12;
edx=M32(esp,28);
ecx=0;
edi=M32(esp,16);
M32(esp,24)=ecx;
eax=M32(edx,20);
{u32 a=M32(eax+edi*8,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecca0e;}
L1ecc950:;
x6=v_d(M32(esp,48));
x7=v_d(M32(esp,44));
x4=v_d(M32(0x399a940u,0));
x5=v_d(M32(0x398fb8cu,0));
x3=v_d(M32(0x398fb0cu,0));
L1ecc974:;
edx=M32(edx,24);
eax=(eax+edi*8);
ecx=M8(eax+ecx,4);
eax=M8(edx+ecx*4,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecc98d;}
L1ecc987:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx*4,2));
goto L1ecc991;
L1ecc98d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx*4,3));
L1ecc991:;
edx=M32(esp,28);
x0=x7;
ecx=(u8)eax;
x2=v_d(M32(esp,20));
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,16);
x1=v_d(M32(eax,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(esp,40)));
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ecc9f9;}
L1ecc9d4:;
x0=x1;
x0=S_subss(x0,x2);
x0=S_andps(x0,x4);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ecc9ef;}
L1ecc9e3:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ecc9ef;}
L1ecc9e8:;
eax=M32(esp,12);
M32(esi,20)=eax;
L1ecc9ef:;
M32(esp,20)=x1[0];
M32(esp,12)=ecx;
L1ecc9f9:;
ecx=M32(esp,24);
eax=M32(edx,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
{u32 a=ecx,b=M32(eax+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecc974;}
L1ecca0e:;
eax=M32(esp,12);
fp_push((double)MF(esp,32));
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ecca20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ecx,8);
esp=esp-0x10u;
eax=M32(eax,384);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=M32(eax,24);
eax=0;
{u16 a=(u16)eax,b=M16(esi,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1eccafd;}
L1ecca54:;
edx=M32(ebx,8);
ecx=0;
M32(ebp-0x4u,0)=ecx;

L1ecca60:;
eax=M32(esi,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+ecx;
ecx=M32(ebx,12);
x4=MV(ecx,0);
x2=MV(ecx,16);
x0=v_d(M32(eax,4));
x5=x4;
x3=MV(ecx,32);
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(edx,96);
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
ecx=(eax+eax*2);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
x0=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
x5=S_unpcklps(x5,x1);
M64(edx+ecx*4,0)=v_lo64(x5);
M32(ebp-0x8u,0)=x0[0];
eax=M32(ebp-0x8u,0);
M32(edx+ecx*4,8)=eax;
{u32 t=(edx+96);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x4u,0);
eax=M16(esi,0);
ecx=ecx+0xcu;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecca60;}
L1eccafd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1eccb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1eccb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0xcu;
x1=v_d(M32(0x3990e64u,0));
ecx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,96);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecccc0;}
L1eccb34:;
eax=M32(ebp,8);
edx=edx+0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=(edi-0x3u);
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x5=v_d(M32(eax,8));
x6=v_d(M32(eax,12));
L1eccb51:;
x0=v_q(M64(edx-0x18u,0));
x2=x4;
eax=M32(edx-0x10u,0);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x0);
x2=S_subss(x2,x6);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1eccb8f;}
L1eccb8a:;
x1=x2;
M32(esi,0)=ecx;
L1eccb8f:;
x0=v_q(M64(edx-0xcu,0));
x2=x4;
eax=M32(edx-0x4u,0);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x0);
x2=S_subss(x2,x6);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1eccbd0;}
L1eccbc8:;
eax=(ecx+1);
x1=x2;
M32(esi,0)=eax;
L1eccbd0:;
x0=v_q(M64(edx,0));
x2=x4;
eax=M32(edx,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x0);
x2=S_subss(x2,x6);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1eccc10;}
L1eccc08:;
eax=(ecx+2);
x1=x2;
M32(esi,0)=eax;
L1eccc10:;
x0=v_q(M64(edx,12));
x2=x4;
eax=M32(edx,20);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x0);
x2=S_subss(x2,x6);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1eccc51;}
L1eccc49:;
eax=(ecx+3);
x1=x2;
M32(esi,0)=eax;
L1eccc51:;
ecx=ecx+0x4u;
edx=edx+0x30u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eccb51;}
L1eccc5f:;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecccb5;}
L1eccc64:;
edx=M32(ebp,12);
L1eccc67:;
eax=(ecx+ecx*2);
edx=(edx+eax*4);

L1eccc70:;
x0=v_q(M64(edx,0));
x2=x4;
eax=M32(edx,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x0);
x2=S_subss(x2,x6);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ecccad;}
L1eccca8:;
x1=x2;
M32(esi,0)=ecx;
L1ecccad:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0xcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eccc70;}
L1ecccb5:;
edi=M32(esp,0);esp+=4;
x0=x1;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x0=x0;return eax;
L1ecccc0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecccb5;}
L1ecccc4:;
eax=M32(ebp,8);
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x5=v_d(M32(eax,8));
x6=v_d(M32(eax,12));
goto L1eccc67;
}
u32 f_1eccce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1eccce0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x4cu;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
edx=(eax+eax*2);
eax=M32(ebx,16);
ecx=M32(eax,12);
eax=M32(ebx,24);
x0=v_d(M32(ecx+edx*4,4));
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebx,12);
esi=eax;
x0=S_shufps(x0,x0,0);
x5=x4;
x5=S_shufps(x5,x2,197);
x1=x4;
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x0=v_d(M32(ecx+edx*4,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ecx+edx*4,8));
edx=(ebp-0xcu);
ecx=M32(ebx,8);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
esi=esi+M32(ecx,16);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=edx;
x3=S_shufps(x3,x3,57);
x6=v_d(M32(esi,4));
x7=v_d(M32(esi,8));
x0=x6;
x5=S_addps(x5,x4);
esp-=4;M32(esp,0)=eax;
x5=S_addps(x5,x3);
x4=x5;
MV(ebp-0x20u,0)=x5;
x4=S_shufps(x4,x5,170);
x3=x5;
x3=S_shufps(x3,x5,85);
x5=v_d(M32(esi,0));
x0=S_mulss(x0,x3);
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
MV(ebp-0x40u,0)=x4;
x1=S_addss(x1,x0);
MV(ebp-0x30u,0)=x3;
x0=x7;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x5;
x1=S_subss(x1,v_d(M32(esi,12)));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(ebp-0x8u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x4);
M32(ebp-0x4u,0)=x0[0];
CP(0x1eccdfc)g_esp=esp;eax=f_184b8c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(0x39911bcu,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
x2=v_d(M32(0x3990e64u,0));
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x20u,0)));
x4=x2;
x1=x2;
x4=S_minss(x4,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x30u,0)));
x4=S_mulss(x4,x5);
x3=S_maxss(x3,v_d(M32(ebp-0x40u,0)));
x1=S_minss(x1,x0);
eax=0;
x0=v_d(M32(esi,12));
x2=S_minss(x2,x3);
x1=S_mulss(x1,x6);
x4=S_addss(x4,x1);
x2=S_mulss(x2,x7);
x4=S_addss(x4,x2);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){SG(ebx);SG(ebp);g_esp=esp;eax=f_1ecce67(ecx,edx);esp+=24;return eax;}
L1ecce55:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
eax=eax+0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1ecce67(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ecce67:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;return eax;
}
u32 f_1ecce80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecce80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xc4u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ebx;
{u32 a=M32(ebx,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccea6;}
L1ecce9b:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1eccea6:;
eax=0x2u;
ecx=(esp+168);
L1ecceb2:;
M32(ecx,0)=0x0u;
ecx=(ecx+36);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecceb2;}
L1eccec0:;
ecx=(eax+2);
eax=(esp+84);

L1ecced0:;
M32(eax-0x2cu,0)=0x3f800000u;
eax=(eax+48);
M32(eax-0x58u,0)=0x0u;
M32(eax-0x54u,0)=0x0u;
M32(eax-0x50u,0)=0x0u;
M32(eax-0x4cu,0)=0x3f800000u;
M32(eax-0x48u,0)=0x0u;
M32(eax-0x44u,0)=0x0u;
M32(eax-0x40u,0)=0x0u;
M32(eax-0x3cu,0)=0x3f800000u;
M32(eax-0x38u,0)=0x0u;
M32(eax-0x34u,0)=0x0u;
M32(eax-0x30u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecced0;}
L1eccf2c:;
x0=v_d(M32(ebp,12));
eax=(esp+19);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+52);
M8(esp,31)=(u8)ecx;
esp-=4;M32(esp,0)=eax;
eax=(esp+152);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1eccf57)g_esp=esp;eax=f_1ecd160(ecx,0);esp+=24;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ecd12a;}
L1eccf5f:;
eax=M32(ebx,8);
esi=0;
ecx=M32(ebx,16);
eax=M32(eax,384);
eax=M32(eax,24);
M32(esp,20)=eax;
eax=M32(eax,28);
edi=M32(eax+ecx*8,0);
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecd12a;}
L1eccf86:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M32(esp,12)=eax;

L1eccf90:;
eax=(esi+1);
ecx=M32(esp,20);
M32(esp,32)=eax;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1eccf9d);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ecx,28);
ecx=M32(ecx,24);
M32(esp,24)=edx;
edx=M32(ebx,16);
eax=(eax+edx*8);
edi=M8(eax+esi,4);
eax=M8(ecx+edi*4,2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccfc2;}
L1eccfbd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,0));
goto L1eccfc6;
L1eccfc2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,1));
L1eccfc6:;
ebx=M32(esp,20);
edi=(u8)eax;
eax=M32(ebx,28);
ebx=M32(esp,28);
eax=(eax+edx*8);
edx=M32(esp,24);
edx=M8(eax+edx,4);
eax=M8(ecx+edx*4,2);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccfef;}
L1eccfea:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,0));
goto L1eccff3;
L1eccfef:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,1));
L1eccff3:;
ecx=M32(esp+esi*4,136);
edx=(u8)eax;
eax=M32(esp,24);
eax=M32(esp+eax*4,136);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecd10b;}
L1ecd011:;
switch(ecx){case 0:goto L1ecd018;case 1:SG(eax);SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ecd053(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;case 2:goto L1ecd07f;case 3:goto L1ecd0ab;case 4:goto L1ecd021;case 5:goto L1ecd061;case 6:goto L1ecd0b7;case 7:SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ecd0d8(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;default:BADJMP(0x1ecd011,ecx);}
L1ecd018:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd021:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd03d)g_esp=esp;eax=f_1ecd810(ecx,0);esp+=24;edx=RG(edx);
L1ecd03d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecd10b;}
L1ecd045:;
ecx=0x1u;
M32(esp,12)=ecx;
goto L1ecd10f;
L1ecd061:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd07d)g_esp=esp;eax=f_1ecd320(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd07f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ecd021;}
L1ecd084:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd08d:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd0a9)g_esp=esp;eax=f_1ecd610(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd0ab:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecd10b;}
L1ecd0b0:;
switch(eax){case 0:goto L1ecd021;case 1:goto L1ecd061;case 2:goto L1ecd0b7;case 3:SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ecd0d8(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;default:BADJMP(0x1ecd0b0,eax);}
L1ecd0b7:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ecd0d3)g_esp=esp;eax=f_1ecd610(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd10b:;
ecx=M32(esp,12);
L1ecd10f:;
esi=M32(esp,32);
edi=M32(esp,36);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eccf90;}
L1ecd11f:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ecd12a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,19));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecd053(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1ecd053;
L1eccf90:;
eax=(esi+1);
ecx=M32(esp,20);
M32(esp,32)=eax;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1eccf9d);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ecx,28);
ecx=M32(ecx,24);
M32(esp,24)=edx;
edx=M32(ebx,16);
eax=(eax+edx*8);
edi=M8(eax+esi,4);
eax=M8(ecx+edi*4,2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccfc2;}
L1eccfbd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,0));
goto L1eccfc6;
L1eccfc2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,1));
L1eccfc6:;
ebx=M32(esp,20);
edi=(u8)eax;
eax=M32(ebx,28);
ebx=M32(esp,28);
eax=(eax+edx*8);
edx=M32(esp,24);
edx=M8(eax+edx,4);
eax=M8(ecx+edx*4,2);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccfef;}
L1eccfea:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,0));
goto L1eccff3;
L1eccfef:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,1));
L1eccff3:;
ecx=M32(esp+esi*4,136);
edx=(u8)eax;
eax=M32(esp,24);
eax=M32(esp+eax*4,136);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecd10b;}
L1ecd011:;
switch(ecx){case 0:goto L1ecd018;case 1:goto L1ecd053;case 2:goto L1ecd07f;case 3:goto L1ecd0ab;case 4:goto L1ecd021;case 5:goto L1ecd061;case 6:goto L1ecd0b7;case 7:SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ecd0d8(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;default:BADJMP(0x1ecd011,ecx);}
L1ecd018:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd021:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd03d)g_esp=esp;eax=f_1ecd810(ecx,0);esp+=24;edx=RG(edx);
L1ecd03d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecd10b;}
L1ecd045:;
ecx=0x1u;
M32(esp,12)=ecx;
goto L1ecd10f;
L1ecd053:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ecd021;}
L1ecd058:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd061:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd07d)g_esp=esp;eax=f_1ecd320(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd07f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ecd021;}
L1ecd084:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd08d:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd0a9)g_esp=esp;eax=f_1ecd610(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd0ab:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecd10b;}
L1ecd0b0:;
switch(eax){case 0:goto L1ecd021;case 1:goto L1ecd061;case 2:goto L1ecd0b7;case 3:SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ecd0d8(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;default:BADJMP(0x1ecd0b0,eax);}
L1ecd0b7:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ecd0d3)g_esp=esp;eax=f_1ecd610(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd10b:;
ecx=M32(esp,12);
L1ecd10f:;
esi=M32(esp,32);
edi=M32(esp,36);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eccf90;}
L1ecd11f:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecd0d8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1ecd0d8;
L1eccf90:;
eax=(esi+1);
ecx=M32(esp,20);
M32(esp,32)=eax;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1eccf9d);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ecx,28);
ecx=M32(ecx,24);
M32(esp,24)=edx;
edx=M32(ebx,16);
eax=(eax+edx*8);
edi=M8(eax+esi,4);
eax=M8(ecx+edi*4,2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccfc2;}
L1eccfbd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,0));
goto L1eccfc6;
L1eccfc2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,1));
L1eccfc6:;
ebx=M32(esp,20);
edi=(u8)eax;
eax=M32(ebx,28);
ebx=M32(esp,28);
eax=(eax+edx*8);
edx=M32(esp,24);
edx=M8(eax+edx,4);
eax=M8(ecx+edx*4,2);
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eccfef;}
L1eccfea:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,0));
goto L1eccff3;
L1eccfef:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,1));
L1eccff3:;
ecx=M32(esp+esi*4,136);
edx=(u8)eax;
eax=M32(esp,24);
eax=M32(esp+eax*4,136);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecd10b;}
L1ecd011:;
switch(ecx){case 0:goto L1ecd018;case 1:SG(eax);SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1ecd053(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;case 2:goto L1ecd07f;case 3:goto L1ecd0ab;case 4:goto L1ecd021;case 5:goto L1ecd061;case 6:goto L1ecd0b7;case 7:goto L1ecd0d8;default:BADJMP(0x1ecd011,ecx);}
L1ecd018:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd021:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd03d)g_esp=esp;eax=f_1ecd810(ecx,0);esp+=24;edx=RG(edx);
L1ecd03d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecd10b;}
L1ecd045:;
ecx=0x1u;
M32(esp,12)=ecx;
goto L1ecd10f;
L1ecd061:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd07d)g_esp=esp;eax=f_1ecd320(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd07f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ecd021;}
L1ecd084:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd10b;}
L1ecd08d:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd0a9)g_esp=esp;eax=f_1ecd610(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd0ab:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecd10b;}
L1ecd0b0:;
switch(eax){case 0:goto L1ecd021;case 1:goto L1ecd061;case 2:goto L1ecd0b7;case 3:goto L1ecd0d8;default:BADJMP(0x1ecd0b0,eax);}
L1ecd0b7:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ecd0d3)g_esp=esp;eax=f_1ecd610(ecx,0);esp+=24;edx=RG(edx);
goto L1ecd03d;
L1ecd0d8:;
x0=v_d(M32(ebp,12));
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd0f4)g_esp=esp;eax=f_1ecd320(ecx,0);esp+=24;edx=RG(edx);
ecx=M32(esp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(u8)ecx;
eax=0x1u;
if(!((i8)fr==0)){ecx=eax;}
M32(esp,12)=ecx;
goto L1ecd10f;
L1ecd10b:;
ecx=M32(esp,12);
L1ecd10f:;
esi=M32(esp,32);
edi=M32(esp,36);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1eccf90;}
L1ecd11f:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecd160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecd160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=ebx;
L1ecd173:;
edi=M32(esi+ebx*4,4);
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0x1ecd187)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+1);
M32(ebp-0x28u,0)=eax;
eax=eax&0x1u;
esi=M32(esi+eax*4,4);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1ecd1a4)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+168);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+168);
CP(0x1ecd1ba)g_esp=esp;eax=f_de9480(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x60u,0);
ecx=M32(ebp,8);
eax=(ebx+ebx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
esi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x5u,0)=0x1u;
MV(eax,0)=x0;
edi=(esi-0x1u);
x0=MV(ebp-0x50u,0);
edi=edi&0x1u;
M32(ebp-0x10u,0)=edi;
MV(eax,16)=x0;
x0=MV(ebp-0x40u,0);
MV(eax,32)=x0;
eax=(ebx+ebx*8);
ebx=(ecx+eax*4);
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,4);
eax=M32(eax,384);
eax=M32(eax,24);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,8);
eax=M32(eax,384);
eax=M32(eax,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp+esi*4-0x30u,0);
edx=M32(ebp+edi*4-0x30u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecd22b;}
L1ecd226:;
eax=M32(ecx,12);
goto L1ecd22e;
L1ecd22b:;
eax=M32(ecx,16);
L1ecd22e:;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecd23a;}
L1ecd235:;
edi=M32(ecx,12);
goto L1ecd23d;
L1ecd23a:;
edi=M32(ecx,16);
L1ecd23d:;
ecx=M32(edx,28);
esi=0;
{u32 a=M32(ecx+edi*8,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecd308;}
L1ecd24b:;

L1ecd250:;
edx=M32(edx,24);
eax=(esi+edi*8);
ecx=M8(eax+ecx,4);
eax=M8(edx+ecx*4,2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd269;}
L1ecd264:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx*4,0));
goto L1ecd26d;
L1ecd269:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx*4,1));
L1ecd26d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 t=M32(ebp+eax*4-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ecd289)g_esp=esp;eax=f_1eccce0(0,0);esp+=24;
ecx=M32(ebx,32);
M32(ebx+ecx*4,0)=eax;
{u32 t=(ebx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecd301;}
L1ecd297:;
x0=v_d(M32(ebp,24));
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx*4,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax+ecx*4,4);esp-=4;M32(esp,0)=t;}
CP(0x1ecd2c1)g_esp=esp;eax=f_1ecda10(0,0);esp+=28;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecd2cb;}
L1ecd2c5:;
eax=M32(ebp,20);
M8(eax,0)=0x1u;
L1ecd2cb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
L1ecd2ce:;
ecx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp+ecx*4-0x30u,0);
ecx=M32(edx,28);
{u32 a=esi,b=M32(ecx+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecd250;}
L1ecd2e2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ecd308;}
L1ecd2e6:;
ebx=M32(ebp-0x28u,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecd173;}
L1ecd2f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1ecd301:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x5u,0)=(u8)eax;
goto L1ecd2ce;
L1ecd308:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1ecd320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1ecd320:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0xcu,0)=0xffffffffu;
M8(ebp-0x1u,0)=(u8)eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
eax=M32(esi,4);
eax=M32(eax,384);
edi=M32(eax,24);
eax=M32(esi,8);
M32(ebp-0x8u,0)=edi;
eax=M32(eax,384);
eax=M32(eax,24);
M32(ebp-0x14u,0)=eax;
edx=M32(eax,12);
eax=M32(ebx,8);
ecx=(eax+eax*2);
eax=M32(ebx,16);
x1=v_d(M32(edx+ecx*4,0));
x2=v_d(M32(edx+ecx*4,4));
x2=S_shufps(x2,x2,0);
x5=MV(eax,0);
x0=MV(eax,16);
x6=MV(eax,32);
eax=M32(ebx,12);
x1=S_shufps(x1,x1,0);
x3=x5;
x3=S_shufps(x3,x0,197);
x4=x5;
x4=S_shufps(x4,x0,172);
x5=S_shufps(x5,x0,90);
eax=(eax+eax*2);
x0=v_d(M32(edx+ecx*4,8));
ecx=edi;
x1=S_mulps(x1,x4);
x3=S_shufps(x3,x3,248);
x2=S_mulps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x6,8);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x1);
x6=S_shufps(x6,x6,57);
x2=S_addps(x2,x0);
x2=S_addps(x2,x6);
x1=x2;
M32(ebp-0x3cu,0)=x2[0];
x1=S_shufps(x1,x2,170);
x0=x2;
x0=S_shufps(x0,x2,85);
x2=v_d(M32(edx+eax*4,4));
M32(ebp-0x34u,0)=x1[0];
x1=v_d(M32(edx+eax*4,0));
x2=S_shufps(x2,x2,0);
x1=S_shufps(x1,x1,0);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(edx+eax*4,8));
eax=(ebp-0x10u);
x1=S_mulps(x1,x4);
esp-=4;M32(esp,0)=eax;
x2=S_mulps(x2,x3);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
x0=S_shufps(x0,x0,0);
eax=(ebp-0x2cu);
x0=S_mulps(x0,x5);
esp-=4;M32(esp,0)=eax;
x2=S_addps(x2,x1);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
x2=S_addps(x2,x0);
x2=S_addps(x2,x6);
x1=x2;
M32(ebp-0x2cu,0)=x2[0];
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
CP(0x1ecd45e)g_esp=esp;eax=f_184b580(ecx,0);esp+=24;edx=RG(edx);
{u32 a=M32(ebp-0xcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
MV(ebp-0x30u,0)=x0;
if((fa==fb)){goto L1ecd525;}
L1ecd46f:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd47d)g_esp=esp;eax=f_1ecbdf0(ecx,0);esp+=12;
edx=M32(esi,4);
edi=eax;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd48f)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ecd4a8)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
esi=M32(esi,12);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,16);
esp=esp-0x1cu;
eax=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecd4c7)g_esp=esp;eax=f_1ecbd20(ecx,0);esp+=12;
edi=M32(ebp-0x18u,0);
esp=esp-0x1cu;
ecx=M32(ebp-0xcu,0);
eax=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ecd4df)g_esp=esp;eax=f_1ecbe40(ecx,0);esp+=16;ecx=RG(ecx);
edi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x18u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ecd4ef)g_esp=esp;eax=f_1ecc260(ecx,0);esp+=80;edx=RG(edx);
x1=v_d(M32(ebx,24));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(edi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ecd5ec;}
L1ecd509:;
x1=MV(ebp-0x30u,0);
x0=x1;
M32(ebp-0x34u,0)=0x0u;
eax=M32(ebp-0x34u,0);
x0=S_unpcklps(x0,x1);
M64(edi,68)=v_lo64(x0);
M32(edi,76)=eax;
L1ecd525:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1ecd528:;
{u32 a=M32(ebp-0x10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecd5f8;}
L1ecd532:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd540)g_esp=esp;eax=f_1ecbdf0(ecx,0);esp+=12;
edx=M32(esi,4);
edi=eax;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd552)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ecd56b)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
esi=M32(esi,12);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,16);
esp=esp-0x1cu;
eax=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecd58a)g_esp=esp;eax=f_1ecbd20(ecx,0);esp+=12;
edi=M32(ebp-0x18u,0);
esp=esp-0x1cu;
ecx=M32(ebp-0x10u,0);
eax=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ecd5a2)g_esp=esp;eax=f_1ecbe40(ecx,0);esp+=16;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x1cu,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ecd5af)g_esp=esp;eax=f_1ecc260(ecx,0);esp+=80;edx=RG(edx);
x1=v_d(M32(ebx,24));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ecd5f6;}
L1ecd5c5:;
x0=MV(ebp-0x30u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
x0=S_unpcklps(x0,x0);
M32(ebp-0x34u,0)=0x0u;
ecx=M32(ebp-0x34u,0);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1ecd5ec:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)eax;
goto L1ecd528;
L1ecd5f6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1ecd5f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1ecd610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1ecd610:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
eax=M32(esi,4);
eax=M32(eax,384);
edi=M32(eax,24);
eax=M32(esi,8);
M32(ebp-0x8u,0)=edi;
eax=M32(eax,384);
eax=M32(eax,24);
M32(ebp-0xcu,0)=eax;
edx=M32(eax,12);
eax=M32(ebx,8);
ecx=(eax+eax*2);
eax=M32(ebx,16);
x1=v_d(M32(edx+ecx*4,0));
x2=v_d(M32(edx+ecx*4,4));
x2=S_shufps(x2,x2,0);
x5=MV(eax,0);
x0=MV(eax,16);
x6=MV(eax,32);
eax=M32(ebx,12);
x1=S_shufps(x1,x1,0);
x3=x5;
x3=S_shufps(x3,x0,197);
x4=x5;
x4=S_shufps(x4,x0,172);
x5=S_shufps(x5,x0,90);
eax=(eax+eax*2);
x0=v_d(M32(edx+ecx*4,8));
ecx=edi;
x1=S_mulps(x1,x4);
x3=S_shufps(x3,x3,248);
x2=S_mulps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x6,8);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x1);
x6=S_shufps(x6,x6,57);
x2=S_addps(x2,x0);
x2=S_addps(x2,x6);
x1=x2;
M32(ebp-0x30u,0)=x2[0];
x1=S_shufps(x1,x2,170);
x0=x2;
x0=S_shufps(x0,x2,85);
x2=v_d(M32(edx+eax*4,4));
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(edx+eax*4,0));
x2=S_shufps(x2,x2,0);
x1=S_shufps(x1,x1,0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edx+eax*4,8));
eax=(ebp-0x24u);
x1=S_mulps(x1,x4);
esp-=4;M32(esp,0)=eax;
x2=S_mulps(x2,x3);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x2=S_addps(x2,x6);
x1=x2;
M32(ebp-0x24u,0)=x2[0];
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
CP(0x1ecd733)g_esp=esp;eax=f_184af90(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ecd7e7;}
L1ecd73e:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd74c)g_esp=esp;eax=f_1ecbdf0(ecx,0);esp+=12;
edx=M32(esi,4);
edi=eax;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd75e)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x34u);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ecd776)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
esi=M32(esi,12);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,16);
esp=esp-0x1cu;
eax=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecd795)g_esp=esp;eax=f_1ecbd20(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esp=esp-0x1cu;
ecx=M32(ebp-0x8u,0);
eax=esp;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ecd7ac)g_esp=esp;eax=f_1ecbe40(ecx,0);esp+=16;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x14u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ecd7b9)g_esp=esp;eax=f_1ecc260(ecx,0);esp+=80;edx=RG(edx);
x1=v_d(M32(ebx,24));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ecd7f4;}
L1ecd7cf:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
eax=M32(ebp-0x28u,0);
x0=S_unpcklps(x0,x0);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
L1ecd7e7:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1ecd7f4:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1ecd810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1ecd810:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
eax=M32(esi,4);
eax=M32(eax,384);
edi=M32(eax,24);
eax=M32(esi,8);
M32(ebp-0x8u,0)=edi;
eax=M32(eax,384);
eax=M32(eax,24);
M32(ebp-0xcu,0)=eax;
edx=M32(eax,12);
eax=M32(ebx,8);
ecx=(eax+eax*2);
eax=M32(ebx,16);
x1=v_d(M32(edx+ecx*4,0));
x2=v_d(M32(edx+ecx*4,4));
x2=S_shufps(x2,x2,0);
x5=MV(eax,0);
x0=MV(eax,16);
x6=MV(eax,32);
eax=M32(ebx,12);
x1=S_shufps(x1,x1,0);
x3=x5;
x3=S_shufps(x3,x0,197);
x4=x5;
x4=S_shufps(x4,x0,172);
x5=S_shufps(x5,x0,90);
eax=(eax+eax*2);
x0=v_d(M32(edx+ecx*4,8));
ecx=edi;
x1=S_mulps(x1,x4);
x3=S_shufps(x3,x3,248);
x2=S_mulps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x6,8);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x1);
x6=S_shufps(x6,x6,57);
x2=S_addps(x2,x0);
x2=S_addps(x2,x6);
x1=x2;
M32(ebp-0x30u,0)=x2[0];
x1=S_shufps(x1,x2,170);
x0=x2;
x0=S_shufps(x0,x2,85);
x2=v_d(M32(edx+eax*4,4));
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(edx+eax*4,0));
x2=S_shufps(x2,x2,0);
x1=S_shufps(x1,x1,0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edx+eax*4,8));
eax=(ebp-0x24u);
x1=S_mulps(x1,x4);
esp-=4;M32(esp,0)=eax;
x2=S_mulps(x2,x3);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x2=S_addps(x2,x6);
x1=x2;
M32(ebp-0x24u,0)=x2[0];
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x1cu,0)=x1[0];
CP(0x1ecd933)g_esp=esp;eax=f_184b250(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ecd9e7;}
L1ecd93e:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd94c)g_esp=esp;eax=f_1ecbdf0(ecx,0);esp+=12;
edx=M32(esi,4);
edi=eax;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1ecd95e)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x34u);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ecd976)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
esi=M32(esi,12);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,16);
esp=esp-0x1cu;
eax=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecd995)g_esp=esp;eax=f_1ecbd20(ecx,0);esp+=12;
edi=M32(ebp-0x10u,0);
esp=esp-0x1cu;
ecx=M32(ebp-0x8u,0);
eax=esp;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ecd9ac)g_esp=esp;eax=f_1ecbe40(ecx,0);esp+=16;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x14u,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ecd9b9)g_esp=esp;eax=f_1ecc260(ecx,0);esp+=80;edx=RG(edx);
x1=v_d(M32(ebx,24));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ecd9f4;}
L1ecd9cf:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
eax=M32(ebp-0x28u,0);
x0=S_unpcklps(x0,x0);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
L1ecd9e7:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1ecd9f4:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1ecda10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
L1ecda10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
edx=M32(ebx,8);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,384);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,24);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,384);
ecx=M32(ebx,24);
esi=M32(eax,24);
CP(0x1ecda51)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
ecx=M32(ebx,20);
esp=esp+0x8u;
esi=M32(esi,12);
edx=ecx;
edi=M32(ebx,16);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,16);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
M32(eax,108)=ecx;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,8);
ecx=ecx+0xa8u;
M32(eax,112)=edi;
CP(0x1ecda87)g_esp=esp;eax=f_de8460(ecx,0);esp+=12;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
x4=MV(eax,168);
x2=MV(eax,184);
x3=MV(eax,200);
eax=(edi+edi*2);
x0=v_d(M32(esi+eax*4,4));
x5=x4;
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi+eax*4,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi+eax*4,8));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
x2=x5;
x1=S_shufps(x1,x5,85);
x0=x5;
x2=S_shufps(x2,x5,170);
x5=S_mulss(x5,v_d(M32(ebp-0x24u,0)));
x0=S_unpcklps(x0,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
M32(ebp-0xcu,0)=x2[0];
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
eax=M32(ebp-0xcu,0);
x5=S_addss(x5,x1);
M64(ecx,56)=v_lo64(x0);
x0=v_q(M64(ebp-0x24u,0));
M64(ecx,68)=v_lo64(x0);
x0=v_d(M32(ebx,28));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x5=S_addss(x5,x2);
M32(ecx,64)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,76)=eax;
x5=S_subss(x5,v_d(M32(ebp-0x18u,0)));
M32(ecx,80)=x5[0];
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1ecdb7d;}
L1ecdb58:;
x0=(V){0,0,0,0};
M32(ebp-0xcu,0)=0x0u;
eax=M32(ebp-0xcu,0);
x0=S_unpcklps(x0,x0);
M64(ecx,68)=v_lo64(x0);
M32(ecx,76)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
L1ecdb7d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1ecdb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecdb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x14u;
edi=ecx;
SG(ebx);CP(0x1ecdba1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecdbd6;}
L1ecdbaa:;
M32(esi,0)=0x3945628u;
ecx=M32(edi,4);
edx=M32(edi,8);
M32(esi,4)=ecx;
M32(esi,8)=edx;
M32(esi,0)=0x3945610u;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecdbd6:;
ecx=(ebp-0xcu);
CP(0x1ecdbde)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1ecdbec)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecdbec);
}
u32 f_1ecdbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecdbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1b8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,136)=edi;
ecx=M32(edi,4);
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(esp,36)=ecx;
CP(0x1ecdc1c)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(edi,8);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
M32(esp,152)=esi;
CP(0x1ecdc36)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
x2=v_d(M32(esi,212));
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(esi,204));
x4=MV(eax,200);
x5=MV(eax,168);
x6=MV(eax,184);
x0=x4;
x1=x5;
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x4=MV(esi,200);
x3=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x3=S_shufps(x3,x2,85);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x5=MV(esi,168);
x2=S_shufps(x2,x2,170);
x3=S_addps(x3,x0);
x2=S_mulps(x2,x6);
x6=MV(esi,184);
x3=S_addps(x3,x2);
x2=v_d(M32(eax,212));
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(eax,204));
eax=M32(edi,4);
x0=x3;
M32(esp,72)=x3[0];
x0=S_shufps(x0,x3,85);
x1=x3;
M32(esp,76)=x0[0];
x0=x4;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
M32(esp,80)=x1[0];
x1=x5;
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x1=x3;
M32(esp,84)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(esp,88)=x0[0];
M32(esp,92)=x1[0];
eax=M32(eax,384);
ecx=M32(eax,24);
eax=M32(edi,8);
M32(esp,44)=ecx;
eax=M32(eax,384);
esi=M32(eax,24);
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
M32(esp,32)=esi;
CP(0x1ecdd66)g_esp=esp;eax=f_184b9a0(ecx,0);esp+=8;
M32(esp,60)=eax;
ecx=esi;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0x1ecdd76)g_esp=esp;eax=f_184b9a0(ecx,0);esp+=8;
ecx=M32(edi,12);
edx=M32(edi,16);
edi=M32(esp,44);
x0=v_d(M32(0x39911bcu,0));
M32(esp,148)=eax;
M32(esp,48)=x0[0];
eax=M16(edi,2);
M32(esp,56)=eax;
eax=M16(esi,2);
esi=M32(esp,56);
esi=esi+ecx;
M32(esp,68)=ecx;
M32(esp,64)=edx;
M32(esp,40)=eax;
M32(esp,144)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ece834;}
L1ecddc2:;
edx=0;
eax=ecx;
{u32 d=M32(esp,56);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ecddc6);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(edi,24);
ecx=edx;
M32(esp,140)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(eax+ecx*4,0));
M8(esp,15)=(u8)edx;
{u8 a=(u8)edx,b=M8(esp,60);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecddf1;}
L1ecdde3:;
edx=M32(esp,60);
{u8 a=M8(eax+ecx*4,1),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecddf1;}
L1ecdded:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ecddf3;
L1ecddf1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L1ecddf3:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ece81e;}
L1ecddfb:;
eax=M8(eax+ecx*4,1);
edx=M32(edi,12);
ecx=(eax+eax*2);
eax=M8(esp,15);
x1=v_d(M32(edx+ecx*4,4));
x2=v_d(M32(edx+ecx*4,0));
x3=v_d(M32(edx+ecx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(edx+eax*4,4)));
x2=S_subss(x2,v_d(M32(edx+eax*4,0)));
x3=S_subss(x3,v_d(M32(edx+eax*4,8)));
esi=(edx+eax*4);
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,32)=x2[0];
M32(esp,16)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ecde67)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+84);
x1=S_divss(x1,x0);
ecx=(esp+96);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
M32(esp,96)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,100)=x0[0];
CP(0x1ecdeb2)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,36);
x0=v_d(M32(esp,116));
x0=S_shufps(x0,x0,0);
x5=MV(eax,168);
x3=MV(eax,180);
x1=v_d(M32(eax,196));
x2=x5;
x2=S_unpcklps(x2,x3);
x4=x2;
x2=S_shufps(x2,x3,244);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(eax,200));
x4=S_mulps(x4,x0);
x0=v_d(M32(esp,112));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(esp,120));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=x5;
x2=S_unpckhps(x2,x3);
x3=MV(eax,200);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x4=S_addps(x4,x2);
x2=MV(eax,184);
x1=x4;
M32(esp,72)=x4[0];
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=x5;
M32(esp,76)=x0[0];
x0=v_d(M32(esp,104));
x4=S_shufps(x4,x2,197);
M32(esp,80)=x1[0];
x1=x5;
x4=S_shufps(x4,x4,248);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(esp,100));
eax=(esp+72);
x0=S_shufps(x0,x0,0);
ecx=(esp+420);
x1=S_mulps(x1,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,112));
eax=(esp+248);
x5=S_shufps(x5,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x5=S_shufps(x5,x3,8);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x5);
x4=S_addps(x4,x3);
x1=x4;
M32(esp,252)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(esp,256)=x0[0];
M32(esp,260)=x1[0];
CP(0x1ecdfda)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,64);
eax=esi;
ecx=M32(esp,40);
ecx=ecx+esi;
M32(esp,32)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ece81e;}
L1ecdff2:;
esi=M32(esp,28);
L1ecdff6:;
edx=0;
{u32 d=M32(esp,40);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ecdff8);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi,24);
edi=edx;
edx=M32(esp,148);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edi*4,0));
M8(esp,15)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ece01d;}
L1ece013:;
{u8 a=M8(eax+edi*4,1),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ece01d;}
L1ece019:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1ece01f;
L1ece01d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1ece01f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ece801;}
L1ece027:;
eax=M8(eax+edi*4,1);
edx=M32(esi,12);
ecx=(eax+eax*2);
eax=M8(esp,15);
x1=v_d(M32(edx+ecx*4,4));
x2=v_d(M32(edx+ecx*4,0));
x3=v_d(M32(edx+ecx*4,8));
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(edx+eax*4,4)));
x2=S_subss(x2,v_d(M32(edx+eax*4,0)));
x3=S_subss(x3,v_d(M32(edx+eax*4,8)));
esi=(edx+eax*4);
x0=x1;
M32(esp,16)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,20)=x2[0];
M32(esp,24)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ece093)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+184);
x1=S_divss(x1,x0);
ecx=(esp+96);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
M32(esp,192)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,196)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,200)=x0[0];
CP(0x1ece0ea)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,152);
x0=v_d(M32(esp,116));
x0=S_shufps(x0,x0,0);
x5=MV(esi,168);
x3=MV(esi,180);
x1=v_d(M32(esi,196));
x2=x5;
x2=S_unpcklps(x2,x3);
x4=x2;
x2=S_shufps(x2,x3,244);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(esi,200));
x4=S_mulps(x4,x0);
x0=v_d(M32(esp,112));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(esp,120));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=x5;
x2=S_unpckhps(x2,x3);
x3=MV(esi,200);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x4=S_addps(x4,x2);
x2=MV(esi,184);
x1=x4;
M32(esp,196)=x4[0];
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=x5;
M32(esp,200)=x0[0];
x0=v_d(M32(esp,104));
x4=S_shufps(x4,x2,197);
M32(esp,204)=x1[0];
x1=x5;
x4=S_shufps(x4,x4,248);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(esp,100));
eax=(esp+196);
x0=S_shufps(x0,x0,0);
ecx=(esp+256);
x1=S_mulps(x1,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,112));
eax=(esp+212);
x5=S_shufps(x5,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x5=S_shufps(x5,x3,8);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x5);
x4=S_addps(x4,x3);
x1=x4;
M32(esp,216)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(esp,220)=x0[0];
M32(esp,224)=x1[0];
CP(0x1ece221)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,280));
x4=v_d(M32(esp,440));
x0=v_d(M32(esp,444));
x0=S_mulss(x0,v_d(M32(esp,276)));
x6=v_d(M32(esp,436));
x2=v_d(M32(esp,272));
x4=S_mulss(x4,x1);
x5=x2;
x5=S_mulss(x5,v_d(M32(esp,444)));
x2=S_mulss(x2,v_d(M32(esp,440)));
x4=S_subss(x4,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(esp,276)));
x0=S_mulss(x0,x1);
x1=x4;
M32(esp,16)=x4[0];
x6=S_subss(x6,x2);
x1=S_mulss(x1,x4);
x5=S_subss(x5,x0);
M32(esp,24)=x6[0];
x0=x5;
M32(esp,20)=x5[0];
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ece2c0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1ece7fd;}
L1ece2cd:;
{double a=v_f(x0),b=MF(0x398f80cu,0);da=a;db=b;}
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
x2=x7;
x1=x7;
x2=S_mulss(x2,v_d(M32(esp,24)));
x1=S_mulss(x1,v_d(M32(esp,20)));
x7=S_mulss(x7,v_d(M32(esp,16)));
MV(esp,368)=x2;
MV(esp,288)=x1;
if((!(da>db))){goto L1ece7fd;}
L1ece30e:;
eax=M32(esp,36);
x3=(V){0,0,0,0};
x0=x7;
x7=S_shufps(x7,x7,0);
x0=S_mulss(x0,x3);
x5=MV(eax,168);
M32(esp,220)=x0[0];
M32(esp,24)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x1=x5;
x4=MV(eax,184);
M32(esp,224)=x0[0];
M32(esp,20)=x0[0];
x0=x2;
x0=S_mulss(x0,x3);
x3=MV(eax,200);
x2=x0;
x1=S_shufps(x1,x4,79);
x2=S_movlhps(x2,x2);
x0=x3;
x0=S_shufps(x0,x3,57);
MV(esp,256)=x2;
x2=v_setlo(x2,M64(esp,220));
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x4=S_shufps(x4,x3,78);
MV(esp,304)=x7;
x6=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x6=S_shufps(x6,x2,85);
x6=S_mulps(x6,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x4);
x4=MV(esp,368);
x6=S_addps(x6,x0);
x4=S_shufps(x4,x4,0);
MV(esp,368)=x4;
x6=S_addps(x6,x2);
x2=MV(esp,288);
x2=S_shufps(x2,x2,0);
MV(esp,288)=x2;
x0=x6;
MV(esp,384)=x6;
x0=S_shufps(x0,x6,170);
x3=x6;
MV(esp,400)=x0;
x0=MV(eax,180);
x3=S_shufps(x3,x6,85);
MV(esp,336)=x3;
x1=x0;
x3=x7;
x1=v_setlo(x1,M64(eax,196));
x0=S_mulps(x0,x2);
x3=S_mulps(x3,x5);
x1=S_shufps(x1,x1,19);
x1=S_mulps(x1,x4);
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
x2=x3;
MV(esp,320)=x3;
x2=S_shufps(x2,x3,85);
x0=x3;
x1=x2;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x4=x3;
x4=S_shufps(x4,x3,170);
MV(esp,352)=x4;
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
MV(esp,160)=x2;
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ece476)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=MV(esp,320);
x2=S_mulss(x2,x1);
x3=MV(esp,352);
x0=x1;
x6=MV(esp,256);
x0=S_mulss(x0,v_d(M32(esp,160)));
x3=S_mulss(x3,x1);
x1=MV(esp,336);
M32(esp,156)=x0[0];
x1=S_mulss(x1,x0);
x0=MV(esp,384);
x0=S_mulss(x0,x2);
x4=MV(esi,168);
x1=S_addss(x1,x0);
MV(esp,320)=x2;
x0=MV(esp,400);
x2=MV(esi,200);
x0=S_mulss(x0,x3);
MV(esp,352)=x3;
x1=S_addss(x1,x0);
x0=v_d(M32(esp,24));
x3=MV(esi,184);
M32(esp,232)=x0[0];
x0=v_d(M32(esp,20));
M32(esp,236)=x0[0];
x0=x2;
x6=v_setlo(x6,M64(esp,232));
x0=S_shufps(x0,x2,57);
x6=S_subps(x6,x0);
MV(esp,336)=x1;
x1=x4;
x1=S_shufps(x1,x3,79);
x1=S_shufps(x1,x1,56);
x5=x6;
x5=S_shufps(x5,x6,85);
x0=x6;
x0=S_shufps(x0,x6,0);
x5=S_mulps(x5,x1);
x0=S_mulps(x0,x4);
x3=S_shufps(x3,x2,78);
x6=S_shufps(x6,x6,170);
x6=S_mulps(x6,x3);
x5=S_addps(x5,x0);
x5=S_addps(x5,x6);
x0=x5;
MV(esp,384)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,96)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
x5=MV(esp,304);
MV(esp,160)=x0;
x0=MV(esi,180);
x5=S_mulps(x5,x4);
x1=x0;
x0=S_mulps(x0,MV(esp,288));
x1=v_setlo(x1,M64(esi,196));
x1=S_shufps(x1,x1,19);
x1=S_mulps(x1,MV(esp,368));
x5=S_addps(x5,x0);
x5=S_addps(x5,x1);
x2=x5;
MV(esp,304)=x5;
x2=S_shufps(x2,x5,85);
x0=x5;
x1=x2;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x2);
x3=x5;
x3=S_shufps(x3,x5,170);
MV(esp,400)=x3;
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
MV(esp,256)=x2;
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ece611)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
x1=x7;
x0=x7;
x1=S_mulss(x1,v_d(M32(esp,304)));
M32(esp,132)=x1[0];
x0=S_mulss(x0,v_d(M32(esp,256)));
eax=M32(esp,44);
x6=MV(esp,160);
x7=S_mulss(x7,v_d(M32(esp,400)));
ecx=M16(eax,0);
x6=S_mulss(x6,x0);
M32(esp,52)=x0[0];
x0=MV(esp,384);
x0=S_mulss(x0,x1);
x1=v_d(M32(0x39911bcu,0));
M32(esp,24)=x7[0];
x4=x1;
M32(esp,16)=x4[0];
x6=S_addss(x6,x0);
x0=MV(esp,96);
x0=S_mulss(x0,x7);
x6=S_addss(x6,x0);
x0=v_d(M32(0x3990e64u,0));
x5=x0;
M32(esp,20)=x5[0];
MV(esp,160)=x6;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ece746;}
L1ece6b5:;
eax=M32(eax,12);
x2=MV(esp,320);
x3=MV(esp,336);
x6=MV(esp,352);
x7=v_d(M32(esp,156));

L1ece6e0:;
x1=x7;
x0=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=eax+0xcu;
x1=S_addss(x1,x0);
x1=S_subss(x1,x3);
x0=x1;
x1=S_maxss(x1,x4);
x0=S_minss(x0,x5);
x4=x1;
x5=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ece6e0;}
L1ece71c:;
x6=MV(esp,160);
x7=v_d(M32(esp,24));
x1=v_d(M32(0x39911bcu,0));
x0=v_d(M32(0x3990e64u,0));
M32(esp,20)=x5[0];
M32(esp,16)=x4[0];
L1ece746:;
esi=M32(esp,28);
x2=x1;
x3=x0;
ecx=M16(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ece7b8;}
L1ece757:;
eax=M32(esi,12);
x4=v_d(M32(esp,132));
x5=v_d(M32(esp,52));

L1ece770:;
x1=x5;
x0=x4;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=eax+0xcu;
x1=S_addss(x1,x0);
x1=S_subss(x1,x6);
x0=x1;
x1=S_maxss(x1,x2);
x0=S_minss(x0,x3);
x2=x1;
x3=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ece770;}
L1ece7ac:;
x4=v_d(M32(esp,16));
x5=v_d(M32(esp,20));
L1ece7b8:;
x0=S_maxss(x0,x5);
x1=S_minss(x1,x4);
x0=S_subss(x0,x1);
{double a=v_f(x0),b=MF(esp,48);da=a;db=b;}
M32(esp,52)=x0[0];
if((!(da>db))){goto L1ece801;}
L1ece7d1:;
ecx=M32(esp,136);
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=M32(esp,140);
M32(ecx,12)=eax;
M32(ecx,16)=edi;
M32(esp,48)=x0[0];
if((!(da>db))){goto L1ece801;}
L1ece7f3:;
fp_push((double)MF(esp,52));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ece7fd:;
esi=M32(esp,28);
L1ece801:;
eax=M32(esp,32);
ecx=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+M32(esp,64);
M32(esp,32)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecdff6;}
L1ece81a:;
edi=M32(esp,44);
L1ece81e:;
ecx=M32(esp,68);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,68)=ecx;
{u32 a=ecx,b=M32(esp,144);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecddc2;}
L1ece834:;
fp_push((double)MF(esp,48));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ece840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ece840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
eax=M32(ebp,68);
ecx=(ebp-0x54u);
x0=v_d(M32(ebp,32));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
x0=S_shufps(x0,x0,0);
edi=M32(esi,8);
M32(esi,108)=eax;
edi=edi+0xa8u;
eax=M32(ebp,72);
M32(esi,112)=eax;
eax=M32(esi,12);
x5=MV(edi,0);
eax=eax+0xa8u;
x3=MV(edi,12);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x1cu);
x1=v_d(M32(edi,28));
x2=x5;
x2=S_unpcklps(x2,x3);
x4=x2;
x2=S_shufps(x2,x3,244);
x4=S_shufps(x4,x1,78);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebp,28));
eax=(ebp-0x10u);
x1=v_d(M32(edi,32));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebp,36));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=x5;
x2=S_unpckhps(x2,x3);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x3=MV(edi,32);
x4=S_addps(x4,x2);
x2=MV(edi,16);
x1=x4;
M32(ebp-0x1cu,0)=x4[0];
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=x5;
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp,20));
x4=S_shufps(x4,x2,197);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,x0);
x0=v_d(M32(ebp,16));
M32(ebp-0x14u,0)=x1[0];
x1=x5;
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp,24));
x5=S_shufps(x5,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x5=S_shufps(x5,x3,8);
x5=S_mulps(x5,x0);
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x5);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x10u,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x1[0];
CP(0x1ece95e)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
x5=MV(eax,0);
x3=MV(eax,12);
x2=x5;
x1=v_d(M32(eax,28));
ecx=(ebp-0x38u);
x0=v_d(M32(ebp,60));
x0=S_shufps(x0,x0,0);
x2=S_unpcklps(x2,x3);
x4=x2;
x2=S_shufps(x2,x3,244);
x4=S_shufps(x4,x1,78);
x4=S_mulps(x4,x0);
x0=v_d(M32(ebp,56));
x1=v_d(M32(eax,32));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ebp,64));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=x5;
x2=S_unpckhps(x2,x3);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x3=MV(eax,32);
x4=S_addps(x4,x2);
x2=MV(eax,16);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
x1=x4;
M32(ebp-0x1cu,0)=x4[0];
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=x5;
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp,48));
x4=S_shufps(x4,x2,197);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebp,44));
M32(ebp-0x14u,0)=x1[0];
x1=x5;
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp,52));
x5=S_shufps(x5,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x5=S_shufps(x5,x3,8);
x5=S_mulps(x5,x0);
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x5);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x10u,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x1[0];
CP(0x1ecea54)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x50u,0));
x4=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(ebp-0x40u,0));
x5=v_d(M32(ebp-0x44u,0));
x6=v_d(M32(ebp-0x30u,0));
x6=S_subss(x6,v_d(M32(ebp-0x4cu,0)));
x2=v_d(M32(ebp-0x34u,0));
x1=v_d(M32(ebp-0x2cu,0));
eax=M32(ebp-0x48u,0);
x2=S_subss(x2,v_d(M32(ebp-0x50u,0)));
x1=S_subss(x1,v_d(M32(ebp-0x48u,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x28u,0));
x4=S_mulss(x4,x3);
M32(ebp-0x8u,0)=eax;
x0=S_mulss(x0,x5);
M32(ebp,68)=x6[0];
x4=S_addss(x4,x0);
M32(ebp,8)=x4[0];
x0=v_d(M32(ebp-0x20u,0));
x4=v_d(M32(ebp-0x3cu,0));
x6=v_d(M32(ebp,8));
x0=S_mulss(x0,x4);
x6=S_addss(x6,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x28u,0)));
x0=S_mulss(x0,x5);
M32(ebp,8)=x6[0];
x6=v_d(M32(ebp,68));
x6=S_mulss(x6,x3);
x6=S_addss(x6,x0);
x0=x1;
x0=S_mulss(x0,x4);
x6=S_addss(x6,x0);
x0=v_d(M32(ebp,68));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,x2);
x2=v_d(M32(ebp-0x20u,0));
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x7=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,68)=x0[0];
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x0);
x7=S_subss(x7,x0);
x0=x7;
M32(ebp,72)=x7[0];
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x7=v_d(M32(ebp-0x24u,0));
if((!(da>db))){goto L1ecece0;}
L1eceb45:;
x0=x1;
x1=v_d(M32(ebp,68));
x0=S_divss(x0,v_d(M32(ebp,72)));
x1=S_mulss(x1,v_d(M32(ebp,8)));
x1=S_addss(x1,x6);
x6=S_mulss(x6,v_d(M32(ebp,8)));
x6=S_addss(x6,v_d(M32(ebp,68)));
x1=S_mulss(x1,x0);
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp-0x28u,0));
x5=S_mulss(x5,x1);
x3=S_mulss(x3,x1);
x5=S_addss(x5,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x6);
x3=S_addss(x3,v_d(M32(ebp-0xcu,0)));
x7=S_mulss(x7,x6);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
x4=S_mulss(x4,x1);
x7=S_addss(x7,v_d(M32(ebp-0x30u,0)));
x2=S_mulss(x2,x6);
x4=S_addss(x4,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x10u,0)=x5[0];
x5=S_subss(x5,x0);
x2=S_addss(x2,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0xcu,0)=x3[0];
x3=S_subss(x3,x7);
M32(ebp-0x8u,0)=x4[0];
x0=x5;
M32(ebp,72)=x5[0];
x4=S_subss(x4,x2);
x0=S_mulss(x0,x5);
x1=x3;
M32(ebp-0x1cu,0)=x5[0];
x1=S_mulss(x1,x3);
M32(ebp,8)=x3[0];
M32(ebp-0x18u,0)=x3[0];
x0=S_addss(x0,x1);
M32(ebp,68)=x4[0];
x1=x4;
M32(ebp-0x14u,0)=x4[0];
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1ecec03)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp,72));
x5=x0;
{double a=v_f(x5),b=MF(0x398f76cu,0);da=a;db=b;}
x2=v_d(M32(ebp,68));
x4=(V){0,0,0,0};
if((!(da>db))){goto L1ecec4d;}
L1ecec1c:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x5);
x0=x1;
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x1);
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x18u,0)=x0[0];
goto L1ecec55;
L1ecec4d:;
x0=v_d(M32(ebp,8));
x5=(V){0,0,0,0};
L1ecec55:;
eax=M32(ebp-0x4u,0);
x1=v_d(M32(eax,40));
x1=S_subss(x1,v_d(M32(edi,40)));
x1=S_mulss(x1,x0);
x0=v_d(M32(eax,36));
x0=S_subss(x0,v_d(M32(edi,36)));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,44));
x0=S_subss(x0,v_d(M32(edi,44)));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ececc3;}
L1ecec8f:;
x0=v_q(M64(ebp-0x10u,0));
eax=M32(ebp-0x8u,0);
x5=S_xorps(x5,MV(0x399a9d0u,0));
M64(esi,56)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
M32(esi,64)=eax;
eax=M32(ebp-0x14u,0);
M64(esi,68)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(esi,80)=x5[0];
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=72;SG(edx);return eax;
L1ececc3:;
x4=S_unpcklps(x4,x4);
M32(ebp,36)=0x0u;
eax=M32(ebp,36);
M64(esi,68)=v_lo64(x4);
edi=M32(esp,0);esp+=4;
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=72;SG(edx);return eax;
L1ecece0:;
x0=(V){0,0,0,0};
M32(ebp,36)=0x0u;
eax=M32(ebp,36);
x0=S_unpcklps(x0,x0);
M64(esi,68)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=72;SG(edx);return eax;
}
u32 f_1eced00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1eced00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(esi,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecedb0;}
L1eced17:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecedb0;}
L1eced21:;
edx=M32(esi,4);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,384);
eax=M32(eax,24);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,384);
ecx=M32(ebp,8);
edi=M32(eax,24);
CP(0x1eced47)g_esp=esp;eax=f_1ecb760(ecx,edx);esp+=4;
esi=M32(esi,16);
esp=esp+0x8u;
M32(ebp,8)=eax;
ecx=edi;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
esp=esp-0x1cu;
edx=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1eced65)g_esp=esp;eax=f_1ecbd20(ecx,0);esp+=12;
ecx=M32(ebp-0x4u,0);
esp=esp-0x1cu;
eax=esp;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1eced79)g_esp=esp;eax=f_1ecbd20(ecx,0);esp+=12;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x1eced82)g_esp=esp;eax=f_1ece840(0,0);esp+=72;edx=RG(edx);
x1=v_d(M32(ebp,12));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ecedba;}
L1eced98:;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x0u;
eax=M32(ebp-0x10u,0);
x0=S_unpcklps(x0,x0);
M64(esi,68)=v_lo64(x0);
M32(esi,76)=eax;
L1ecedb0:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1ecedba:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecedd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1ecedd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,20);
M8(edi,61)=(u8)eax;
eax=M32(ebp,8);
M8(edi,60)=0x5u;
M32(edi,16)=eax;
x0=v_q(M64(esi,0));
M64(edi,20)=v_lo64(x0);
eax=M32(esi,8);
M32(edi,28)=eax;
x0=v_q(M64(edx,0));
M64(edi,32)=v_lo64(x0);
eax=M32(edx,8);
M32(edi,40)=eax;
x0=v_q(M64(ecx,0));
M64(edi,44)=v_lo64(x0);
eax=M32(ecx,8);
M32(edi,52)=eax;
x3=MV(edx,0);
x1=MV(esi,0);
x0=x3;
x4=MV(ecx,0);
x0=S_addps(x0,x1);
x0=S_addps(x0,x4);
x0=S_mulps(x0,MV(0x39984e0u,0));
x1=S_subps(x1,x0);
MV(esp,16)=x0;
x3=S_subps(x3,x0);
x4=S_subps(x4,x0);
x1=S_mulps(x1,x1);
x3=S_mulps(x3,x3);
x4=S_mulps(x4,x4);
x2=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x2=S_shufps(x2,x1,85);
x2=S_addps(x2,x0);
x1=S_shufps(x1,x1,170);
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addps(x2,x1);
x1=x3;
x1=S_shufps(x1,x3,85);
x1=S_addps(x1,x0);
x3=S_shufps(x3,x3,170);
x0=x4;
x0=S_shufps(x0,x4,0);
x1=S_addps(x1,x3);
x2=S_maxps(x2,x1);
x1=x4;
x1=S_shufps(x1,x4,85);
x1=S_addps(x1,x0);
x4=S_shufps(x4,x4,170);
x0=(V){0,0,0,0};
x1=S_addps(x1,x4);
x2=S_maxps(x2,x1);
x1=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1eceeb7;}
L1eceeb1:;
x0=S_sqrtsd(x0,x0);
goto L1eceebc;
L1eceeb7:;
g_x0=x0;CP(0x1eceebc)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1eceebc:;
x0=S_cvtsd2ss(x0,x0);
eax=edi;
M32(edi,56)=x0[0];
x0=MV(esp,16);
MV(edi,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1eceee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1eceee0:;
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
M32(esi,0)=0x3945750u;
M32(esi,12)=0x38d0834u;
if(((i8)fr==0)){goto L1ecef1e;}
L1ecef0e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ecef1b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecef1e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ecef40:;
M32(ecx,0)=0x38d2898u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1ecef47(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1ecef47:;
ebx=M32(esp,0);esp+=4;
{u32 a=esi;u32 r=a-1;esi=r;{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
ST(0)=ST(0)+(double)(i32)M32(edx,0);
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
{u32 c=cf?1:0;u32 b=0xec8b55d6u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,16)=0x38d0834u;
M32(esi,0)=0x38d2898u;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecefa3;}
L1ecef7f:;
eax=M32(esi,56);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ecef8e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
L1ecefa3:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecefb9;}
L1ecefa9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ecefb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecefb9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecef50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecef50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,16)=0x38d0834u;
M32(esi,0)=0x38d2898u;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecefa3;}
L1ecef7f:;
eax=M32(esi,56);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ecef8e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
L1ecefa3:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ecefb9;}
L1ecefa9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ecefb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecefb9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecefe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
L1ecefe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=esi;
eax=M32(esi,12);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecf06e;}
L1ecf001:;
x0=v_d(M32(eax,44));
x2=v_d(M32(eax,48));
x1=v_d(M32(eax,52));
x2=S_subss(x2,v_d(M32(edx,40)));
x0=S_subss(x0,v_d(M32(edx,36)));
x1=S_subss(x1,v_d(M32(edx,44)));
ecx=M32(ebp,12);
M32(ecx,0)=x0[0];
M32(ecx,4)=x2[0];
M32(ecx,8)=x1[0];
eax=M32(esi,12);
x2=v_d(M32(eax,56));
x1=v_d(M32(eax,60));
x0=v_d(M32(eax,64));
x2=S_subss(x2,v_d(M32(edx,36)));
x1=S_subss(x1,v_d(M32(edx,40)));
x0=S_subss(x0,v_d(M32(edx,44)));
x2=S_unpcklps(x2,x1);
M32(esp,24)=x0[0];
eax=M32(esp,24);
M64(ecx,12)=v_lo64(x2);
M32(ecx,20)=eax;
eax=M32(esi,12);
goto L1ecf184;
L1ecf06e:;
esi=M32(eax,32);
ecx=M32(eax,36);
edx=M32(eax,40);
x3=v_d(M32(0x39908ecu,0));
eax=(esi*8+9);
M32(esp,16)=eax;
eax=(ecx*8+9);
M32(esp,20)=eax;
edi=(edx*8+9);
x0=v_q(M64(esp,16));
eax=(ecx*8-0x1u);
M64(esp,28)=v_lo64(x0);
x2=v_d(eax);
eax=(edx*8-0x1u);
x1=v_d(eax);
eax=(esi*8-0x1u);
ecx=M32(esp,8);
x0=v_d(eax);
eax=M32(ebp,12);
x0=S_cvtdq2ps(x0,x0);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x3);
x1=S_cvtdq2ps(x1,x1);
M32(eax,0)=x0[0];
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
M32(eax,4)=x2[0];
M32(eax,8)=x1[0];
x0=v_d(M32(esp,28));
x2=v_d(M32(esp,32));
x0=S_cvtdq2ps(x0,x0);
x1=v_d(edi);
x0=S_mulss(x0,x3);
x2=S_cvtdq2ps(x2,x2);
M32(eax,12)=x0[0];
x1=S_cvtdq2ps(x1,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
M32(eax,16)=x2[0];
M32(eax,20)=x1[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ecx,36)));
M32(eax,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(ecx,40)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(ecx,44)));
M32(eax,8)=x0[0];
x0=v_d(M32(eax,12));
x0=S_subss(x0,v_d(M32(ecx,36)));
M32(eax,12)=x0[0];
x0=v_d(M32(eax,16));
x0=S_subss(x0,v_d(M32(ecx,40)));
M32(eax,16)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(ecx,44)));
M32(eax,20)=x0[0];
eax=M32(esp,12);
eax=M32(eax,12);
L1ecf184:;
eax=M32(eax,28);
ecx=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_q(M64(eax,8));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,16);
M32(ecx,8)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
