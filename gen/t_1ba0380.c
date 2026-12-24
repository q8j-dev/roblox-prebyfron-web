#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b80140(u32,u32);
u32 f_1b80320(u32,u32);
u32 f_1b804d0(u32,u32);
u32 f_1b80550(u32,u32);
u32 f_1b80640(u32,u32);
u32 f_1b819e0(u32,u32);
u32 f_1b88c20(u32,u32);
u32 f_1b88ee0(u32,u32);
u32 f_1b88fa0(u32,u32);
u32 f_1b891a0(u32,u32);
u32 f_1b89530(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b898d0(u32,u32);
u32 f_1b89a80(u32,u32);
u32 f_1b89c80(u32,u32);
u32 f_1b89d70(u32,u32);
u32 f_1b89ee0(u32,u32);
u32 f_1b8a030(u32,u32);
u32 f_1b8a2f0(u32,u32);
u32 f_1b8a5f0(u32,u32);
u32 f_1b8d320(u32,u32);
u32 f_1b97ab0(u32,u32);
u32 f_1b97c40(u32,u32);
u32 f_1b984c0(u32,u32);
u32 f_1b98860(u32,u32);
u32 f_1b98950(u32,u32);
u32 f_1b9a4e0(u32,u32);
u32 f_1b9b710(u32,u32);
u32 f_1b9ba90(u32,u32);
u32 f_1b9d650(u32,u32);
u32 f_1b9fcd0(u32,u32);
u32 f_1b9ffb0(u32,u32);
u32 f_1ba0520(u32,u32);
u32 f_1ba06f0(u32,u32);
u32 f_1ba0c10(u32,u32);
u32 f_1ba0fe0(u32,u32);
u32 f_1ba1600(u32,u32);
u32 f_1ba1790(u32,u32);
u32 f_1ba1a60(u32,u32);
u32 f_1ba1b40(u32,u32);
u32 f_1ba20a0(u32,u32);
u32 f_1ba26a0(u32,u32);
u32 f_1ba2c30(u32,u32);
u32 f_1ba3070(u32,u32);
u32 f_1ba3280(u32,u32);
u32 f_1ba4bc0(u32,u32);
u32 f_1ba4df0(u32,u32);
u32 f_1ba5440(u32,u32);
u32 f_1ba5480(u32,u32);
u32 f_1ba55b0(u32,u32);
u32 f_1ba5880(u32,u32);
u32 f_1baa9c0(u32,u32);
u32 f_1bad2e0(u32,u32);
u32 f_1bb0250(u32,u32);
u32 f_1bb0300(u32,u32);
u32 f_1bb0d30(u32,u32);
u32 f_1bb0e90(u32,u32);
u32 f_1bb2ab0(u32,u32);
u32 f_1bb2bf0(u32,u32);
u32 f_1bb2d40(u32,u32);
u32 f_1bb2e10(u32,u32);
u32 f_1bb3000(u32,u32);
u32 f_1bb5480(u32,u32);
u32 f_1bbeb60(u32,u32);
u32 f_1bc2df0(u32,u32);
u32 f_1bc30e0(u32,u32);
u32 f_1bc9e10(u32,u32);
u32 f_1bca050(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1ba0380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba0380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,76);
edx=M32(eax,88);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0417;}
L1ba0395:;
esp-=4;M32(esp,0)=edi;
L1ba0396:;
ecx=M32(edx,0);
CP(0x1ba039d)g_esp=esp;eax=f_1b9d650(ecx,0);esp+=4;
edi=(u16)eax;
ecx=ecx+0xffffe866u;
eax=edi;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax&0x7fu;
{u32 a=ecx,b=0x43u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba03dd;}
L1ba03b3:;
ecx=M8(ecx+0x1ba0430u,0);
switch(ecx){case 0:goto L1ba03c1;case 1:goto L1ba03cf;case 2:goto L1ba03d6;case 3:goto L1ba03c8;case 4:goto L1ba03dd;default:BADJMP(0x1ba03ba,ecx);}
L1ba03c1:;
eax=0x10u;
goto L1ba040b;
L1ba03c8:;
eax=0x14u;
goto L1ba040b;
L1ba03cf:;
eax=0x15u;
goto L1ba040b;
L1ba03d6:;
eax=0x16u;
goto L1ba040b;
L1ba03dd:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba040b;}
L1ba03e2:;
ecx=(edi-0x3u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba040b;}
L1ba03ea:;
switch(ecx){case 0:goto L1ba03f1;case 1:case 2:goto L1ba040b;case 3:goto L1ba03ff;case 4:goto L1ba040b;case 5:goto L1ba03f8;case 6:case 7:goto L1ba040b;case 8:goto L1ba0406;default:BADJMP(0x1ba03ea,ecx);}
L1ba03f1:;
eax=0x1cu;
goto L1ba040b;
L1ba03f8:;
eax=0x1bu;
goto L1ba040b;
L1ba03ff:;
eax=0x1au;
goto L1ba040b;
L1ba0406:;
eax=0x1du;
L1ba040b:;
M8(edx,18)=(u8)eax;
edx=edx+0x14u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0396;}
L1ba0416:;
edi=M32(esp,0);esp+=4;
L1ba0417:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba04a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba04a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ba04af)g_esp=esp;eax=f_1b9ffb0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,76);
edi=0;
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0512;}
L1ba04bb:;
eax=M32(ebx,88);
esp-=4;M32(esp,0)=esi;
esi=0;
eax=eax+0xfu;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
L1ba04c6:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba04d2;}
L1ba04ce:;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba04c6;}
L1ba04d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0511;}
L1ba04d6:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba04e8;}
L1ba04df:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1ba04e8)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba04e8:;
edx=M32(ebx,76);
eax=(esi+esi*4);
eax=(eax*4+15);
edi=esi;
eax=eax+M32(ebx,88);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));

L1ba0500:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba050c;}
L1ba0508:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0500;}
L1ba050c:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba04d6;}
L1ba0511:;
esi=M32(esp,0);esp+=4;
L1ba0512:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba0520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba0520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,112);
ecx=M32(eax,88);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=M32(esi,28);
ebx=ebx|M32(esi,24);
ebx=ebx|M32(esi,20);
eax=(edi+1);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba06db;}
L1ba0555:;
eax=(eax+eax*4);
eax=(eax+1);
eax=(ecx+eax*4);
ecx=edx;
ecx=ecx-M32(ebp-0x20u,0);
L1ba0563:;
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0563;}
L1ba056d:;
ebx=M32(ebp-0x10u,0);
eax=(edi+1);
ecx=(eax+2);
M32(ebp-0xcu,0)=0x14u;
eax=(eax+eax*4);
M32(ebp-0x4u,0)=ecx;
ebx=(ebx+eax*4);
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
ebx=ebx+0x12u;
M32(ebp-0x18u,0)=eax;
eax=(edi+1);
edx=edx-eax;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x20u,0)=edx;
edx=0;
M32(ebp-0x14u,0)=edx;
L1ba05a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba066b;}
L1ba05aa:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba06c3;}
L1ba05b3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba06c3;}
L1ba05bf:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(ebx,20),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L1ba06c3;}
L1ba05cd:;
eax=M32(esi,16);
{u32 t=(ebx-0xeu),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esi,16);
{u32 t=(ebx+6),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba05ee;}
L1ba05e4:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1ba05ee)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba05ee:;
x0=MV(ebx-0x12u,0);
eax=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx-0x2u,0);
eax=(eax+eax*4);
esi=(ecx+eax*4);
MV(ebp-0x30u,0)=x0;
eax=(esi+40);
x0=MV(ebx,2);
ebx=M32(ebx,18);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x40u,0)=x0;
CP(0x1ba061d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x30u,0);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
MV(esi,0)=x0;
M32(esi,16)=edi;
x0=MV(ebp-0x40u,0);
MV(esi,20)=x0;
M32(esi,36)=ebx;
esi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x8u,0);
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0661;}
L1ba0644:;
edx=M32(ebp,16);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba0661;}
L1ba064b:;
eax=(ebx+26);
edx=edx-ecx;
L1ba0650:;
ecx=M32(esi,32);
eax=(eax+20);
{u32 t=(eax-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0650;}
L1ba065e:;
ecx=M32(ebp-0x4u,0);
L1ba0661:;
edx=0x2u;
M32(ebp-0x14u,0)=edx;
goto L1ba06c0;
L1ba066b:;
{u8 a=(u8)eax,b=0x1cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba06c3;}
L1ba066f:;
eax=M32(ebp-0x18u,0);
eax=eax+ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba0686;}
L1ba0679:;
eax=(ecx-0x1u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ba0686)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba0686:;
eax=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
x0=MV(ebx-0x12u,0);
edi=M32(ebx-0x2u,0);
eax=(eax+eax*4);
esi=(ecx+eax*4);
eax=(esi+20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x40u,0)=x0;
CP(0x1ba06aa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x40u,0);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=M32(ebp-0x14u,0);
MV(esi,0)=x0;
M32(esi,16)=edi;
esi=M32(ebp-0x1cu,0);
L1ba06c0:;
edi=M32(ebp,12);
L1ba06c3:;
{u32 t=(ebp-0xcu),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x14u;
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ebx;
if((fa!=fb)){goto L1ba05a0;}
L1ba06db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba06f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba06f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
{u8 a=M8(esi,16),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba09f1;}
L1ba0707:;
edx=M32(esi,88);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba09f0;}
L1ba0718:;
edx=edx+0xfu;

L1ba0720:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0737;}
L1ba0728:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x14u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba0720;}
L1ba0730:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0737:;
eax=M32(ebx,72);
M32(ebp,8)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25ccu;
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1ba0759)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba09f0;}
L1ba0764:;
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=0x25ccu;
ecx=(ebp-0x20u);
M64(ebp-0x1cu,0)=v_lo64(x0);
M64(ebp-0x14u,0)=v_lo64(x0);
CP(0x1ba0780)g_esp=esp;eax=f_1b9fcd0(ecx,0);esp+=4;
eax=M32(ebp,8);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba07a0;}
L1ba078d:;
eax=M32(esi,88);
M16(esi,69)=0x1u;
M32(esi,80)=0x0u;
M32(esi,92)=eax;
L1ba07a0:;
edx=M32(esi,76);
M32(esi,72)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba09c3;}
L1ba07b9:;
x0=MV(ebp-0x20u,0);
ecx=0;
M32(ebp-0xcu,0)=edx;
L1ba07c2:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba09f0;}
L1ba07cc:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi+eax*4,15));
edx=(edi+eax*4);
eax=(u8)ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba092f;}
L1ba07e8:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba092f;}
L1ba07f2:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(edx,8);
MV(ebp-0x34u,0)=x0;
M32(ebp-0x2cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x30u,0)=eax;
M8(ebp-0x25u,0)=(u8)ebx;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba08d4;}
L1ba0814:;
ebx=M32(ebp-0x8u,0);

L1ba0820:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba08d4;}
L1ba082a:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
edx=(edi+eax*4);
eax=M8(edx,15);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba08d4;}
L1ba083f:;
{u8 a=M8(edx,18),b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba08d4;}
L1ba0849:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba08c5;}
L1ba084f:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba085b;}
L1ba0854:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba08c1;}
L1ba085b:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba0867)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba08c8;}
L1ba086b:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0898;}
L1ba0873:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba0898;}
L1ba0881:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba0895)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba0898:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba08c1:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba08c5:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba08c8:;
ecx=M32(esi,72);
{u32 a=ecx,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba0820;}
L1ba08d4:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba08e0)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba09ae;}
L1ba08e8:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0912;}
L1ba08f0:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba0912;}
L1ba08fb:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba090f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba0912:;
eax=M32(esi,80);
x0=MV(ebp-0x34u,0);
edx=M32(ebp-0x10u,0);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
M32(eax+ecx*4,16)=edx;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1ba09ae;
L1ba092f:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba09ab;}
L1ba0935:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0941;}
L1ba093a:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba09a7;}
L1ba0941:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba094d)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba09ae;}
L1ba0951:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba097e;}
L1ba0959:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba097e;}
L1ba0967:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba097b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba097e:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba09a7:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba09ab:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba09ae:;
edx=M32(esi,76);
ecx=M32(esi,72);
M32(ebp-0xcu,0)=edx;
x0=MV(ebp-0x20u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba07c2;}
L1ba09c3:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba09f0;}
L1ba09c9:;
ecx=M32(esi,92);
eax=M32(esi,88);
M8(esi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba09e0;}
L1ba09d7:;
M32(esi,88)=ecx;
M32(esi,92)=eax;
M32(esi,96)=eax;
L1ba09e0:;
eax=M32(esi,80);
M32(esi,76)=eax;
M32(esi,80)=edx;
M32(esi,72)=0x0u;
L1ba09f0:;
edi=M32(esp,0);esp+=4;
L1ba09f1:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba0a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba0a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ba0a11)g_esp=esp;eax=f_1ba06f0(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,76);
esp=esp+0x4u;
edi=0;
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0a92;}
L1ba0a20:;
eax=M32(ebx,88);
esp-=4;M32(esp,0)=esi;
esi=0;
eax=eax+0xfu;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));

L1ba0a30:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba0a3c;}
L1ba0a38:;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0a30;}
L1ba0a3c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0a91;}
L1ba0a40:;
ecx=M32(ebx,88);
eax=(edi+edi*4);
eax=M8(ecx+eax*4,15);
eax=eax&0xfu;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0a58;}
L1ba0a53:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0a66;}
L1ba0a58:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ba0a63)g_esp=esp;eax=f_1ba0520(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1ba0a66:;
ecx=M32(ebx,76);
eax=(esi+esi*4);
eax=(eax*4+15);
edi=esi;
eax=eax+M32(ebx,88);
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));

L1ba0a80:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba0a8c;}
L1ba0a88:;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0a80;}
L1ba0a8c:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba0a40;}
L1ba0a91:;
esi=M32(esp,0);esp+=4;
L1ba0a92:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba0aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba0aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(edi-0x17beu);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0b2c;}
L1ba0ab2:;
switch(eax){case 0:goto L1ba0ab9;case 1:goto L1ba0ad0;case 2:goto L1ba0ae7;case 3:case 4:case 5:goto L1ba0b2c;case 6:goto L1ba0afe;case 7:goto L1ba0b15;default:BADJMP(0x1ba0ab2,eax);}
L1ba0ab9:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x17c1u;
eax=M32(ebp,20);
M32(eax,0)=0x17beu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0ad0:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x17c1u;
eax=M32(ebp,20);
M32(eax,0)=0x17bfu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0ae7:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x17c1u;
eax=M32(ebp,20);
M32(eax,0)=0x17c0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0afe:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x17c1u;
eax=M32(ebp,20);
M32(eax,0)=0x17c4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0b15:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x17c1u;
eax=M32(ebp,20);
M32(eax,0)=0x17c5u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0b2c:;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,12);
eax=M32(ebp,20);
M32(edx,0)=edi;
M32(eax,0)=0x0u;
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ba0b4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba0b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba0b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1ba0b98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba0bc7;}
L1ba0ba0:;
eax=M32(edi,12);
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1ba0bad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=0x1u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp=esp+0xcu;
{u32 a=edx,b=0x1c00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0bc7;}
L1ba0bc1:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0bc7:;
edx=M32(edi,12);
edi=M32(ebp,20);
M32(edi,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0bf6;}
L1ba0bd7:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba0bf6;}
L1ba0bde:;
{u32 t=M32(edx,68);esp-=4;M32(esp,0)=t;}
eax=M32(edx,36);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1ba0bea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba0bf6:;
eax=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba0c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba0c10:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,0);
CP(0x1ba0c1c)g_esp=esp;eax=f_1b9d650(ecx,0);esp+=4;
ebx=(u16)eax;
edi=0x1eu;
edx=ebx;
eax=(ecx-0xfe00u);
edx=edx&0x7fu;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=edi;}
{u32 a=ecx,b=0x1004u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0c62;}
L1ba0c40:;
if((fa==fb)){goto L1ba0c94;}
L1ba0c42:;
{u32 b=0x2du,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0c4b:;
{u32 b=0x73u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0c54:;
{u32 b=0x37u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0c5d:;
goto L1ba0daf;
L1ba0c62:;
{u32 a=ecx,b=0x2012u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0d39;}
L1ba0c6e:;
if((fa==fb)){goto L1ba0d8e;}
L1ba0c74:;
ecx=ecx+0xffffefe5u;
{u32 a=ecx,b=0x81u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0daf;}
L1ba0c86:;
eax=M8(ecx+0x1ba0e5cu,0);
switch(eax){case 0:goto L1ba0c94;case 1:goto L1ba0ca3;case 2:goto L1ba0d1b;case 3:goto L1ba0cb2;case 4:goto L1ba0cc1;case 5:goto L1ba0d0c;case 6:goto L1ba0cee;case 7:goto L1ba0cfd;case 8:goto L1ba0cdf;case 9:goto L1ba0cd0;case 10:goto L1ba0d2a;case 11:goto L1ba0e13;case 12:goto L1ba0e04;case 13:goto L1ba0daf;default:BADJMP(0x1ba0c8d,eax);}
L1ba0c94:;
edx=0x10u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0ca3:;
edx=0xau;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0cb2:;
edx=0x4u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0cc1:;
edx=0x12u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0cd0:;
edx=0x20u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0cdf:;
edx=0x15u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0cee:;
edx=0x16u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0cfd:;
edx=0x17u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0d0c:;
edx=0x18u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0d1b:;
edx=0x8u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0d2a:;
edx=0x1fu;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0d39:;
{u32 a=ecx,b=0x25fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0d6e;}
L1ba0d41:;
if((fa==fb)){goto L1ba0d8e;}
L1ba0d43:;
{u32 a=ecx,b=0x2015u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0d5c;}
L1ba0d4b:;
if((fa==fb)){goto L1ba0d8e;}
L1ba0d4d:;
{u32 b=0x2013u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0d55:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0d5a:;
goto L1ba0daf;
L1ba0d5c:;
{u32 a=ecx,b=0x2022u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0d64:;
{u32 a=ecx,b=0x25ccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0d6c:;
goto L1ba0daf;
L1ba0d6e:;
{u32 a=ecx,b=0xaa74u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0d9d;}
L1ba0d76:;
if((fa==fb)){goto L1ba0e13;}
L1ba0d7c:;
{u32 b=0x25fcu,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0d84:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0d8e;}
L1ba0d89:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0daf;}
L1ba0d8e:;
edx=0xbu;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0d9d:;
{u32 b=0xaa75u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0e13;}
L1ba0da5:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0e13;}
L1ba0daa:;
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba0e04;}
L1ba0daf:;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba0e18;}
L1ba0db4:;
eax=(ebx-0x3u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba0e18;}
L1ba0dbc:;
switch(eax){case 0:goto L1ba0dc3;case 1:case 2:goto L1ba0e18;case 3:goto L1ba0dd7;case 4:goto L1ba0e18;case 5:goto L1ba0de6;case 6:case 7:goto L1ba0e18;case 8:goto L1ba0df5;default:BADJMP(0x1ba0dbc,eax);}
L1ba0dc3:;
ebx=0x2u;
edx=0x1cu;
edi=M32(esp,0);esp+=4;
M8(esi,19)=(u8)ebx;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0dd7:;
edx=0x1au;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0de6:;
edx=0x1bu;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0df5:;
edx=0x1du;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0e04:;
edx=0x19u;
M8(esi,19)=(u8)ebx;
edi=M32(esp,0);esp+=4;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba0e13:;
edx=0x1u;
L1ba0e18:;
edi=M32(esp,0);esp+=4;
M8(esi,19)=(u8)ebx;
M8(esi,18)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba0f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba0f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x1ba1550u;
edi=edi+0x18u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1ba0f29)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6c6f636cu;
ecx=edi;
CP(0x1ba0f39)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x63636d70u;
ecx=edi;
CP(0x1ba0f49)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1ba19c0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1ba0f57)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esi=0;

L1ba0f60:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(esi+0x2a03a54u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1ba0f71)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1ba0f7c)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba0f60;}
L1ba0f84:;
esp-=4;M32(esp,0)=0x1b819c0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1ba0f92)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esi=0;
L1ba0f94:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(esi+0x2a12160u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1ba0fa5)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba0f94;}
L1ba0fad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba0fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba0fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ecx,88);
edx=0;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=eax;
eax=0;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
ebx=(edx+1);
eax=M32(ecx,76);
esi=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1258;}
L1ba100c:;
eax=(u32)(i32)(i8)M8(edx+0x2a0ec84u,0);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba101b;}
L1ba1018:;
M32(ebp-0x4u,0)=esi;
L1ba101b:;
edi=(u32)(i32)(i16)M16(edx*2+0x2a10578u,0);
ecx=(u32)(i32)(i8)M8(edx+0x2a03204u,0);
edi=edi+0x2a0a090u;
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ba1066;}
L1ba1037:;
edi=M32(ebp-0xcu,0);
eax=(esi+esi*4);
edx=(edx&0xffffff00u)|(u8)(M8(edx*2+0x2a11060u,0));
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*4,18));
edi=M32(ebp-0x10u,0);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1066;}
L1ba104f:;
edi=M32(ebp-0x8u,0);
{u8 a=(u8)eax,b=M8(edi*2+0x2a11061u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
if((fa>fb)){goto L1ba1066;}
L1ba105e:;
ecx=(u8)eax;
eax=(u8)edx;
ecx=ecx-eax;
L1ba1066:;
eax=(u32)(i32)(i8)M8(edi+ecx,0);
L1ba106a:;
edx=(u32)(i32)(i8)M8(eax+0x2a030e4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2a030a8u,0));
M32(ebp-0x8u,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba123d;}
L1ba1082:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xfffffffdu;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba123d;}
L1ba1091:;
switch(eax){case 0:goto L1ba116f;case 1:goto L1ba10cf;case 2:goto L1ba11a3;case 3:goto L1ba1098;case 4:goto L1ba11d1;case 5:goto L1ba1137;case 6:goto L1ba11fe;case 7:goto L1ba1103;default:BADJMP(0x1ba1091,eax);}
L1ba1098:;
edi=M32(ebp-0x4u,0);
ecx=(esi+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba10a6:;
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=eax+M32(ebp-0xcu,0);
ecx=ecx-edi;

L1ba10c0:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba10c0;}
L1ba10ca:;
goto L1ba122a;
L1ba10cf:;
edi=M32(ebp-0x4u,0);
ecx=(esi+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba10dd:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(edi+edi*4);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax*4+15);
eax=eax+M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x3u);
ecx=ecx-edi;
L1ba10f4:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba10f4;}
L1ba10fe:;
goto L1ba122a;
L1ba1103:;
edi=M32(ebp-0x4u,0);
ecx=(esi+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba1111:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(edi+edi*4);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax*4+15);
eax=eax+M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x1u);
ecx=ecx-edi;
L1ba1128:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1128;}
L1ba1132:;
goto L1ba122a;
L1ba1137:;
edi=M32(ebp-0x4u,0);
ecx=(esi+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba1145:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(edi+edi*4);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax*4+15);
eax=eax+M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x2u);
ecx=ecx-edi;

L1ba1160:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1160;}
L1ba116a:;
goto L1ba122a;
L1ba116f:;
edi=M32(ebp-0x4u,0);
ecx=(esi+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba117d:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(edi+edi*4);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax*4+15);
eax=eax+M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x3u);
ecx=ecx-edi;
L1ba1194:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1194;}
L1ba119e:;
goto L1ba122a;
L1ba11a3:;
edi=M32(ebp-0x4u,0);
ecx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba11b1:;
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=eax+M32(ebp-0xcu,0);
ecx=ecx-edi;
L1ba11c5:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba11c5;}
L1ba11cf:;
goto L1ba122a;
L1ba11d1:;
edi=M32(ebp-0x4u,0);
ecx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba11db:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(edi+edi*4);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax*4+15);
eax=eax+M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x2u);
ecx=ecx-edi;
L1ba11f2:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba11f2;}
L1ba11fc:;
goto L1ba122a;
L1ba11fe:;
edi=M32(ebp-0x4u,0);
ecx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba122d;}
L1ba1208:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(edi+edi*4);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax*4+15);
eax=eax+M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x3u);
ecx=ecx-edi;

L1ba1220:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1220;}
L1ba122a:;
edx=M32(ebp-0x8u,0);
L1ba122d:;
{u32 a=ebx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx+1);
ecx=0x1u;
if((fa!=fb)){ecx=eax;}
ebx=ecx;
L1ba123d:;
eax=(u32)(i32)(i8)M8(edx+0x2a103c4u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba124c;}
L1ba1249:;
M32(ebp-0x4u,0)=eax;
L1ba124c:;
eax=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba100c;}
L1ba1258:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1270;}
L1ba125c:;
eax=M16(edx*2+0x2a10858u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L1ba1270;}
L1ba1269:;
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1ba106a;
L1ba1270:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba12a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba12a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,76);
esi=M32(eax,88);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1469;}
L1ba12b6:;
esi=esi+0x13u;
esp-=4;M32(esp,0)=ebx;

L1ba12c0:;
ecx=M32(esi-0x13u,0);
CP(0x1ba12c8)g_esp=esp;eax=f_1b9d650(ecx,0);esp+=4;
ebx=(u16)eax;
eax=(ecx-0xfe00u);
edx=ebx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx&0x7fu;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1eu;
if((fa<=fb)){edx=eax;}
{u32 a=ecx,b=0x1004u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba130e;}
L1ba12ec:;
if((fa==fb)){goto L1ba1340;}
L1ba12ee:;
{u32 b=0x2du,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba12f7:;
{u32 b=0x73u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba1300:;
{u32 b=0x37u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba1309:;
goto L1ba1418;
L1ba130e:;
{u32 a=ecx,b=0x2012u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba13ae;}
L1ba131a:;
if((fa==fb)){goto L1ba13ff;}
L1ba1320:;
ecx=ecx+0xffffefe5u;
{u32 a=ecx,b=0x81u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1418;}
L1ba1332:;
eax=M8(ecx+0x1ba14a8u,0);
switch(eax){case 0:goto L1ba1340;case 1:goto L1ba134a;case 2:goto L1ba139a;case 3:goto L1ba1354;case 4:goto L1ba135e;case 5:goto L1ba1390;case 6:goto L1ba137c;case 7:goto L1ba1386;case 8:goto L1ba1372;case 9:goto L1ba1368;case 10:goto L1ba13a4;case 11:goto L1ba1452;case 12:goto L1ba144b;case 13:goto L1ba1418;default:BADJMP(0x1ba1339,eax);}
L1ba1340:;
edx=0x10u;
goto L1ba1457;
L1ba134a:;
edx=0xau;
goto L1ba1457;
L1ba1354:;
edx=0x4u;
goto L1ba1457;
L1ba135e:;
edx=0x12u;
goto L1ba1457;
L1ba1368:;
edx=0x20u;
goto L1ba1457;
L1ba1372:;
edx=0x15u;
goto L1ba1457;
L1ba137c:;
edx=0x16u;
goto L1ba1457;
L1ba1386:;
edx=0x17u;
goto L1ba1457;
L1ba1390:;
edx=0x18u;
goto L1ba1457;
L1ba139a:;
edx=0x8u;
goto L1ba1457;
L1ba13a4:;
edx=0x1fu;
goto L1ba1457;
L1ba13ae:;
{u32 a=ecx,b=0x25fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba13e3;}
L1ba13b6:;
if((fa==fb)){goto L1ba13ff;}
L1ba13b8:;
{u32 a=ecx,b=0x2015u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba13d1;}
L1ba13c0:;
if((fa==fb)){goto L1ba13ff;}
L1ba13c2:;
{u32 b=0x2013u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba13ca:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba13cf:;
goto L1ba1418;
L1ba13d1:;
{u32 a=ecx,b=0x2022u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba13d9:;
{u32 a=ecx,b=0x25ccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba13e1:;
goto L1ba1418;
L1ba13e3:;
{u32 a=ecx,b=0xaa74u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1406;}
L1ba13eb:;
if((fa==fb)){goto L1ba1452;}
L1ba13ed:;
{u32 b=0x25fcu,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba13f5:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba13ff;}
L1ba13fa:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1418;}
L1ba13ff:;
edx=0xbu;
goto L1ba1457;
L1ba1406:;
{u32 b=0xaa75u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1452;}
L1ba140e:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1452;}
L1ba1413:;
{u32 b=0x5u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba144b;}
L1ba1418:;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1457;}
L1ba141d:;
eax=(ebx-0x3u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1457;}
L1ba1425:;
switch(eax){case 0:goto L1ba142c;case 1:case 2:goto L1ba1457;case 3:goto L1ba1436;case 4:goto L1ba1457;case 5:goto L1ba143d;case 6:case 7:goto L1ba1457;case 8:goto L1ba1444;default:BADJMP(0x1ba1425,eax);}
L1ba142c:;
edx=0x1cu;
ebx=(edx-0x1au);
goto L1ba1457;
L1ba1436:;
edx=0x1au;
goto L1ba1457;
L1ba143d:;
edx=0x1bu;
goto L1ba1457;
L1ba1444:;
edx=0x1du;
goto L1ba1457;
L1ba144b:;
edx=0x19u;
goto L1ba1457;
L1ba1452:;
edx=0x1u;
L1ba1457:;
M8(esi-0x1u,0)=(u8)edx;
M8(esi,0)=(u8)ebx;
esi=esi+0x14u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba12c0;}
L1ba1468:;
ebx=M32(esp,0);esp+=4;
L1ba1469:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba1550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba1550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ba155f)g_esp=esp;eax=f_1ba0fe0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,76);
edi=0;
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba15c2;}
L1ba156b:;
eax=M32(ebx,88);
esp-=4;M32(esp,0)=esi;
esi=0;
eax=eax+0xfu;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
L1ba1576:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba1582;}
L1ba157e:;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1576;}
L1ba1582:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba15c1;}
L1ba1586:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1598;}
L1ba158f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1ba1598)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba1598:;
edx=M32(ebx,76);
eax=(esi+esi*4);
eax=(eax*4+15);
edi=esi;
eax=eax+M32(ebx,88);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));

L1ba15b0:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba15bc;}
L1ba15b8:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba15b0;}
L1ba15bc:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1586;}
L1ba15c1:;
esi=M32(esp,0);esp+=4;
L1ba15c2:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba15d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba15d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,19));
eax=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(M8(eax,19));
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba15e8;}
L1ba15e3:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba15e8:;
eax=0;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba1600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba1600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=eax;
edx=M32(eax,88);
esi=edi;
M32(ebp-0x4u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0);
edi=edi+0x3u;
M32(ebp-0x8u,0)=edx;
M8(ebp,11)=(u8)eax;
ecx=ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1655;}
L1ba162c:;
eax=esi;
eax=(eax+eax*4);
{u8 a=M8(edx+eax*4,18),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1652;}
L1ba1638:;
{u8 a=M8(edx+eax*4,38),b=0x12u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1652;}
L1ba163f:;
{u8 a=M8(edx+eax*4,58),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1652;}
L1ba1646:;
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=edi;
M8(ebp,11)=(u8)eax;
goto L1ba1655;
L1ba1652:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
L1ba1655:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
edi=esi;
if(!((i8)fr==0)){edi=ecx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba169e;}
L1ba1660:;
eax=(esi+esi*4);
edx=(edx+eax*4);
edx=edx+0x12u;

L1ba1670:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x6u,0));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba168f;}
L1ba167a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba168f;}
L1ba1681:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0xb1806u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba1699;}
L1ba168f:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x14u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1670;}
L1ba1697:;
goto L1ba169b;
L1ba1699:;
edi=esi;
L1ba169b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
L1ba169e:;
ecx=M32(ebp-0x4u,0);
edx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0x3u;
eax=ecx;
if(!((i8)fr==0)){edx=esi;}
esi=(edx+eax);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba16d0;}
L1ba16b6:;
eax=(eax+eax*4);
ecx=esi;
eax=(eax*4+19);
eax=eax+M32(ebp-0x8u,0);
L1ba16c5:;
M8(eax,0)=0x5u;
eax=(eax+20);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba16c5;}
L1ba16d0:;
esi=M32(ebp-0x8u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba16fb;}
L1ba16d7:;
eax=(ecx+ecx*4);
edx=edi;
eax=(eax*4+19);
eax=eax+esi;
edx=edx-ecx;
ecx=edi;

L1ba16f0:;
M8(eax,0)=0x3u;
eax=(eax+20);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba16f0;}
L1ba16fb:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba1708;}
L1ba16ff:;
eax=(ecx+ecx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+eax*4,19)=0x4u;
L1ba1708:;
edx=0x5u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba1778;}
L1ba1711:;
eax=(ecx+ecx*4);
eax=(eax*4+19);
eax=eax+esi;
esi=ebx;
esi=esi-ecx;
L1ba1721:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=0x16u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba172e;}
L1ba1729:;
M8(eax,0)=0x3u;
goto L1ba1770;
L1ba172e:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1770;}
L1ba1733:;
{u8 a=(u8)ecx,b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba173f;}
L1ba1738:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x14u,0));
M8(eax,0)=(u8)ecx;
goto L1ba1770;
L1ba173f:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1750;}
L1ba1744:;
{u8 a=(u8)ecx,b=0x1bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba176e;}
L1ba1749:;
edx=0x8u;
goto L1ba176e;
L1ba1750:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba176e;}
L1ba1755:;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba175f;}
L1ba175a:;
M8(eax,0)=0x7u;
goto L1ba1770;
L1ba175f:;
{u8 a=(u8)ecx,b=0x1bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1769;}
L1ba1764:;
M8(eax,0)=0x8u;
goto L1ba1770;
L1ba1769:;
edx=0x9u;
L1ba176e:;
M8(eax,0)=(u8)edx;
L1ba1770:;
eax=eax+0x14u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1721;}
L1ba1778:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x1ba15d0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ba1789)g_esp=esp;eax=f_1b8a2f0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba1790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba1790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
{u8 a=M8(esi,16),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba19b8;}
L1ba17a7:;
edx=M32(esi,88);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba19b7;}
L1ba17b8:;
edx=edx+0xfu;

L1ba17c0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba17d7;}
L1ba17c8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x14u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba17c0;}
L1ba17d0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba17d7:;
eax=M32(ebx,72);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25ccu;
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1ba17f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba19b7;}
L1ba1804:;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=0x25ccu;
ecx=(ebp-0x1cu);
M64(ebp-0x18u,0)=v_lo64(x0);
M64(ebp-0x10u,0)=v_lo64(x0);
CP(0x1ba1820)g_esp=esp;eax=f_1ba0c10(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1840;}
L1ba182d:;
eax=M32(esi,88);
M16(esi,69)=0x1u;
M32(esi,80)=0x0u;
M32(esi,92)=eax;
L1ba1840:;
ecx=M32(esi,76);
M32(esi,72)=0x0u;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba198a;}
L1ba1859:;
x0=MV(ebp-0x1cu,0);
edx=0;

L1ba1860:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba19b7;}
L1ba186a:;
ebx=M32(esi,88);
eax=(edx+edx*4);
ecx=M8(ebx+eax*4,15);
edi=(ebx+eax*4);
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba18f9;}
L1ba187d:;
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba18f9;}
L1ba1885:;
eax=M32(edi,8);
MV(ebp-0x30u,0)=x0;
M32(ebp-0x28u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,15));
M8(ebp-0x21u,0)=(u8)eax;
eax=M32(esi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ba18aa)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba1978;}
L1ba18b2:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba18dc;}
L1ba18ba:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba18dc;}
L1ba18c5:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba18d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba18dc:;
eax=M32(esi,80);
x0=MV(ebp-0x30u,0);
edx=M32(ebp-0xcu,0);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
M32(eax+ecx*4,16)=edx;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1ba1978;
L1ba18f9:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1975;}
L1ba18ff:;
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba190b;}
L1ba1904:;
eax=M32(esi,80);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1971;}
L1ba190b:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba1917)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba1978;}
L1ba191b:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1948;}
L1ba1923:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1948;}
L1ba1931:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba1945)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba1948:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba1971:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba1975:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba1978:;
edx=M32(esi,72);
ecx=M32(esi,76);
x0=MV(ebp-0x1cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1860;}
L1ba198a:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba19b7;}
L1ba1990:;
edx=M32(esi,92);
eax=M32(esi,88);
M8(esi,69)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba19a7;}
L1ba199e:;
M32(esi,88)=edx;
M32(esi,92)=eax;
M32(esi,96)=eax;
L1ba19a7:;
eax=M32(esi,80);
M32(esi,76)=eax;
M32(esi,80)=ecx;
M32(esi,72)=0x0u;
L1ba19b7:;
edi=M32(esp,0);esp+=4;
L1ba19b8:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba19c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba19c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ba19d1)g_esp=esp;eax=f_1ba1790(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,76);
esp=esp+0x4u;
edi=0;
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1a52;}
L1ba19e0:;
eax=M32(ebx,88);
esp-=4;M32(esp,0)=esi;
esi=0;
eax=eax+0xfu;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));

L1ba19f0:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba19fc;}
L1ba19f8:;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba19f0;}
L1ba19fc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1a51;}
L1ba1a00:;
ecx=M32(ebx,88);
eax=(edi+edi*4);
eax=M8(ecx+eax*4,15);
eax=eax&0xfu;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1a18;}
L1ba1a13:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1a25;}
L1ba1a18:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
CP(0x1ba1a22)g_esp=esp;eax=f_1ba1600(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1ba1a25:;
ecx=M32(ebx,76);
eax=(esi+esi*4);
eax=(eax*4+15);
edi=esi;
eax=eax+M32(ebx,88);
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));

L1ba1a40:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba1a4c;}
L1ba1a48:;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1a40;}
L1ba1a4c:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1a00;}
L1ba1a51:;
esi=M32(esp,0);esp+=4;
L1ba1a52:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba1a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba1a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1aa7;}
L1ba1a70:;
switch(edx){case 0:goto L1ba1abe;case 1:goto L1ba1a77;case 2:goto L1ba1a8f;case 3:goto L1ba1a83;case 4:goto L1ba1a9b;default:BADJMP(0x1ba1a70,edx);}
L1ba1a77:;
eax=M32(0x3910e40u,0);
esi=0x3910e40u;
goto L1ba1ab0;
L1ba1a83:;
eax=M32(0x3910c80u,0);
esi=0x3910c80u;
goto L1ba1ab0;
L1ba1a8f:;
eax=M32(0x3910d38u,0);
esi=0x3910d38u;
goto L1ba1ab0;
L1ba1a9b:;
eax=M32(0x3910dd4u,0);
esi=0x3910dd4u;
goto L1ba1ab0;
L1ba1aa7:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1abe;}
L1ba1aad:;

L1ba1ab0:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1ac7;}
L1ba1ab4:;
eax=M32(esi,12);
esi=esi+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba1ab0;}
L1ba1abe:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ba1ac7:;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1ba1aea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1afb;}
L1ba1af1:;
eax=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ba1afb:;
eax=M32(ebx,72);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1ba1b1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1abe;}
L1ba1b22:;
eax=M32(esi,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba1b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba1b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ecx=edx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=0x3u;
M32(ebp-0x18u,0)=ecx;
ebx=0;
eax=M32(ecx,88);
ecx=M32(ecx,76);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=(esi-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1d10;}
L1ba1b73:;
edx=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=edx;

L1ba1b80:;
eax=M32(edx+eax,0);
{u32 a=eax,b=0xe31u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c70;}
L1ba1b8e:;
ecx=(eax-0xe34u);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1c70;}
L1ba1b9d:;
{u32 a=eax,b=0xe47u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c70;}
L1ba1ba8:;
ecx=(eax-0xe4du);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1c70;}
L1ba1bb7:;
ecx=(eax-0xe38u);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1bcc;}
L1ba1bc2:;
ecx=0x1u;
goto L1ba1c72;
L1ba1bcc:;
ecx=(eax-0xe48u);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1be1;}
L1ba1bd7:;
ecx=0x2u;
goto L1ba1c72;
L1ba1be1:;
{u32 a=eax,b=0xe1bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c5e;}
L1ba1be8:;
{u32 a=eax,b=0xe1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c5e;}
L1ba1bef:;
{u32 a=eax,b=0xe1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c5e;}
L1ba1bf6:;
{u32 a=eax,b=0xe0du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c4e;}
L1ba1bfd:;
{u32 a=eax,b=0xe10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c4e;}
L1ba1c04:;
{u32 a=eax,b=0xe0eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c3e;}
L1ba1c0b:;
{u32 a=eax,b=0xe0fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1c3e;}
L1ba1c12:;
eax=eax+0xfffff1ffu;
{u32 a=eax,b=0x2du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba1c2b;}
L1ba1c1c:;
esi=0;
M32(ebp-0x10u,0)=ebx;
edi=0;
M32(ebp-0xcu,0)=edx;
goto L1ba1cfd;
L1ba1c2b:;
esi=0x3u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=edx;
edi=(esi-0x1u);
goto L1ba1cfd;
L1ba1c3e:;
esi=0;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=edx;
edi=(esi+2);
goto L1ba1cfd;
L1ba1c4e:;
esi=0;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=edx;
edi=(esi+1);
goto L1ba1cfd;
L1ba1c5e:;
esi=0x1u;
M32(ebp-0x10u,0)=ebx;
edi=0;
M32(ebp-0xcu,0)=edx;
goto L1ba1cfd;
L1ba1c70:;
ecx=0;
L1ba1c72:;
eax=(ecx+esi*2);
eax=eax+esi;
edx=(ecx+edi*2);
edx=edx+edi;
ecx=M32(eax*8+0x2a132a0u,0);
esi=M32(eax*8+0x2a132a4u,0);
edi=M32(edx*8+0x2a032d4u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba1ca2;}
L1ba1c98:;
eax=M32(edx*8+0x2a032d0u,0);
M32(ebp-0x14u,0)=eax;
L1ba1ca2:;
ecx=M32(ebp-0x10u,0);
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1cb8;}
L1ba1cae:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
CP(0x1ba1cb8)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba1cb8:;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1ce1;}
L1ba1cc3:;
ecx=M32(ebp-0x4u,0);
edx=eax;
eax=M32(ebp-0xcu,0);
ecx=M32(eax+ecx,0);
CP(0x1ba1cd3)g_esp=esp;eax=f_1ba1a60(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
M32(ecx+edx,0)=eax;
edx=M32(ebp-0x8u,0);
goto L1ba1cfa;
L1ba1ce1:;
ecx=M32(ebp-0x8u,0);
edx=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ecx+eax,0);
CP(0x1ba1cf1)g_esp=esp;eax=f_1ba1a60(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
M32(edx+ecx,0)=eax;
L1ba1cfa:;
esp=esp+0x4u;
L1ba1cfd:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x14u;
M32(ebp-0x8u,0)=edx;
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1b80;}
L1ba1d10:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba1d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba1d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1d46;}
L1ba1d33:;
eax=M32(esi,88);
M16(esi,69)=0x1u;
M32(esi,80)=0x0u;
M32(esi,92)=eax;
L1ba1d46:;
eax=M32(esi,76);
M32(ebp-0xcu,0)=eax;
M32(esi,72)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba203b;}
L1ba1d5b:;
ecx=0;

L1ba1d60:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba206b;}
L1ba1d6a:;
edx=M32(esi,88);
eax=(ecx+ecx*4);
ebx=M32(edx+eax*4,0);
eax=ebx;
eax=eax&0xffffff7fu;
{u32 a=eax,b=0xe33u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1ddb;}
L1ba1d81:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1dd3;}
L1ba1d87:;
{u32 a=M32(esi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1d93;}
L1ba1d8c:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1dcf;}
L1ba1d93:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba1d9e)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba202f;}
L1ba1da6:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba1dcf:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba1dd3:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1ba202f;
L1ba1ddb:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba1de7)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba1e2b;}
L1ba1deb:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1e15;}
L1ba1df3:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1e15;}
L1ba1dfe:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba1e12)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba1e15:;
eax=M32(esi,72);
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1fbe;}
L1ba1e21:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1fcb;}
L1ba1e2b:;
x0=MV(0x2a103f8u,0);
eax=M32(0x2a10408u,0);
M32(0x3ef6f18u,0)=eax;
eax=0x3ef6f18u;
MV(0x3ef6f08u,0)=x0;
L1ba1e48:;
ecx=0x80u;
{u32 t=(eax),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1e60;}
L1ba1e58:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba1ec3;}
L1ba1e60:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba1e6c)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba1ed8;}
L1ba1e70:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1e9d;}
L1ba1e78:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1e9d;}
L1ba1e86:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba1e9a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba1e9d:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
L1ba1ec3:;
eax=M32(esi,80);
edx=(ebx-0x1u);
ecx=(eax+eax*4);
eax=M32(esi,92);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba1ed8:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba208a;}
L1ba1ee2:;
ebx=M32(esi,80);
edx=0xe0u;
ecx=M32(esi,92);
M32(ebp-0x8u,0)=ebx;
eax=(ebx-0x2u);
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(ebx-0x2u);
ecx=ecx+eax;
M32(ebp-0x4u,0)=eax;
M32(ebp,12)=edi;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,16));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
eax=(eax&0xffff0000u)|(u16)((u16)eax|0xcu);
M16(ecx,16)=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba1f63;}
L1ba1f17:;
eax=M32(esi,92);
edx=(edi-0x1u);
edx=(edx+edx*4);
edx=(eax+edx*4);


L1ba1f30:;
ecx=M32(edx,0);
ecx=ecx&0xffffff7fu;
eax=(ecx-0xe34u);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1f58;}
L1ba1f43:;
eax=(ecx-0xe47u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba1f58;}
L1ba1f4e:;
eax=(ecx-0xe31u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba1f60;}
L1ba1f58:;
edx=edx-0x14u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba1f30;}
L1ba1f60:;
M32(ebp,12)=edi;
L1ba1f63:;
eax=(edi+2);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2019;}
L1ba1f6e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ba1f77)g_esp=esp;eax=f_1b89ee0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,92);
edi=(edi+edi*4);
ebx=M32(ebp-0x4u,0);
ecx=(eax+edi*4);
x0=MV(ebx+eax,0);
ebx=M32(ebx+eax,16);
eax=M32(ebp-0x8u,0);
eax=eax-M32(ebp,12);
MV(ebp-0x1cu,0)=x0;
eax=(eax+eax*4);
eax=(eax*4-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1ba1faa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,92);
esp=esp+0xcu;
x0=MV(ebp-0x1cu,0);
MV(eax+edi*4,0)=x0;
M32(eax+edi*4,16)=ebx;
goto L1ba202f;
L1ba1fbe:;
if((ca>=cb)){goto L1ba1fcb;}
L1ba1fc0:;
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+ecx*4);
goto L1ba1fda;
L1ba1fcb:;
eax=M32(esi,80);
edx=(eax+eax*4);
eax=M32(esi,92);
edx=(edx-0x5u);
edx=(eax+edx*4);
L1ba1fda:;
eax=M32(esi,80);
x0=MV(edx,0);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
edx=(ebx+26);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
goto L1ba1e48;
L1ba2019:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba202f;}
L1ba201d:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba202f;}
L1ba2023:;
esp-=4;M32(esp,0)=ebx;
eax=(edi-0x1u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ba202f)g_esp=esp;eax=f_1b89ee0(ecx,0);esp+=12;edx=RG(edx);
L1ba202f:;
ecx=M32(esi,72);
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba1d60;}
L1ba203b:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba206b;}
L1ba2041:;
ecx=M32(esi,92);
eax=M32(esi,88);
M8(esi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2058;}
L1ba204f:;
M32(esi,88)=ecx;
M32(esi,92)=eax;
M32(esi,96)=eax;
L1ba2058:;
ecx=M32(esi,76);
eax=M32(esi,80);
M32(esi,76)=eax;
M32(esi,80)=ecx;
M32(esi,72)=0x0u;
L1ba206b:;
eax=M32(ebp,8);
{u32 a=M32(eax,4),b=0x54686169u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba208a;}
L1ba2077:;
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba208a;}
L1ba207d:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x1ba2087)g_esp=esp;eax=f_1ba1b40(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1ba208a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba20a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba20a0:;
eax=ecx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba20ae:;
eax=M8(eax+0x1ba2330u,0);
switch(eax){case 0:goto L1ba20bc;case 1:goto L1ba211b;case 2:goto L1ba2193;case 3:goto L1ba21df;case 4:goto L1ba2209;case 5:goto L1ba221f;case 6:goto L1ba2235;case 7:goto L1ba230b;default:BADJMP(0x1ba20b5,eax);}
L1ba20bc:;
eax=(ecx-0x28u);
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba20cb;}
L1ba20c4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0bda0u,0));
esp+=4;return eax;
L1ba20cb:;
eax=(ecx-0xa0u);
{u32 a=eax,b=0x37u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba20dd;}
L1ba20d6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0bd40u,0));
esp+=4;return eax;
L1ba20dd:;
eax=(ecx-0x348u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba20ef;}
L1ba20e8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0bad0u,0));
esp+=4;return eax;
L1ba20ef:;
eax=(ecx-0x900u);
{u32 a=eax,b=0x4f7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2103;}
L1ba20fc:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0b520u,0));
esp+=4;return eax;
L1ba2103:;
eax=(ecx-0xf18u);
{u32 a=eax,b=0xafu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba2114:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0b400u,0));
esp+=4;return eax;
L1ba211b:;
eax=(ecx-0x1000u);
{u32 a=eax,b=0x9fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba212f;}
L1ba2128:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0b3c8u,0));
esp+=4;return eax;
L1ba212f:;
eax=(ecx-0x1700u);
{u32 a=eax,b=0xefu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2143;}
L1ba213c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0ad68u,0));
esp+=4;return eax;
L1ba2143:;
eax=(ecx-0x1900u);
{u32 a=eax,b=0x19fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2157;}
L1ba2150:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0ac58u,0));
esp+=4;return eax;
L1ba2157:;
eax=(ecx-0x1b00u);
{u32 a=eax,b=0x14fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba216b;}
L1ba2164:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0abf8u,0));
esp+=4;return eax;
L1ba216b:;
eax=(ecx-0x1cd0u);
{u32 a=eax,b=0x2fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba217d;}
L1ba2176:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0ab78u,0));
esp+=4;return eax;
L1ba217d:;
eax=(ecx-0x1df8u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba218c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0aa80u,0));
esp+=4;return eax;
L1ba2193:;
eax=(ecx-0x2008u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba21a5;}
L1ba219e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0a878u,0));
esp+=4;return eax;
L1ba21a5:;
eax=(ecx-0x2060u);
{u32 a=eax,b=0x27u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba21b7;}
L1ba21b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0a830u,0));
esp+=4;return eax;
L1ba21b7:;
eax=(ecx-0x20f0u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba21c9;}
L1ba21c2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0a7c8u,0));
esp+=4;return eax;
L1ba21c9:;
eax=(ecx-0x25c8u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba21d8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a0a2f8u,0));
esp+=4;return eax;
L1ba21df:;
eax=(ecx-0xa800u);
{u32 a=eax,b=0x2f7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba21f3;}
L1ba21ec:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a020c8u,0));
esp+=4;return eax;
L1ba21f3:;
eax=(ecx-0xabc0u);
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba2202:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2a02000u,0));
esp+=4;return eax;
L1ba2209:;
eax=(ecx-0xfe00u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba2218:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fce00u,0));
esp+=4;return eax;
L1ba221f:;
eax=(ecx-0x10a00u);
{u32 a=eax,b=0x4fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba222e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fc210u,0));
esp+=4;return eax;
L1ba2235:;
eax=(ecx-0x11000u);
{u32 a=eax,b=0xbfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2249;}
L1ba2242:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fbc60u,0));
esp+=4;return eax;
L1ba2249:;
eax=(ecx-0x11100u);
{u32 a=eax,b=0x13fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba225d;}
L1ba2256:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fbc20u,0));
esp+=4;return eax;
L1ba225d:;
eax=(ecx-0x11280u);
{u32 a=eax,b=0xf7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2271;}
L1ba226a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fbbe0u,0));
esp+=4;return eax;
L1ba2271:;
eax=(ecx-0x11400u);
{u32 a=eax,b=0xdfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2285;}
L1ba227e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fbb58u,0));
esp+=4;return eax;
L1ba2285:;
eax=(ecx-0x11580u);
{u32 a=eax,b=0x1bfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2299;}
L1ba2292:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fbab8u,0));
esp+=4;return eax;
L1ba2299:;
eax=(ecx-0x11800u);
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba22ab;}
L1ba22a4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fb9f8u,0));
esp+=4;return eax;
L1ba22ab:;
eax=(ecx-0x11900u);
{u32 a=eax,b=0x5fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba22bd;}
L1ba22b6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fb938u,0));
esp+=4;return eax;
L1ba22bd:;
eax=(ecx-0x119a0u);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba22d1;}
L1ba22ca:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fb8f8u,0));
esp+=4;return eax;
L1ba22d1:;
eax=(ecx-0x11c00u);
{u32 a=eax,b=0xb7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba22e5;}
L1ba22de:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fb798u,0));
esp+=4;return eax;
L1ba22e5:;
eax=(ecx-0x11d00u);
{u32 a=eax,b=0xafu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba22f9;}
L1ba22f2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fb750u,0));
esp+=4;return eax;
L1ba22f9:;
eax=(ecx-0x11ee0u);
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba230b;}
L1ba2304:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29fb620u,0));
esp+=4;return eax;
L1ba230b:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1ba2350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba2350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1ba2e00u;
esi=esi+0x18u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba2369)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6c6f636cu;
ecx=esi;
CP(0x1ba2379)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x63636d70u;
ecx=esi;
CP(0x1ba2389)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6e756b74u;
ecx=esi;
CP(0x1ba2399)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x616b686eu;
ecx=esi;
CP(0x1ba23a9)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1b81b60u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba23b7)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x72706866u;
ecx=esi;
CP(0x1ba23c7)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1ba2f30u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba23d5)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1b81b60u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba23e3)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x70726566u;
ecx=esi;
CP(0x1ba23f3)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1ba2fe0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba2401)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
edi=0;
L1ba2403:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(edi+0x2a110f4u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ba2414)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x4u;
{u32 a=edi,b=0x1cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2403;}
L1ba241c:;
esp-=4;M32(esp,0)=0x1ba3580u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba242a)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1b819c0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba2438)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
edi=0;

L1ba2440:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi+0x2a11494u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ba2451)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x4u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2440;}
L1ba2459:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1ba2464)g_esp=esp;eax=f_1b98860(ecx,edx);esp+=12;edx=RG(edx);
edi=0;
L1ba2466:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(edi+0x2a0b7fcu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ba2477)g_esp=esp;eax=f_1b984c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x4u;
{u32 a=edi,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2466;}
L1ba247f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba2490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba2490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1ba24a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba24b9;}
L1ba24b4:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba24b9:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x72706866u;
esp-=4;M32(esp,0)=ecx;
eax=(edi+40);
ecx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1ba24d6)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba24df;}
L1ba24da:;
eax=M32(eax,28);
goto L1ba24e1;
L1ba24df:;
eax=0;
L1ba24e1:;
M32(ebx,0)=eax;
eax=M32(edi,4);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x4d6f6e67u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ba2520;}
L1ba24ee:;
if((fa==fb)){goto L1ba254b;}
L1ba24f0:;
{u32 a=eax,b=0x4d616e64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ba2510;}
L1ba24f7:;
if((fa==fb)){goto L1ba254b;}
L1ba24f9:;
{u32 a=eax,b=0x41646c6du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba254b;}
L1ba2500:;
{u32 a=eax,b=0x41726162u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba254b;}
L1ba2507:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba2510:;
{u32 a=eax,b=0x4d616e69u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba254b;}
L1ba2517:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba2520:;
{u32 a=eax,b=0x50686c70u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ba2540;}
L1ba2527:;
if((fa==fb)){goto L1ba254b;}
L1ba2529:;
{u32 a=eax,b=0x4e6b6f6fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba254b;}
L1ba2530:;
{u32 a=eax,b=0x50686167u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba254b;}
L1ba2537:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba2540:;
{u32 a=eax,b=0x53797263u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2655;}
L1ba254b:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1ba255c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba2582;}
L1ba2565:;
esp-=4;M32(esp,0)=ebx;
M32(ebx,4)=eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1ba2576)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba2582:;
eax=M32(esi,36);
ecx=0;
{u32 a=M32(edi,4),b=0x41726162u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x73746368u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax&0xfffffffeu;
ecx=ecx|eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
M32(esi,36)=ecx;
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
CP(0x1ba25ad)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba25b6;}
L1ba25b1:;
ecx=M32(eax,28);
goto L1ba25b8;
L1ba25b6:;
ecx=0;
L1ba25b8:;
eax=M32(esi,36);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
edi=esi;
M32(ebp-0x8u,0)=0x7u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax&0xfffffffdu;
ecx=ecx&0x2u;
ecx=ecx|eax;
eax=0x2a0b440u;
eax=eax-esi;
M32(esi,36)=ecx;
M32(ebp-0x18u,0)=eax;

L1ba25e0:;
ebx=M32(eax+edi,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=ebx;
CP(0x1ba25f3)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba25fc;}
L1ba25f7:;
eax=M32(eax,28);
goto L1ba25fe;
L1ba25fc:;
eax=0;
L1ba25fe:;
M32(edi,0)=eax;
{u8 a=M8(esi,36),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba2636;}
L1ba2606:;
eax=(ebx-0x32u);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba262f;}
L1ba260d:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=ebx;
CP(0x1ba261d)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2629;}
L1ba2621:;
eax=M32(eax,32);
eax=eax&0x1u;
goto L1ba262b;
L1ba2629:;
eax=0;
L1ba262b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba2636;}
L1ba262f:;
ecx=0x1u;
goto L1ba2638;
L1ba2636:;
ecx=0;
L1ba2638:;
eax=M32(esi,36);
edi=edi+0x4u;
eax=eax&0xfffffffeu;
eax=eax|ecx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esi,36)=eax;
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L1ba25e0;}
L1ba264f:;
ebx=M32(ebp-0x1cu,0);
M32(ebx,4)=esi;
L1ba2655:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba2660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ba2660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2689;}
L1ba266f:;
ecx=M32(edi,32);

CP(0x1ba2678)g_esp=esp;eax=f_1b9b710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1ba2686)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1ba2689:;
esp-=4;M32(esp,0)=esi;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1ba2697)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba26a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba26a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ecx,88);
edx=0;
ecx=M32(ecx,76);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
esi=0;
eax=0x5u;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=ecx;
ebx=(eax-0x4u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2b67;}
L1ba26d4:;
ecx=eax;
L1ba26d6:;
{u8 a=M8(ecx+0x2a11bf8u,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa!=fb)){eax=edi;}
edi=eax;
eax=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i8)M8(eax+0x2a0f3c0u,0);
eax=(u32)(i32)(i16)M16(eax*2+0x2a03170u,0);
eax=eax+0x2a109a0u;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ba273a;}
L1ba2702:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax*2+0x2a03238u,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi+esi*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax*4,18));
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1u,0))<<8);
edx=M32(ebp-0x8u,0);
{u8 a=(u8)(eax>>8),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba273a;}
L1ba2723:;
edx=M32(ebp-0xcu,0);
{u8 a=(u8)eax,b=M8(edx*2+0x2a03239u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa>fb)){goto L1ba273a;}
L1ba2732:;
ecx=(u8)eax;
eax=(u8)(eax>>8);
ecx=ecx-eax;
L1ba273a:;
eax=M32(ebp-0x1cu,0);
eax=(u32)(i32)(i8)M8(eax+ecx,0);
L1ba2741:;
ecx=(u32)(i32)(i8)M8(eax+0x2a10298u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2a03cf8u,0));
M32(ebp-0xcu,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba2b49;}
L1ba2759:;
eax=(u32)(i32)(i8)(u8)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2b49;}
L1ba2766:;
switch(eax){case 0:goto L1ba2a4f;case 1:goto L1ba2ab7;case 2:goto L1ba2b33;case 3:goto L1ba2a83;case 4:goto L1ba2b43;case 5:case 6:goto L1ba2b49;case 7:goto L1ba281f;case 8:goto L1ba2b3c;case 9:goto L1ba27ec;case 10:goto L1ba2856;case 11:goto L1ba276d;case 12:goto L1ba28ff;case 13:goto L1ba27b5;case 14:goto L1ba288f;case 15:goto L1ba28c6;case 16:goto L1ba296f;case 17:goto L1ba2936;case 18:goto L1ba29a6;case 19:goto L1ba29df;case 20:goto L1ba2a16;default:BADJMP(0x1ba2766,eax);}
L1ba276d:;
edx=(esi+1);
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2777:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=ecx-edi;

L1ba2790:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2790;}
L1ba279a:;
edx=M32(ebp-0x8u,0);
L1ba279d:;
{u32 a=ebx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx+1);
ecx=0x1u;
if((fa!=fb)){ecx=eax;}
ebx=ecx;
ecx=M32(ebp-0xcu,0);
goto L1ba2b49;
L1ba27b5:;
edx=(esi+1);
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba27bf:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x3u);
ecx=ecx-edi;

L1ba27e0:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba27e0;}
L1ba27ea:;
goto L1ba279a;
L1ba27ec:;
edx=(esi+1);
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba27f6:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x7u);
ecx=ecx-edi;
L1ba2810:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2810;}
L1ba281a:;
goto L1ba279a;
L1ba281f:;
edx=(esi+1);
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba282d:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
ecx=ecx-edi;
L1ba2847:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2847;}
L1ba2851:;
goto L1ba279a;
L1ba2856:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2864:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=ecx-edi;

L1ba2880:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2880;}
L1ba288a:;
goto L1ba279a;
L1ba288f:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba289d:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x1u);
ecx=ecx-edi;
L1ba28b7:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba28b7;}
L1ba28c1:;
goto L1ba279a;
L1ba28c6:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba28d4:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x2u);
ecx=ecx-edi;

L1ba28f0:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba28f0;}
L1ba28fa:;
goto L1ba279a;
L1ba28ff:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba290d:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x3u);
ecx=ecx-edi;
L1ba2927:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2927;}
L1ba2931:;
goto L1ba279a;
L1ba2936:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2944:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x4u);
ecx=ecx-edi;

L1ba2960:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2960;}
L1ba296a:;
goto L1ba279a;
L1ba296f:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba297d:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x5u);
ecx=ecx-edi;
L1ba2997:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2997;}
L1ba29a1:;
goto L1ba279a;
L1ba29a6:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba29b4:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x6u);
ecx=ecx-edi;

L1ba29d0:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba29d0;}
L1ba29da:;
goto L1ba279a;
L1ba29df:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba29ed:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x7u);
ecx=ecx-edi;
L1ba2a07:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2a07;}
L1ba2a11:;
goto L1ba279a;
L1ba2a16:;
edx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2a24:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
ecx=ecx-edi;

L1ba2a40:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2a40;}
L1ba2a4a:;
goto L1ba279a;
L1ba2a4f:;
esi=(edx-0x1u);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2a5a:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x3u);
ecx=ecx-edi;
L1ba2a74:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2a74;}
L1ba2a7e:;
goto L1ba279a;
L1ba2a83:;
esi=(edx-0x1u);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2a8e:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x7u);
ecx=ecx-edi;
L1ba2aa8:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2aa8;}
L1ba2ab2:;
goto L1ba279a;
L1ba2ab7:;
eax=M32(ebp-0x14u,0);
{u32 b=0x8u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2aff;}
L1ba2abf:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2b49;}
L1ba2ac8:;
esi=(edx-0x1u);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2ad3:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x8u);
ecx=ecx-edi;

L1ba2af0:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2af0;}
L1ba2afa:;
goto L1ba279a;
L1ba2aff:;
esi=(edx-0x1u);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba279d;}
L1ba2b0a:;
ecx=M32(ebp-0x8u,0);
eax=(edi+edi*4);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
eax=(eax*4+15);
eax=eax+M32(ebp-0x10u,0);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x7u);
ecx=ecx-edi;
L1ba2b24:;
M8(eax,0)=(u8)edx;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2b24;}
L1ba2b2e:;
goto L1ba279a;
L1ba2b33:;
M32(ebp-0x14u,0)=0x8u;
goto L1ba2b43;
L1ba2b3c:;
M32(ebp-0x14u,0)=0x9u;
L1ba2b43:;
edx=(esi+1);
M32(ebp-0x8u,0)=edx;
L1ba2b49:;
eax=0;
{u8 a=M8(ecx+0x2a10340u,0),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edi;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba26d6;}
L1ba2b61:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x18u,0);
L1ba2b67:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2b7f;}
L1ba2b6b:;
eax=M16(eax*2+0x2a1d720u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L1ba2b7f;}
L1ba2b78:;
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1ba2741;
L1ba2b7f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba2be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ba2be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(edx,112);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2c02;}
L1ba2bf5:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x1ba2bff)g_esp=esp;eax=f_1b9ba90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1ba2c02:;
esi=M32(edi,76);
edx=M32(edi,88);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2c22;}
L1ba2c0c:;

L1ba2c10:;
ecx=M32(edx,0);
CP(0x1ba2c17)g_esp=esp;eax=f_1ba20a0(ecx,0);esp+=4;
M8(edx,18)=(u8)eax;
edx=(edx+20);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2c10;}
L1ba2c22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba2c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba2c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x18u,0)=edx;
eax=M32(ebx,112);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2ddd;}
L1ba2c49:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
ecx=(ebx+40);
edi=0;
L1ba2c52:;
eax=M32(edi+0x2a11494u,0);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ba2c65)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2c6e;}
L1ba2c69:;
ecx=M32(eax,28);
goto L1ba2c70;
L1ba2c6e:;
ecx=0;
L1ba2c70:;
eax=0;
{u32 a=ecx,b=M32(ebx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=(ebx+40);
M32(ebp+edi-0x30u,0)=eax;
esi=esi|eax;
edi=edi+0x4u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2c52;}
L1ba2c89:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2ddb;}
L1ba2c91:;
eax=M32(ebp-0x18u,0);
ebx=0;
{u32 a=esi;u32 r=~a;esi=r;}
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x4u;
M32(ebp-0x8u,0)=ebx;
edi=M32(eax,76);
ecx=M32(eax,88);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2ddb;}
L1ba2cbd:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,15));
eax=0;
ecx=ecx+0xfu;
L1ba2cc5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2cd1;}
L1ba2ccd:;
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2cc5;}
L1ba2cd1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2ddb;}
L1ba2cd9:;

L1ba2ce0:;
edx=M32(ebp-0x14u,0);
ecx=(ebx+ebx*4);
edx=(edx+ecx*4);
ecx=M8(edx,15);
ecx=ecx&0xfu;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba2da7;}
L1ba2cfc:;
ecx=M8(ecx+0x1ba2decu,0);
switch(ecx){case 0:goto L1ba2d0a;case 1:goto L1ba2d16;default:BADJMP(0x1ba2d03,ecx);}
L1ba2d0a:;
M32(ebp-0x10u,0)=0x4u;
goto L1ba2da7;
L1ba2d16:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2d26;}
L1ba2d1e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2d26;}
L1ba2d22:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1ba2d73;
L1ba2d26:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2d73;}
L1ba2d30:;
edx=M32(ebp-0x14u,0);
ecx=0;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=(ecx*4+4);
ebx=M32(ebp+ecx-0x30u,0);
ecx=M32(ebp-0xcu,0);
ecx=(ecx+ecx*4);
edx=(edx+ecx*4);
edx=edx+0x4u;
edi=edi-M32(ebp-0xcu,0);
L1ba2d58:;
ecx=esi;
edx=(edx+20);
ecx=ecx&M32(edx-0x14u,0);
ecx=ecx|ebx;
M32(edx-0x14u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2d58;}
L1ba2d6a:;
ebx=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1ba2d73:;
edi=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=0x3u;
if(!((i8)fr==0)){edi=ecx;}
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2da7;}
L1ba2d86:;
ebx=M32(ebp+edi*4-0x30u,0);
edx=edx+0x4u;
edi=eax;
edi=edi-M32(ebp-0x8u,0);
L1ba2d92:;
ecx=esi;
edx=(edx+20);
ecx=ecx&M32(edx-0x14u,0);
ecx=ecx|ebx;
M32(edx-0x14u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2d92;}
L1ba2da4:;
ebx=M32(ebp-0x8u,0);
L1ba2da7:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=ebx;
ebx=eax;
M32(ebp-0x8u,0)=ebx;
edx=M32(ecx,88);
edi=M32(ecx,76);
ecx=(eax+eax*4);
ecx=(ecx*4+15);
ecx=ecx+edx;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
L1ba2dc6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2dd2;}
L1ba2dce:;
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2dc6;}
L1ba2dd2:;
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2ce0;}
L1ba2ddb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ba2ddd:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba2e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba2e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ba2e11)g_esp=esp;eax=f_1ba26a0(ecx,0);esp+=4;
edx=M32(ebp,16);
edi=0;
ebx=M32(edx,76);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2e75;}
L1ba2e1d:;
eax=M32(edx,88);
esi=0;
eax=eax+0xfu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
L1ba2e27:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2e33;}
L1ba2e2f:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2e27;}
L1ba2e33:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2e75;}
L1ba2e37:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2e4c;}
L1ba2e40:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=edx;
CP(0x1ba2e49)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,16);
L1ba2e4c:;
ecx=M32(edx,88);
eax=(esi+esi*4);
edx=M32(edx,76);
eax=(eax*4+15);
eax=eax+ecx;
edi=esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
L1ba2e62:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2e6e;}
L1ba2e6a:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2e62;}
L1ba2e6e:;
edx=M32(ebp,16);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2e37;}
L1ba2e75:;
eax=M32(ebp,8);
eax=M32(eax,112);
ebx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2f17;}
L1ba2e85:;
edi=M32(edx,76);
esi=0;
eax=M32(edx,88);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2f17;}
L1ba2e9b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,15));
edx=0;
eax=eax+0xfu;
L1ba2ea3:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax+20);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2eaf;}
L1ba2eab:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2ea3;}
L1ba2eaf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2f17;}
L1ba2eb3:;
ecx=M32(ebp-0x4u,0);
eax=(esi+esi*4);
{u8 a=M8(ecx+eax*4,18),b=0x12u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx+eax*4);
if((fa!=fb)){goto L1ba2eca;}
L1ba2ec3:;
ecx=0x1u;
goto L1ba2ed9;
L1ba2eca:;
ecx=edx;
eax=0x3u;
ecx=ecx-esi;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
L1ba2ed9:;
eax=(ecx+esi);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2eed;}
L1ba2ee0:;
eax=(edi+4);
L1ba2ee3:;
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba2ee3;}
L1ba2eed:;
eax=M32(ebp,16);
esi=edx;
ecx=M32(eax,88);
edi=M32(eax,76);
eax=(edx+edx*4);
eax=(eax*4+15);
eax=eax+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
L1ba2f06:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax+20);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2f12;}
L1ba2f0e:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2f06;}
L1ba2f12:;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2eb3;}
L1ba2f17:;
edx=M32(ebp,16);
ecx=M32(ebp,8);
CP(0x1ba2f22)g_esp=esp;eax=f_1ba2c30(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba2f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba2f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,112);
ebx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2fd4;}
L1ba2f45:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=0;
ecx=M32(edi,88);
edi=M32(edi,76);
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2fd2;}
L1ba2f5c:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,15));
eax=0;
ecx=ecx+0xfu;
L1ba2f64:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2f70;}
L1ba2f6c:;
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2f64;}
L1ba2f70:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2fd2;}
L1ba2f74:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2fa8;}
L1ba2f78:;
edi=M32(ebp,8);
edx=(esi*4+3);
edx=edx+esi;
edx=(edi+edx*4);
L1ba2f87:;
{u32 a=M32(edx-0x8u,0),b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba2fa8;}
L1ba2f8c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba2fa0;}
L1ba2f96:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x14u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2f87;}
L1ba2f9e:;
goto L1ba2fa8;
L1ba2fa0:;
ecx=(esi+esi*4);
M8(edi+ecx*4,18)=0x12u;
L1ba2fa8:;
ecx=M32(ebp,16);
esi=eax;
edx=M32(ecx,88);
edi=M32(ecx,76);
ecx=(eax+eax*4);
ecx=(ecx*4+15);
ecx=ecx+edx;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
L1ba2fc1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba2fcd;}
L1ba2fc9:;
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba2fc1;}
L1ba2fcd:;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba2f74;}
L1ba2fd2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ba2fd4:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba2fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba2fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(ebx,88);
ebx=M32(ebx,76);
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3069;}
L1ba2ff9:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,15));
ecx=(edi+15);
eax=0;
L1ba3001:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+20);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba300d;}
L1ba3009:;
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3001;}
L1ba300d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3069;}
L1ba3011:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba303d;}
L1ba3015:;
edx=(esi*4+3);
edx=edx+esi;
edx=(edi+edx*4);
L1ba3021:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba3035;}
L1ba302b:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x14u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3021;}
L1ba3033:;
goto L1ba303d;
L1ba3035:;
ecx=(esi+esi*4);
M8(edi+ecx*4,18)=0x16u;
L1ba303d:;
ecx=M32(ebp,16);
esi=eax;
edx=M32(ecx,88);
edi=M32(ecx,76);
ecx=(eax+eax*4);
ecx=(ecx*4+15);
ecx=ecx+edx;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
L1ba3056:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba3062;}
L1ba305e:;
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3056;}
L1ba3062:;
edi=M32(ebp-0x4u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3011;}
L1ba3069:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba3070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba3070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+edx*4);
M32(ebp-0x10u,0)=eax;
esi=M32(eax,88);
eax=0x1u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x4u,0)=esi;
M32(ebp-0x14u,0)=edi;
ecx=M8(edi+esi,15);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=(u8)eax,b=0x8eu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3272;}
L1ba30a6:;
{u8 a=M8(edi+esi,18),b=0x12u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+esi);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ba3198;}
L1ba30b8:;
ebx=M32(ebp,8);
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba3198;}
L1ba30c8:;
edi=(edx+1);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba3198;}
L1ba30d3:;
eax=(edi+edi*4);
edx=ebx;
esi=(esi+eax*4);
esi=esi+0xcu;

L1ba30e0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,6));
{u8 a=(u8)ebx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba3126;}
L1ba30e8:;
edx=0;
eax=(u8)ebx;
ecx=0;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx&0x7fc00100u;
ecx=ecx&0xeeu;
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L1ba3140;}
L1ba3110:;
{u8 a=(u8)ebx,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba311a;}
L1ba3115:;
{u8 a=(u8)ebx,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3123;}
L1ba311a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3140;}
L1ba3123:;
edx=M32(ebp,8);
L1ba3126:;
eax=(edx-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3141;}
L1ba312d:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x14u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba30e0;}
L1ba3135:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x4u,0);
goto L1ba319a;
L1ba3140:;
{u32 a=edi;u32 r=a-1;edi=r;}
L1ba3141:;
ebx=M32(ebp-0x8u,0);
ecx=(edi+1);
eax=ecx;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba315a;}
L1ba3150:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x1ba315a)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba315a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
eax=eax-ebx;
x0=MV(ecx,0);
esi=M32(ecx,16);
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
MV(ebp-0x2cu,0)=x0;
CP(0x1ba317c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x2cu,0);
ecx=M32(ebp-0xcu,0);
eax=(edi+edi*4);
edi=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=ebx;
MV(edi+eax*4,0)=x0;
M32(edi+eax*4,16)=esi;
goto L1ba319a;
L1ba3198:;
edi=esi;
L1ba319a:;
eax=M32(ebp,8);
ebx=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba3271;}
L1ba31a7:;
esi=(ecx+12);
ecx=0x8u;
ecx=ecx-edi;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x18u,0)=ecx;
L1ba31b7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba31cd;}
L1ba31bf:;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u8 a=(u8)ecx,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba31d4;}
L1ba31cb:;
goto L1ba31cf;
L1ba31cd:;
edi=0;
L1ba31cf:;
{u8 a=(u8)ecx,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba31f0;}
L1ba31d4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba31ed;}
L1ba31dd:;
eax=M32(ebp-0x18u,0);
edx=(ebx+1);
eax=eax+esi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=eax;
goto L1ba325f;
L1ba31ed:;
eax=M32(ebp,8);
L1ba31f0:;
{u32 a=edi,b=0xc00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3262;}
L1ba31f8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba3207;}
L1ba31ff:;
eax=(u8)eax;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ba325f;}
L1ba3207:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba325f;}
L1ba320b:;
ecx=ebx;
ecx=ecx-edx;
M32(ebp-0x1cu,0)=ecx;
eax=(ecx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba322a;}
L1ba321a:;
ecx=M32(ebp-0x10u,0);
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1ba3227)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
L1ba322a:;
x0=MV(esi-0xcu,0);
edi=M32(esi,4);
eax=(ecx+ecx*4);
esi=M32(ebp-0x14u,0);
esi=esi+M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x2cu,0)=x0;
CP(0x1ba324c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x2cu,0);
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
MV(esi,0)=x0;
M32(esi,16)=edi;
esi=M32(ebp-0xcu,0);
L1ba325f:;
eax=M32(ebp,8);
L1ba3262:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x14u;
M32(ebp-0xcu,0)=esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba31b7;}
L1ba3271:;
ebx=M32(esp,0);esp+=4;
L1ba3272:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba3280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba3280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
{u8 a=M8(esi,16),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba3573;}
L1ba3297:;
edx=M32(esi,88);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3572;}
L1ba32a8:;
edx=edx+0xfu;

L1ba32b0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba32c7;}
L1ba32b8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x14u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba32b0;}
L1ba32c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ba32c7:;
eax=M32(ebx,72);
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
M64(ebp-0x14u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25ccu;
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x1ba32f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3572;}
L1ba3301:;
ecx=0x25ccu;
CP(0x1ba330b)g_esp=esp;eax=f_1ba20a0(ecx,0);esp+=4;
M8(ebp-0xeu,0)=(u8)eax;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3328;}
L1ba3315:;
eax=M32(esi,88);
M16(esi,69)=0x1u;
M32(esi,80)=0x0u;
M32(esi,92)=eax;
L1ba3328:;
edx=M32(esi,76);
M32(esi,72)=0x0u;
M32(ebp,8)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba3545;}
L1ba3341:;
ecx=0;
M32(ebp-0x8u,0)=edx;
L1ba3346:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3572;}
L1ba3350:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi+eax*4,15));
edx=(edi+eax*4);
eax=(u8)ebx;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba34b5;}
L1ba336c:;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba34b5;}
L1ba3377:;
eax=M32(ebp-0x4u,0);
x0=MV(ebp-0x20u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x10u,0);
MV(ebp-0x34u,0)=x0;
M32(ebp-0xcu,0)=eax;
eax=M32(edx,8);
M32(ebp-0x2cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x30u,0)=eax;
M8(ebp-0x25u,0)=(u8)ebx;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba345a;}
L1ba33a3:;
ebx=M32(ebp-0x4u,0);
L1ba33a6:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba345a;}
L1ba33b0:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
edx=(edi+eax*4);
eax=M8(edx,15);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba345a;}
L1ba33c5:;
{u8 a=M8(edx,18),b=0x12u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba345a;}
L1ba33cf:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba344b;}
L1ba33d5:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba33e1;}
L1ba33da:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3447;}
L1ba33e1:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba33ed)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba344e;}
L1ba33f1:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba341e;}
L1ba33f9:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba341e;}
L1ba3407:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba341b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba341e:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3447:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba344b:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba344e:;
ecx=M32(esi,72);
{u32 a=ecx,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba33a6;}
L1ba345a:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba3466)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3534;}
L1ba346e:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3498;}
L1ba3476:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba3498;}
L1ba3481:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba3495)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba3498:;
eax=M32(esi,80);
x0=MV(ebp-0x34u,0);
edx=M32(ebp-0xcu,0);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
M32(eax+ecx*4,16)=edx;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1ba3534;
L1ba34b5:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3531;}
L1ba34bb:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba34c7;}
L1ba34c0:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba352d;}
L1ba34c7:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba34d3)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3534;}
L1ba34d7:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3504;}
L1ba34df:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba3504;}
L1ba34ed:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba3501)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba3504:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba352d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3531:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3534:;
edx=M32(esi,76);
ecx=M32(esi,72);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3346;}
L1ba3545:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3572;}
L1ba354b:;
ecx=M32(esi,92);
eax=M32(esi,88);
M8(esi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3562;}
L1ba3559:;
M32(esi,88)=ecx;
M32(esi,92)=eax;
M32(esi,96)=eax;
L1ba3562:;
eax=M32(esi,80);
M32(esi,76)=eax;
M32(esi,80)=edx;
M32(esi,72)=0x0u;
L1ba3572:;
edi=M32(esp,0);esp+=4;
L1ba3573:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba3580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba3580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ba3591)g_esp=esp;eax=f_1ba3280(0,edx);esp+=4;
edi=M32(ebx,76);
esp=esp+0x4u;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba35ec;}
L1ba359d:;
eax=M32(ebx,88);
esp-=4;M32(esp,0)=esi;
esi=0;
eax=eax+0xfu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
L1ba35a8:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba35b4;}
L1ba35b0:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba35a8;}
L1ba35b4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba35eb;}
L1ba35b8:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1ba35c0)g_esp=esp;eax=f_1ba3070(ecx,edx);esp+=4;
edx=M32(ebx,76);
eax=(esi+esi*4);
eax=(eax*4+15);
M32(ebp,16)=esi;
esp=esp+0x4u;
eax=eax+M32(ebx,88);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
L1ba35d8:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+20);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba35e4;}
L1ba35e0:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba35d8;}
L1ba35e4:;
edx=M32(ebp,16);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba35b8;}
L1ba35eb:;
esi=M32(esp,0);esp+=4;
L1ba35ec:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba35f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba35f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u8 a=M8(esi,16),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba4a26;}
L1ba3601:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba361b;}
L1ba3608:;
eax=M32(esi,88);
M16(esi,69)=0x1u;
M32(esi,80)=0x0u;
M32(esi,92)=eax;
L1ba361b:;
eax=M32(esi,52);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,76);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4d6f6469u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba40db;}
L1ba3631:;
if((fa==fb)){goto L1ba3fc0;}
L1ba3637:;
{u32 a=eax,b=0x47756a72u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba3bf1;}
L1ba3642:;
if((fa==fb)){goto L1ba3ab9;}
L1ba3648:;
{u32 a=eax,b=0x42656e67u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba398a;}
L1ba3653:;
{u32 a=eax,b=0x42726168u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba385f;}
L1ba365e:;
{u32 a=eax,b=0x44657661u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4a24;}
L1ba3669:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba3679:;
ecx=0;

L1ba3680:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba368a:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
eax=eax+0xfffff6fbu;
{u32 a=eax,b=0x2bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba3786;}
L1ba36a5:;
eax=M8(eax+0x1ba4a44u,0);
switch(eax){case 0:goto L1ba36b3;case 1:goto L1ba36d2;case 2:goto L1ba36f1;case 3:goto L1ba3700;case 4:goto L1ba3716;case 5:goto L1ba3786;default:BADJMP(0x1ba36ac,eax);}
L1ba36b3:;
eax=M32(edx,20);
eax=eax+0xfffff6c6u;
{u32 a=eax,b=0x1du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba3786;}
L1ba36c4:;
eax=M8(eax+0x1ba4a78u,0);
switch(eax){case 0:goto L1ba3784;case 1:goto L1ba3786;default:BADJMP(0x1ba36cb,eax);}
L1ba36d2:;
eax=M32(edx,20);
eax=eax+0xfffff6c6u;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba3786;}
L1ba36e3:;
eax=M8(eax+0x1ba4aa0u,0);
switch(eax){case 0:goto L1ba3784;case 1:goto L1ba3786;default:BADJMP(0x1ba36ea,eax);}
L1ba36f1:;
{u32 a=M32(edx,20),b=0x941u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba3786;
L1ba3700:;
eax=M32(edx,20);
{u32 b=0x945u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3784;}
L1ba370a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3784;}
L1ba370f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3786;}
L1ba3714:;
goto L1ba3784;
L1ba3716:;
{u32 a=M32(edx,20),b=0x94du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3786;}
L1ba371f:;
eax=(ecx+2);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba3786;}
L1ba3727:;
eax=(eax+eax*4);
{u32 a=M32(edi+eax*4,0),b=0x907u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3786;}
L1ba3733:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3781;}
L1ba3739:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3745;}
L1ba373e:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba377d;}
L1ba3745:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3750)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3784;}
L1ba3754:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba377d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3781:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3784:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba3786:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba37d8;}
L1ba378c:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba379c;}
L1ba3794:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba37d4;}
L1ba379c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba37a7)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba37db;}
L1ba37ab:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba37d4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba37d8:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba37db:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3849;}
L1ba37df:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba37eb)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3846;}
L1ba37fa:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba380a;}
L1ba3802:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3842;}
L1ba380a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3815)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3849;}
L1ba3819:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3842:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3846:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3849:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3680;}
L1ba385a:;
goto L1ba4999;
L1ba385f:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba386f:;
ecx=0;
L1ba3871:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba387b:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0x11005u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba38ab;}
L1ba388f:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba38a2;}
L1ba3894:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba38b5;}
L1ba3899:;
{u32 a=M32(edx,20),b=0x11042u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ba38b2;
L1ba38a2:;
{u32 a=M32(edx,20),b=0x1103eu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ba38b2;
L1ba38ab:;
{u32 a=M32(edx,20),b=0x11038u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1ba38b2:;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1ba38b5:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3903;}
L1ba38bb:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba38c7;}
L1ba38c0:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba38ff;}
L1ba38c7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba38d2)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3906;}
L1ba38d6:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba38ff:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3903:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3906:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3974;}
L1ba390a:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba3916)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3971;}
L1ba3925:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3935;}
L1ba392d:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba396d;}
L1ba3935:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3940)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3974;}
L1ba3944:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba396d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3971:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3974:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3871;}
L1ba3985:;
goto L1ba4999;
L1ba398a:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba399a:;
ecx=0;

L1ba39a0:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba39aa:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0x985u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba39da;}
L1ba39be:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba39d1;}
L1ba39c3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba39e4;}
L1ba39c8:;
{u32 a=M32(edx,20),b=0x9e2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ba39e1;
L1ba39d1:;
{u32 a=M32(edx,20),b=0x9c3u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ba39e1;
L1ba39da:;
{u32 a=M32(edx,20),b=0x9beu;u32 r=a-b;(void)r;fa=a;fb=b;}
L1ba39e1:;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1ba39e4:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3a32;}
L1ba39ea:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba39f6;}
L1ba39ef:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3a2e;}
L1ba39f6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3a01)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3a35;}
L1ba3a05:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3a2e:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3a32:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3a35:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3aa3;}
L1ba3a39:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba3a45)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3aa0;}
L1ba3a54:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3a64;}
L1ba3a5c:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3a9c;}
L1ba3a64:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3a6f)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3aa3;}
L1ba3a73:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3a9c:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3aa0:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3aa3:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba39a0;}
L1ba3ab4:;
goto L1ba4999;
L1ba3ab9:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba3ac9:;
ecx=0;

L1ba3ad0:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba3ada:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0xa85u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3aff;}
L1ba3aee:;
{u32 b=0x40u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3b1c;}
L1ba3af3:;
{u32 a=M32(edx,20),b=0xabeu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba3b1c;
L1ba3aff:;
eax=M32(edx,20);
eax=eax+0xfffff542u;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba3b1c;}
L1ba3b0c:;
eax=M8(eax+0x1ba4ab8u,0);
switch(eax){case 0:goto L1ba3b1a;case 1:goto L1ba3b1c;default:BADJMP(0x1ba3b13,eax);}
L1ba3b1a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba3b1c:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3b6a;}
L1ba3b22:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3b2e;}
L1ba3b27:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3b66;}
L1ba3b2e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3b39)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3b6d;}
L1ba3b3d:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3b66:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3b6a:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3b6d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3bdb;}
L1ba3b71:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba3b7d)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3bd8;}
L1ba3b8c:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3b9c;}
L1ba3b94:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3bd4;}
L1ba3b9c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3ba7)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3bdb;}
L1ba3bab:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3bd4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3bd8:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3bdb:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3ad0;}
L1ba3bec:;
goto L1ba4999;
L1ba3bf1:;
{u32 a=eax,b=0x47757275u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3e73;}
L1ba3bfc:;
{u32 a=eax,b=0x4b6e6461u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3d51;}
L1ba3c07:;
{u32 a=eax,b=0x4d6c796du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4a24;}
L1ba3c12:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba3c22:;
ecx=0;
L1ba3c24:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba3c2e:;
edx=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=(edx+eax*4);
eax=M32(edi,0);
eax=eax+0xfffff2f9u;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba3c7c;}
L1ba3c45:;
eax=M8(eax+0x1ba4ad8u,0);
switch(eax){case 0:goto L1ba3c53;case 1:goto L1ba3c5f;case 2:goto L1ba3c6b;case 3:goto L1ba3c7c;default:BADJMP(0x1ba3c4c,eax);}
L1ba3c53:;
{u32 a=M32(edi,20),b=0xd57u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba3c7c;
L1ba3c5f:;
{u32 a=M32(edi,20),b=0xd46u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba3c7c;
L1ba3c6b:;
eax=M32(edi,20);
{u32 b=0xd3eu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3c7a;}
L1ba3c75:;
{u32 b=0x19u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3c7c;}
L1ba3c7a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba3c7c:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3cca;}
L1ba3c82:;
{u32 a=M32(esi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3c8e;}
L1ba3c87:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3cc6;}
L1ba3c8e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3c99)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3ccd;}
L1ba3c9d:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3cc6:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3cca:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3ccd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3d3b;}
L1ba3cd1:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba3cdd)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3d38;}
L1ba3cec:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3cfc;}
L1ba3cf4:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3d34;}
L1ba3cfc:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3d07)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3d3b;}
L1ba3d0b:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3d34:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3d38:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3d3b:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3c24;}
L1ba3d4c:;
goto L1ba4999;
L1ba3d51:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba3d61:;
ecx=0;
L1ba3d63:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba3d6d:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0xc89u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3d94;}
L1ba3d81:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3d94;}
L1ba3d86:;
{u32 b=0x7u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3d9e;}
L1ba3d8b:;
{u32 a=M32(edx,20),b=0xcccu;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ba3d9b;
L1ba3d94:;
{u32 a=M32(edx,20),b=0xcbeu;u32 r=a-b;(void)r;fa=a;fb=b;}
L1ba3d9b:;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1ba3d9e:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3dec;}
L1ba3da4:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3db0;}
L1ba3da9:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3de8;}
L1ba3db0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3dbb)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3def;}
L1ba3dbf:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3de8:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3dec:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3def:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3e5d;}
L1ba3df3:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba3dff)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3e5a;}
L1ba3e0e:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3e1e;}
L1ba3e16:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3e56;}
L1ba3e1e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3e29)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3e5d;}
L1ba3e2d:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3e56:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3e5a:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3e5d:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3d63;}
L1ba3e6e:;
goto L1ba4999;
L1ba3e73:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba3e83:;
edx=0;
L1ba3e85:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba3e8f:;
edi=M32(esi,88);
eax=(edx+edx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
ecx=(edi+eax*4);
eax=M32(ecx,0);
{u32 b=0xa05u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ed5;}
L1ba3ea3:;
{u32 b=0x6du,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ec1;}
L1ba3ea8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3eeb;}
L1ba3ead:;
eax=M32(ecx,20);
{u32 b=0xa41u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ee9;}
L1ba3eb7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ee9;}
L1ba3ebc:;
{u32 b=0x9u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
goto L1ba3ee7;
L1ba3ec1:;
eax=M32(ecx,20);
{u32 b=0xa3fu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ee9;}
L1ba3ecb:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ee9;}
L1ba3ed0:;
{u32 b=0x7u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
goto L1ba3ee7;
L1ba3ed5:;
eax=M32(ecx,20);
{u32 b=0xa3eu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ee9;}
L1ba3edf:;
{u32 b=0xau,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ee9;}
L1ba3ee4:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
L1ba3ee7:;
if((fa!=fb)){goto L1ba3eeb;}
L1ba3ee9:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba3eeb:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3f39;}
L1ba3ef1:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3efd;}
L1ba3ef6:;
eax=M32(esi,80);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3f35;}
L1ba3efd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3f08)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3f3c;}
L1ba3f0c:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3f35:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3f39:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3f3c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3faa;}
L1ba3f40:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba3f4c)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3fa7;}
L1ba3f5b:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba3f6b;}
L1ba3f63:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3fa3;}
L1ba3f6b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba3f76)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba3faa;}
L1ba3f7a:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba3fa3:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba3fa7:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba3faa:;
edx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(edx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3e85;}
L1ba3fbb:;
goto L1ba4999;
L1ba3fc0:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba3fd0:;
ecx=0;
L1ba3fd2:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba3fdc:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0x11600u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba3ff5;}
L1ba3ff0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4006;}
L1ba3ff5:;
eax=M32(edx,20);
{u32 b=0x11639u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4004;}
L1ba3fff:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4006;}
L1ba4004:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba4006:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4054;}
L1ba400c:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4018;}
L1ba4011:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4050;}
L1ba4018:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4023)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4057;}
L1ba4027:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4050:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4054:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba4057:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba40c5;}
L1ba405b:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba4067)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba40c2;}
L1ba4076:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4086;}
L1ba407e:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba40be;}
L1ba4086:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4091)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba40c5;}
L1ba4095:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba40be:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba40c2:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba40c5:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba3fd2;}
L1ba40d6:;
goto L1ba4999;
L1ba40db:;
{u32 a=eax,b=0x54616b72u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba45ec;}
L1ba40e6:;
if((fa==fb)){goto L1ba44c0;}
L1ba40ec:;
{u32 b=0x4f727961u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4399;}
L1ba40f7:;
{u32 b=0x3f6f503u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4277;}
L1ba4102:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4a24;}
L1ba410b:;
M32(esi,72)=eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba4117:;
ecx=0;

L1ba4120:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba412a:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
eax=eax+0xfffff27bu;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba4165;}
L1ba4141:;
eax=M8(eax+0x1ba4af8u,0);
switch(eax){case 0:goto L1ba414f;case 1:goto L1ba423a;case 2:goto L1ba4249;case 3:goto L1ba4258;case 4:goto L1ba4165;default:BADJMP(0x1ba4148,eax);}
L1ba414f:;
eax=M32(edx,20);
{u32 b=0xdcfu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4163;}
L1ba4159:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4163;}
L1ba415e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4165;}
L1ba4163:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba4165:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba41b3;}
L1ba416b:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4177;}
L1ba4170:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba41af;}
L1ba4177:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4182)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba41b6;}
L1ba4186:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba41af:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba41b3:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba41b6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4224;}
L1ba41ba:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba41c6)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4221;}
L1ba41d5:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba41e5;}
L1ba41dd:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba421d;}
L1ba41e5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba41f0)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4224;}
L1ba41f4:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba421d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4221:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba4224:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba4120;}
L1ba4235:;
goto L1ba4999;
L1ba423a:;
{u32 a=M32(edx,20),b=0xddfu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba4165;
L1ba4249:;
{u32 a=M32(edx,20),b=0xdd8u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba4165;
L1ba4258:;
eax=M32(edx,20);
eax=eax+0xfffff236u;
{u32 a=eax,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba4165;}
L1ba4269:;
eax=M8(eax+0x1ba4b10u,0);
switch(eax){case 0:goto L1ba4163;case 1:goto L1ba4165;default:BADJMP(0x1ba4270,eax);}
L1ba4277:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba4287:;
ecx=0;
edi=0xff7fu;

L1ba4290:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba429a:;
edx=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(edx+eax*4,0),b=0x112b0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba42c9;}
L1ba42ab:;
eax=M32(edx+eax*4,20);
eax=eax+0xfffeed20u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba42c9;}
L1ba42b9:;
eax=M8(eax+0x1ba4b2cu,0);
switch(eax){case 0:goto L1ba42c7;case 1:goto L1ba42c9;default:BADJMP(0x1ba42c0,eax);}
L1ba42c7:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba42c9:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4317;}
L1ba42cf:;
{u32 a=M32(esi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba42db;}
L1ba42d4:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4313;}
L1ba42db:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba42e6)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba431a;}
L1ba42ea:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4313:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4317:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba431a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4383;}
L1ba431e:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba432a)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(eax+16),b=(u16)edi;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4380;}
L1ba4334:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4344;}
L1ba433c:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba437c;}
L1ba4344:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba434f)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4383;}
L1ba4353:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba437c:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4380:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba4383:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba4290;}
L1ba4394:;
goto L1ba4999;
L1ba4399:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba43a9:;
ecx=0;

L1ba43b0:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba43ba:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0xb05u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba43e1;}
L1ba43ce:;
{u32 b=0xau,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba43d8;}
L1ba43d3:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba43eb;}
L1ba43d8:;
{u32 a=M32(edx,20),b=0xb57u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1ba43e8;
L1ba43e1:;
{u32 a=M32(edx,20),b=0xb3eu;u32 r=a-b;(void)r;fa=a;fb=b;}
L1ba43e8:;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1ba43eb:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4439;}
L1ba43f1:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba43fd;}
L1ba43f6:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4435;}
L1ba43fd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4408)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba443c;}
L1ba440c:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4435:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4439:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba443c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba44aa;}
L1ba4440:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba444c)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba44a7;}
L1ba445b:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba446b;}
L1ba4463:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba44a3;}
L1ba446b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4476)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba44aa;}
L1ba447a:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba44a3:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba44a7:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba44aa:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba43b0;}
L1ba44bb:;
goto L1ba4999;
L1ba44c0:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba44d0:;
ecx=0;
L1ba44d2:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba44dc:;
edi=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=(edi+eax*4);
eax=M32(edx,0);
{u32 b=0x11680u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4501;}
L1ba44f0:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4517;}
L1ba44f5:;
{u32 a=M32(edx,20),b=0x116b2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba4517;
L1ba4501:;
eax=M32(edx,20);
{u32 b=0x116adu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4515;}
L1ba450b:;
{u32 b=0x7u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4515;}
L1ba4510:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4517;}
L1ba4515:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba4517:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4565;}
L1ba451d:;
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4529;}
L1ba4522:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4561;}
L1ba4529:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4534)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4568;}
L1ba4538:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4561:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4565:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba4568:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba45d6;}
L1ba456c:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba4578)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba45d3;}
L1ba4587:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4597;}
L1ba458f:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba45cf;}
L1ba4597:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba45a2)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba45d6;}
L1ba45a6:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba45cf:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba45d3:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba45d6:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba44d2;}
L1ba45e7:;
goto L1ba4999;
L1ba45ec:;
{u32 a=eax,b=0x54616d6cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4881;}
L1ba45f7:;
{u32 a=eax,b=0x54656c75u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba474d;}
L1ba4602:;
{u32 a=eax,b=0x54697268u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4a24;}
L1ba460d:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba461d:;
ecx=0;

L1ba4620:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba462a:;
edx=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=(edx+eax*4);
eax=M32(edi,0);
eax=eax+0xfffeeb7fu;
{u32 a=eax,b=0x29u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba4678;}
L1ba4641:;
eax=M8(eax+0x1ba4b48u,0);
switch(eax){case 0:goto L1ba464f;case 1:goto L1ba465b;case 2:goto L1ba4667;case 3:goto L1ba4678;default:BADJMP(0x1ba4648,eax);}
L1ba464f:;
{u32 a=M32(edi,20),b=0x114b0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba4678;
L1ba465b:;
{u32 a=M32(edi,20),b=0x114bau;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L1ba4678;
L1ba4667:;
eax=M32(edi,20);
{u32 b=0x114b5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4676;}
L1ba4671:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4678;}
L1ba4676:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1ba4678:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba46c6;}
L1ba467e:;
{u32 a=M32(esi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba468a;}
L1ba4683:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba46c2;}
L1ba468a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4695)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba46c9;}
L1ba4699:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba46c2:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba46c6:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba46c9:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4737;}
L1ba46cd:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba46d9)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4734;}
L1ba46e8:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba46f8;}
L1ba46f0:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4730;}
L1ba46f8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4703)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4737;}
L1ba4707:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4730:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4734:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba4737:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba4620;}
L1ba4748:;
goto L1ba4999;
L1ba474d:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba475d:;
ecx=0;

L1ba4760:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba476a:;
edx=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=(edx+eax*4);
eax=M32(edi,0);
eax=eax+0xfffff3eeu;
{u32 a=eax,b=0x38u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba47ac;}
L1ba4781:;
eax=M8(eax+0x1ba4b80u,0);
switch(eax){case 0:goto L1ba478f;case 1:goto L1ba47a2;case 2:goto L1ba47ac;default:BADJMP(0x1ba4788,eax);}
L1ba478f:;
eax=M32(edi,20);
{u32 b=0xc4cu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba479e;}
L1ba4799:;
{u32 b=0x9u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba47ac;}
L1ba479e:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1ba47ac;
L1ba47a2:;
{u32 a=M32(edi,20),b=0xc55u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1ba47ac:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba47fa;}
L1ba47b2:;
{u32 a=M32(esi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba47be;}
L1ba47b7:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba47f6;}
L1ba47be:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba47c9)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba47fd;}
L1ba47cd:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba47f6:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba47fa:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba47fd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba486b;}
L1ba4801:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba480d)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=0xff7fu;
{u32 t=(eax+16),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4868;}
L1ba481c:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba482c;}
L1ba4824:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4864;}
L1ba482c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4837)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba486b;}
L1ba483b:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4864:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4868:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba486b:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba4760;}
L1ba487c:;
goto L1ba4999;
L1ba4881:;
M32(esi,72)=0x0u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba4999;}
L1ba4891:;
ecx=0;
edi=0xff7fu;

L1ba48a0:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4999;}
L1ba48aa:;
edx=M32(esi,88);
eax=(ecx+ecx*4);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(edx+eax*4,0),b=0xb85u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba48ce;}
L1ba48bb:;
{u32 a=M32(edx+eax*4,20),b=0xbc2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
ebx=(u8)ebx;
if((fa==fb)){ebx=eax;}
L1ba48ce:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba491c;}
L1ba48d4:;
{u32 a=M32(esi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba48e0;}
L1ba48d9:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4918;}
L1ba48e0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba48eb)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba491f;}
L1ba48ef:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4918:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba491c:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba491f:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4988;}
L1ba4923:;
esp-=4;M32(esp,0)=0x25ccu;
ecx=esi;
CP(0x1ba492f)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(eax+16),b=(u16)edi;M16(t,0)=(u16)(M16(t,0)&b);}
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4985;}
L1ba4939:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4949;}
L1ba4941:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4981;}
L1ba4949:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba4954)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4988;}
L1ba4958:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba4981:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba4985:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba4988:;
ecx=M32(esi,72);
ebx=M32(ebp-0x4u,0);
eax=(ecx+1);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba48a0;}
L1ba4999:;
ecx=M32(esi,72);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba49f4;}
L1ba49a0:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba49f1;}
L1ba49a6:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba49b5;}
L1ba49ae:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba49ed;}
L1ba49b5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba49c0)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba49f4;}
L1ba49c4:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba49ed:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba49f1:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba49f4:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4a24;}
L1ba49fa:;
ecx=M32(esi,92);
eax=M32(esi,88);
M8(esi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4a11;}
L1ba4a08:;
M32(esi,88)=ecx;
M32(esi,92)=eax;
M32(esi,96)=eax;
L1ba4a11:;
ecx=M32(esi,76);
eax=M32(esi,80);
M32(esi,76)=eax;
M32(esi,80)=ecx;
M32(esi,72)=0x0u;
L1ba4a24:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ba4a26:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba4bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba4bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,16);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*4);
edi=edx;
eax=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,16)=ecx;
eax=M32(eax,88);
esi=M32(ecx+eax,0);
eax=M32(edi,72);
MV(ebp-0x14u,0)=x0;
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,200);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ba4bfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba4d73;}
L1ba4c09:;
eax=M32(edi,24);
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
ebx=(edx+eax);
edx=M32(ebp,8);
eax=M32(ebp,20);
eax=eax+0xffffff38u;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x4u,0)=ebx;
edi=M32(edx,96);
edi=edi+M32(ebp,16);
M32(ebp,8)=eax;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
{u32 a=eax,b=0x22u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba4cb8;}
L1ba4c40:;
eax=M8(eax+0x1ba4d90u,0);
switch(eax){case 0:goto L1ba4c92;case 1:goto L1ba4cb8;case 2:goto L1ba4ca2;case 3:goto L1ba4c4e;case 4:goto L1ba4cb8;default:BADJMP(0x1ba4c47,eax);}
L1ba4c4e:;
eax=M32(edx,48);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4c73;}
L1ba4c56:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(esi,8);
ecx=ecx-eax;
eax=M32(ebp,8);
ecx=ecx-M32(ebp-0x14u,0);
ecx=ecx+M32(esi,0);
M32(edi,8)=ecx;
goto L1ba4cda;
L1ba4c73:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4cb8;}
L1ba4c78:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(esi,0);
ecx=ecx-eax;
eax=M32(ebp,8);
ecx=ecx-M32(ebp-0x14u,0);
M32(edi,8)=ecx;
goto L1ba4cda;
L1ba4c92:;
esi=M32(ebp,12);
eax=M32(esi,0);
eax=eax-M32(ebp-0x14u,0);
M32(edi,8)=eax;
eax=M32(ebp,8);
goto L1ba4cda;
L1ba4ca2:;
esi=M32(ebp,12);
eax=M32(esi,8);
eax=eax-M32(ebp-0x14u,0);
eax=eax-M32(ebp-0xcu,0);
eax=eax+M32(esi,0);
M32(edi,8)=eax;
eax=M32(ebp,8);
goto L1ba4cda;
L1ba4cb8:;
esi=M32(ebp,12);
eax=M32(esi,8);
eax=eax-M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(ebp-0x14u,0);
eax=eax+M32(esi,0);
M32(edi,8)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=0x22u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba4d73;}
L1ba4cda:;
eax=M8(eax+0x1ba4dc8u,0);
switch(eax){case 0:goto L1ba4ceb;case 1:goto L1ba4d2d;case 2:goto L1ba4ce8;case 3:goto L1ba4d27;case 4:goto L1ba4d73;default:BADJMP(0x1ba4ce1,eax);}
L1ba4ce8:;
{u32 t=(esi+12),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
L1ba4ceb:;
eax=M32(esi,4);
ecx=0;
eax=eax-M32(ebp-0x10u,0);
edx=M32(esi,12);
eax=eax+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=eax;
M32(edi,12)=eax;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4d18;}
L1ba4d0e:;
edx=edx-M32(ebp,8);
M32(edi,12)=0x0u;
L1ba4d18:;
eax=M32(ebp-0x8u,0);
eax=eax+edx;
M32(esi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ba4d27:;
{u32 t=(esi+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+12),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
L1ba4d2d:;
edx=M32(esi,4);
ecx=0;
ebx=edx;
M32(ebp,8)=edx;
ebx=ebx-M32(ebp-0x8u,0);
ebx=ebx-M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(edi,12)=ebx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
eax=0;
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4d68;}
L1ba4d51:;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+eax;
ecx=(ebx+eax);
M32(edi,12)=ecx;
L1ba4d68:;
eax=M32(ebp-0x8u,0);
edx=edx-eax;
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,4)=edx;
L1ba4d73:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba4df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba4df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax-edi;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba4e21;}
L1ba4e18:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ba4e21)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba4e21:;
eax=M32(esi,88);
ecx=(edi+edi*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=(V){0,0,0,0};
M32(ebp,12)=ecx;
edx=M32(ecx+eax,0);
eax=M32(ebp-0xcu,0);
MV(ebp-0x38u,0)=x0;
eax=M32(eax,72);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,200);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1ba4e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba4ec0;}
L1ba4e5b:;
ecx=M32(esi,88);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,16)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5100;}
L1ba4e6a:;
eax=(edi+edi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-edi;
L1ba4e72:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,16));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u8 a=(u8)ecx,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4eae;}
L1ba4e7e:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba4e99;}
L1ba4e84:;
edx=M32(esi,96);
ecx=M32(edx+eax,0);
{u32 t=(edx+eax+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,96);
ecx=M32(edx+eax,4);
{u32 t=(edx+eax+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
L1ba4e99:;
ecx=M32(esi,96);
M32(eax+ecx,0)=0x0u;
ecx=M32(esi,96);
M32(ecx+eax,4)=0x0u;
L1ba4eae:;
ecx=M32(ebp,16);
eax=eax+0x14u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4e72;}
L1ba4eb9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ba4ec0:;
eax=M32(esi,96);
ecx=M32(ebp,12);
ebx=M32(ebp-0xcu,0);
eax=M32(ecx+eax,12);
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,88);
M32(ebp-0x38u,0)=0x0u;
ecx=M32(ecx+eax,0);
eax=M32(ebx,72);
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
edx=M32(eax,168);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=edx;CP(0x1ba4ef0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
esp=esp+0x10u;
M32(ebp-0x30u,0)=eax;
eax=M32(esi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,14));
ecx=(u8)eax;
ebx=ecx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0x24u,0)=ebx;
ebx=M32(esi,88);
{u8 a=M8(ebx+edx,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp,16);
if(((i8)fr==0)){goto L1ba4f21;}
L1ba4f18:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba4f21;}
L1ba4f1c:;
ecx=ecx&0xfu;
goto L1ba4f26;
L1ba4f21:;
ecx=0x1u;
L1ba4f26:;
eax=M32(esi,48);
eax=eax&0xfffffffdu;
M32(ebp-0x4u,0)=ecx;
M32(ebp,16)=0x0u;
M32(ebp,12)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba4f59;}
L1ba4f42:;
eax=M32(esi,96);
esi=M32(edx+eax,0);
eax=M32(edx+eax,4);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,16)=esi;
esi=M32(ebp,8);
M32(ebp,12)=eax;
L1ba4f59:;
x0=MV(ebp-0x38u,0);
eax=(edi+1);
M32(ebp-0x18u,0)=0xffffffffu;
M32(ebp-0x10u,0)=0xffu;
M32(ebp-0x14u,0)=eax;
x1=x0;
MV(ebp-0x48u,0)=x1;
MV(ebp-0x58u,0)=x0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5100;}
L1ba4f84:;
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+0xeu;
M32(ebp,8)=edx;
M32(ebp-0x20u,0)=eax;
L1ba4f96:;
edi=M16(eax+edx,2);
eax=edi;
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba50bc;}
L1ba4fac:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba50bc;}
L1ba4fb7:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5066;}
L1ba4fc0:;
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edx,0));
edx=0;
eax=(u8)ecx;
M32(ebp-0x28u,0)=eax;
eax=eax&0xfu;
{u8 b=0x10u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ecx=M32(ebp-0x24u,0);
if(((i8)fr==0)){edx=eax;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba4ff2;}
L1ba4fdf:;
eax=M32(ebp-0x28u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1ba4ff5;}
L1ba4fec:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ba4ff8;}
L1ba4ff0:;
goto L1ba4ff5;
L1ba4ff2:;
ecx=M32(ebp-0x4u,0);
L1ba4ff5:;
edx=(ecx-0x1u);
L1ba4ff8:;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5066;}
L1ba4ffd:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x10u,0)=0xffu;
MV(ebp-0x48u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba5036;}
L1ba5012:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5033;}
L1ba5022:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,4);
CP(0x1ba502d)g_esp=esp;eax=f_1b8a5f0(ecx,0);esp+=4;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
L1ba5033:;
eax=M32(ebp-0x8u,0);
L1ba5036:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5043;}
L1ba503b:;
edx=edx*M32(ebp-0x30u,0);
eax=edx;
goto L1ba504c;
L1ba5043:;
eax=ecx;
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(ebp-0x30u,0);
L1ba504c:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ba504d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ba5059);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x40u,0)=eax;
x1=MV(ebp-0x48u,0);
MV(ebp-0x48u,0)=x1;
L1ba5066:;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5072;}
L1ba506b:;
M32(ebp-0x10u,0)=edi;
MV(ebp-0x58u,0)=x1;
L1ba5072:;
edx=M32(ebp-0xcu,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ba5083)g_esp=esp;eax=f_1ba4bc0(0,edx);esp+=4;
eax=M32(esi,96);
esp=esp+0x10u;
edx=M32(ebp,8);
ecx=M32(ebp,16);
x1=MV(ebp-0x48u,0);
M32(edx+eax,0)=0x0u;
eax=M32(esi,96);
M32(eax+edx,4)=0x0u;
eax=M32(esi,96);
{u32 t=(eax+edx+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,96);
ecx=M32(ebp,12);
{u32 t=(eax+edx+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(ebp-0x38u,0);
goto L1ba50e5;
L1ba50bc:;
ecx=M32(esi,96);
eax=M32(esi,48);
ecx=ecx+edx;
eax=eax&0xfffffffdu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
edx=M32(ecx,0);
if((fa!=fb)){goto L1ba50d9;}
L1ba50d1:;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-M32(ecx,4);
goto L1ba50df;
L1ba50d9:;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+M32(ecx,4);
L1ba50df:;
edx=M32(ebp,8);
M32(ebp,12)=eax;
L1ba50e5:;
eax=M32(ebp-0x14u,0);
edx=edx+0x14u;
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
M32(ebp,8)=edx;
if((ca<cb)){goto L1ba4f96;}
L1ba5100:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba5110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba5110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax-edi;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba519b;}
L1ba512e:;
edx=M32(ebp,8);
ecx=M32(edx,88);
M32(ebp,16)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba519b;}
L1ba513b:;

L1ba5140:;
eax=(edi+edi*4);
eax=M16(ecx+eax*4,16);
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5196;}
L1ba5153:;
esi=(edi+1);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5179;}
L1ba515a:;
eax=(esi+esi*4);
ecx=(ecx+eax*4);
ecx=ecx+0x10u;
L1ba5163:;
eax=M16(ecx,0);
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5179;}
L1ba5171:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x14u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba5163;}
L1ba5179:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x4u,0);
CP(0x1ba518a)g_esp=esp;eax=f_1ba4df0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
edi=(esi-0x1u);
edx=M32(ebp,8);
esp=esp+0x10u;
L1ba5196:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba5140;}
L1ba519b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba51b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba51b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,48);
esi=edx;
ecx=M32(eax,88);
ebx=ebx&0xfffffffeu;
edi=M32(eax,96);
eax=M32(eax,76);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5375;}
L1ba51db:;
eax=(ecx+12);
edx=0x4u;
M32(ebp-0x4u,0)=eax;
L1ba51e6:;
ecx=M16(eax,4);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba535f;}
L1ba51f6:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba535f;}
L1ba5206:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(ecx-0x1u);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba535f;}
L1ba5215:;
eax=M8(eax+0x1ba5394u,0);
switch(eax){case 0:goto L1ba5223;case 1:goto L1ba524a;case 2:goto L1ba5279;case 3:goto L1ba52f2;case 4:goto L1ba533f;case 5:goto L1ba535f;default:BADJMP(0x1ba521c,eax);}
L1ba5223:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba523b;}
L1ba522c:;
eax=M32(esi,20);
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ba5232);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(edi,0)=eax;
goto L1ba535a;
L1ba523b:;
eax=M32(esi,24);
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ba5241);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1ba5357;
L1ba524a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5266;}
L1ba5253:;
eax=M32(esi,20);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ba525f)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
goto L1ba535a;
L1ba5266:;
eax=M32(esi,24);
{u32 a=eax;u32 r=0-a;eax=r;}
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ba5274)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1ba5357;
L1ba5279:;
ebx=(ebx&0xffffff00u)|(u8)(0x30u);

L1ba5280:;
eax=M32(esi,72);
M32(ebp,8)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ba52a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba52b7;}
L1ba52a8:;
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1ba5280;}
L1ba52af:;
ebx=M32(ebp-0x8u,0);
goto L1ba535a;
L1ba52b7:;
ebx=M32(ebp-0x8u,0);
L1ba52ba:;
ecx=M32(esi,72);
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba52db;}
L1ba52c2:;
{u32 t=M32(ecx,32);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,168);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ba52d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(edi,0)=eax;
goto L1ba535a;
L1ba52db:;
{u32 t=M32(ecx,36);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,172);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ba52ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L1ba5357;
L1ba52f2:;
eax=M32(esi,72);
M32(ebp,8)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2eu;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ba5311)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba52ba;}
L1ba5318:;
M32(ebp,8)=eax;
eax=M32(esi,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2cu;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1ba5333)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba535a;}
L1ba533a:;
goto L1ba52ba;
L1ba533f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba534f;}
L1ba5344:;
eax=M32(edi,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,0)=eax;
goto L1ba535a;
L1ba534f:;
eax=M32(edi,4);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1ba5357:;
M32(edi,4)=eax;
L1ba535a:;
edx=0x4u;
L1ba535f:;
eax=M32(ebp-0x4u,0);
edi=edi+0x14u;
eax=eax+0x14u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ba51e6;}
L1ba5375:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba53b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ba53b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
eax=M32(ebp,20);
M32(edx,0)=esi;
M32(eax,0)=0x0u;
{u32 t=M32(edi,72);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ba53d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba53f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ba53f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
edx=M32(eax,12);
M32(esi,0)=0x0u;
if((fa==fb)){goto L1ba5429;}
L1ba5409:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5429;}
L1ba5410:;
{u32 t=M32(edx,68);esp-=4;M32(esp,0)=t;}
eax=M32(edx,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1ba541e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba5429:;
eax=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba5440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba5440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=M32(ebx,72);
esi=M32(ebx,88);
edi=(eax+eax*4);
eax=M32(ebp,8);
M32(esi+edi*4,12)=eax;
CP(0x1ba545e)g_esp=esp;eax=f_1b80320(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebx,80);
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx-0x1u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebx,92);
ebx=M32(esp,0);esp+=4;
ecx=(ecx+ecx*4);
ecx=(eax+ecx*4);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1b819e0(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;
}
u32 f_1ba5480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ba5480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M8(ebp-0x1u,0)=(u8)edx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xcu);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebx,16);
ecx=(ebp-0x8u);
esi=M32(ebx,4);
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=0x0u;
{u32 t=eax;CP(0x1ba54ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba55a0;}
L1ba54c5:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba54ee;}
L1ba54cc:;
eax=M32(edi,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ba54e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba55a0;}
L1ba54ee:;
M32(ebp-0x14u,0)=0x0u;
eax=M32(edi,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1ba550e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ebp-0x2u,0)=(u8)eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba5524;}
L1ba5520:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba5564;}
L1ba5524:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1ba552e)g_esp=esp;eax=f_1ba5480(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba555e;}
L1ba5537:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5555;}
L1ba553e:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ba5548)g_esp=esp;eax=f_1ba5440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba5555:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba555e:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba55a0;}
L1ba5564:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
ecx=esi;
CP(0x1ba5571)g_esp=esp;eax=f_1ba5440(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5594;}
L1ba557b:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ba5585)g_esp=esp;eax=f_1ba5440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba5594:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba55a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba55b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba55b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
M32(ebp-0x8u,0)=ecx;
eax=M32(edi,72);
esi=(eax+eax*4);
eax=M32(edi,88);
esi=M32(eax+esi*4,0);
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba561a;}
L1ba55d8:;
edx=M32(ecx,8);
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba55f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5617;}
L1ba55f9:;
eax=M32(edi,72);
ecx=edi;
edx=M32(edi,88);
esi=(eax+eax*4);
eax=M32(ebp-0x4u,0);
M32(edx+esi*4,12)=eax;
CP(0x1ba5610)g_esp=esp;eax=f_1b804d0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba5617:;
ecx=M32(ebp-0x8u,0);
L1ba561a:;
esp-=4;M32(esp,0)=esi;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
CP(0x1ba5622)g_esp=esp;eax=f_1ba5480(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5633;}
L1ba5629:;
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba5633:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x8u,0);
if(!((i8)fr==0)){goto L1ba5666;}
L1ba563a:;
edx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba565b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba57c8;}
L1ba5666:;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,16));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5789;}
L1ba567d:;
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba569f;}
L1ba5685:;
if((fa==fb)){goto L1ba56ca;}
L1ba5687:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5698;}
L1ba568c:;
{u32 a=esi,b=0xa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba57c8;}
L1ba5698:;
eax=0x1200u;
goto L1ba5715;
L1ba569f:;
{u32 a=esi,b=0x3000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5789;}
L1ba56ab:;
if((fa==fb)){goto L1ba5710;}
L1ba56ad:;
eax=(esi-0x2001u);
{u32 a=eax,b=0x5eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5789;}
L1ba56bc:;
eax=M8(eax+0x1ba5818u,0);
switch(eax){case 0:goto L1ba5710;case 1:goto L1ba56ca;case 2:goto L1ba56d1;case 3:goto L1ba56d8;case 4:goto L1ba56df;case 5:goto L1ba56e6;case 6:goto L1ba56ed;case 7:goto L1ba56f4;case 8:goto L1ba56fb;case 9:goto L1ba5702;case 10:goto L1ba5709;case 11:goto L1ba5789;default:BADJMP(0x1ba56c3,eax);}
L1ba56ca:;
eax=0x200u;
goto L1ba5715;
L1ba56d1:;
eax=0x300u;
goto L1ba5715;
L1ba56d8:;
eax=0x400u;
goto L1ba5715;
L1ba56df:;
eax=0x600u;
goto L1ba5715;
L1ba56e6:;
eax=0x1300u;
goto L1ba5715;
L1ba56ed:;
eax=0x1400u;
goto L1ba5715;
L1ba56f4:;
eax=0x500u;
goto L1ba5715;
L1ba56fb:;
eax=0x1000u;
goto L1ba5715;
L1ba5702:;
eax=0x1500u;
goto L1ba5715;
L1ba5709:;
eax=0x1100u;
goto L1ba5715;
L1ba5710:;
eax=0x100u;
L1ba5715:;
edx=M32(ebx,8);
eax=(u16)eax;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=eax;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba573d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5789;}
L1ba5744:;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,88);
edx=M16(eax+ecx*4,16);
ecx=(eax+ecx*4);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5767;}
L1ba575d:;
eax=(u8)edx;
eax=eax|M32(ebp-0xcu,0);
M16(ecx,16)=(u16)eax;
L1ba5767:;
eax=M32(edi,72);
ecx=M32(edi,88);
edx=(eax+eax*4);
eax=M32(ebp-0x8u,0);
M32(ecx+edx*4,12)=eax;
ecx=edi;
CP(0x1ba577e)g_esp=esp;eax=f_1b804d0(ecx,0);esp+=4;edx=RG(edx);
{u32 t=(edi+32),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ba5789:;
{u32 a=esi,b=0x2011u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba57c8;}
L1ba5791:;
edx=M32(ebx,8);
M32(ebp-0x8u,0)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2010u;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba57b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba57c8;}
L1ba57bd:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(ebp-0x8u,0);
goto L1ba57d1;
L1ba57c8:;
eax=M32(edi,72);
edx=(eax+eax*4);
eax=M32(ebp-0x4u,0);
L1ba57d1:;
ecx=M32(edi,88);
M32(ecx+edx*4,12)=eax;
ecx=edi;
CP(0x1ba57df)g_esp=esp;eax=f_1b804d0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ba5880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba5880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
M32(ebp-0x4u,0)=ebx;
eax=M32(esi,72);
ecx=(ebx-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5967;}
L1ba58a2:;
ecx=eax;
L1ba58a4:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if((fa==fb)){goto L1ba5967;}
L1ba58b0:;
eax=M32(esi,88);
ecx=(ecx+ecx*4);
ebx=M32(eax+ecx*4,20);
edx=(eax+ecx*4);
eax=(ebx-0xfe00u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba59a5;}
L1ba58cc:;
eax=(ebx-0xe0100u);
{u32 a=eax,b=0xefu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba59a5;}
L1ba58dd:;
eax=M32(edx,0);
ecx=(edx+12);
M32(ecx,0)=0x0u;
edx=M32(edi,72);
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
eax=M32(edx,156);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ba58fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5951;}
L1ba5905:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5915;}
L1ba590d:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba594d;}
L1ba5915:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1ba5920)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba5954;}
L1ba5924:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba594d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba5951:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba5954:;
ebx=M32(ebp-0x4u,0);
L1ba5957:;
eax=M32(esi,72);
edx=(ebx-0x1u);
ecx=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba58a4;}
L1ba5967:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba599e;}
L1ba596b:;
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+12);
eax=M32(eax+ecx*4,0);
edx=(edx+ecx*4);
M32(edx,0)=0x0u;
ecx=M32(edi,72);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,156);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ba5994)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
ecx=esi;
CP(0x1ba599e)g_esp=esp;eax=f_1b804d0(ecx,0);esp+=4;edx=RG(edx);
L1ba599e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ba59a5:;
ecx=M32(edx,0);
eax=(edx+12);
M32(eax,0)=0x0u;
edx=M32(edi,72);
{u32 t=M32(edx,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(edx,164);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ba59c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,72);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(ecx+ecx*4);
ecx=M32(esi,88);
eax=M32(ecx+edx*4,0);
edx=(ecx+edx*4);
if(((i32)fr==0)){goto L1ba59ef;}
L1ba59db:;
M32(ebp-0x8u,0)=eax;
ecx=esi;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1ba59ed)g_esp=esp;eax=f_1b89a80(ecx,0);esp+=16;edx=RG(edx);
goto L1ba5a4c;
L1ba59ef:;
ecx=(edx+12);
M32(ecx,0)=0x0u;
edx=M32(edi,72);
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
eax=M32(edx,156);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ba5a0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
ecx=esi;
CP(0x1ba5a16)g_esp=esp;eax=f_1b804d0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+12);
eax=M32(eax+ecx*4,0);
edx=(edx+ecx*4);
M32(edx,0)=0x0u;
ecx=M32(edi,72);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,156);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ba5a42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
ecx=esi;
CP(0x1ba5a4c)g_esp=esp;eax=f_1b804d0(ecx,0);esp+=4;edx=RG(edx);
L1ba5a4c:;
eax=M32(esi,72);
ebx=M32(ebp-0x4u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5957;}
L1ba5a5a:;

L1ba5a60:;
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=M32(eax+ecx*4,0);
ecx=(eax+ecx*4);
eax=(edx-0xfe00u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5a88;}
L1ba5a77:;
eax=(edx-0xe0100u);
{u32 a=eax,b=0xefu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5957;}
L1ba5a88:;
eax=(ecx+12);
M32(eax,0)=0x0u;
ecx=M32(edi,72);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,156);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1ba5aa5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5b2b;}
L1ba5aae:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5abe;}
L1ba5ab6:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5b27;}
L1ba5abe:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba5aca)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba5b2e;}
L1ba5ace:;
ebx=M32(esi,88);
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5afb;}
L1ba5ad6:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5afb;}
L1ba5ae4:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba5af8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba5afb:;
eax=M32(esi,72);
ebx=M32(ebp-0x4u,0);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba5b27:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba5b2b:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba5b2e:;
eax=M32(esi,72);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba5a60;}
L1ba5b39:;
goto L1ba5957;
}
u32 f_1ba5b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ba5b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
edx=M16(eax,16);
eax=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
if((fa>fb)){edx=ecx;}
ecx=M16(eax,16);
eax=ecx;
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5b7d;}
L1ba5b71:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5b7f;}
L1ba5b78:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ba5b7d:;
ecx=0;
L1ba5b7f:;
eax=0;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ba5b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba5b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,44)=ecx;
M32(esp,36)=edi;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6734;}
L1ba5bb0:;
edx=M32(ecx,20);
ebx=M32(edx,24);
M32(esp,32)=ebx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5bc8;}
L1ba5bbf:;
ebx=0x2u;
M32(esp,32)=ebx;
L1ba5bc8:;
eax=M32(ebp,8);
M32(esp,48)=ecx;
ecx=0x1ba53b0u;
M32(esp,56)=eax;
eax=M32(edi,12);
M32(esp,52)=edi;
M32(esp,60)=eax;
eax=M32(edx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(esp,64)=ecx;
ecx=0x1ba53f0u;
eax=M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(esp,68)=ecx;
M8(esp,15)=(((i32)fr==0)?1:0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5c1c;}
L1ba5c0b:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5c15;}
L1ba5c10:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5c1c;}
L1ba5c15:;
M8(esp,12)=0x0u;
goto L1ba5c21;
L1ba5c1c:;
M8(esp,12)=0x1u;
L1ba5c21:;
eax=M32(edi,4);
M8(esp,13)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5c40;}
L1ba5c2d:;
eax=M32(edi,88);
M16(edi,69)=0x1u;
M32(edi,80)=0x0u;
M32(edi,92)=eax;
L1ba5c40:;
edx=M32(edi,76);
eax=0;
esi=M32(esp,52);
M32(esp,20)=edx;
M32(edi,72)=0x0u;
L1ba5c54:;
ebx=(eax+1);
M32(esp,24)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba5c91;}
L1ba5c5f:;
eax=M32(edi,88);
ecx=(ebx+1);
ecx=(ebx+ecx*4);
ecx=(eax+ecx*4);

L1ba5c70:;
eax=M16(ecx,0);
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5c8c;}
L1ba5c7e:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x14u;
M32(esp,24)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba5c70;}
L1ba5c8a:;
goto L1ba5c91;
L1ba5c8c:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(esp,24)=ebx;
L1ba5c91:;
{u8 a=M8(esp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5d6c;}
L1ba5c9c:;
edx=M32(edi,72);
eax=M32(edi,88);
ecx=(edx+edx*4);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
eax=M32(eax,72);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
esi=M32(eax,160);
eax=(ecx+12);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=ecx;
eax=ebx;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1ba5cce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x20u;
esi=eax;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5d61;}
L1ba5cdd:;
ecx=M32(edi,92);
{u32 a=ecx,b=M32(edi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5ced;}
L1ba5ce5:;
eax=M32(edi,80);
{u32 a=eax,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5d5c;}
L1ba5ced:;
eax=M32(edi,80);
ecx=edi;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ba5cfa)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba5d64;}
L1ba5cfe:;
ebx=M32(edi,88);
{u32 a=M32(edi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5d2c;}
L1ba5d06:;
edx=M32(edi,80);
ecx=M32(edi,72);
ecx=ecx+esi;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5d2c;}
L1ba5d15:;
ecx=M32(edi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(edi,92)=ecx;
CP(0x1ba5d29)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba5d2c:;
eax=(esi+esi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,88);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,80);
ecx=(eax+eax*4);
eax=M32(edi,92);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ba5d52)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,80);
esp=esp+0xcu;
ebx=M32(esp,24);
L1ba5d5c:;
eax=eax+esi;
M32(edi,80)=eax;
L1ba5d61:;
{u32 t=(edi+72),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
L1ba5d64:;
edx=M32(esp,20);
esi=M32(esp,52);
L1ba5d6c:;
eax=M32(edi,72);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba60ac;}
L1ba5d77:;

L1ba5d80:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba60a8;}
L1ba5d8a:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
ebx=M32(eax+ecx*4,0);
eax=(eax&0xffffff00u)|(u8)(M8(esp,12));
M32(esp,16)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba5dd1;}
L1ba5da6:;
edx=M32(esp,56);
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba5dc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba6003;}
L1ba5dcd:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,12));
L1ba5dd1:;
esp-=4;M32(esp,0)=ebx;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
ecx=(esp+52);
CP(0x1ba5ddd)g_esp=esp;eax=f_1ba5480(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba6094;}
L1ba5de8:;
{u8 a=M8(esp,12),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5e19;}
L1ba5dee:;
edx=M32(esp,56);
M32(esp,16)=eax;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba5e0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba6003;}
L1ba5e19:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,16));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5fc0;}
L1ba5e30:;
{u32 a=ebx,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5e52;}
L1ba5e38:;
if((fa==fb)){goto L1ba5e7d;}
L1ba5e3a:;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5e4b;}
L1ba5e3f:;
{u32 a=ebx,b=0xa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6003;}
L1ba5e4b:;
eax=0x1200u;
goto L1ba5ec8;
L1ba5e52:;
{u32 a=ebx,b=0x3000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5fc0;}
L1ba5e5e:;
if((fa==fb)){goto L1ba5ec3;}
L1ba5e60:;
eax=(ebx-0x2001u);
{u32 a=eax,b=0x5eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba5fc0;}
L1ba5e6f:;
eax=M8(eax+0x1ba676cu,0);
switch(eax){case 0:goto L1ba5ec3;case 1:goto L1ba5e7d;case 2:goto L1ba5e84;case 3:goto L1ba5e8b;case 4:goto L1ba5e92;case 5:goto L1ba5e99;case 6:goto L1ba5ea0;case 7:goto L1ba5ea7;case 8:goto L1ba5eae;case 9:goto L1ba5eb5;case 10:goto L1ba5ebc;case 11:goto L1ba5fc0;default:BADJMP(0x1ba5e76,eax);}
L1ba5e7d:;
eax=0x200u;
goto L1ba5ec8;
L1ba5e84:;
eax=0x300u;
goto L1ba5ec8;
L1ba5e8b:;
eax=0x400u;
goto L1ba5ec8;
L1ba5e92:;
eax=0x600u;
goto L1ba5ec8;
L1ba5e99:;
eax=0x1300u;
goto L1ba5ec8;
L1ba5ea0:;
eax=0x1400u;
goto L1ba5ec8;
L1ba5ea7:;
eax=0x500u;
goto L1ba5ec8;
L1ba5eae:;
eax=0x1000u;
goto L1ba5ec8;
L1ba5eb5:;
eax=0x1500u;
goto L1ba5ec8;
L1ba5ebc:;
eax=0x1100u;
goto L1ba5ec8;
L1ba5ec3:;
eax=0x100u;
L1ba5ec8:;
edx=M32(esp,56);
eax=(u16)eax;
M32(esp,28)=0x0u;
M32(esp,40)=eax;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba5ef4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba5fc0;}
L1ba5eff:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=M16(eax+ecx*4,16);
ecx=(eax+ecx*4);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5f23;}
L1ba5f18:;
eax=(u8)edx;
eax=eax|M32(esp,40);
M16(ecx,16)=(u16)eax;
L1ba5f23:;
eax=M32(esi,72);
ecx=M32(esi,88);
edx=(eax+eax*4);
eax=M32(esp,28);
M32(ecx+edx*4,12)=eax;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5fb4;}
L1ba5f3a:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5f4a;}
L1ba5f42:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba5fb0;}
L1ba5f4a:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba5f56)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba5fb7;}
L1ba5f5a:;
ebx=M32(esi,88);
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5f87;}
L1ba5f62:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba5f87;}
L1ba5f70:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba5f84)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba5f87:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba5fb0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba5fb4:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba5fb7:;
{u32 t=(esi+32),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1ba6097;
L1ba5fc0:;
{u32 a=ebx,b=0x2011u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6003;}
L1ba5fc8:;
edx=M32(esp,56);
M32(esp,28)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2010u;
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba5ff0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6003;}
L1ba5ff7:;
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esp,28);
goto L1ba600d;
L1ba6003:;
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esp,16);
L1ba600d:;
ecx=M32(esi,88);
M32(ecx+edx*4,12)=eax;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6094;}
L1ba601a:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba602a;}
L1ba6022:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6090;}
L1ba602a:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba6036)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba6097;}
L1ba603a:;
ebx=M32(esi,88);
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6067;}
L1ba6042:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba6067;}
L1ba6050:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1ba6064)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba6067:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1ba6090:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1ba6094:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba6097:;
eax=M32(edi,72);
esi=M32(esp,52);
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba5d80;}
L1ba60a8:;
edx=M32(esp,20);
L1ba60ac:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6165;}
L1ba60b4:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6195;}
L1ba60be:;
ebx=(eax+1);
M8(esp,13)=0x0u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba60ec;}
L1ba60ca:;
eax=M32(edi,88);
ecx=(ebx+1);
ecx=(ebx+ecx*4);
ecx=(eax+ecx*4);
L1ba60d6:;
eax=M16(ecx,0);
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba60ec;}
L1ba60e4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x14u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba60d6;}
L1ba60ec:;
ecx=M32(esi,72);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba6154;}
L1ba60f3:;
edx=(ecx+ecx*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L1ba60f9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,68));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba6134;}
L1ba6100:;
eax=M32(esi,88);
eax=M32(edx+eax,0);
M32(esp,40)=eax;
eax=eax+0xffff0200u;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba6587;}
L1ba6118:;
eax=M32(esp,40);
eax=eax+0xfff1ff00u;
{u32 a=eax,b=0xefu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba6587;}
L1ba612c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x14u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba60f9;}
L1ba6134:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba614c;}
L1ba613a:;
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(esp+48);
CP(0x1ba6147)g_esp=esp;eax=f_1ba55b0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(esi,72),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6134;}
L1ba614c:;
edx=M32(esp,20);
esi=M32(esp,52);
L1ba6154:;
eax=M32(edi,72);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba6165;}
L1ba615b:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba5c54;}
L1ba6165:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6195;}
L1ba616b:;
ecx=M32(edi,92);
eax=M32(edi,88);
M8(edi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6182;}
L1ba6179:;
M32(edi,88)=ecx;
M32(edi,92)=eax;
M32(edi,96)=eax;
L1ba6182:;
ecx=M32(edi,76);
eax=M32(edi,80);
M32(edi,76)=eax;
M32(edi,80)=ecx;
M32(edi,72)=0x0u;
L1ba6195:;
{u8 a=M8(esp,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba624d;}
L1ba61a0:;
ecx=M32(edi,76);
ebx=0;
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba624d;}
L1ba61b1:;
edx=M32(edi,88);
eax=(ebx+ebx*4);
edx=M16(edx+eax*4,16);
eax=edx;
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba6244;}
L1ba61c9:;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6244;}
L1ba61d1:;
esi=(ebx+1);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba6210;}
L1ba61d8:;
ecx=M32(edi,88);
eax=(esi+esi*4);
edi=M32(esp,24);
ecx=(ecx+eax*4);
ecx=ecx+0x10u;
L1ba61e8:;
edx=M16(ecx,0);
eax=edx;
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba6208;}
L1ba61f8:;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6208;}
L1ba6200:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x14u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba61e8;}
L1ba6208:;
edi=M32(esp,36);
ecx=M32(esp,24);
L1ba6210:;
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba6242;}
L1ba6219:;
esp-=4;M32(esp,0)=0x1ba5b40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1ba6227)g_esp=esp;eax=f_1b8a2f0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(esp,44);
eax=M32(ecx,20);
eax=M32(eax,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba623e;}
L1ba6235:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1ba623b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1ba623e:;
ecx=M32(esp,24);
L1ba6242:;
ebx=esi;
L1ba6244:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba61b1;}
L1ba624d:;
{u8 a=M8(edi,32),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba62cf;}
L1ba6257:;
{u32 a=M32(edi,76),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba62cf;}
L1ba625d:;
ebx=0x14u;
M32(esp,24)=0x2u;
M32(esp,28)=ebx;

L1ba6270:;
ebx=ebx+M32(edi,88);
{u32 a=M32(ebx,0),b=0x34fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba62b6;}
L1ba627b:;
ecx=M16(ebx-0x4u,0);
esi=0;
edx=M16(ebx,36);
eax=ecx;
eax=eax&0x1fu;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=ecx;}
ecx=edx;
ecx=ecx&0x1fu;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx-0xau;
eax=0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba62b6;}
L1ba62ad:;
eax=0xffbfu;
{u32 t=(ebx+16),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
L1ba62b6:;
eax=M32(esp,24);
ebx=M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x14u;
M32(esp,24)=eax;
M32(esp,28)=ebx;
{u32 a=eax,b=M32(edi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6270;}
L1ba62cf:;
{u8 a=M8(esp,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6734;}
L1ba62da:;
eax=M32(esp,32);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba62ec;}
L1ba62e3:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6734;}
L1ba62ec:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6306;}
L1ba62f3:;
eax=M32(edi,88);
M16(edi,69)=0x1u;
M32(edi,80)=0x0u;
M32(edi,92)=eax;
L1ba6306:;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,76);
M32(esp,20)=ebx;
M32(esp,24)=0x0u;
if((fa==fb)){goto L1ba6399;}
L1ba631f:;
eax=M32(edi,92);
{u32 a=eax,b=M32(edi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba632f;}
L1ba6327:;
eax=M32(edi,80);
{u32 a=eax,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6395;}
L1ba632f:;
eax=M32(edi,80);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba633b)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba639c;}
L1ba633f:;
esi=M32(edi,88);
{u32 a=M32(edi,92),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba636c;}
L1ba6347:;
edx=M32(edi,80);
ecx=M32(edi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba636c;}
L1ba6355:;
ecx=M32(edi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(edi,92)=ecx;
CP(0x1ba6369)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba636c:;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,80);
ecx=(eax+eax*4);
eax=M32(edi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edi,80);
L1ba6395:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,80)=eax;
L1ba6399:;
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba639c:;
ecx=M32(edi,72);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba6704;}
L1ba63a7:;
M32(esp,28)=ecx;

L1ba63b0:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6734;}
L1ba63ba:;
ebx=M32(edi,88);
eax=(ecx+ecx*4);
esi=M16(ebx+eax*4,16);
eax=esi;
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba663b;}
L1ba63d6:;
edx=M32(edi,80);
eax=(edx-0x1u);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6416;}
L1ba63e2:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
ecx=(eax+eax*4);
eax=M32(edi,92);
edx=M16(eax+ecx*4,16);
eax=0;
ecx=edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x1fu;
ecx=ecx-0xau;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,28);
if((fa<=fb)){eax=edx;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba663b;}
L1ba6416:;
esi=M32(esp,24);
eax=(ecx+ecx*4);
ecx=M32(ebx+eax*4,0);
edx=(esp+32);
eax=M32(edi,92);
esp-=4;M32(esp,0)=edx;
ebx=(esi+esi*4);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,84);CP(0x1ba643b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba663b;}
L1ba6446:;
edx=M32(ebp,8);
M32(esp,36)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,156);
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1ba646c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba663b;}
L1ba6477:;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba64f7;}
L1ba647d:;
eax=M32(edi,92);
{u32 a=eax,b=M32(edi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba648d;}
L1ba6485:;
eax=M32(edi,80);
{u32 a=eax,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba64f4;}
L1ba648d:;
eax=M32(edi,80);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba6499)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba64fa;}
L1ba649d:;
esi=M32(edi,88);
{u32 a=M32(edi,92),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba64ca;}
L1ba64a5:;
edx=M32(edi,80);
ecx=M32(edi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba64ca;}
L1ba64b3:;
ecx=M32(edi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(edi,92)=ecx;
CP(0x1ba64c7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba64ca:;
eax=M32(edi,72);
esi=M32(esp,24);
ecx=(eax+eax*4);
eax=M32(edi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,80);
ecx=(eax+eax*4);
eax=M32(edi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
L1ba64f4:;
{u32 t=(edi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba64f7:;
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba64fa:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6734;}
L1ba6504:;
{u32 t=M32(edi,80);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ba650f)g_esp=esp;eax=f_1b89ee0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(edi,92);
{u32 t=(edi+80);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esp,32);
M32(ebx+ecx,0)=eax;
ecx=M32(edi,92);
eax=M32(esp,36);
M32(ebx+ecx,12)=eax;
ecx=M32(edi,12);
eax=M32(edi,92);
eax=eax+ebx;
M32(esp,44)=ecx;
M32(esp,40)=eax;
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
ebx=M32(eax,0);
eax=M32(ecx,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1ba6543)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
M32(esp,28)=eax;
esi=eax;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba662e;}
L1ba6558:;
edx=M32(edi,32);
ecx=ebx;
edx=edx|0x1u;
M32(edi,32)=edx;
CP(0x1ba6568)g_esp=esp;eax=f_1b80140(ecx,0);esp+=4;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba65d2;}
L1ba656e:;
edx=edx|0x2u;
esi=esi|0x20u;
M32(edi,32)=edx;
{u32 a=ebx,b=0x200cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba659b;}
L1ba657f:;
esi=esi|0x200u;
goto L1ba65d2;
L1ba6587:;
esp-=4;M32(esp,0)=ecx;
edx=ebx;
ecx=(esp+52);
CP(0x1ba6593)g_esp=esp;eax=f_1ba5880(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L1ba614c;
L1ba659b:;
{u32 a=ebx,b=0x200du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba65ab;}
L1ba65a3:;
esi=esi|0x100u;
goto L1ba65d2;
L1ba65ab:;
eax=(ebx-0x180bu);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba65cf;}
L1ba65b6:;
eax=(ebx-0xe0020u);
{u32 a=eax,b=0x5fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba65cf;}
L1ba65c1:;
{u32 a=ebx,b=0x34fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba65d2;}
L1ba65c9:;
edx=edx|0x20u;
M32(edi,32)=edx;
L1ba65cf:;
esi=esi|0x40u;
L1ba65d2:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba662e;}
L1ba65d7:;
eax=(ecx-0xau);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba662e;}
L1ba65df:;
{u32 a=ebx,b=0x1a60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba65ee;}
L1ba65e7:;
eax=0xfeu;
goto L1ba6624;
L1ba65ee:;
{u32 a=ebx,b=0xfc6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba65fd;}
L1ba65f6:;
eax=0xfeu;
goto L1ba6624;
L1ba65fd:;
{u32 a=ebx,b=0xf39u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba660c;}
L1ba6605:;
eax=0x7fu;
goto L1ba6624;
L1ba660c:;
ecx=M32(esp,44);
{u32 t=M32(ecx,48);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1ba661a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
eax=M8(eax+0x2a10758u,0);
L1ba6624:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|0x80u;
esi=esi|eax;
L1ba662e:;
eax=M32(esp,40);
M16(eax,16)=(u16)esi;
goto L1ba66f3;
L1ba663b:;
{u8 a=M8(edi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba66bb;}
L1ba6641:;
eax=M32(edi,92);
{u32 a=eax,b=M32(edi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6651;}
L1ba6649:;
eax=M32(edi,80);
{u32 a=eax,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba66b7;}
L1ba6651:;
eax=M32(edi,80);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1ba665d)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba66be;}
L1ba6661:;
esi=M32(edi,88);
{u32 a=M32(edi,92),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba668e;}
L1ba6669:;
edx=M32(edi,80);
ecx=M32(edi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ba668e;}
L1ba6677:;
ecx=M32(edi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(edi,92)=ecx;
CP(0x1ba668b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ba668e:;
eax=M32(edi,72);
ecx=(eax+eax*4);
eax=M32(edi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,80);
ecx=(eax+eax*4);
eax=M32(edi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edi,80);
L1ba66b7:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,80)=eax;
L1ba66bb:;
{u32 t=(edi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ba66be:;
edx=M32(edi,80);
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(edx-0x1u);
ecx=ecx&eax;
eax=M32(edi,92);
ecx=(ecx+ecx*4);
ecx=M16(eax+ecx*4,16);
eax=ecx;
eax=eax&0x1fu;
eax=eax-0xau;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ba66ec;}
L1ba66e4:;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba66f3;}
L1ba66ec:;
ebx=(edx-0x1u);
M32(esp,24)=ebx;
L1ba66f3:;
ecx=M32(edi,72);
M32(esp,28)=ecx;
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba63b0;}
L1ba6704:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6734;}
L1ba670a:;
ecx=M32(edi,92);
eax=M32(edi,88);
M8(edi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6721;}
L1ba6718:;
M32(edi,88)=ecx;
M32(edi,92)=eax;
M32(edi,96)=eax;
L1ba6721:;
ecx=M32(edi,76);
eax=M32(edi,80);
M32(edi,76)=eax;
M32(edi,80)=ecx;
M32(edi,72)=0x0u;
L1ba6734:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ba67d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba67d0:;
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
esp-=4;M32(esp,0)=0x27f1b10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
M32(ecx,0)=eax;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+24);
M32(ebp-0x2cu,0)=ecx;
x0=MV(eax,0);
M32(ebp-0x1cu,0)=edi;
MV(ecx,4)=x0;
eax=M32(eax,16);
M32(ecx,20)=eax;
M32(edi,64)=0x0u;
M32(edi,60)=0x0u;
M32(edi,68)=0x0u;
esp-=4;M32(esp,0)=0x1b938f0u;
esp-=4;M32(esp,0)=0x1bb1880u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0xcu;
esi=(edi+72);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
SG(ebp);CP(0x1ba6852)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1ba685c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,8);
esp=esp+0xcu;
M32(edi,64)=0x0u;
M32(edi,60)=0x0u;
M32(edi,68)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(edi,88)=0x0u;
M32(edi,84)=0x0u;
M32(edi,92)=0x0u;
M32(edi,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x20u,0)=0x3u;
M32(ebp-0x24u,0)=0x3u;
x0=MV(eax,0);
MV(edi,4)=x0;
eax=M32(eax,16);
M32(edi,20)=eax;
eax=(ebp-0x44u);
edx=M32(edi,12);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
g_x0=x0;CP(0x1ba68db)g_esp=esp;eax=f_1baa9c0(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
eax=0;
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
edi=edi+0x24u;
edx=(ecx+32);
M32(ebp-0x28u,0)=edx;

L1ba68f0:;
esi=M32(eax*4+0x2a12adcu,0);
eax=(edi-0xcu);
ecx=M32(ecx,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ba690c)g_esp=esp;eax=f_1b97ab0(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(edx+ecx,0)=(u8)eax;
eax=(edi+8);
ecx=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1ba6933)g_esp=esp;eax=f_1b97c40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x20u;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba68f0;}
L1ba6948:;
esi=M32(ebp-0x2cu,0);
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,120)=eax;
ecx=(eax+152);
M32(esi,128)=0x0u;
M32(esi,124)=0x0u;
M32(esi,132)=0x0u;
CP(0x1ba697e)g_esp=esp;eax=f_1bb2e10(ecx,edx);esp+=4;
edi=0x2a103f8u;
edx=edi;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1ba69cd;}
L1ba69a1:;
ecx=M32(ebx,8);
ecx=(ecx+156);
CP(0x1ba69af)g_esp=esp;eax=f_1bb2d40(ecx,edx);esp+=4;
ecx=edi;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
eax=0x100u;
edx=M8(ecx,1);
ecx=M8(ecx,0);
ecx=ecx*eax;
{u16 b=(u16)ecx,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1ba6a19;}
L1ba69cd:;
eax=M32(ebx,12);
eax=M32(eax,0);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6a1d;}
L1ba69da:;
ecx=M32(ebx,8);
ecx=(ecx+140);
CP(0x1ba69e8)g_esp=esp;eax=f_1bb5480(ecx,edx);esp+=4;edx=RG(edx);
ecx=edi;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(ecx,12);}
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ba6a1d;}
L1ba6a19:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1ba6a1f;
L1ba6a1d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1ba6a1f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,136));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
ecx=esi;
M8(ebp-0x11u,0)=(u8)eax;
M8(esi,136)=(u8)eax;
CP(0x1ba6a39)g_esp=esp;eax=f_1b9a4e0(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edi=eax;
M32(esi,140)=edi;
ecx=M32(edi,48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfdu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x2u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
M8(esi,136)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,52));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M8(esi,136)=(u8)eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(((i8)fr==0)){goto L1ba6a83;}
L1ba6a71:;
{u32 a=edi,b=0x2a0f40cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6a83;}
L1ba6a79:;
M32(esi,140)=0x2a0e41cu;
L1ba6a83:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ba6aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba6aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(ebp-0x4u,0)=edi;
x0=MV(edi,4);
ecx=(edi+24);
MV(esi,0)=x0;
eax=M32(edi,20);
M32(esi,16)=eax;
eax=M32(edi,140);
M32(esi,20)=eax;
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0x1ba6ad4)g_esp=esp;eax=f_1b98950(ecx,0);esp+=12;ecx=RG(ecx);
{u8 a=M8(edi,136),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba6ae9;}
L1ba6add:;
eax=(esi+100);
esp-=4;M32(esp,0)=eax;
ecx=(edi+120);
CP(0x1ba6ae9)g_esp=esp;eax=f_1b89530(ecx,0);esp+=8;ecx=RG(ecx);
L1ba6ae9:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp+8);
M32(ebp,8)=0x66726163u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+40);
CP(0x1ba6afd)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6b06;}
L1ba6b01:;
eax=M32(eax,28);
goto L1ba6b08;
L1ba6b06:;
eax=0;
L1ba6b08:;
M32(esi,116)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+40);
M32(ebp,8)=0x6e756d72u;
CP(0x1ba6b1f)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6b28;}
L1ba6b23:;
eax=M32(eax,28);
goto L1ba6b2a;
L1ba6b28:;
eax=0;
L1ba6b2a:;
M32(esi,120)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+40);
M32(ebp,8)=0x646e6f6du;
CP(0x1ba6b41)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6b4a;}
L1ba6b45:;
eax=M32(eax,28);
goto L1ba6b4c;
L1ba6b4a:;
eax=0;
L1ba6b4c:;
{u32 a=M32(esi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,124)=eax;
if((fa!=fb)){goto L1ba6b63;}
L1ba6b55:;
{u32 a=M32(esi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6b5f;}
L1ba6b5b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba6b63;}
L1ba6b5f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1ba6b65;
L1ba6b63:;
ecx=(ecx&0xffffff00u)|(u8)(0x4u);
L1ba6b65:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,140));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M32(ebp,8)=0x72746c6du;
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esi,140)=(u8)eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+40);
CP(0x1ba6b89)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6b92;}
L1ba6b8d:;
eax=M32(eax,28);
goto L1ba6b94;
L1ba6b92:;
eax=0;
L1ba6b94:;
M32(esi,128)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+40);
M32(ebp,8)=0x76657274u;
CP(0x1ba6bae)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6bb7;}
L1ba6bb2:;
ecx=M32(eax,28);
goto L1ba6bb9;
L1ba6bb7:;
ecx=0;
L1ba6bb9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,140));
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
edx=0x6b65726eu;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf7u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esi,140)=(u8)ecx;
ecx=0x766b726eu;
eax=M32(edi,4);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+8);
if((fa==fb)){ecx=edx;}
esp-=4;M32(esp,0)=ecx;
M32(ebp,12)=ecx;
M32(ebp,8)=ecx;
ecx=(esi+40);
esp-=4;M32(esp,0)=eax;
CP(0x1ba6bf9)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6c02;}
L1ba6bfd:;
eax=M32(eax,24);
goto L1ba6c04;
L1ba6c02:;
eax=0;
L1ba6c04:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,132)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,140));
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(ebp,8)=0x7472616bu;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
M8(esi,140)=(u8)ecx;
ecx=(esi+40);
esp-=4;M32(esp,0)=eax;
CP(0x1ba6c33)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6c3c;}
L1ba6c37:;
ecx=M32(eax,24);
goto L1ba6c3e;
L1ba6c3c:;
ecx=0;
L1ba6c3e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,140));
M32(esi,136)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfdu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x2u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp,12);
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
M8(esi,140)=(u8)ecx;
ecx=(esi+40);
esp-=4;M32(esp,0)=eax;
CP(0x1ba6c6e)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6c7a;}
L1ba6c72:;
ecx=M32(eax,8);
M32(ebp,12)=ecx;
goto L1ba6c81;
L1ba6c7a:;
M32(ebp,12)=0xffffu;
L1ba6c81:;
eax=M32(esi,20);
eax=M32(eax,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6c94;}
L1ba6c8b:;
M8(ebp,11)=0x1u;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6c98;}
L1ba6c94:;
M8(ebp,11)=0x0u;
L1ba6c98:;
ecx=M32(edi,0);
ecx=(ecx+136);
CP(0x1ba6ca5)g_esp=esp;eax=f_1bb0e90(ecx,edx);esp+=4;edx=RG(edx);
ebx=0x2a103f8u;
ecx=ebx;
edx=ebx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=0x100u;
{u32 a=M32(ecx,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ecx,12);}
ecx=M8(edx,4);
ecx=ecx*eax;
eax=M8(edx,5);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1ba6cd9;}
L1ba6cd2:;
{u32 t=(esi+140),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L1ba6cd9:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,136));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esi,141));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
{u32 t=(esi+141),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=M32(edi,0);
ecx=(ecx+160);
CP(0x1ba6cfd)g_esp=esp;eax=f_1bb2bf0(ecx,edx);esp+=4;edx=RG(edx);
edx=ebx;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1ba6d24;}
L1ba6d1b:;
{u32 t=(esi+141),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L1ba6d7a;
L1ba6d24:;
{u8 a=M8(edi,136),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba6d7a;}
L1ba6d2d:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6d7a;}
L1ba6d33:;
ecx=M32(edi,0);
ecx=(ecx+144);
CP(0x1ba6d40)g_esp=esp;eax=f_1bb0d30(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
edx=ebx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(ecx,12);}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ba6d7a;}
L1ba6d73:;
{u32 t=(esi+141),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
L1ba6d7a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba6e03;}
L1ba6d84:;
{u32 a=M32(ebp,12),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6d91;}
L1ba6d8d:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba6e03;}
L1ba6d91:;
ecx=M32(edi,0);
ecx=(ecx+160);
CP(0x1ba6d9e)g_esp=esp;eax=f_1bb2bf0(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
eax=0x100u;
edx=M8(ecx,1);
ecx=M8(ecx,0);
ecx=ecx*eax;
{u16 b=(u16)ecx,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1ba6dc5;}
L1ba6dbc:;
{u32 t=(esi+141),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
goto L1ba6e03;
L1ba6dc5:;
ecx=M32(edi,0);
ecx=(ecx+132);
CP(0x1ba6dd2)g_esp=esp;eax=f_1bb3000(ecx,edx);esp+=4;edx=RG(edx);
edx=ebx;
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ba6e03;}
L1ba6dfc:;
{u32 t=(esi+141),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L1ba6e03:;
{u8 a=M8(edi,136),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba6f05;}
L1ba6e10:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba6f05;}
L1ba6e1e:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba6efd;}
L1ba6e26:;
ecx=M32(edi,0);
ecx=(ecx+132);
CP(0x1ba6e33)g_esp=esp;eax=f_1bb3000(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(eax,12);}
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x0u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6ebe;}
L1ba6e4e:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6efd;}
L1ba6e57:;
edi=M8(ecx,4);
edx=(ecx+8);
eax=M8(ecx,5);
ebx=0x0u;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ecx,6);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ecx,7);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ba6eac;}
L1ba6e80:;
{u8 a=M8(edx,5),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6eb5;}
L1ba6e86:;
ecx=M8(edx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+edx;
edx=(eax+ecx);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6e80;}
L1ba6eac:;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=0x2a103f8u;
goto L1ba6ef6;
L1ba6eb5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=0x2a103f8u;
goto L1ba6ef6;
L1ba6ebe:;
edi=M8(ecx,2);
edx=(ecx+4);
eax=M8(ecx,3);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=edi;
edi=0x0u;
if(((i32)fr==0)){goto L1ba6ef4;}
L1ba6ed8:;
{u8 a=M8(edx,4),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6f01;}
L1ba6ede:;
eax=M8(edx,2);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=(eax+ecx);
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6ed8;}
L1ba6ef4:;
eax=(eax&0xffffff00u)|(u8)(0);
L1ba6ef6:;
edi=M32(ebp-0x4u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba6f05;}
L1ba6efd:;
ecx=(ecx&0xffffff00u)|(u8)(0x20u);
goto L1ba6f07;
L1ba6f01:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1ba6ef6;
L1ba6f05:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1ba6f07:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,140));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xdfu);
M32(ebp,8)=0x6d61726bu;
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esi,140)=(u8)eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+40);
CP(0x1ba6f2b)g_esp=esp;eax=f_1bbeb60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba6f34;}
L1ba6f2f:;
ecx=M32(eax,28);
goto L1ba6f36;
L1ba6f34:;
ecx=0;
L1ba6f36:;
eax=M8(esi,140);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xefu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
M8(esi,140)=(u8)ecx;
{u8 a=(u8)eax,b=0xau;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba7028;}
L1ba6f5c:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba6fe7;}
L1ba6f64:;
ecx=M32(edi,0);
ecx=(ecx+132);
CP(0x1ba6f71)g_esp=esp;eax=f_1bb3000(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=M32(eax,12);}
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba6feb;}
L1ba6f8a:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba6fe7;}
L1ba6f8f:;
eax=M8(ebx,4);
edx=(ebx+8);
edi=M8(ebx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ecx;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ba6fe1;}
L1ba6fb5:;
{u8 a=M8(edx,4),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba7024;}
L1ba6fbb:;
ecx=M8(edx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+edx;
edx=(eax+ecx);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba6fb5;}
L1ba6fe1:;
eax=(eax&0xffffff00u)|(u8)(0);
L1ba6fe3:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba7028;}
L1ba6fe7:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1ba702a;
L1ba6feb:;
ecx=M8(ebx,2);
edx=(ebx+4);
eax=M8(ebx,3);
edi=0x0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=ecx;
if(((i32)fr==0)){goto L1ba6fe1;}
L1ba7005:;
ebx=ecx;
L1ba7007:;
{u8 a=M8(edx,5),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba7024;}
L1ba700d:;
ecx=M8(edx,2);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+edx;
edx=(eax+ecx);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ba7007;}
L1ba7022:;
goto L1ba6fe1;
L1ba7024:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1ba6fe3;
L1ba7028:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1ba702a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
ecx=M32(ebp-0x4u,0);
M8(esi,141)=(u8)eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba704e;}
L1ba7041:;
{u8 a=M8(ecx,136),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba704e;}
L1ba704a:;
edx=(edx&0xffffff00u)|(u8)(0x80u);
goto L1ba7050;
L1ba704e:;
edx=(edx&0xffffff00u)|(u8)(0);
L1ba7050:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,140));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(esi,140)=(u8)eax;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba7095;}
L1ba7064:;
ecx=M32(ecx,0);
ecx=(ecx+168);
CP(0x1ba7071)g_esp=esp;eax=f_1bb2ab0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M8(eax,0);
edx=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M8(eax,2);
eax=M8(eax,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ba7095;}
L1ba7091:;
ecx=(ecx&0xffffff00u)|(u8)(0x20u);
goto L1ba7097;
L1ba7095:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1ba7097:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xdfu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
edi=M32(esp,0);esp+=4;
M8(esi,141)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1ba70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1b35u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(esi,16);
{u8 a=M8(edi,141),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba71c3;}
L1ba70e3:;
ecx=(ebx+152);
CP(0x1ba70ee)g_esp=esp;eax=f_1bb2e10(ecx,edx);esp+=4;
ebx=0x2a103f8u;
M32(ebp,8)=eax;
edx=ebx;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(eax,12);}
eax=0x100u;
M32(ebp-0x10u,0)=edx;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1ba7155;}
L1ba7117:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ba7127)g_esp=esp;eax=f_1b88ee0(ecx,edx);esp+=20;edx=RG(edx);
eax=(ebp-0x60u);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ba713a)g_esp=esp;eax=f_1bb0300(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x60u);
CP(0x1ba7142)g_esp=esp;eax=f_1b88fa0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ba7155:;
ecx=M32(esi,16);
ecx=ecx+0x9cu;
CP(0x1ba7163)g_esp=esp;eax=f_1bb2d40(ecx,edx);esp+=4;
ecx=0x100u;
M32(ebp,8)=eax;
{u32 a=M32(eax,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=M32(eax,12);}
edx=M8(ebx,0);
eax=M8(ebx,1);
edx=edx*ecx;
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1ba7234;}
L1ba7186:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ba7196)g_esp=esp;eax=f_1b88ee0(ecx,edx);esp+=20;edx=RG(edx);
eax=(ebp-0x60u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1ba71a8)g_esp=esp;eax=f_1bb0250(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x60u);
CP(0x1ba71b0)g_esp=esp;eax=f_1b88fa0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ba71c3:;
ecx=(ebx+140);
CP(0x1ba71ce)g_esp=esp;eax=f_1bb5480(ecx,edx);esp+=4;edx=RG(edx);
ecx=0x2a103f8u;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba71e9;}
L1ba71e0:;
M32(ebp-0x14u,0)=0x2a103f8u;
goto L1ba71ef;
L1ba71e9:;
eax=M32(ecx,12);
M32(ebp-0x14u,0)=eax;
L1ba71ef:;
ecx=(ebx+140);
CP(0x1ba71fa)g_esp=esp;eax=f_1bb5480(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0x3911070u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,8);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=eax;
SG(ebx);SG(edi);CP(0x1ba720f)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba7234;}
L1ba7216:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+24);
CP(0x1ba7225)g_esp=esp;eax=f_1bc2df0(ecx,edx);esp+=20;
esp-=4;M32(esp,0)=0x39110a8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1ba7231)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1ba7234:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ba7250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ba7250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1b5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,141));
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba72fd;}
L1ba7280:;
edi=M32(ebx,16);
ecx=(edi+144);
CP(0x1ba728e)g_esp=esp;eax=f_1bb0d30(ecx,edx);esp+=4;edx=RG(edx);
ecx=0x2a103f8u;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ba72a9;}
L1ba72a0:;
M32(ebp-0x18u,0)=0x2a103f8u;
goto L1ba72af;
L1ba72a9:;
eax=M32(ecx,12);
M32(ebp-0x18u,0)=eax;
L1ba72af:;
ecx=(edi+144);
CP(0x1ba72ba)g_esp=esp;eax=f_1bb0d30(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x3911094u;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
SG(ebx);SG(edi);CP(0x1ba72cf)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba7472;}
L1ba72da:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x1ba72e9)g_esp=esp;eax=f_1bc30e0(ecx,edx);esp+=20;
esp-=4;M32(esp,0)=0x3911084u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1ba72f5)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L1ba7472;
L1ba72fd:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba7314;}
L1ba7301:;
edi=M32(ebp,12);
edx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ba730c)g_esp=esp;eax=f_1b891a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1ba7472;
L1ba7314:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba73af;}
L1ba731c:;
ecx=M32(ebx,16);
ecx=ecx+0x84u;
CP(0x1ba732a)g_esp=esp;eax=f_1bb3000(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,12);
ecx=0x2a103f8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,16),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
if((ca>=cb)){ecx=M32(eax,12);}
M32(ebp,8)=ecx;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=esi;
CP(0x1ba7349)g_esp=esp;eax=f_1b88ee0(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x0u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ba7374;}
L1ba7364:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba737d;}
L1ba7369:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1ba7372)g_esp=esp;eax=f_1bc9e10(ecx,0);esp+=8;edx=RG(edx);
goto L1ba737d;
L1ba7374:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1ba737d)g_esp=esp;eax=f_1bca050(ecx,0);esp+=8;edx=RG(edx);
L1ba737d:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1ba739f)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(ebp-0x38u,0);
esp=esp+0x28u;
CP(0x1ba73aa)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1ba7472;
L1ba73af:;
edi=M32(ebp,12);
edx=M32(ebx,72);
ecx=M32(edi,48);
eax=ecx;
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba73f5;}
L1ba73c2:;
eax=M32(edx,192);
{u32 a=eax,b=M32(0x3d179a8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba7415;}
L1ba73d0:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba73ee;}
L1ba73d7:;
{u32 a=eax,b=0x3cf2fd0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba73ee;}
L1ba73de:;
esp-=4;M32(esp,0)=0xbu;
L1ba73e0:;
ecx=eax;
CP(0x1ba73e7)g_esp=esp;eax=f_1b8d320(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,48);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ba7415;}
L1ba73ee:;
eax=0x1u;
goto L1ba7417;
L1ba73f5:;
eax=M32(edx,196);
{u32 a=eax,b=M32(0x3d179acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba7415;}
L1ba7403:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba73ee;}
L1ba740a:;
{u32 a=eax,b=0x3cf2fd0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ba73ee;}
L1ba7411:;
esp-=4;M32(esp,0)=0xcu;
goto L1ba73e0;
L1ba7415:;
eax=0;
L1ba7417:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ba7472;}
L1ba741b:;
ecx=ecx&0xfffffffdu;
M32(ebp,12)=ecx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba7437;}
L1ba7426:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba7437;}
L1ba742d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1ba7437)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba7437:;
eax=M32(edi,48);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x1cu,0)=0x0u;
CP(0x1ba745b)g_esp=esp;eax=f_1bad2e0(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=M32(ebp,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ba7472;}
L1ba7461:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ba7472;}
L1ba7468:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1ba7472)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1ba7472:;
{u8 a=M8(esi,141),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ba74d5;}
L1ba747b:;
ecx=M32(ebx,16);
ecx=ecx+0xa8u;
CP(0x1ba7489)g_esp=esp;eax=f_1bb2ab0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x2a103f8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
esi=eax;
CP(0x1ba749d)g_esp=esp;eax=f_1b88ee0(ecx,edx);esp+=20;edx=RG(edx);
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ba74a8)g_esp=esp;eax=f_1b88c20(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1ba74ca)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(ebp-0x38u,0);
esp=esp+0x28u;
CP(0x1ba74d5)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ba74d5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
