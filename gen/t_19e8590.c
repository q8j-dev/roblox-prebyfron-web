#include "web.h"
u32 f_73eaa0(u32,u32);
u32 f_1977760(u32,u32);
u32 f_1977790(u32,u32);
u32 f_1977860(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19aec40(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea380(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea870(u32,u32);
u32 f_19ea8d0(u32,u32);
u32 f_19ebb20(u32,u32);
u32 f_19ebc60(u32,u32);
u32 f_19ebd60(u32,u32);
u32 f_19ec200(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26b170c(u32,u32);
u32 f_26b1960(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_26b76fd(u32,u32);
u32 f_26bcfce(u32,u32);
u32 f_26bd1f0(u32,u32);
u32 f_26be740(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26dffa0(u32,u32);
u32 f_26dffb0(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26dffd0(u32,u32);
u32 f_26e1c50(u32,u32);
u32 f_26e2170(u32,u32);
u32 f_26e26c0(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2d40(u32,u32);
u32 f_19e8590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19e8590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=MV(edx,0);
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
MV(eax,0)=x0;
eax=M32(ebp,8);
ecx=M32(esi,12);
x0=MV(eax,0);
eax=M32(ebp,12);
MV(ecx,16)=x0;
ecx=M32(esi,12);
x0=MV(eax,0);
eax=M32(ebp,16);
MV(ecx,32)=x0;
ecx=M32(esi,12);
x0=MV(eax,0);
MV(ecx,48)=x0;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e89b2;}
L19e85da:;
edx=M32(esi,40);
eax=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=edx;
edi=M32(esi,16);
ecx=ecx^eax;
M8(ebp,11)=(u8)ebx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e87cd;}
L19e85f5:;
ecx=ecx+ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9132;}
L19e860c:;
edx=edx^eax;
ebx=ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x4u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp,16)=edx;
eax=(ebx-0x1u);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e863d;}
L19e8631:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp,12)=eax;
goto L19e8644;
L19e863d:;
M32(ebp,12)=0xffffffffu;
L19e8644:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8657;}
L19e864e:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19e865a;
L19e8657:;
eax=eax|0xffffffffu;
L19e865a:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19e869c;}
L19e8663:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e8689;}
L19e866b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8672)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8702;}
L19e8680:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8702;}
L19e8684:;
goto L19e9126;
L19e8689:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8692)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp,12)=edx;
goto L19e86ab;
L19e869c:;
edx=M32(ebp,12);
ecx=esi;
CP(0x19e86a6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp,12)=eax;
L19e86ab:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e86b7;}
L19e86af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9126;}
L19e86b7:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e86dc;}
L19e86be:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e86dc;}
L19e86c2:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x4u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19e86d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;
L19e86dc:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e86f0;}
L19e86e3:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19e86eb)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e8702;
L19e86f0:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e86ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e8702:;
ecx=M32(ebp-0x10u,0);
edx=(esi+40);
eax=ebx;
ebx=ebx-M32(ebp,16);
eax=eax-M32(ebp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp,12);
ecx=M32(ebp-0x8u,0);
M32(esi,16)=ebx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e8751;}
L19e8732:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ebx;
ecx=ecx-M32(ebp,8);

L19e8740:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e8740;}
L19e874e:;
ecx=M32(ebp-0x8u,0);
L19e8751:;
eax=edx;
eax=eax^ecx;
M32(edx,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e878c;}
L19e8777:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8777;}
L19e878c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e89a4;}
L19e8798:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e8798;}
L19e87c8:;
goto L19e89a4;
L19e87cd:;
ecx=ecx+0x4u;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9132;}
L19e87e5:;
edx=edx^eax;
ebx=ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x4u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp,16)=edx;
eax=(ebx-0x1u);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8816;}
L19e880a:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp,12)=eax;
goto L19e881d;
L19e8816:;
M32(ebp,12)=0xffffffffu;
L19e881d:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8830;}
L19e8827:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19e8833;
L19e8830:;
eax=eax|0xffffffffu;
L19e8833:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19e8879;}
L19e883c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e8866;}
L19e8844:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e884b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e88df;}
L19e8859:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e88df;}
L19e8861:;
goto L19e9126;
L19e8866:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e886f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp,12)=edx;
goto L19e8888;
L19e8879:;
edx=M32(ebp,12);
ecx=esi;
CP(0x19e8883)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp,12)=eax;
L19e8888:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8894;}
L19e888c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9126;}
L19e8894:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e88b9;}
L19e889b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e88b9;}
L19e889f:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x4u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19e88b3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;
L19e88b9:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e88cd;}
L19e88c0:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19e88c8)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e88df;
L19e88cd:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e88dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e88df:;
ecx=M32(ebp-0x10u,0);
edx=(esi+40);
eax=ebx;
ebx=ebx-M32(ebp,16);
eax=eax-M32(ebp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp,12);
ecx=M32(ebp-0x8u,0);
M32(esi,16)=ebx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e8931;}
L19e890f:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ebx;
ecx=ecx-M32(ebp,8);

L19e8920:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e8920;}
L19e892e:;
ecx=M32(ebp-0x8u,0);
L19e8931:;
eax=edx;
eax=eax^ecx;
M32(edx,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e896c;}
L19e8957:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8957;}
L19e896c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e89a4;}
L19e8974:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e8974;}
L19e89a4:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L19e89b2:;
{u32 t=(esi+12),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0xc8u;
ebx=M32(esi,12);
{u32 t=(esi+48);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
ebx=ebx+0xffffffc0u;
M32(ebp-0x24u,0)=ebx;
{u16 a=M16(esi,48),b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19e89d5;}
L19e89ce:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19e89d5)g_esp=esp;eax=f_19aec40(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
L19e89d5:;
{u32 a=M32(ebx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e89e4;}
L19e89db:;
edx=ebx;
ecx=esi;
CP(0x19e89e4)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19e89e4:;
edx=M32(esi,24);
edi=M32(ebx,0);
M32(ebp-0x14u,0)=edi;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e8bef;}
L19e89f5:;
ecx=M32(esi,44);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e9104;}
L19e8a07:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e8a63;}
L19e8a12:;
edx=M32(esi,36);
eax=(esi+36);
M32(ebp-0x10u,0)=eax;
edi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=0x83d60u;
ecx=M32(esi,20);
M8(ebp,11)=(u8)eax;
eax=(esi+20);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(ebp,16)=0x57e4u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x18u,0)=ebx;
M32(ebp,12)=edx;
M32(ebp-0xcu,0)=ecx;
L19e8a46:;
edx=edx|0xffffffffu;
L19e8a49:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8ad9;}
L19e8a57:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19e8adc;
L19e8a63:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(esi+36);
M32(ebp-0x10u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
M32(ebp,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp,16)=edx;
M8(ebp,11)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9132;}
L19e8a8f:;
ebx=(edx+edx*2);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(esi+20);
edi=(ecx+ecx*2);
M32(ebp-0x18u,0)=ebx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8a46;}
L19e8ab2:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
eax=(esi+36);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M32(ebp,16)=edx;
edx=M32(ebp-0x1cu,0);
M8(ebp,11)=(u8)eax;
goto L19e8a49;
L19e8ad9:;
eax=eax|0xffffffffu;
L19e8adc:;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19e8b22;}
L19e8ae3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e8b0f;}
L19e8aeb:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8af4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8b89;}
L19e8b02:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8b89;}
L19e8b0a:;
goto L19e9126;
L19e8b0f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8b18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=ecx;
goto L19e8b2e;
L19e8b22:;
ecx=esi;
CP(0x19e8b29)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x8u,0)=eax;
L19e8b2e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8b3a;}
L19e8b32:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9126;}
L19e8b3a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8b5f;}
L19e8b3e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8b5f;}
L19e8b42:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,16);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19e8b5c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19e8b5f:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e8b75;}
L19e8b66:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19e8b70)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e8b89;
L19e8b75:;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e8b86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e8b89:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
eax=eax-edi;
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
ecx=(ecx+eax*4);
eax=ebx;
eax=eax-edi;
edi=M32(ebp,16);
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x8u,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(ecx-0x18u);
M32(esi,24)=edx;
eax=eax+ebx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e9110;}
L19e8be9:;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
L19e8bef:;
ecx=(edx+24);
M32(esi,24)=ecx;
edx=(ebx+16);
M32(ecx,4)=ebx;
M32(ecx,0)=edx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
M32(esi,28)=edx;
ebx=M8(edi,5);
M32(ebp-0xcu,0)=ecx;
eax=ebx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e9025;}
L19e8c3c:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(esi+40);
eax=eax^M32(esi,40);
edi=M32(esi,16);
M8(ebp,11)=(u8)edx;
edx=M32(esi,40);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e8e3d;}
L19e8c55:;
eax=eax+eax;
M32(ebp-0x20u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9132;}
L19e8c6b:;
ecx=M32(esi,20);
ebx=eax;
eax=(esi+40);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=eax;
M32(ebp-0x24u,0)=eax;
eax=(esi+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^eax;
M32(ebp,16)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8ca1;}
L19e8c95:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp,12)=eax;
goto L19e8ca8;
L19e8ca1:;
M32(ebp,12)=0xffffffffu;
L19e8ca8:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8cbb;}
L19e8cb2:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19e8cbe;
L19e8cbb:;
eax=eax|0xffffffffu;
L19e8cbe:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19e8d04;}
L19e8cc7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e8cf1;}
L19e8ccf:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8cd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8d6a;}
L19e8ce4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8d6a;}
L19e8cec:;
goto L19e9126;
L19e8cf1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8cfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp,12)=edx;
goto L19e8d13;
L19e8d04:;
edx=M32(ebp,12);
ecx=esi;
CP(0x19e8d0e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp,12)=eax;
L19e8d13:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8d1f;}
L19e8d17:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9126;}
L19e8d1f:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8d44;}
L19e8d26:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8d44;}
L19e8d2a:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19e8d3e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;
L19e8d44:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e8d58;}
L19e8d4b:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19e8d53)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e8d6a;
L19e8d58:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e8d67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e8d6a:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-M32(ebp,16);
ebx=ebx-M32(ebp,16);
edx=M32(ebp,12);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0x10u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e8dc1;}
L19e8d9a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp,8);

L19e8db0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e8db0;}
L19e8dbe:;
ecx=M32(ebp-0x10u,0);
L19e8dc1:;
eax=ebx;
eax=eax^ecx;
M32(ebx,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8dfc;}
L19e8de7:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8de7;}
L19e8dfc:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9014;}
L19e8e08:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e8e08;}
L19e8e38:;
goto L19e9014;
L19e8e3d:;
eax=eax+ebx;
M32(ebp-0x20u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9132;}
L19e8e53:;
ecx=M32(esi,20);
ebx=eax;
eax=(esi+40);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=eax;
M32(ebp-0x24u,0)=eax;
eax=(esi+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^eax;
M32(ebp,16)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8e89;}
L19e8e7d:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp,12)=eax;
goto L19e8e90;
L19e8e89:;
M32(ebp,12)=0xffffffffu;
L19e8e90:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e8ea3;}
L19e8e9a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19e8ea6;
L19e8ea3:;
eax=eax|0xffffffffu;
L19e8ea6:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19e8eec;}
L19e8eaf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e8ed9;}
L19e8eb7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8ebe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8f52;}
L19e8ecc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8f52;}
L19e8ed4:;
goto L19e9126;
L19e8ed9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e8ee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp,12)=edx;
goto L19e8efb;
L19e8eec:;
edx=M32(ebp,12);
ecx=esi;
CP(0x19e8ef6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp,12)=eax;
L19e8efb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8f07;}
L19e8eff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9126;}
L19e8f07:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8f2c;}
L19e8f0e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8f2c;}
L19e8f12:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19e8f26)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;
L19e8f2c:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e8f40;}
L19e8f33:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19e8f3b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e8f52;
L19e8f40:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e8f4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e8f52:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-M32(ebp,16);
ebx=ebx-M32(ebp,16);
edx=M32(ebp,12);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,11);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0x10u,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e8fa1;}
L19e8f82:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp,8);

L19e8f90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e8f90;}
L19e8f9e:;
ecx=M32(ebp-0x10u,0);
L19e8fa1:;
eax=ebx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(ebx,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e8fdc;}
L19e8fc7:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e8fc7;}
L19e8fdc:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9014;}
L19e8fe4:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e8fe4;}
L19e9014:;
edx=M32(esi,28);
edx=edx-edi;
edi=M32(ebp-0x14u,0);
edx=edx&0xfffffff0u;
edx=edx+M32(esi,16);
M32(esi,28)=edx;
L19e9025:;
eax=M32(ebp-0x14u,0);
edi=edi+0x10u;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
if((fa!=fb)){goto L19e90bc;}
L19e9037:;
eax=M8(edi+eax,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e905e;}
L19e9048:;

L19e9050:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19e9050;}
L19e905e:;
eax=M32(edi,0);
{u8 a=M8(edi+eax,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e906d;}
L19e9067:;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,8);
L19e906d:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edi,0);
ecx=ecx+0x20u;
ecx=ecx+edi;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19e90ac;}
L19e9095:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19e90ac:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19e90b3)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19e90dc;}
L19e90b7:;
M8(esi,5)=(u8)ebx;
goto L19e90dc;
L19e90bc:;
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x19e90c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e90dc;}
L19e90c8:;
eax=M32(esi,24);
edx=M32(eax,4);
ecx=(eax-0x18u);
M32(esi,24)=ecx;
eax=M32(ecx,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
L19e90dc:;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(esi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19e90fd;}
L19e90f4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x19e90fd)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19e90fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e9104:;
edx=0x5u;
ecx=esi;
CP(0x19e9110)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19e9110);
L19e9110:;
M32(ebp,8)=0x3c5048cu;
eax=M32(ebp,8);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19e9126)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e9126);
L19e9126:;
edx=0x4u;
ecx=esi;
CP(0x19e9132)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19e9132);
L19e9132:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19e9139)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19e9139);
}
u32 f_19e9140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L19e9140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,12);
ebx=ecx;
eax=edi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=ebx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9178;}
L19e915b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9171;}
L19e9160:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
edi=M32(eax+edi*4,1496);
goto L19e9181;
L19e9171:;
eax=M32(edx,0);
eax=eax+0x8u;
goto L19e917d;
L19e9178:;
eax=M32(edx,0);
eax=eax+0x10u;
L19e917d:;
edi=M32(eax,0);
edi=edi+eax;
L19e9181:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e91e8;}
L19e9185:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
esi=(edi+24);
ecx=M32(ebp,16);
eax=(eax+ecx*4);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax+0x560u;
ebx=M32(eax,0);
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+12);
ecx=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edx;
eax=eax&ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,0);
eax=eax+esi;

L19e91c0:;
edx=M32(eax,28);
ecx=edx;
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e91d2;}
L19e91cd:;
{u32 a=M32(eax,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e91e0;}
L19e91d2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e91e5;}
L19e91d9:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
goto L19e91c0;
L19e91e0:;
ebx=M32(ebp-0x4u,0);
goto L19e91ed;
L19e91e5:;
ebx=M32(ebp-0x4u,0);
L19e91e8:;
eax=0x29b20e0u;
L19e91ed:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9288;}
L19e91f7:;
ecx=M32(ebp,8);
edi=M32(ecx,12);
eax=edi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9221;}
L19e9204:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e921a;}
L19e9209:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
edi=M32(eax+edi*4,1496);
goto L19e922a;
L19e921a:;
eax=M32(ecx,0);
eax=eax+0x8u;
goto L19e9226;
L19e9221:;
eax=M32(ecx,0);
eax=eax+0x10u;
L19e9226:;
edi=M32(eax,0);
edi=edi+eax;
L19e922a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9283;}
L19e922e:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
esi=(edi+24);
ecx=M32(ebp,16);
eax=(eax+ecx*4);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax+0x560u;
ebx=M32(eax,0);
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+12);
ecx=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx^edx;
eax=eax&ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,0);
eax=eax+esi;
L19e9263:;
edx=M32(eax,28);
ecx=edx;
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9275;}
L19e9270:;
{u32 a=M32(eax,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9288;}
L19e9275:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9283;}
L19e927c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
goto L19e9263;
L19e9283:;
eax=0x29b20e0u;
L19e9288:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto L19e9297;}
L19e9291:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e9297:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19e92a9)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_19e92c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19e92c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9357;}
L19e92d7:;
eax=M8(edx,3);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L19e9357;}
L19e92e2:;
eax=(ecx+20);
ebx=0x1u;
ecx=M32(eax,0);
esi=(edx+24);
ecx=ecx^eax;
edi=ebx;
eax=M32(ecx,1404);
ecx=ecx+0x57cu;
eax=eax^ecx;
M32(ebp-0x8u,0)=eax;
edx=(eax+12);
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L19e9320:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9331;}
L19e932c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9344;}
L19e9331:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e933f;}
L19e9338:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19e9320;
L19e933f:;
edi=0x29b20e0u;
L19e9344:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9360;}
L19e934a:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=0x7u&31,a=ecx;ecx=a|(1u<<n);}
M8(eax,3)=(u8)ecx;
L19e9357:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19e9360:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9357;}
L19e9364:;
edx=M32(ebp,8);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e941a;}
L19e9370:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9357;}
L19e9374:;
eax=M8(edx,3);
M32(ebp-0xcu,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L19e9357;}
L19e937f:;
eax=M32(ebp-0x10u,0);
esi=(edx+24);
eax=eax+0x14u;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,1404);
ecx=ecx+0x57cu;
eax=eax^ecx;
M32(ebp-0x10u,0)=eax;
edx=(eax+12);
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L19e93c0:;
eax=M32(ebx,28);
ecx=eax;
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e93d2;}
L19e93cd:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e93e5;}
L19e93d2:;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e93e0;}
L19e93d9:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19e93c0;
L19e93e0:;
ebx=0x29b20e0u;
L19e93e5:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9401;}
L19e93eb:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
{u32 n=0x7u&31,a=ecx;ecx=a|(1u<<n);}
esi=M32(esp,0);esp+=4;
M8(eax,3)=(u8)ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19e9401:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9357;}
L19e9409:;
edx=ebx;
ecx=edi;
CP(0x19e9412)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9357;}
L19e941a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19e9430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19e9430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edx=M32(esi,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e96c4;}
L19e9450:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9469;}
L19e9455:;
x0=v_q(M64(eax,0));
eax=0;
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19e9469:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e953a;}
L19e9472:;
ebx=M32(eax,0);
eax=M32(esi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e951a;}
L19e947e:;
ecx=(eax+20);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx,20))<<8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(ebx+20);
M8(ebp,15)=(u8)eax;
{u8 a=(u8)eax,b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,19)=(u8)(eax>>8);
eax=M32(esi,0);
if((fa==fb)){goto L19e94ab;}
L19e9495:;
eax=M8(ebp,19);
ecx=M8(ebp,15);
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19e94ab:;
edi=M32(eax,16);
eax=eax+0x10u;
edi=edi+eax;
eax=(ebx+16);
ebx=M32(eax,0);
ebx=ebx+eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ebx;
if((ca<cb)){esi=edi;}
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19e94d7;}
L19e94c6:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e94dc;}
L19e94cc:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e94c6;}
L19e94d7:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9510;}
L19e94dc:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19e9509;}
L19e94e2:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9510;}
L19e94e7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19e9509;}
L19e94ef:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9510;}
L19e94f4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19e9509;}
L19e94fc:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9510;}
L19e9501:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L19e9510;}
L19e9509:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
goto L19e9512;
L19e9510:;
ecx=0;
L19e9512:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e952e;}
L19e9516:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19e9528;}
L19e951a:;
ecx=0;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19e9528:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L19e952e:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19e953a:;
ebx=M32(ebp,8);
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9561;}
L19e9544:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e955a;}
L19e9549:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L19e956a;
L19e955a:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L19e9566;
L19e9561:;
eax=M32(esi,0);
eax=eax+0x10u;
L19e9566:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19e956a:;
edi=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e95cf;}
L19e9573:;
edx=M32(ebx,20);
eax=(ebx+20);
edx=edx^eax;
esi=(ecx+24);
eax=M32(edx,1436);
edx=edx+0x59cu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
M32(ebp-0x4u,0)=eax;
ebx=edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x4u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L19e95b0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e95c1;}
L19e95bc:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e95d4;}
L19e95c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e95cf;}
L19e95c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19e95b0;
L19e95cf:;
ebx=0x29b20e0u;
L19e95d4:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e96c1;}
L19e95de:;
esi=M32(ebp-0x8u,0);
eax=esi;
edx=M32(ebp,8);
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e960b;}
L19e95eb:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9601;}
L19e95f0:;
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19e9617;
L19e9601:;
eax=M32(ebp,16);
eax=M32(eax,0);
eax=eax+0x8u;
goto L19e9613;
L19e960b:;
eax=M32(ebp,16);
eax=M32(eax,0);
eax=eax+0x10u;
L19e9613:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19e9617:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e966f;}
L19e961b:;
eax=(edx+20);
edx=M32(eax,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
eax=M32(edx,1436);
edx=edx+0x59cu;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x8u,0);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19e9650:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9661;}
L19e965c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9674;}
L19e9661:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e966f;}
L19e9668:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19e9650;
L19e966f:;
edi=0x29b20e0u;
L19e9674:;
edx=edi;
ecx=ebx;
CP(0x19e967d)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e96c1;}
L19e9681:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ebx;
edx=M32(ebx,12);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19e9695)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,12);
esp=esp+0xcu;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e96b8;}
L19e96a2:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e96ac;}
L19e96a7:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e96b8;}
L19e96ac:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19e96b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19e96c1:;
eax=M32(ebp,16);
L19e96c4:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19e96d2)g_esp=esp;eax=f_1977860(ecx,edx);esp=RG(esp);
TRAP(0x19e96d2);
}
u32 f_19e96e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19e96e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edx;
ebx=ecx;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9701;}
L19e96f4:;
edx=edi;
ecx=edi;
SG(ebx);CP(0x19e96fd)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9730;}
L19e9701:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9714;}
L19e9707:;
edx=esi;
ecx=esi;
SG(ebx);CP(0x19e9710)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9749;}
L19e9714:;
esi=M32(ebp,8);
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e972a;}
L19e971d:;
edx=esi;
ecx=esi;
SG(ebx);CP(0x19e9726)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9762;}
L19e972a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e9730:;
M32(ebp,12)=0x415aeb8u;
edx=edi;
eax=M32(ebp,12);
ecx=ebx;
eax=eax-0x863eb4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e9749)g_esp=esp;eax=f_1977790(ecx,edx);esp=RG(esp);
TRAP(0x19e9749);
L19e9749:;
M32(ebp,12)=0x3ff02d8u;
edx=esi;
eax=M32(ebp,12);
ecx=ebx;
eax=eax-0x86c160u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e9762)g_esp=esp;eax=f_1977790(ecx,edx);esp=RG(esp);
TRAP(0x19e9762);
L19e9762:;
M32(ebp,12)=0x4021a40u;
edx=esi;
eax=M32(ebp,12);
ecx=ebx;
eax=eax-0x87440cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e977b)g_esp=esp;eax=f_1977790(ecx,edx);esp=RG(esp);
TRAP(0x19e977b);
}
u32 f_19e9780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19e9780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x28u,0)=edx;
ecx=0xc8u;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff0000u)|(u16)(M16(esi,48));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M16(esi,48)=(u16)eax;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19e97b9;}
L19e97a5:;
if((fa==fb)){goto L19e9e3e;}
L19e97ab:;
ecx=0xe1u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e9e54;}
L19e97b9:;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x140u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e9ba5;}
L19e97ca:;
edx=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=edx;
edi=M32(esi,16);
eax=eax^ecx;
M8(ebp-0x1u,0)=(u8)ebx;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e99bd;}
L19e97e5:;
eax=eax+eax;
M32(ebp-0x20u,0)=eax;
eax=eax+0x5u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9e82;}
L19e97fb:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x8u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e982c;}
L19e9820:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L19e9833;
L19e982c:;
M32(ebp-0x14u,0)=0xffffffffu;
L19e9833:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e9846;}
L19e983d:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19e9849;
L19e9846:;
eax=eax|0xffffffffu;
L19e9849:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19e988b;}
L19e9852:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e9878;}
L19e985a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e9861)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e98f1;}
L19e986f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e98f1;}
L19e9873:;
goto L19e9e60;
L19e9878:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e9881)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L19e989a;
L19e988b:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x19e9895)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L19e989a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e98a6;}
L19e989e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9e60;}
L19e98a6:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e98cb;}
L19e98ad:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e98cb;}
L19e98b1:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19e98c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L19e98cb:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e98df;}
L19e98d2:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19e98da)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e98f1;
L19e98df:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e98ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e98f1:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-M32(ebp-0x10u,0);
ebx=ebx-M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0xcu,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e9941;}
L19e9921:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp-0x24u,0);

L19e9930:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9930;}
L19e993e:;
ecx=M32(ebp-0xcu,0);
L19e9941:;
eax=ebx;
eax=eax^ecx;
M32(ebx,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e997c;}
L19e9967:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9967;}
L19e997c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9b94;}
L19e9988:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e9988;}
L19e99b8:;
goto L19e9b94;
L19e99bd:;
eax=eax+0x14u;
M32(ebp-0x20u,0)=eax;
eax=eax+0x5u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9e82;}
L19e99d4:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x8u,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x10u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e9a05;}
L19e99f9:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L19e9a0c;
L19e9a05:;
M32(ebp-0x14u,0)=0xffffffffu;
L19e9a0c:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e9a1f;}
L19e9a16:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19e9a22;
L19e9a1f:;
eax=eax|0xffffffffu;
L19e9a22:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19e9a68;}
L19e9a2b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e9a55;}
L19e9a33:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e9a3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9ace;}
L19e9a48:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9ace;}
L19e9a50:;
goto L19e9e60;
L19e9a55:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e9a5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=edx;
goto L19e9a77;
L19e9a68:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x19e9a72)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=eax;
L19e9a77:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9a83;}
L19e9a7b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9e60;}
L19e9a83:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9aa8;}
L19e9a8a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9aa8;}
L19e9a8e:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19e9aa2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L19e9aa8:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e9abc;}
L19e9aaf:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19e9ab7)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e9ace;
L19e9abc:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e9acb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e9ace:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-M32(ebp-0x10u,0);
ebx=ebx-M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(ebp-0xcu,0);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e9b21;}
L19e9afe:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(ebp-0x24u,0);

L19e9b10:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9b10;}
L19e9b1e:;
ecx=M32(ebp-0xcu,0);
L19e9b21:;
eax=ebx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(ebx,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9b5c;}
L19e9b47:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9b47;}
L19e9b5c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9b94;}
L19e9b64:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e9b64;}
L19e9b94:;
eax=M32(esi,28);
edx=M32(ebp-0x28u,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L19e9ba5:;
eax=M32(esi,12);
ebx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ebx-edx;
M32(ebp-0x34u,0)=eax;
edx=M32(esi,24);
M32(ebp-0x30u,0)=ebx;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9db0;}
L19e9bc1:;
ecx=M32(esi,44);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19e9e54;}
L19e9bd3:;
eax=(ecx+ecx);
{u32 a=ecx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19e9c28;}
L19e9bde:;
edx=M32(esi,36);
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
edi=(ecx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ebx=0x83d60u;
ecx=M32(esi,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi+20);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(ebp-0xcu,0)=0x57e4u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x18u,0)=ecx;
L19e9c12:;
edx=edx|0xffffffffu;
L19e9c15:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e9c9e;}
L19e9c1f:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L19e9ca1;
L19e9c28:;
edx=0x4e20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=edx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9e82;}
L19e9c54:;
ebx=(edx+edx*2);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(esi+20);
edi=(ecx+ecx*2);
M32(ebp-0x20u,0)=ebx;
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19e9c12;}
L19e9c77:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
eax=(esi+36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x28u,0);
M8(ebp-0x1u,0)=(u8)eax;
goto L19e9c15;
L19e9c9e:;
eax=eax|0xffffffffu;
L19e9ca1:;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19e9ce3;}
L19e9ca8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19e9cd0;}
L19e9cb0:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e9cb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9d4a;}
L19e9cc7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9d4a;}
L19e9ccb:;
goto L19e9e60;
L19e9cd0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19e9cd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=ecx;
goto L19e9cef;
L19e9ce3:;
ecx=esi;
CP(0x19e9cea)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x14u,0)=eax;
L19e9cef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9cfb;}
L19e9cf3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19e9e60;}
L19e9cfb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9d20;}
L19e9cff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9d20;}
L19e9d03:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19e9d1d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L19e9d20:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e9d36;}
L19e9d27:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19e9d31)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19e9d4a;
L19e9d36:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19e9d47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19e9d4a:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-edi;
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
ecx=(ecx+eax*4);
eax=ebx;
eax=eax-edi;
edi=M32(ebp-0xcu,0);
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=(ecx-0x18u);
M32(esi,24)=edx;
eax=eax+ebx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19e9e6c;}
L19e9daa:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x34u,0);
L19e9db0:;
edi=M32(ebp,8);
ecx=(edx+24);
M32(esi,24)=ecx;
edx=(ebx-0x10u);
eax=eax+0x140u;
M32(ecx,4)=edx;
M32(ecx,8)=eax;
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
M32(ecx,0)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,16)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(esi,28)=ebx;
eax=M32(edx,0);
eax=eax+0x10u;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
ecx=ecx+eax;
{u32 t=ecx;CP(0x19e9df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,24);
esp=esp+0x4u;
edx=edx-0x18u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19e9e20;}
L19e9dfd:;
edi=edi+edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19e9e16;}
L19e9e03:;
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(edx,0);
x0=MV(ecx,0);
MV(eax+edi*8,0)=x0;
goto L19e9e20;
L19e9e16:;
eax=M32(edx,0);
M32(eax+edi*8,12)=0x0u;
L19e9e20:;
M32(esi,24)=edx;
eax=M32(edx,0);
M32(esi,28)=eax;
eax=M32(edx,8);
M32(esi,12)=eax;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e9e3e:;
M32(ebp-0x24u,0)=0x3afa0aau;
eax=M32(ebp-0x24u,0);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19e9e54)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e9e54);
L19e9e54:;
edx=0x5u;
ecx=esi;
CP(0x19e9e60)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19e9e60);
L19e9e60:;
edx=0x4u;
ecx=esi;
CP(0x19e9e6c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19e9e6c);
L19e9e6c:;
M32(ebp-0x2cu,0)=0x3c5048cu;
eax=M32(ebp-0x2cu,0);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x19e9e82)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19e9e82);
L19e9e82:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19e9e89)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19e9e89);
}
u32 f_19e9e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19e9e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,12);
eax=edx;
M32(ebp-0x4u,0)=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9ec7;}
L19e9eaa:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19e9ec0;}
L19e9eaf:;
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L19e9ed0;
L19e9ec0:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L19e9ecc;
L19e9ec7:;
eax=M32(ebx,0);
eax=eax+0x10u;
L19e9ecc:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19e9ed0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9f38;}
L19e9ed4:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
esi=(ecx+24);
eax=M32(edx,1396);
edx=edx+0x574u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
M32(ebp-0x8u,0)=eax;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x8u,0);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19e9f10:;
eax=M32(edi,28);
ecx=eax;
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9f22;}
L19e9f1d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19e9f30;}
L19e9f22:;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19e9f35;}
L19e9f29:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19e9f10;
L19e9f30:;
esi=M32(ebp-0x4u,0);
goto L19e9f3d;
L19e9f35:;
esi=M32(ebp-0x4u,0);
L19e9f38:;
edi=0x29b20e0u;
L19e9f3d:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19e9f71;}
L19e9f43:;
eax=M32(esi,12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19e9f60;}
L19e9f4a:;
ecx=(eax-0x10u);

L19e9f50:;
x0=MV(ecx,0);
ecx=(ecx-0x10u);
MV(eax,0)=x0;
eax=eax-0x10u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19e9f50;}
L19e9f60:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(ebx,0)=x0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19e9f71:;
M32(ebp-0x8u,0)=0x4157da8u;
edx=ebx;
eax=M32(ebp-0x8u,0);
ecx=esi;
eax=eax-0x97998cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19e9f8a)g_esp=esp;eax=f_1977760(ecx,edx);esp=RG(esp);
TRAP(0x19e9f8a);
}
u32 f_19e9f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19e9f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,16);
eax=(edx+20);
M32(ebp-0x10u,0)=ecx;
ebx=0;
ecx=(edx+16);
M32(ebp-0x18u,0)=edx;
esi=esi+ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=esi;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ea00f;}
L19e9fb9:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0xcu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
edx=0;

L19e9fd0:;
edi=edi+M32(eax,8);
esi=esi-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x2cu,0)=v_lo64(x0);
ebx=ebx+M32(ebp-0x2cu,0);
edx=edx+M32(ebp-0x28u,0);
ebx=ebx^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
ecx=ebx;
edx=edx^ebx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0xcu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L19e9fd0;}
L19ea00f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea02f;}
L19ea013:;
edx=(eax-0x1u);
L19ea016:;
ecx=M8(edx+esi,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea016;}
L19ea02f:;
esi=M32(ebp-0x10u,0);
esi=esi+0x14u;
M32(ebp-0xcu,0)=esi;
edx=M32(esi,0);
edx=edx^esi;
M32(ebp-0x1cu,0)=edx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
M32(ebp-0x14u,0)=ecx;
ebx=M32(ecx+eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea0eb;}
L19ea05c:;
esi=M32(ebp-0x8u,0);

L19ea060:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea0da;}
L19ea06c:;
edx=M32(ebp-0x18u,0);
ecx=(ebx+20);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ea091;}
L19ea07a:;

L19ea080:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea09a;}
L19ea086:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea080;}
L19ea091:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea16e;}
L19ea09a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea0d7;}
L19ea0a0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea16e;}
L19ea0a9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea0d7;}
L19ea0b1:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea16e;}
L19ea0ba:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea0d7;}
L19ea0c2:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea16e;}
L19ea0cb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea16e;}
L19ea0d7:;
esi=M32(ebp-0x8u,0);
L19ea0da:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea060;}
L19ea0e5:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0xcu,0);
L19ea0eb:;
ebx=M32(ebp-0x18u,0);
ecx=(ebx+16);
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=M32(ecx,0);
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
M8(eax+ebx,20)=0x0u;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19ea190;}
L19ea127:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ea190;}
L19ea12e:;
eax=eax+eax;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ea29b;}
L19ea13e:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(ebp-0xcu,0);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea199;}
L19ea154:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ea199;}
L19ea15f:;
ecx=M32(ebp-0x10u,0);
CP(0x19ea167)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
M32(ebp-0x14u,0)=ebx;
goto L19ea1ae;
L19ea16e:;
ecx=M32(ebp-0xcu,0);
eax=M32(ecx,0);
eax=eax^ecx;
edx=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx&0x3u;
ecx=(u8)eax;
edx=edx^ecx;
{u8 a=(u8)edx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ea190;}
L19ea18b:;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(ebx,1)=(u8)eax;
L19ea190:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ea199:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ea1a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
ebx=eax;
L19ea1ae:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea1ba;}
L19ea1b2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea2a3;}
L19ea1ba:;
edx=M32(ebp-0xcu,0);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x8u,0);
esi=M32(edx,0);
esi=esi^edx;
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ea1e2;}
L19ea1d4:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x8u,0);
L19ea1e2:;
eax=M32(esi,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ea235;}
L19ea1ed:;

L19ea1f0:;
eax=M32(esi,8);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea222;}
L19ea1fa:;
edi=M32(ebp-0x14u,0);
ebx=(ecx-0x1u);
L19ea200:;
edx=M32(eax,12);
ecx=(eax+12);
esi=M32(eax,8);
edx=edx^ecx;
edx=edx&ebx;
ecx=M32(edi+edx*4,0);
M32(eax,8)=ecx;
M32(edi+edx*4,0)=eax;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea200;}
L19ea21c:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
L19ea222:;
eax=M32(esi,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ea1f0;}
L19ea22f:;
ebx=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
L19ea235:;
edi=M32(edx,0);
ecx=(eax*4);
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=ecx;
edi=edi^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea269;}
L19ea24d:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ea269;}
L19ea258:;
eax=M32(esi,8);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19ea264)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ea27b;
L19ea269:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19ea278)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19ea27b:;
eax=M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x8u,0);
M32(esi,8)=ebx;
ebx=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ea29b:;
ecx=M32(ebp-0x10u,0);
SG(ebx);SG(edi);CP(0x19ea2a3)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ea2a3);
L19ea2a3:;
ecx=M32(ebp-0x10u,0);
edx=0x4u;
CP(0x19ea2b0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ea2b0);
}
u32 f_19ea2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19ea2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
M32(esp,4)=0x3c2fdf0u;
eax=M32(esp,4);
eax=eax-0x338ddcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19ea2e1)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19ea2e1);
}
u32 f_19ea2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19ea2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=M32(ebx,20);
eax=(ebx+20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi^eax;
edi=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=eax;CP(0x19ea311)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea372;}
L19ea31a:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(edx,16)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=0x0u;
eax=eax*ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,20)=ecx;
M32(edx,24)=0x0u;
M32(edx,28)=eax;
M32(edx,32)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea36b;}
L19ea35d:;
eax=M32(edi,0);
M32(edx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea369;}
L19ea366:;
M32(eax,8)=edx;
L19ea369:;
M32(edi,0)=edx;
L19ea36b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ea372:;
edx=0x4u;
ecx=ebx;
CP(0x19ea37e)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ea37e);
}
u32 f_19ea380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19ea380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea396;}
L19ea392:;
eax=M32(esi,0);
M32(edi,0)=eax;
L19ea396:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea3a4;}
L19ea39c:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L19ea3b5;
L19ea3a4:;
eax=M8(ebp,16);
{u32 a=M32(edx+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+eax*4);
if((fa!=fb)){goto L19ea3b5;}
L19ea3b0:;
eax=M32(esi,4);
M32(ecx,0)=eax;
L19ea3b5:;
ecx=M32(ebx,20);
eax=(ebx+20);
edx=M32(ebp,8);
ecx=ecx^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea3e9;}
L19ea3c4:;
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea3d1;}
L19ea3cb:;
eax=M32(esi,8);
M32(edi,8)=eax;
L19ea3d1:;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea3e0;}
L19ea3d8:;
eax=M32(esi,12);
M32(edi,12)=eax;
goto L19ea3e9;
L19ea3e0:;
{u32 a=M32(edx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea3e9;}
L19ea3e4:;
eax=M32(esi,12);
M32(edx,0)=eax;
L19ea3e9:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ea3f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19ea400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19ea400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=ecx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=eax;
eax=eax+0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
edi=edi^eax;
esi=M32(edi+edx*4,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea49a;}
L19ea41f:;
esp-=4;M32(esp,0)=ebx;
eax=(u8)edx;
esp-=4;M32(esp,0)=0x3fe8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
ebx=M32(eax*4+0x3d14eb0u,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
ebx=ebx+0x8u;
eax=M32(edi,12);
{u32 t=eax;CP(0x19ea43f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea4eb;}
L19ea44c:;
edx=0;
M32(esi,20)=ebx;
eax=0x3fc0u;
M32(esi,0)=0x0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19ea45c);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=0x0u;
eax=eax*ebx;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x3fe8u;
M32(esi,24)=0x0u;
M32(esi,28)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,32)=0x0u;
ebx=M32(esp,0);esp+=4;
M32(edi+eax*4,56)=esi;
L19ea49a:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ea4ae;}
L19ea4a1:;
ecx=(esi+40);
ecx=ecx+eax;
eax=eax-M32(esi,20);
M32(esi,28)=eax;
goto L19ea4b6;
L19ea4ae:;
ecx=M32(esi,24);
eax=M32(ecx,0);
M32(esi,24)=eax;
L19ea4b6:;
{u32 t=(esi+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,0)=esi;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea4e2;}
L19ea4c1:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ea4e2;}
L19ea4c7:;
eax=M32(esi,4);
M32(edi+edx*4,56)=eax;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea4db;}
L19ea4d5:;
M32(eax,0)=0x0u;
L19ea4db:;
M32(esi,4)=0x0u;
L19ea4e2:;
edi=M32(esp,0);esp+=4;
eax=(ecx+8);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ea4eb:;
ecx=M32(ebp-0x4u,0);
edx=0x4u;
CP(0x19ea4f8)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ea4f8);
}
u32 f_19ea500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19ea500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=eax;
eax=eax+0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
ebx=ebx^eax;
edi=M32(ebx+edx*4,184);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea558;}
L19ea522:;
esp-=4;M32(esp,0)=esi;
esi=(u8)edx;
eax=0x3fc0u;
edx=0;
ecx=M32(esi*4+0x3d14eb0u,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19ea534);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=(ebx+312);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x3fe8u;
CP(0x19ea54b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edi=eax;
M32(ebx+esi*4,184)=edi;
esi=M32(esp,0);esp+=4;
L19ea558:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ea56c;}
L19ea55f:;
edx=(edi+40);
edx=edx+ecx;
ecx=ecx-M32(edi,20);
M32(edi,28)=ecx;
goto L19ea575;
L19ea56c:;
edx=M32(edi,24);
eax=M32(edx,4);
M32(edi,24)=eax;
L19ea575:;
{u32 t=(edi+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea5a3;}
L19ea57e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19ea5a3;}
L19ea582:;
eax=M32(ebp-0x8u,0);
ecx=M32(edi,4);
M32(ebx+eax*4,184)=ecx;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea59c;}
L19ea596:;
M32(eax,0)=0x0u;
L19ea59c:;
M32(edi,4)=0x0u;
L19ea5a3:;
edi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_19ea5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19ea5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(ecx+20);
esi=esi-0x8u;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
edi=edi^ebx;
ecx=M32(esi,0);
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea5e6;}
L19ea5cf:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ea5e6;}
L19ea5d5:;
eax=M32(edi+edx*4,56);
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea5e2;}
L19ea5e0:;
M32(eax,0)=ecx;
L19ea5e2:;
M32(edi+edx*4,56)=ecx;
L19ea5e6:;
eax=M32(ecx,24);
M32(esi,0)=eax;
{u32 t=(ecx+32);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
M32(ecx,24)=esi;
if(!((i32)fr==0)){goto L19ea637;}
L19ea5f4:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea5ff;}
L19ea5fb:;
eax=M32(ecx,0);
M32(edx,0)=eax;
L19ea5ff:;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea60d;}
L19ea605:;
eax=M32(ecx,4);
M32(edx,4)=eax;
goto L19ea622;
L19ea60d:;
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
{u32 a=M32(edi+eax*4,56),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+eax*4);
if((fa!=fb)){goto L19ea622;}
L19ea61c:;
eax=M32(ecx,4);
M32(edx,56)=eax;
L19ea622:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=eax^ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ea634)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19ea637:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_19ea640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ea640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,20);
eax=(ecx+20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi^eax;
ebx=edx;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea684;}
L19ea65d:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ea684;}
L19ea668:;
esp-=4;M32(esp,0)=ebx;
CP(0x19ea66e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(ebp,12);
esp=esp+0x4u;
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esi+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ea684:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ea690)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M8(ebp,12);
esp=esp+0x10u;
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esi+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_19ea6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ea6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,20);
esp-=4;M32(esp,0)=edi;
edi=(eax+20);
M32(ebp-0xcu,0)=eax;
eax=(ebx-0x1u);
M32(ebp-0x4u,0)=edx;
esi=esi^edi;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea74a;}
L19ea6d6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+0x3d14f30u,0));
M8(ebp-0x8u,0)=(u8)eax;
eax=(u32)(i32)(i8)(u8)eax;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ea74a;}
L19ea6e9:;
ecx=M32(ebp,16);
M8(edx,2)=0x0u;
edx=M32(edi,0);
edx=edx^edi;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea71a;}
L19ea6fa:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ea71a;}
L19ea700:;
eax=M32(edx+eax*4,184);
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea710;}
L19ea70e:;
M32(eax,0)=ecx;
L19ea710:;
eax=M32(ebp,8);
M32(edx+eax*4,184)=ecx;
L19ea71a:;
edi=M32(ebp-0x4u,0);
eax=M32(ecx,24);
M32(edi,4)=eax;
{u32 t=(ecx+32);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
M32(ecx,24)=edi;
if(!((i32)fr==0)){goto L19ea78d;}
L19ea72c:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(edx+312);
edx=edx+0xb8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x19ea745)g_esp=esp;eax=f_19ea380(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L19ea78d;
L19ea74a:;
ecx=M32(ebp,16);
edx=(esi+312);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea77c;}
L19ea757:;
edi=M32(ecx,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea764;}
L19ea75e:;
eax=M32(ecx,8);
M32(edi,8)=eax;
L19ea764:;
edi=M32(ecx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea773;}
L19ea76b:;
eax=M32(ecx,12);
M32(edi,12)=eax;
goto L19ea77c;
L19ea773:;
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea77c;}
L19ea777:;
eax=M32(ecx,12);
M32(edx,0)=eax;
L19ea77c:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ea78a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19ea78d:;
eax=M8(ebp,12);
{u32 t=(esi+40),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(esp,0);esp+=4;
{u32 t=(esi+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19ea7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19ea7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,312);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea834;}
L19ea7cc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L19ea7d0:;
eax=M32(ebx,12);
ecx=(ebx+40);
edi=M32(ebx,20);
edx=0;
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,16);
eax=eax-0x28u;
esi=M32(ebx,28);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19ea7e7);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x4u,0)=edi;
esi=esi+M32(ebp-0x4u,0);
eax=eax*edi;
esi=esi+ecx;
edi=M32(ebx,32);
eax=eax+ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea829;}
L19ea800:;
ecx=M32(ebp-0x4u,0);
L19ea803:;
{u8 a=M8(esi,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea823;}
L19ea809:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);CP(0x19ea811)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19ea81d;}
L19ea818:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L19ea829;}
L19ea81d:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
L19ea823:;
esi=esi+ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea803;}
L19ea829:;
eax=M32(ebp-0x10u,0);
ebx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea7d0;}
L19ea832:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L19ea834:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19ea840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19ea840:;
edx=edx|0xffffffffu;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ea85e;}
L19ea84b:;

L19ea850:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+0x8u;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea850;}
L19ea85e:;
eax=M8(ecx+0x38f7050u,0);
eax=eax+edx;
esp+=4;return eax;
}
u32 f_19ea870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19ea870:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ea87b;}
L19ea878:;
eax=0;
esp+=4;SG(edx);return eax;
L19ea87b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ea8af;}
L19ea880:;
switch(eax){case 0:goto L19ea887;case 1:goto L19ea8af;case 2:goto L19ea8a6;case 3:goto L19ea88d;case 4:goto L19ea8af;default:BADJMP(0x19ea880,eax);}
L19ea887:;
eax=0x1u;
esp+=4;SG(edx);return eax;
L19ea88d:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
edx=0x1u;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
ecx=0;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){ecx=edx;}
eax=ecx;
esp+=4;SG(edx);return eax;
L19ea8a6:;
CP(0x19ea8ab)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
eax=(u8)eax;
esp+=4;SG(edx);return eax;
L19ea8af:;
ecx=M32(ecx,0);
eax=0;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;SG(edx);return eax;
}
u32 f_19ea8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19ea8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x238u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x234u);
esp-=4;M32(esp,0)=edx;
edx=0x200u;
M32(ebp-0x20u,0)=esi;
SG(ebx);SG(edi);CP(0x19ea8f5)g_esp=esp;eax=f_73eaa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
edi=(ebp-0x234u);
esp=esp+0x8u;
M32(ebp-0x28u,0)=eax;
ecx=(edi+1);
L19ea907:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ea907;}
L19ea90e:;
edi=edi-ecx;
eax=(ebp-0x234u);
M32(ebp-0x14u,0)=edi;
edx=edi;
M32(ebp-0xcu,0)=edx;
ebx=edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ea98f;}
L19ea928:;
ecx=(edi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=ebx;
eax=(ebp-0x234u);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=0;
edi=0;
L19ea944:;
ebx=ebx+M32(eax,8);
esi=esi-0xcu;
x0=v_q(M64(eax,0));
ecx=ebx;
M64(ebp-0x34u,0)=v_lo64(x0);
edx=edx+M32(ebp-0x34u,0);
edi=edi+M32(ebp-0x30u,0);
edx=edx^ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=edx;
edi=edi^edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi-ecx;
eax=edi;
ebx=ebx^edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx-eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L19ea944;}
L19ea983:;
edi=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
L19ea98f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ea9b2;}
L19ea993:;
edi=(eax-0x1u);
L19ea996:;
ecx=M8(edi+edx,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ea996;}
L19ea9af:;
edi=M32(ebp-0x14u,0);
L19ea9b2:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eaa46;}
L19ea9cc:;

L19ea9d0:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eaa36;}
L19ea9db:;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x234u);
edx=edx+0x14u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19eaa01;}
L19ea9ec:;

L19ea9f0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eaa06;}
L19ea9f6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ea9f0;}
L19eaa01:;
{u32 a=edi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eaa82;}
L19eaa06:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eaa33;}
L19eaa0c:;
{u32 a=edi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eaa82;}
L19eaa11:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eaa33;}
L19eaa19:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eaa82;}
L19eaa1e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eaa33;}
L19eaa26:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eaa82;}
L19eaa2b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eaa82;}
L19eaa33:;
edi=M32(ebp-0x14u,0);
L19eaa36:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,8);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ea9d0;}
L19eaa43:;
edx=(esi+20);
L19eaa46:;
{u32 a=edi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb0a6;}
L19eaa52:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=(edi+21);
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x8u,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eaab2;}
L19eaa6c:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eaab2;}
L19eaa77:;
ecx=esi;
CP(0x19eaa7e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L19eaad8;
L19eaa82:;
eax=M32(esi,20);
edi=(esi+20);
ebx=M32(ebp-0xcu,0);
eax=eax^edi;
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
eax=(u8)edx;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eaca3;}
L19eaaa7:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19eaca3;
L19eaab2:;
edx=M32(ebp-0x8u,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+312);
ecx=esi;
CP(0x19eaac9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19eaad8:;
M32(ebp-0xcu,0)=edx;
ecx=(edi+21);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eaaea;}
L19eaae2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb0ad;}
L19eaaea:;
eax=M32(ebp-0x8u,0);
edi=M32(ebp-0x8u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ecx,0);
edi=M32(ebp-0x14u,0);
eax=eax^ecx;
ecx=(edx+16);
esp-=4;M32(esp,0)=edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^ebx;
M32(edx,12)=eax;
eax=edi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19eab46)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M8(eax+edi,20)=0x0u;
eax=(esi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&ebx;
ebx=M32(ebp-0xcu,0);
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19eaca3;}
L19eab87:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19eaca3;}
L19eab92:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb0a6;}
L19eab9f:;
ecx=M32(esi,20);
edi=(eax*4);
eax=(esi+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eabd4;}
L19eabbb:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eabd4;}
L19eabc6:;
ecx=esi;
CP(0x19eabcd)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=edx;
goto L19eabe9;
L19eabd4:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eabe1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
edx=eax;
L19eabe9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eabf5;}
L19eabed:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb0ad;}
L19eabf5:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edi=M32(eax,0);
edi=edi^eax;
eax=(ecx+ecx);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eac28;}
L19eac15:;
ecx=(eax*4);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L19eac28:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eac82;}
L19eac33:;
esi=M32(ebp-0x14u,0);
L19eac36:;
eax=M32(edi,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eac6f;}
L19eac40:;
eax=M32(ebp-0x8u,0);
eax=(eax*2-0x1u);
M32(ebp-0x24u,0)=eax;
ebx=eax;

L19eac50:;
ecx=M32(edi,12);
eax=(edi+12);
edx=M32(edi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(esi+ecx*4,0);
M32(edi,8)=eax;
M32(esi+ecx*4,0)=edi;
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eac50;}
L19eac6c:;
ecx=M32(ebp-0x1cu,0);
L19eac6f:;
edi=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
eax=M32(edi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eac36;}
L19eac7c:;
esi=M32(ebp-0x20u,0);
ebx=M32(ebp-0xcu,0);
L19eac82:;
edx=M32(edi,8);
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19eac92)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=(ecx+ecx);
M32(edi,0)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,8)=eax;
L19eaca3:;
eax=M32(ebp-0x28u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19eb092;}
L19eacbe:;
edx=M32(esi,40);
eax=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
ecx=edx;
edi=M32(esi,16);
ecx=ecx^eax;
M8(ebp-0xdu,0)=(u8)ebx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eaeb5;}
L19eacd9:;
ecx=ecx+ecx;
M32(ebp-0x24u,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb0a6;}
L19eacf0:;
edx=edx^eax;
ebx=ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x1cu,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ead21;}
L19ead15:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x8u,0)=eax;
goto L19ead28;
L19ead21:;
M32(ebp-0x8u,0)=0xffffffffu;
L19ead28:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ead3b;}
L19ead32:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19ead3e;
L19ead3b:;
eax=eax|0xffffffffu;
L19ead3e:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ead80;}
L19ead47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19ead6d;}
L19ead4f:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ead56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eade6;}
L19ead64:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eade6;}
L19ead68:;
goto L19eb0ad;
L19ead6d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ead76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
goto L19ead8f;
L19ead80:;
edx=M32(ebp-0x8u,0);
ecx=esi;
CP(0x19ead8a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x8u,0)=eax;
L19ead8f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ead9b;}
L19ead93:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb0ad;}
L19ead9b:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eadc0;}
L19eada2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eadc0;}
L19eada6:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19eadba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19eadc0:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eadd4;}
L19eadc7:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19eadcf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19eade6;
L19eadd4:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19eade3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19eade6:;
ecx=M32(ebp-0x18u,0);
edx=(esi+40);
eax=ebx;
ebx=ebx-M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,16)=ebx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19eae32;}
L19eae16:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ebx;
ecx=ecx-M32(ebp-0x28u,0);
L19eae21:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19eae21;}
L19eae2f:;
ecx=M32(ebp-0xcu,0);
L19eae32:;
eax=edx;
eax=eax^ecx;
M32(edx,0)=eax;
eax=M32(ebp-0x24u,0);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eae6d;}
L19eae58:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eae58;}
L19eae6d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb084;}
L19eae79:;

L19eae80:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19eae80;}
L19eaeb0:;
goto L19eb084;
L19eaeb5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
ecx=ecx+0x5u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb0a6;}
L19eaecb:;
edx=edx^eax;
ebx=ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(ebp-0x1cu,0)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eaefc;}
L19eaef0:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x8u,0)=eax;
goto L19eaf03;
L19eaefc:;
M32(ebp-0x8u,0)=0xffffffffu;
L19eaf03:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eaf16;}
L19eaf0d:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19eaf19;
L19eaf16:;
eax=eax|0xffffffffu;
L19eaf19:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19eaf5b;}
L19eaf22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L19eaf48;}
L19eaf2a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eaf31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eafc1;}
L19eaf3f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eafc1;}
L19eaf43:;
goto L19eb0ad;
L19eaf48:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eaf51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
goto L19eaf6a;
L19eaf5b:;
edx=M32(ebp-0x8u,0);
ecx=esi;
CP(0x19eaf65)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x8u,0)=eax;
L19eaf6a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eaf76;}
L19eaf6e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb0ad;}
L19eaf76:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eaf9b;}
L19eaf7d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eaf9b;}
L19eaf81:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x19eaf95)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19eaf9b:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eafaf;}
L19eafa2:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x19eafaa)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19eafc1;
L19eafaf:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19eafbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19eafc1:;
ecx=M32(ebp-0x18u,0);
edx=(esi+40);
eax=ebx;
ebx=ebx-M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0xdu,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,16)=ebx;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19eb011;}
L19eaff1:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+ebx;
ecx=ecx-M32(ebp-0x28u,0);

L19eb000:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb000;}
L19eb00e:;
ecx=M32(ebp-0xcu,0);
L19eb011:;
eax=edx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(edx,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb04c;}
L19eb037:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb037;}
L19eb04c:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb084;}
L19eb054:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19eb054;}
L19eb084:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L19eb092:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax-0x10u,0);
eax=eax+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19eb0a6:;
ecx=esi;
SG(ebx);SG(edi);CP(0x19eb0ad)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19eb0ad);
L19eb0ad:;
edx=0x4u;
ecx=esi;
CP(0x19eb0b9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19eb0b9);
}
u32 f_19eb0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L19eb0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=(ebp+16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x19eb0d2)g_esp=esp;eax=f_19ea8d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19eb0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19eb0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb126;}
L19eb0f5:;
{u32 a=M32(ebp,12),b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ebx+1);
if((fa>fb)){goto L19eb10a;}
L19eb101:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19eb10a:;
ecx=0x3fu;
edi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=edx;
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
M8(edi,0)=M8(esi,0);esi+=(df?-1:1);edi+=(df?-1:1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx,255)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19eb126:;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb172;}
L19eb12a:;
ecx=M32(ebp,12);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eb13f;}
L19eb135:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19eb13f:;
eax=(eax&0xffff0000u)|(u16)(M16(0x377c42cu,0));
esi=(ecx-0xfcu);
M16(edx,0)=(u16)eax;
edi=(edx+3);
eax=(eax&0xffffff00u)|(u8)(M8(0x377c42eu,0));
esi=esi+ebx;
M8(edx,2)=(u8)eax;
ecx=0x3fu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx,255)=0x0u;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19eb172:;
esp-=4;M32(esp,0)=0x38f7040u;
esp-=4;M32(esp,0)=ebx;
CP(0x19eb17d)g_esp=esp;eax=f_26b1960(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
ecx=0xf1u;
x0=v_q(M64(0x38f7044u,0));
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ecx;}
M64(edx,0)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x38f704cu,0));
M16(edx,8)=(u16)ecx;
{u8 a=M8(eax+ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb1d3;}
L19eb1aa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x19eb1b2)g_esp=esp;eax=f_26be740(0,0);esp+=4;
edx=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=(edx-0x1u);

L19eb1c0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
edi=(edi+1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb1c0;}
L19eb1ca:;
eax=M32(0x377c42cu,0);
M32(edi,0)=eax;
goto L19eb1f7;
L19eb1d3:;
esi=ebx;
L19eb1d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb1d5;}
L19eb1dc:;
ebx=ebx-esi;
edi=(edx-0x1u);
L19eb1e1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb1e1;}
L19eb1e9:;
ecx=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=ebx;
ecx=ecx&0x3u;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
L19eb1f7:;
ecx=(edx-0x1u);

L19eb200:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
ecx=(ecx+1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb200;}
L19eb20a:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f703cu,0));
M16(ecx,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f703eu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx,2)=(u8)eax;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19eb230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19eb230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=eax;
edx=(eax+20);
M32(ebp-0x8u,0)=edx;
edx=0x5b0u;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=edi;

L19eb250:;
esi=M32(edx+0x29b1b40u,0);
ebx=esi;
M32(ebp-0x18u,0)=esi;
ecx=(ebx+1);

L19eb260:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb260;}
L19eb267:;
ebx=ebx-ecx;
eax=esi;
edx=ebx;
M32(ebp-0x20u,0)=ebx;
esi=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=eax;
edi=ebx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19eb2dc;}
L19eb27f:;
ecx=(ebx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=esi;
L19eb294:;
edi=edi+M32(eax,8);
ebx=ebx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x34u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x34u,0);
edx=edx+M32(ebp-0x30u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L19eb294;}
L19eb2d3:;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
L19eb2dc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb2fc;}
L19eb2e0:;
esi=(eax-0x1u);
L19eb2e3:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb2e3;}
L19eb2fc:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb387;}
L19eb315:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb377;}
L19eb320:;
edx=M32(ebp-0x10u,0);
esi=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19eb341;}
L19eb330:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb34a;}
L19eb336:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb330;}
L19eb341:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb3ca;}
L19eb34a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb377;}
L19eb350:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb3ca;}
L19eb355:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb377;}
L19eb35d:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb3ca;}
L19eb362:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb377;}
L19eb36a:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb3ca;}
L19eb36f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb3ca;}
L19eb377:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb315;}
L19eb384:;
edx=M32(ebp-0x8u,0);
L19eb387:;
{u32 a=ebx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebb05;}
L19eb393:;
eax=M32(ebp-0xcu,0);
esi=(ebx+21);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x20u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb3f9;}
L19eb3b0:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eb3f9;}
L19eb3bb:;
ecx=M32(ebp-0xcu,0);
CP(0x19eb3c3)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19eb479;
L19eb3ca:;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x10u,0);
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^edi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb66f;}
L19eb3ee:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19eb66f;
L19eb3f9:;
edx=(esi+40);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+312);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,12);
{u32 t=eax;CP(0x19eb412)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ebb0d;}
L19eb41f:;
edx=M32(ebp-0x28u,0);
eax=(esi+40);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=eax;
M32(ecx,20)=esi;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb46d;}
L19eb45f:;
eax=M32(edx,0);
M32(ecx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb46b;}
L19eb468:;
M32(eax,8)=ecx;
L19eb46b:;
M32(edx,0)=ecx;
L19eb46d:;
eax=M32(ecx,20);
esi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19eb479:;
M32(ebp-0x10u,0)=esi;
ecx=(ebx+21);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb48b;}
L19eb483:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ebb0d;}
L19eb48b:;
edx=M32(ebp-0x20u,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(ebp-0xcu,0);
eax=M8(eax,4);
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=ebx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x19eb4e0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi+ebx,20)=0x0u;
esp=esp+0xcu;
ebx=M32(ebp-0x8u,0);
edx=M32(ebx,0);
edx=edx^ebx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19eb66d;}
L19eb51b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19eb66d;}
L19eb526:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebb05;}
L19eb533:;
ecx=M32(ebx,0);
edi=(eax*4);
ecx=ecx^ebx;
eax=(edi-0x1u);
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb565;}
L19eb54b:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eb565;}
L19eb556:;
ecx=M32(ebp-0xcu,0);
CP(0x19eb55e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=edx;
goto L19eb57a;
L19eb565:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eb572)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
edx=eax;
L19eb57a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb586;}
L19eb57e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ebb0d;}
L19eb586:;
eax=M32(ebp-0x28u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,0);
ecx=ecx^ebx;
ebx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
eax=(ebx+ebx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eb5b1;}
L19eb5a3:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x14u,0);
L19eb5b1:;
eax=M32(ecx,0);
ebx=0;
M32(ebp-0x20u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eb606;}
L19eb5bc:;

L19eb5c0:;
eax=M32(ecx,8);
esi=M32(eax+ebx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb5f9;}
L19eb5ca:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
edi=(ecx*2-0x1u);
L19eb5d7:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb5d7;}
L19eb5f3:;
ebx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
L19eb5f9:;
eax=M32(ecx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eb5c0;}
L19eb603:;
esi=M32(ebp-0x10u,0);
L19eb606:;
edi=M32(ebp-0x8u,0);
edx=(eax*4);
ecx=M32(ecx,8);
eax=(edx-0x1u);
M32(ebp-0x28u,0)=edx;
ebx=M32(edi,0);
ebx=ebx^edi;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb63f;}
L19eb624:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eb63f;}
L19eb62f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x19eb63a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19eb64e;
L19eb63f:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eb64b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19eb64e:;
eax=M32(ebp-0x28u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x18u,0);
{u32 t=(ebx+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x14u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
goto L19eb66f;
L19eb66d:;
edi=ebx;
L19eb66f:;
ecx=M32(edi,0);
edx=M32(ebp-0x24u,0);
ecx=ecx^edi;
ecx=ecx+edx;
eax=ecx;
eax=eax^esi;
M32(ecx,0)=eax;
ecx=M32(edi,0);
ecx=ecx^edi;
ecx=ecx+edx;
edx=edx+0x4u;
M32(ebp-0x24u,0)=edx;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 t=(eax+1),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=edx,b=0x5d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eb250;}
L19eb69e:;
edx=0x560u;
M32(ebp-0x28u,0)=edx;

L19eb6b0:;
esi=M32(edx+0x29b1bb8u,0);
ebx=esi;
M32(ebp-0x20u,0)=esi;
ecx=(ebx+1);

L19eb6c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19eb6c0;}
L19eb6c7:;
ebx=ebx-ecx;
eax=esi;
edx=ebx;
M32(ebp-0x10u,0)=ebx;
esi=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=eax;
edi=ebx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19eb73c;}
L19eb6df:;
ecx=(ebx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x24u,0)=edx;
edx=esi;
L19eb6f4:;
edi=edi+M32(eax,8);
ebx=ebx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x34u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x34u,0);
edx=edx+M32(ebp-0x30u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
edx=edx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
eax=edx;
edi=edi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L19eb6f4;}
L19eb733:;
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
L19eb73c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb75c;}
L19eb740:;
esi=(eax-0x1u);
L19eb743:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb743;}
L19eb75c:;
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb7e7;}
L19eb775:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb7d7;}
L19eb780:;
eax=M32(ebp-0x10u,0);
esi=ebx;
edx=M32(ebp-0x20u,0);
eax=eax+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19eb7a1;}
L19eb790:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb7aa;}
L19eb796:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb790;}
L19eb7a1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb82a;}
L19eb7aa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb7d7;}
L19eb7b0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb82a;}
L19eb7b5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb7d7;}
L19eb7bd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb82a;}
L19eb7c2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eb7d7;}
L19eb7ca:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb82a;}
L19eb7cf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eb82a;}
L19eb7d7:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb775;}
L19eb7e4:;
edx=M32(ebp-0x8u,0);
L19eb7e7:;
{u32 a=ebx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebb05;}
L19eb7f3:;
eax=M32(ebp-0xcu,0);
esi=(ebx+21);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x1cu,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb859;}
L19eb810:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eb859;}
L19eb81b:;
ecx=M32(ebp-0xcu,0);
CP(0x19eb823)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L19eb8d9;
L19eb82a:;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x10u,0);
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^edi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ebacf;}
L19eb84e:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19ebacf;
L19eb859:;
edx=(esi+40);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+312);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,12);
{u32 t=eax;CP(0x19eb872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ebb0d;}
L19eb87f:;
edx=M32(ebp-0x24u,0);
eax=(esi+40);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=eax;
M32(ecx,20)=esi;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb8cd;}
L19eb8bf:;
eax=M32(edx,0);
M32(ecx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eb8cb;}
L19eb8c8:;
M32(eax,8)=ecx;
L19eb8cb:;
M32(edx,0)=ecx;
L19eb8cd:;
eax=M32(ecx,20);
esi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19eb8d9:;
M32(ebp-0x10u,0)=esi;
ecx=(ebx+21);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb8eb;}
L19eb8e3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ebb0d;}
L19eb8eb:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+16);
edx=M32(ebp-0x8u,0);
eax=M32(edx,0);
eax=eax^edx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(ebp-0xcu,0);
eax=M8(eax,4);
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=ebx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x19eb940)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi+ebx,20)=0x0u;
esp=esp+0xcu;
ebx=M32(ebp-0x8u,0);
edx=M32(ebx,0);
edx=edx^ebx;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19ebacd;}
L19eb97b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ebacd;}
L19eb986:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebb05;}
L19eb993:;
ecx=M32(ebx,0);
edi=(eax*4);
ecx=ecx^ebx;
eax=(edi-0x1u);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eb9c5;}
L19eb9ab:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eb9c5;}
L19eb9b6:;
ecx=M32(ebp-0xcu,0);
CP(0x19eb9be)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=edx;
goto L19eb9da;
L19eb9c5:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eb9d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
edx=eax;
L19eb9da:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eb9e6;}
L19eb9de:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ebb0d;}
L19eb9e6:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,0);
ecx=ecx^ebx;
ebx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
eax=(ebx+ebx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eba11;}
L19eba03:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x1cu,0);
L19eba11:;
eax=M32(ecx,0);
ebx=0;
M32(ebp-0x24u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eba66;}
L19eba1c:;

L19eba20:;
eax=M32(ecx,8);
esi=M32(eax+ebx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eba59;}
L19eba2a:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x14u,0);
edi=(ecx*2-0x1u);
L19eba37:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eba37;}
L19eba53:;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x1cu,0);
L19eba59:;
eax=M32(ecx,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eba20;}
L19eba63:;
esi=M32(ebp-0x10u,0);
L19eba66:;
edi=M32(ebp-0x8u,0);
edx=(eax*4);
ecx=M32(ecx,8);
eax=(edx-0x1u);
M32(ebp-0x24u,0)=edx;
ebx=M32(edi,0);
ebx=ebx^edi;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eba9f;}
L19eba84:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eba9f;}
L19eba8f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=eax;
CP(0x19eba9a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ebaae;
L19eba9f:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ebaab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ebaae:;
eax=M32(ebp-0x24u,0);
{u32 t=(ebx+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x18u,0);
{u32 t=(ebx+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x1cu,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,8)=eax;
goto L19ebacf;
L19ebacd:;
edi=ebx;
L19ebacf:;
ecx=M32(edi,0);
edx=M32(ebp-0x28u,0);
ecx=ecx^edi;
ecx=ecx+edx;
eax=ecx;
eax=eax^esi;
M32(ecx,0)=eax;
ecx=M32(edi,0);
ecx=ecx^edi;
ecx=ecx+edx;
edx=edx+0x4u;
M32(ebp-0x28u,0)=edx;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 t=(eax+1),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=edx,b=0x5b0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eb6b0;}
L19ebafe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L19ebb05:;
ecx=M32(ebp-0xcu,0);
SG(ebx);SG(edi);CP(0x19ebb0d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ebb0d);
L19ebb0d:;
ecx=M32(ebp-0xcu,0);
edx=0x4u;
CP(0x19ebb1a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ebb1a);
}
u32 f_19ebb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19ebb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,12);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ebbc3;}
L19ebb3d:;
edx=M32(eax,0);
{u8 a=M8(edx,3),b=0x81u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ebbc3;}
L19ebb45:;
esi=M32(edx,8);
eax=(edx+8);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19ebbc3;}
L19ebb4f:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0xcu,0);
eax=eax+0x5a8u;
edx=edx+0x20u;
edi=0x1u;
esi=esi+edx;
ebx=M32(eax,0);
ebx=ebx^eax;
eax=M32(ecx,0);
edx=M32(eax,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+eax,14));
edx=(ebx+12);
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19ebb90:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ebba1;}
L19ebb9c:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ebbb4;}
L19ebba1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ebbaf;}
L19ebba8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19ebb90;
L19ebbaf:;
edi=0x29b20e0u;
L19ebbb4:;
{u32 a=M32(edi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ebc30;}
L19ebbba:;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19ebbc3:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
M32(ebp-0x4u,0)=ecx;
edx=M32(eax+ebx*4,1496);
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ebc36;}
L19ebbdc:;
ebx=M32(eax,1448);
esi=(edx+24);
eax=eax+0x5a8u;
edi=0x1u;
ebx=ebx^eax;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
edx=(ebx+12);
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;

L19ebc10:;
eax=M32(edi,28);
ecx=eax;
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ebc22;}
L19ebc1d:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ebbb4;}
L19ebc22:;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ebbaf;}
L19ebc29:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19ebc10;
L19ebc30:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L19ebc36:;
ecx=ecx^M32(ecx,0);
ecx=ecx+0x5b0u;
eax=M32(ecx+ebx*4,0);
ecx=(ecx+ebx*4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax^ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19ebc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19ebc50:;
CP(0x19ebc55)g_esp=esp;eax=f_19ebb20(ecx,edx);esp+=4;edx=RG(edx);
eax=eax+0x14u;
esp+=4;return eax;
}
u32 f_19ebc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ebc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,28);
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=eax;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=edx;
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp,24);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=0;
M32(ebp,20)=eax;
eax=M32(ebp,28);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=M32(ebp,20);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp,8);eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=ecx;
edi=eax;
ebx=edx;
eax=M32(ebp,24);
{u64 r=(u64)eax*M32(ebp,8);eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x4u,0)=eax;
ecx=edx;
eax=M32(ebp,24);
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
eax=edx;
edx=M32(ebp,20);
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
esi=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=0;
ecx=ecx|M32(ebp-0x4u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xcu,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebd12;}
L19ebd03:;
if((ca<cb)){goto L19ebd09;}
L19ebd05:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ebd12;}
L19ebd09:;
eax=0x1u;
edx=0;
goto L19ebd20;
L19ebd12:;
x0=(V){0,0,0,0};
M64(ebp,8)=v_lo64(x0);
edx=M32(ebp,12);
eax=M32(ebp,8);
L19ebd20:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ebd47;}
L19ebd24:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebd47;}
L19ebd29:;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
x0=(V){0,0,0,0};
M64(ebp,8)=v_lo64(x0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,28),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(ebp,8);
eax=eax|esi;
ecx=M32(ebp,12);
edx=edx|ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19ebd47:;
ecx=0;
esi=0x1u;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,28),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax|esi;
esi=M32(esp,0);esp+=4;
edx=edx|ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19ebd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ebd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ecx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x5cu,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x58u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ebd8d;}
L19ebd7e:;
esi=esi|0x100000u;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x5cu,0)=ebx;
M32(ebp-0x58u,0)=esi;
L19ebd8d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,16)=esi;
ecx=(eax-0x433u);
edx=0xfffffbceu;
if(((i32)fr==0)){ecx=edx;}
edi=ecx;
M32(ebp,16)=ecx;
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 a=edi,b=0x35u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ebdf2;}
L19ebdac:;
edx=0;
ecx=0;
eax=edi;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx&ebx;
ecx=ecx&esi;
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L19ebdef;}
L19ebdd1:;
eax=M32(ebp,8);
x1=v_q(M64(ebp-0x5cu,0));
x0=v_d(edi);
x1=S_psrlq(x1,v_lo64(x0));
M32(eax,8)=edx;
M64(eax,0)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ebdef:;
ecx=M32(ebp,16);
L19ebdf2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ebe0b;}
L19ebdf6:;
{u32 a=esi,b=0x100000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ebe0b;}
L19ebdfe:;
{u32 a=ecx,b=0xfffffbceu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ebe0b;}
L19ebe06:;
edx=(ebx+1);
goto L19ebe0d;
L19ebe0b:;
edx=0;
L19ebe0d:;
eax=ebx;
edi=0;
{u32 n=2,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
ebx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x48u,0)=eax;
M32(ebp-0x50u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0xfffffffeu,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x3cu,0)=ebx;
ebx=0x124u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0x2u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x54u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x40u,0)=edi;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x58u,0)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
eax=ecx*0x4d104u;
edx=edx&0xfffe0040u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
{u32 n=20;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0xffcad962u;
ebx=ebx-edx;
M32(ebp-0x34u,0)=edx;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx&0xfu;
M32(ebp,16)=ebx;
esi=M32(ebx*8+0x29b25e0u,0);
ecx=(eax+eax*2);
eax=M32(ebx*8+0x29b25e4u,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ecx*8+0x29b2168u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
ebx=edx;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x28u,0)=eax;
ecx=edx;
edx=M32(ebp-0x8u,0);
eax=esi;
{u64 r=(u64)eax*M32(edx*8+0x29b216cu,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=M32(ebp,16);
ecx=M32(eax*8+0x29b25e4u,0);
eax=ecx;
{u64 r=(u64)eax*M32(edi*8+0x29b216cu,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x20u,0)=eax;
eax=ecx;
ecx=M32(edi*8+0x29b2170u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x38u,0)=edx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
edi=edx;
eax=M32(ebp,16);
ebx=M32(eax*8+0x29b25e0u,0);
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=ebx;
ecx=edx;
edx=M32(ebp-0x8u,0);
ebx=M32(edx*8+0x29b2174u,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x30u,0)=eax;
esi=eax;
eax=M32(ebp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=0;
eax=M32(eax*8+0x29b25e4u,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=M32(ebp-0xcu,0);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=0;
eax=eax|M32(ebp-0x28u,0);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x30u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ebf61;}
L19ebf4d:;
if((ca<cb)){goto L19ebf53;}
L19ebf4f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ebf61;}
L19ebf53:;
eax=0;
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x1cu,0)=eax;
goto L19ebf75;
L19ebf61:;
x0=(V){0,0,0,0};
M64(ebp-0x2cu,0)=v_lo64(x0);
eax=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=eax;
L19ebf75:;
eax=M32(ebp,16);
edx=M32(ebp-0x8u,0);
ecx=(eax*4);
eax=M32(edx*8+0x29b2178u,0);
edx=M32(edx*8+0x29b217cu,0);
SG(eax);CP(0x19ebf95)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
edi=eax;
edi=edi&0xfu;
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=edi;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=0;
eax=eax&esi;
ecx=esi;
M32(ebp,16)=eax;
eax=M32(ebp-0x18u,0);
{u32 b=M32(ebp-0x20u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
SG(eax);CP(0x19ebfbe)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=esi;
eax=M32(ebp-0x30u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0xcu,0);
M32(ebp-0x38u,0)=ebx;
edi=edi&0x7u;
SG(eax);CP(0x19ebfd6)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
ebx=eax;
eax=M32(ebp-0x3cu,0);
esi=edx;
edx=M32(ebp-0x40u,0);
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a-b-c);esi=r;}
{u32 b=0x4u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
SG(eax);CP(0x19ebff3)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x19ec003)g_esp=esp;eax=f_19ebc60(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x18u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x50u,0);
SG(eax);CP(0x19ec01a)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x19ec027)g_esp=esp;eax=f_19ebc60(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x18u;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x58u,0);
SG(eax);CP(0x19ec03e)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x19ec04b)g_esp=esp;eax=f_19ebc60(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x30u,0);
esp=esp+0x18u;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 n=2,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ec074;}
L19ec06b:;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec15a;}
L19ec074:;
eax=ebx;
edx=0xcccccccdu;
edi=(edx-0x1u);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp,12)=eax;
esi=edx;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x58u,0)=edx;
eax=ecx;
ecx=0xcccccccdu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(ebp-0x10u,0);
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x54u,0)=edx;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x58u,0);
M32(ebp-0x4cu,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(ebp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
ebx=edx;
edx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=edx;
{u32 n=3,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=eax&0x1u;
M32(ebp-0x1cu,0)=eax;
esi=ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ecx;
M32(ebp,16)=ecx;
edi=ebx;
ecx=ebx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=M32(ebp-0x1cu,0);
{u32 n=3,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xcu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec115;}
L19ec10b:;
if((ca<cb)){goto L19ec111;}
L19ec10d:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec115;}
L19ec111:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L19ec117;
L19ec115:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L19ec117:;
{u32 b=M32(ebp-0x1cu,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0x28u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec133;}
L19ec128:;
if((fa>fb)){goto L19ec12f;}
L19ec12a:;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec133;}
L19ec12f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L19ec135;
L19ec133:;
eax=(eax&0xffffff00u)|(u8)(0);
L19ec135:;
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ec15f;}
L19ec139:;
esi=M32(ebp,8);
ecx=M32(ebp-0x34u,0);
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 b=M32(ebp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esi,0)=eax;
eax=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,4)=edx;
M32(esi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec15a:;
edx=M32(ebp-0x14u,0);
goto L19ec162;
L19ec15f:;
ebx=M32(ebp-0x50u,0);
L19ec162:;
esi=M32(ebp-0x10u,0);
edx=edx&0x1u;
ecx=ebx;
edi=0;
{u32 n=2,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=M32(ebp-0x18u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp,16)=eax;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xcu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec191;}
L19ec184:;
if((ca<cb)){goto L19ec18b;}
L19ec186:;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec191;}
L19ec18b:;
M8(ebp,19)=0x1u;
goto L19ec195;
L19ec191:;
M8(ebp,19)=0x0u;
L19ec195:;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0x4u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec1af;}
L19ec1a4:;
if((ca<cb)){goto L19ec1ab;}
L19ec1a6:;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec1af;}
L19ec1ab:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L19ec1b1;
L19ec1af:;
edx=(edx&0xffffff00u)|(u8)(0);
L19ec1b1:;
eax=ebx;
eax=eax&0x1u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a-b-c);esi=r;}
{u32 b=0x3u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec1d1;}
L19ec1c6:;
if((fa>fb)){goto L19ec1cd;}
L19ec1c8:;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec1d1;}
L19ec1cd:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L19ec1d3;
L19ec1d1:;
eax=(eax&0xffffff00u)|(u8)(0);
L19ec1d3:;
{u8 a=M8(ebp,19),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
eax=(u8)edx;
if((fa!=fb)){ecx=eax;}
eax=(u8)ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(ebp,8);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(eax,0)=ecx;
ecx=M32(ebp-0x34u,0);
esi=M32(esp,0);esp+=4;
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
}
u32 f_19ec200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ec200:;
{u8 a=M8(ecx-0x1u,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x1u);
if((fa!=fb)){goto L19ec21b;}
L19ec209:;

L19ec210:;
ecx=eax;
{u8 a=M8(ecx-0x1u,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x1u);
if((fa==fb)){goto L19ec210;}
L19ec21b:;
eax=ecx;
esp+=4;return eax;
}
u32 f_19ec220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ec220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
x0=x1;
esp-=4;M32(esp,0)=esi;
M64(ebp-0x20u,0)=v_lo64(x0);
esi=ecx;
ecx=M32(ebp-0x1cu,0);
ebx=ecx;
edx=ecx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=20;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0xfffffu;
edx=edx&0x7ffu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x20u,0);
{u32 a=edx,b=0x7ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec286;}
L19ec257:;
{u32 b=ecx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!((i32)fr==0)){goto L19ec273;}
L19ec25b:;
eax=0x38f71a1u;
eax=eax-ebx;
ecx=M32(eax,0);
eax=(ebx+esi);
eax=eax+0x3u;
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec273:;
ecx=0x6e616eu;
eax=esi;
eax=eax+0x3u;
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec286:;
M8(esi,0)=0x2du;
esi=esi+ebx;
M32(ebp-0x1cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ec2a5;}
L19ec292:;
eax=edi;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L19ec2a5;}
L19ec298:;
M8(esi,0)=0x30u;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec2a5:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x38u);
ecx=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19ec2b2)g_esp=esp;eax=f_19ebd60(ecx,0);esp+=4;x1=g_x1;
esp=esp+0xcu;
edi=(ebp-0x4cu);
M32(ebp-0xcu,0)=edi;
x0=MV(eax,0);
ebx=x0[0];
MV(ebp-0x38u,0)=x0;
x0=S_psrldq(x0,4);
ecx=x0[0];
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ec2e5;}
L19ec2d9:;
{u32 a=ebx,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec39e;}
L19ec2e5:;
eax=ebx;
edx=0x3886594bu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edi=0x346dc5d6u;
M32(ebp-0x18u,0)=eax;
esi=edx;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x14u,0)=edx;
eax=ecx;
ecx=0x3886594bu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(ebp-0x4u,0);
edx=0x346dc5d6u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=eax;
esi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=M32(ebp-0x8u,0);
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ebx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=(ebx-0x4u);
{u32 n=11,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=esi*0x2710u;
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
edi=edi-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M16(edx*2+0x29b2510u,0);
M16(ecx,0)=(u16)eax;
eax=edx*0x64u;
edi=edi-eax;
eax=M16(edi*2+0x29b2510u,0);
edi=ecx;
ecx=M32(ebp-0x4u,0);
M16(ebx-0x2u,0)=(u16)eax;
ebx=esi;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L19ec2e5;}
L19ec38d:;
if(0){goto L19ec39b;}
L19ec38f:;
{u32 a=ebx,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ec2e5;}
L19ec39b:;
esi=M32(ebp-0x1cu,0);
L19ec39e:;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ec3c7;}
L19ec3a3:;
eax=0x51eb851fu;
edi=edi+0xfffffffeu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
ebx=ebx-eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebx*2+0x29b2510u,0));
ebx=edx;
M16(edi,0)=(u16)eax;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ec3a3;}
L19ec3c7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ec3d1;}
L19ec3cb:;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(edi,0)=(u8)ebx;
L19ec3d1:;
ebx=M32(ebp-0x30u,0);
edx=(ebp-0x4cu);
edx=edx-edi;
ebx=ebx+edx;
eax=(ebx+5);
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ec473;}
L19ec3e7:;
x0=MV(edi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19ec41f;}
L19ec3ee:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,16));
ecx=esi;
ecx=ecx-ebx;
M16(esi,0)=0x2e30u;
M32(esi,2)=0x30303030u;
edx=edx-ebx;
M8(esi,6)=0x30u;
MV(ecx,2)=x0;
M8(ecx,18)=(u8)eax;
ecx=(esi+2);
ecx=ecx+edx;
CP(0x19ec418)g_esp=esp;eax=f_19ec200(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec41f:;
eax=(ebx+esi);
MV(esi,0)=x0;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec436;}
L19ec429:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,16));
M8(esi,16)=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec436:;
if(((i32)fa>=(i32)fb)){goto L19ec454;}
L19ec438:;
x0=MV(edi+ebx,0);
ecx=(esi+1);
M8(eax,0)=0x2eu;
ecx=ecx+edx;
MV(eax,1)=x0;
CP(0x19ec44d)g_esp=esp;eax=f_19ec200(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec454:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,16));
M8(esi,16)=(u8)eax;
eax=(ebx+esi);
M32(edx+esi,0)=0x30303030u;
M32(edx+esi,4)=0x30303030u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
L19ec473:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
x0=MV(edi,1);
M8(esi,0)=(u8)eax;
eax=(edx+esi);
M8(esi,1)=0x2eu;
ecx=(eax+1);
MV(esi,2)=x0;
{u8 a=M8(eax,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec49b;}
L19ec48e:;

L19ec490:;
ecx=eax;
{u8 a=M8(ecx-0x1u,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x1u);
if((fa==fb)){goto L19ec490;}
L19ec49b:;
eax=(ebx-0x1u);
M8(ecx,0)=0x65u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=(ecx+1);
edx=(u32)((i32)eax>>31);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
esi=eax;
esi=esi^edx;
esi=esi-edx;
ecx=(ecx*2+43);
M8(edi,0)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec4db;}
L19ec4bf:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+48);
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx*0xffffff9cu;
esi=esi+eax;
L19ec4db:;
eax=(eax&0xffff0000u)|(u16)(M16(esi*2+0x29b2510u,0));
M16(edi,0)=(u16)eax;
eax=(edi+2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;return eax;
}
u32 f_19ec4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19ec4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,44);
esp=esp-0x8u;
ecx=M32(eax,0);
eax=M32(0x4303e70u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec534;}
L19ec50b:;
eax=(ebp-0x8u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M64(ebp-0x8u,0)=v_lo64(x0);
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
CP(0x19ec528)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(0x4303e68u,0)));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19ec534:;
esp-=4;M32(esp,0)=0x4303e70u;
CP(0x19ec53e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4303e70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec50b;}
L19ec54a:;
eax=(ebp-0x8u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M64(ebp-0x8u,0)=v_lo64(x0);
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
CP(0x19ec567)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
esp-=4;M32(esp,0)=0x4303e70u;
M64(0x4303e68u,0)=v_lo64(x1);
CP(0x19ec585)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L19ec50b;
}
u32 f_19ec590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19ec590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec5b7;}
L19ec599:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec5b7;}
L19ec59f:;
eax=M32(ebp,16);
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ec5b7;}
L19ec5a9:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec5b3;}
L19ec5ae:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ec5b7;}
L19ec5b3:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ec5b7:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ec5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ec5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec5f8;}
L19ec5c9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec5f8;}
L19ec5cf:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec5f8;}
L19ec5d8:;
x0=v_q(M64(eax,0));
eax=M32(ebp,12);
x0=S_andps(x0,MV(0x399a950u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ec5f8:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ec600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x6=g_x6;V x7=g_x7;u32 fa=0,fb=0;
L19ec600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec636;}
L19ec609:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec636;}
L19ec60f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec636;}
L19ec618:;
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x19ec621)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec636:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 fa=0,fb=0;
L19ec640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec676;}
L19ec649:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec676;}
L19ec64f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec676;}
L19ec658:;
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x19ec661)g_esp=esp;eax=f_26e2170(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec676:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ec680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec6c2;}
L19ec68c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec6c2;}
L19ec692:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec6c2;}
L19ec69b:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec6c2;}
L19ec6a4:;
fp_push(MD(eax,0));
fp_push(MD(ecx,0));
SG(eax);SG(ebx);SG(ebp);CP(0x19ec6ad)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec6c2:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19ec6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec706;}
L19ec6d9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec706;}
L19ec6df:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec706;}
L19ec6e8:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x19ec6f1)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec706:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 fa=0,fb=0;
L19ec710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec74b;}
L19ec719:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec74b;}
L19ec71f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec74b;}
L19ec728:;
fp_push(MD(eax,0));
esp=esp-0x8u;
MD(esp,0)=ST(0);fp_pop();
CP(0x19ec735)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp,12);
esp=esp+0x8u;
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec74b:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ec750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec782;}
L19ec759:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec782;}
L19ec75f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec782;}
L19ec768:;
fp_push(MD(eax,0));
SG(eax);SG(ebx);SG(ebp);CP(0x19ec76f)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec782:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L19ec790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec7c6;}
L19ec799:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec7c6;}
L19ec79f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec7c6;}
L19ec7a8:;
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x19ec7b1)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec7c6:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ec7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec809;}
L19ec7d9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec809;}
L19ec7df:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec809;}
L19ec7e8:;
x0=v_q(M64(eax,0));
x0=S_divsd(x0,v_q(M64(0x398ff58u,0)));
eax=M32(ebp,12);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ec809:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ec810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19ec810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec846;}
L19ec819:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec846;}
L19ec81f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec846;}
L19ec828:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x19ec831)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec846:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L19ec850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec8cb;}
L19ec859:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec8cb;}
L19ec85f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec8cb;}
L19ec868:;
x3=v_q(M64(eax,0));
x4=v_q(M64(0x3990e90u,0));
x0=x3;
x2=v_q(M64(0x3990c40u,0));
x4=S_andps(x4,x3);
x0=S_xorps(x0,x4);
x5=v_q(M64(0x3990480u,0));
x0=S_cmpsd(x0,x2,1);
eax=M32(ebp,12);
x1=x3;
M32(eax,12)=0x3u;
x2=S_andps(x2,x0);
x2=S_orps(x2,x4);
x1=S_addsd(x1,x2);
x1=S_subsd(x1,x2);
x0=x1;
x0=S_subsd(x0,x3);
x0=S_cmpsd(x0,x4,6);
x0=S_andps(x0,x5);
x1=S_subsd(x1,x0);
M64(eax,0)=v_lo64(x1);
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ec8cb:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ec8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ec8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec912;}
L19ec8dc:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec912;}
L19ec8e2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec912;}
L19ec8eb:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec912;}
L19ec8f4:;
fp_push(MD(eax,0));
fp_push(MD(ecx,0));
SG(eax);SG(ebx);SG(ebp);CP(0x19ec8fd)g_esp=esp;eax=f_26dffd0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec912:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ec920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec982;}
L19ec92f:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec982;}
L19ec935:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec982;}
L19ec93e:;
x0=v_q(M64(eax,0));
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
SG(ebx);CP(0x19ec954)g_esp=esp;eax=f_26b170c(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(esp,72));
esp=esp+0xcu;
eax=M32(ebp,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M32(eax,28)=0x3u;
MD(eax,0)=ST(0);fp_pop();
M64(eax,16)=v_lo64(x0);
eax=0x2u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec982:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19ec990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ec9e2;}
L19ec99c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ec9e2;}
L19ec9a2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec9e2;}
L19ec9ab:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ec9e2;}
L19ec9b4:;
x0=v_q(M64(eax,0));
eax=S_tt(MD(ecx,0));
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x19ec9ca)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ec9e2:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ec9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19ec9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eca26;}
L19ec9f9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19eca26;}
L19ec9ff:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eca26;}
L19eca08:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x19eca11)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19eca26:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19eca30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19eca30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,28);
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecb0d;}
L19eca4a:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecb0d;}
L19eca54:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecb0d;}
L19eca61:;
x0=v_q(M64(ecx,0));
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eca85;}
L19eca6a:;
g_x0=x0;g_x2=x2;CP(0x19eca6f)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19eca6f:;
M64(esi,0)=v_lo64(x0);
eax=0x1u;
M32(esi,12)=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19eca85:;
edi=M32(ebp,24);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecb0d;}
L19eca8e:;
x1=v_q(M64(edi,0));
{double a=v_g(x1),b=MD(0x39905c0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ecac4;}
L19ecaa0:;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x19ecaad)g_esp=esp;eax=f_26bcfce(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(esi,0)=ST(0);fp_pop();
esp=esp+0x8u;
M32(esi,12)=0x3u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecac4:;
{double a=v_g(x1),b=MD(0x3990710u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ecad9;}
L19ecad2:;
g_x0=x0;CP(0x19ecad7)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19eca6f;
L19ecad9:;
g_x0=x0;g_x2=x2;CP(0x19ecade)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(esp,56)=v_lo64(x0);
x0=v_q(M64(edi,0));
g_x0=x0;g_x2=x2;CP(0x19ecaed)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(esp,56));
eax=0x1u;
x1=S_divsd(x1,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecb0d:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L19ecb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,28);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecb90;}
L19ecb2e:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecb90;}
L19ecb34:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecb90;}
L19ecb3d:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecb90;}
L19ecb46:;
x1=v_q(M64(eax,0));
x1=S_maxsd(x1,v_q(M64(ecx,0)));
ecx=0x3u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecb79;}
L19ecb57:;
eax=eax+0x10u;

L19ecb60:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecb90;}
L19ecb66:;
x0=v_q(M64(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_maxsd(x0,x1);
eax=eax+0x10u;
x1=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ecb60;}
L19ecb79:;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x1);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecb90:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L19ecba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,28);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecc10;}
L19ecbae:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecc10;}
L19ecbb4:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecc10;}
L19ecbbd:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecc10;}
L19ecbc6:;
x1=v_q(M64(eax,0));
x1=S_minsd(x1,v_q(M64(ecx,0)));
ecx=0x3u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecbf9;}
L19ecbd7:;
eax=eax+0x10u;

L19ecbe0:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecc10;}
L19ecbe6:;
x0=v_q(M64(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_minsd(x0,x1);
eax=eax+0x10u;
x1=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ecbe0;}
L19ecbf9:;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x1);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecc10:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ecc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecc8a;}
L19ecc2f:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecc8a;}
L19ecc35:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecc8a;}
L19ecc3e:;
x0=v_q(M64(eax,0));
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x19ecc54)g_esp=esp;eax=f_26bd1f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0xcu;
x0=v_q(M64(esp,48));
MD(esp,56)=ST(0);fp_pop();
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,56));
M32(eax,12)=0x3u;
M64(eax,16)=v_lo64(x0);
M32(eax,28)=0x3u;
eax=0x2u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecc8a:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L19ecca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecce8;}
L19eccac:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecce8;}
L19eccb2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecce8;}
L19eccbb:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecce8;}
L19eccc4:;
x0=v_q(M64(eax,0));
x1=v_q(M64(ecx,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19eccd1)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecce8:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19eccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19eccf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecd29;}
L19eccf9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecd29;}
L19eccff:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecd29;}
L19ecd08:;
x0=v_q(M64(eax,0));
eax=M32(ebp,12);
x0=S_mulsd(x0,v_q(M64(0x398ff58u,0)));
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ecd29:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ecd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ecd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecd62;}
L19ecd39:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecd62;}
L19ecd3f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecd62;}
L19ecd48:;
fp_push(MD(eax,0));
SG(eax);SG(ebx);SG(ebp);CP(0x19ecd4f)g_esp=esp;eax=f_26dffa0(ecx,0);esp=RG(esp);edx=RG(edx);
eax=M32(ebp,12);
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecd62:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L19ecd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecda6;}
L19ecd79:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecda6;}
L19ecd7f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecda6;}
L19ecd88:;
x0=v_q(M64(eax,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x19ecd91)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecda6:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ecdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecde5;}
L19ecdb9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecde5;}
L19ecdbf:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecde5;}
L19ecdc8:;
x0=v_q(M64(eax,0));
x0=S_sqrtpd(x0,x0);
eax=M32(ebp,12);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ecde5:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ecdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ecdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ece22;}
L19ecdf9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ece22;}
L19ecdff:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ece22;}
L19ece08:;
fp_push(MD(eax,0));
SG(eax);SG(ebx);SG(ebp);CP(0x19ece0f)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ece22:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ece30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5=g_x5;V x6=g_x6;V x7={0,0,0,0};u32 fa=0,fb=0;
L19ece30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ece66;}
L19ece39:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ece66;}
L19ece3f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ece66;}
L19ece48:;
x0=v_q(M64(eax,0));
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x19ece51)g_esp=esp;eax=f_26e2d40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ece66:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ece70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19ece70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecee0;}
L19ece7c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecee0;}
L19ece82:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecee0;}
L19ece8b:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecee0;}
L19ece94:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
ecx=S_tt(v_g(x0));
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ecee0;}
L19eceb0:;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ecee0:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ecef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ecef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecfb2;}
L19ecf06:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ecfb2;}
L19ecf10:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecfb2;}
L19ecf1d:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecfb2;}
L19ecf2a:;
x0=v_q(M64(ecx,0));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,8));
M64(esp,24)=(u64)fp_round(ST(0));fp_pop();
fp_push(MD(esp,16));
M64(esp,8)=(u64)fp_round(ST(0));fp_pop();
ecx=M32(esp,8);
edx=0x3u;
ecx=ecx&M32(esp,24);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ecf86;}
L19ecf5f:;
eax=eax+0x10u;
L19ecf62:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ecfb2;}
L19ecf68:;
x0=v_q(M64(eax,0));
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
M64(esp,16)=(u64)fp_round(ST(0));fp_pop();
ecx=ecx&M32(esp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ecf62;}
L19ecf86:;
eax=M32(ebp,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ecfb2:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ecfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ecfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed02a;}
L19ecfdc:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed02a;}
L19ecfe2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed02a;}
L19ecfeb:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=~a;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ed02a:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ed040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ed040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed102;}
L19ed056:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed102;}
L19ed060:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed102;}
L19ed06d:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed102;}
L19ed07a:;
x0=v_q(M64(ecx,0));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,8));
M64(esp,24)=(u64)fp_round(ST(0));fp_pop();
fp_push(MD(esp,16));
M64(esp,8)=(u64)fp_round(ST(0));fp_pop();
ecx=M32(esp,8);
edx=0x3u;
ecx=ecx|M32(esp,24);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed0d6;}
L19ed0af:;
eax=eax+0x10u;
L19ed0b2:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed102;}
L19ed0b8:;
x0=v_q(M64(eax,0));
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
M64(esp,16)=(u64)fp_round(ST(0));fp_pop();
ecx=ecx|M32(esp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ed0b2;}
L19ed0d6:;
eax=M32(ebp,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed102:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ed110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed1d2;}
L19ed126:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed1d2;}
L19ed130:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed1d2;}
L19ed13d:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed1d2;}
L19ed14a:;
x0=v_q(M64(ecx,0));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,8));
M64(esp,24)=(u64)fp_round(ST(0));fp_pop();
fp_push(MD(esp,16));
M64(esp,8)=(u64)fp_round(ST(0));fp_pop();
ecx=M32(esp,8);
edx=0x3u;
ecx=ecx^M32(esp,24);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed1a6;}
L19ed17f:;
eax=eax+0x10u;
L19ed182:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed1d2;}
L19ed188:;
x0=v_q(M64(eax,0));
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
M64(esp,16)=(u64)fp_round(ST(0));fp_pop();
ecx=ecx^M32(esp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ed182;}
L19ed1a6:;
eax=M32(ebp,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed1d2:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19ed1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed291;}
L19ed1f6:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed291;}
L19ed200:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed291;}
L19ed20d:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed291;}
L19ed216:;
x0=v_q(M64(ecx,0));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,8));
M64(esp,24)=(u64)fp_round(ST(0));fp_pop();
fp_push(MD(esp,16));
M64(esp,8)=(u64)fp_round(ST(0));fp_pop();
edx=M32(esp,8);
ecx=0x3u;
edx=edx&M32(esp,24);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed274;}
L19ed24b:;
eax=eax+0x10u;

L19ed250:;
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed291;}
L19ed256:;
x0=v_q(M64(eax,0));
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
M64(esp,16)=(u64)fp_round(ST(0));fp_pop();
edx=edx&M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ed250;}
L19ed274:;
eax=M32(ebp,12);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(eax,0)=ecx;
M32(eax,12)=0x1u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed291:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ed2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,28);
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed37a;}
L19ed2b6:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed37a;}
L19ed2c0:;
edx=M32(ebp,16);
{u32 a=M32(edx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed37a;}
L19ed2cd:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed37a;}
L19ed2da:;
x0=v_q(M64(edx,0));
M64(esp,16)=v_lo64(x0);
x0=v_q(M64(eax,0));
fp_push(MD(esp,16));
M64(esp,8)=(u64)fp_round(ST(0));fp_pop();
esi=S_tt(v_g(x0));
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed335;}
L19ed2f9:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ed37a;}
L19ed2fe:;
eax=M32(esp,8);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
L19ed31d:;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed335:;
{u32 a=M32(eax,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed37a;}
L19ed33b:;
ecx=S_tt(MD(eax,16));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ed37a;}
L19ed344:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ed37a;}
L19ed348:;
eax=(ecx+esi);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed37a;}
L19ed350:;
eax=M32(esp,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=0xfffffffeu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
goto L19ed31d;
L19ed37a:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ed390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed3fb;}
L19ed39c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed3fb;}
L19ed3a2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed3fb;}
L19ed3ab:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed3fb;}
L19ed3b4:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebp-0x10u,0);
ecx=S_tt(v_g(x0));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ed3fb:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ed410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19ed410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed480;}
L19ed41c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed480;}
L19ed422:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed480;}
L19ed42b:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed480;}
L19ed434:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
ecx=S_tt(v_g(x0));
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ed480;}
L19ed450:;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ed480:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ed490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19ed490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,28);
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed5a2;}
L19ed4a7:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed5a2;}
L19ed4b1:;
edx=M32(ebp,16);
{u32 a=M32(edx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed5a2;}
L19ed4be:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed5a2;}
L19ed4cb:;
{u32 a=M32(eax,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed5a2;}
L19ed4d5:;
x0=v_q(M64(edx,0));
M64(esp,16)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(esp,24)=v_lo64(x0);
x0=v_q(M64(eax,16));
fp_push(MD(esp,16));
M64(esp,8)=(u64)fp_round(ST(0));fp_pop();
fp_push(MD(esp,24));
M64(esp,16)=(u64)fp_round(ST(0));fp_pop();
edi=S_tt(v_g(x0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed551;}
L19ed507:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ed5a2;}
L19ed510:;
edx=M32(esp,16);
ecx=edi;
eax=M32(esp,8);
edx=edx&0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=edi&31,a=eax;eax=a&~(1u<<n);}
edx=edx|eax;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
L19ed538:;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed551:;
{u32 a=M32(eax,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed5a2;}
L19ed557:;
ecx=S_tt(MD(eax,32));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ed5a2;}
L19ed560:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ed5a2;}
L19ed564:;
eax=(ecx+edi);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed5a2;}
L19ed56c:;
eax=M32(esp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=0xfffffffeu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
esi=edx;
eax=eax&edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi&M32(esp,8);
esi=esi|eax;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
goto L19ed538;
L19ed5a2:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ed5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed61b;}
L19ed5bc:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed61b;}
L19ed5c2:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed61b;}
L19ed5cb:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed61b;}
L19ed5d4:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebp-0x10u,0);
ecx=S_tt(v_g(x0));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ed61b:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ed630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19ed630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed6a0;}
L19ed63c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed6a0;}
L19ed642:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed6a0;}
L19ed64b:;
ecx=M32(ebp,24);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed6a0;}
L19ed654:;
x0=v_q(M64(eax,0));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
ecx=S_tt(v_g(x0));
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ed6a0;}
L19ed670:;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ed6a0:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ed6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ed6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed6f2;}
L19ed6b9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed6f2;}
L19ed6bf:;
edx=M32(ebp,8);
eax=M32(ebp,16);
edx=edx+0x14u;
ecx=M32(eax,12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax+ecx*4);
ecx=M32(eax,1456);
eax=eax+0x5b0u;
ecx=ecx^eax;
eax=M32(ebp,12);
M32(eax,0)=ecx;
M32(eax,12)=0x5u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed6f2:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19ed700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed86b;}
L19ed712:;
edx=M32(ebp,16);
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed86b;}
L19ed71f:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed86b;}
L19ed72c:;
edx=M32(edx,0);
M32(ebp-0x4u,0)=edx;
edi=S_tt(MD(eax,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed74b;}
L19ed73a:;
{u32 a=M32(eax,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed747;}
L19ed740:;
esi=S_tt(MD(eax,16));
goto L19ed74d;
L19ed747:;
esi=0;
goto L19ed74d;
L19ed74b:;
esi=edi;
L19ed74d:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed86b;}
L19ed756:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed86b;}
L19ed75e:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ed86b;}
L19ed76e:;
eax=M32(ebp,20);
esi=esi-edi;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed86b;}
L19ed786:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed821;}
L19ed792:;
ecx=M32(ebp,12);
ebx=(esi-0x4u);
edx=edx+0x15u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edi;
ecx=ecx+0x10u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(ebx*4);
M32(ebp,28)=eax;

L19ed7b0:;
eax=M8(edx-0x2u,0);
edx=(edx+4);
M32(ecx-0x4u,0)=0x3u;
ecx=(ecx+64);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx-0x50u,0)=v_lo64(x0);
eax=M8(edx-0x5u,0);
M32(ecx-0x34u,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx-0x40u,0)=v_lo64(x0);
eax=M8(edx-0x4u,0);
M32(ecx-0x24u,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx-0x30u,0)=v_lo64(x0);
eax=M8(edx-0x3u,0);
M32(ecx-0x14u,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx-0x20u,0)=v_lo64(x0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed7b0;}
L19ed81b:;
ebx=M32(ebp,28);
edx=M32(ebp-0x4u,0);
L19ed821:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ed862;}
L19ed825:;
eax=(edx+20);
ecx=ebx;
edx=(edi-0x1u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,12);
eax=eax+ebx;
edi=esi;
edx=edx+eax;
edi=edi-ebx;

L19ed840:;
eax=M8(edx,0);
edx=(edx+1);
M32(ecx,12)=0x3u;
ecx=(ecx+16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ecx-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed840;}
L19ed862:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ed86b:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ed880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19ed880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,28);
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19edca7;}
L19ed894:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19edca7;}
L19ed89e:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed8c2;}
L19ed8a3:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edca7;}
L19ed8b0:;
ecx=S_tt(MD(eax,0));
eax=(u8)ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edca7;}
L19ed8bf:;
M8(ebp-0x1cu,0)=(u8)ecx;
L19ed8c2:;
ecx=0x2u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ed8f5;}
L19ed8cb:;
esi=M32(ebp,24);

L19ed8d0:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edca7;}
L19ed8da:;
ebx=S_tt(MD(esi,0));
eax=(u8)ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edca7;}
L19ed8e9:;
M8(ebp+ecx-0x1du,0)=(u8)ebx;
esi=esi+0x10u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ed8d0;}
L19ed8f5:;
eax=edx;
M8(ebp+edx-0x1cu,0)=0x0u;
ecx=(ebp-0x1cu);
M32(ebp-0x8u,0)=eax;
esi=0;
M32(ebp-0xcu,0)=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ed968;}
L19ed911:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=(ebp-0x1cu);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L19ed921:;
edi=edi+M32(ecx,8);
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(ebp-0x28u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x28u,0);
ebx=ebx+M32(ebp-0x24u,0);
esi=esi^edi;
esi=esi-ecx;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(ebp-0xcu,0)=ecx;
eax=M32(ebp-0x8u,0);
eax=eax-0xcu;
M32(ebp-0x8u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed921;}
L19ed965:;
edx=M32(ebp,28);
L19ed968:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ed993;}
L19ed96c:;

L19ed970:;
ecx=M8(ecx+eax-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
edi=edi^ecx;
ecx=M32(ebp-0xcu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L19ed970;}
L19ed993:;
esi=M32(ebp,8);
esi=esi+0x14u;
M32(ebp-0x8u,0)=esi;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eda24;}
L19ed9af:;

L19ed9b0:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eda1a;}
L19ed9bc:;
esi=M32(ebp,28);
edx=(ebx+20);
ecx=(ebp-0x1cu);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ed9e1;}
L19ed9ca:;

L19ed9d0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ed9ea;}
L19ed9d6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ed9d0;}
L19ed9e1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eda68;}
L19ed9ea:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eda17;}
L19ed9f0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eda68;}
L19ed9f5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eda17;}
L19ed9fd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eda68;}
L19eda02:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eda17;}
L19eda0a:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eda68;}
L19eda0f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eda68;}
L19eda17:;
edx=M32(ebp,28);
L19eda1a:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ed9b0;}
L19eda21:;
esi=M32(ebp-0x8u,0);
L19eda24:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19edcbd;}
L19eda30:;
ebx=M32(ebp,8);
ecx=(edx+21);
edx=M32(esi,0);
edx=edx^esi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eda94;}
L19eda50:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eda94;}
L19eda5b:;
edx=eax;
ecx=ebx;
CP(0x19eda64)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19edab7;
L19eda68:;
ecx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19edc8f;}
L19eda89:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19edc8f;
L19eda94:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x19edaa8)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19edab7:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19edac9;}
L19edac1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19edcb0;}
L19edac9:;
edx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+16);
eax=M32(esi,0);
eax=eax^esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19edb1f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x8u,0);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19edc8f;}
L19edb50:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19edc8f;}
L19edb5b:;
eax=eax+eax;
M32(ebp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19edcbd;}
L19edb6b:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(ebp-0x8u,0);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19edb96;}
L19edb81:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19edb96;}
L19edb8c:;
ecx=M32(ebp,8);
CP(0x19edb94)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19edba6;
L19edb96:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19edba3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19edba6:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19edbb4;}
L19edbac:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19edcb0;}
L19edbb4:;
edx=M32(ebp-0x8u,0);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,28);
esi=M32(edx,0);
esi=esi^edx;
M32(ebp-0x18u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19edbdc;}
L19edbce:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp,28);
L19edbdc:;
eax=M32(esi,0);
edi=0;
M32(ebp-0xcu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19edc32;}
L19edbe7:;
eax=M32(esi,8);
esi=M32(eax+edi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19edc1f;}
L19edbf1:;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=eax;
edi=eax;

L19edc00:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19edc00;}
L19edc1c:;
edi=M32(ebp-0xcu,0);
L19edc1f:;
esi=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp,28);
M32(ebp-0xcu,0)=edi;
eax=M32(esi,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19edbe7;}
L19edc2f:;
edx=M32(ebp-0x8u,0);
L19edc32:;
edi=M32(edx,0);
ecx=(eax*4);
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=ecx;
edi=edi^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19edc66;}
L19edc4a:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19edc66;}
L19edc55:;
eax=M32(esi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x19edc61)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19edc78;
L19edc66:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19edc75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19edc78:;
eax=M32(ebp-0x18u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,28);
M32(esi,8)=ebx;
ebx=M32(ebp-0x10u,0);
M32(esi,0)=eax;
L19edc8f:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19edca7:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19edcb0:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19edcbd)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19edcbd);
L19edcbd:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19edcc5)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19edcc5);
}
u32 f_19edcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19edcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19edd0e;}
L19edcd9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19edd0e;}
L19edcdf:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edd0e;}
L19edce8:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
eax=M32(ecx,0);
eax=eax+ecx;
x0=v_d(eax);
eax=M32(ebp,12);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19edd0e:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19edd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19edd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19edd4d;}
L19edd29:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19edd4d;}
L19edd2f:;
edx=M32(ebp,16);
ecx=M32(ebp,8);
CP(0x19edd3a)g_esp=esp;eax=f_19ebb20(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,12);
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19edd4d:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19edd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L19edd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
{u32 a=M32(ebp,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){goto L19ee16b;}
L19edd72:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee16b;}
L19edd7c:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee16b;}
L19edd89:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee16b;}
L19edd96:;
{u32 a=M32(eax,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee16b;}
L19edda0:;
edx=S_tt(MD(eax,0));
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee16b;}
L19eddad:;
edi=S_tt(MD(eax,16));
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee16b;}
L19eddba:;
esi=M32(ecx,0);
ecx=M32(esi,16);
eax=(esi+16);
ecx=ecx+eax;
eax=(edi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ee16b;}
L19eddcf:;
edi=edi-edx;
eax=(esi+19);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+edx;
edx=edi;
M32(ebp,28)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=edx;
M32(ebp-0xcu,0)=eax;
esi=0;
M32(ebp-0x4u,0)=eax;
ebx=0;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ede42;}
L19eddee:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=edi;
L19ede03:;
edi=edi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x20u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x20u,0);
ebx=ebx+M32(ebp-0x1cu,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x4u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L19ede03;}
L19ede42:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ede63;}
L19ede46:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ede46;}
L19ede63:;
edx=M32(ebp,8);
edx=edx+0x14u;
M32(ebp-0x4u,0)=edx;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19edef0;}
L19ede7f:;
esi=M32(ebp,28);
L19ede82:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edee6;}
L19ede8e:;
ecx=M32(ebp-0xcu,0);
edx=(ebx+20);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19edeb1;}
L19ede99:;

L19edea0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edeb6;}
L19edea6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19edea0;}
L19edeb1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19edf33;}
L19edeb6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edee3;}
L19edebc:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19edf33;}
L19edec1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edee3;}
L19edec9:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19edf33;}
L19edece:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19edee3;}
L19eded6:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19edf33;}
L19ededb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19edf33;}
L19edee3:;
esi=M32(ebp,28);
L19edee6:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ede82;}
L19edeed:;
edx=M32(ebp-0x4u,0);
L19edef0:;
esi=M32(ebp,28);
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ee181;}
L19edeff:;
eax=M32(ebp,8);
ecx=(esi+21);
ebx=M32(edx,0);
ebx=ebx^edx;
M32(ebp-0x10u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp,31)=(u8)eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19edf5f;}
L19edf1c:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19edf5f;}
L19edf27:;
ecx=M32(ebp,8);
CP(0x19edf2f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19edf83;
L19edf33:;
ecx=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ee153;}
L19edf54:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L19ee153;
L19edf5f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
edx=(ebx+312);
CP(0x19edf74)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19edf83:;
M32(ebp-0x8u,0)=ebx;
ecx=(esi+21);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19edf95;}
L19edf8d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ee174;}
L19edf95:;
edx=M32(ebp-0x10u,0);
eax=M8(ebp,31);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x19edfea)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x4u,0);
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19ee153;}
L19ee01b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee153;}
L19ee026:;
eax=eax+eax;
M32(ebp,28)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ee181;}
L19ee036:;
esi=M32(esi,0);
edi=(eax*4);
esi=esi^M32(ebp-0x4u,0);
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ee061;}
L19ee04c:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ee061;}
L19ee057:;
ecx=M32(ebp,8);
CP(0x19ee05f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ee071;
L19ee061:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ee06e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ee071:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ee07f;}
L19ee077:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ee174;}
L19ee07f:;
edx=M32(ebp-0x4u,0);
{u32 t=(esi+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,28);
esi=M32(edx,0);
esi=esi^edx;
M32(ebp-0x14u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ee0a7;}
L19ee099:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp,28);
L19ee0a7:;
eax=M32(esi,0);
edi=0;
M32(ebp-0xcu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ee0f6;}
L19ee0b2:;
eax=M32(esi,8);
esi=M32(eax+edi*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee0e3;}
L19ee0bc:;
eax=(ecx-0x1u);
M32(ebp-0x10u,0)=eax;
edi=eax;
L19ee0c4:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ee0c4;}
L19ee0e0:;
edi=M32(ebp-0xcu,0);
L19ee0e3:;
esi=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp,28);
M32(ebp-0xcu,0)=edi;
eax=M32(esi,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee0b2;}
L19ee0f3:;
edx=M32(ebp-0x4u,0);
L19ee0f6:;
edi=M32(edx,0);
ecx=(eax*4);
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=ecx;
edi=edi^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ee12a;}
L19ee10e:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ee12a;}
L19ee119:;
eax=M32(esi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x19ee125)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ee13c;
L19ee12a:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x19ee139)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19ee13c:;
eax=M32(ebp-0x14u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,28);
M32(esi,8)=ebx;
ebx=M32(ebp-0x8u,0);
M32(esi,0)=eax;
L19ee153:;
eax=M32(ebp,12);
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x5u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ee16b:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ee174:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19ee181)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19ee181);
L19ee181:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19ee189)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19ee189);
}
u32 f_19ee190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L19ee190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 a=M32(ebp,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee1e8;}
L19ee19c:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee1e8;}
L19ee1a2:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee1e8;}
L19ee1ab:;
eax=M32(ebp,24);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee1e8;}
L19ee1b4:;
{u32 a=M32(eax,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee1e8;}
L19ee1ba:;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,16));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L19ee1e8;}
L19ee1c9:;
x0=S_maxsd(x0,v_q(M64(ecx,0)));
eax=M32(ebp,12);
x1=S_minsd(x1,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x1);
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ee1e8:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ee1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L19ee1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee242;}
L19ee1f9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee242;}
L19ee1ff:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee242;}
L19ee208:;
x1=v_q(M64(eax,0));
x0=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L19ee21f;}
L19ee215:;
x0=v_q(M64(0x3990480u,0));
goto L19ee22d;
L19ee21f:;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L19ee22d;}
L19ee225:;
x0=v_q(M64(0x3990fe8u,0));
L19ee22d:;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L19ee242:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19ee250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L19ee250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee28f;}
L19ee259:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee28f;}
L19ee25f:;
eax=M32(ebp,16);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee28f;}
L19ee268:;
x0=v_q(M64(eax,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x19ee279)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0x8u;
MD(eax,0)=ST(0);fp_pop();
M32(eax,12)=0x3u;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ee28f:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ee2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19ee2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ee2cd;}
L19ee2a9:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee2cd;}
L19ee2af:;
edx=M32(ebp,24);
ecx=M32(ebp,16);
CP(0x19ee2ba)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,12);
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ee2cd:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ee2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19ee2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
if(((i32)fa<(i32)fb)){goto L19ee678;}
L19ee2f1:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee678;}
L19ee2fb:;
ebx=M32(ebp,16);
{u32 a=M32(ebx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee678;}
L19ee308:;
edx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=M32(edx,12);
eax=esi;
M32(ebp,28)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ee65e;}
L19ee320:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ee37b;}
L19ee325:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee451;}
L19ee32e:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,28)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp,28);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L19ee354:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee369;}
L19ee360:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ee663;}
L19ee369:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee65e;}
L19ee374:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19ee354;
L19ee37b:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ee451;}
L19ee395:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ee3ad;}
L19ee39d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L19ee663;
L19ee3ad:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ee65e;}
L19ee3c0:;
M64(ebp-0x8u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x4u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x8u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=ebx;
ebx=M32(eax,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
eax=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L19ee420:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee43f;}
L19ee42c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ee663;}
L19ee43f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee65e;}
L19ee44a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19ee420;
L19ee451:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ee5a3;}
L19ee45d:;
switch(eax){case 0:goto L19ee550;case 1:goto L19ee4ca;case 2:goto L19ee464;case 3:goto L19ee569;case 4:goto L19ee547;case 5:goto L19ee663;case 6:goto L19ee63f;case 7:goto L19ee608;case 8:goto L19ee5f7;case 9:goto L19ee63f;default:BADJMP(0x19ee45d,eax);}
L19ee464:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(ebp-0x8u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x4u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x8u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp,16);
ecx=M32(eax,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
goto L19ee5db;
L19ee4ca:;
x0=v_q(M64(edx,0));
eax=0;
esi=M32(edx,8);
edx=M32(ebx,0);
M64(ebp-0xcu,0)=v_lo64(x0);
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x18u;
eax=eax^ecx;
ebx=eax*0x127409fu;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp,16);
eax=eax*0x4f9ffb7u;
ecx=M32(esi,0);
ebx=ebx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edi;
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L19ee5db;
L19ee547:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L19ee5c2;
L19ee550:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L19ee5e1;
L19ee569:;
ecx=M32(edx,0);
esi=(edi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L19ee5db;
L19ee5a3:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19ee5c2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L19ee5db:;
edx=M32(ebp,24);
esi=M32(ebp,28);
L19ee5e1:;
eax=M32(ebx,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee64d;}
L19ee5eb:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ee63f;}
L19ee5f0:;
switch(eax){case 0:goto L19ee663;case 1:goto L19ee63f;case 2:goto L19ee608;case 3:goto L19ee5f7;case 4:goto L19ee63f;default:BADJMP(0x19ee5f0,eax);}
L19ee5f7:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ee663;}
L19ee606:;
goto L19ee64d;
L19ee608:;
x0=v_d(M32(ebx,16));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ee63b;}
L19ee616:;
x0=v_d(M32(ebx,20));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ee63b;}
L19ee625:;
x0=v_d(M32(ebx,24));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ee63b;}
L19ee634:;
ecx=0x1u;
goto L19ee649;
L19ee63b:;
ecx=0;
goto L19ee649;
L19ee63f:;
eax=M32(ebx,16);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19ee649:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ee663;}
L19ee64d:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee65e;}
L19ee657:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19ee5e1;
L19ee65e:;
ebx=0x29b20e0u;
L19ee663:;
x0=MV(ebx,0);
ecx=M32(ebp,12);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ee678:;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19ee6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19ee6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x158u;
{u32 a=M32(ebp,28),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){goto L19ee6ee;}
L19ee6c2:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19ee6ee;}
L19ee6c8:;
edx=M32(ebp,16);
{u32 a=M32(edx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee6ee;}
L19ee6d1:;
esi=M32(ebp,24);
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee6ee;}
L19ee6db:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee6f8;}
L19ee6e0:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ee708;}
L19ee6ee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19ee6f8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee708;}
L19ee6fd:;
ecx=esi;
CP(0x19ee704)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19ee6ee;}
L19ee708:;
edi=M32(edx,0);
M32(ebp,28)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee6ee;}
L19ee713:;
eax=M32(ebp,12);
x0=MV(edx,0);
MV(eax,0)=x0;
edx=M32(esi,12);
eax=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19eea5d;}
L19ee72a:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19ee7a7;}
L19ee72f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee877;}
L19ee738:;
eax=M32(esi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,28)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp,28);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L19ee760:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee771;}
L19ee76c:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ee784;}
L19ee771:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee77f;}
L19ee778:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19ee760;
L19ee77f:;
ebx=0x29b20e0u;
L19ee784:;
M8(edi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efa7e;}
L19ee794:;
esi=M32(ebp,24);
L19ee797:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19efab7;}
L19ee7a2:;
goto L19eea66;
L19ee7a7:;
ecx=S_tt(MD(esi,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ee877;}
L19ee7c1:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ee7d6;}
L19ee7c9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L19ee784;
L19ee7d6:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ee77f;}
L19ee7e5:;
M64(ebp-0x38u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x34u,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp,28);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L19ee841:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ee85c;}
L19ee84d:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ee86f;}
L19ee85c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ee86a;}
L19ee863:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19ee841;
L19ee86a:;
ebx=0x29b20e0u;
L19ee86f:;
edi=M32(ebp,28);
goto L19ee784;
L19ee877:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ee9c6;}
L19ee883:;
switch(eax){case 0:goto L19ee973;case 1:goto L19ee8f1;case 2:goto L19ee88a;case 3:goto L19ee98c;case 4:goto L19ee966;case 5:goto L19ee784;case 6:goto L19eea3b;case 7:goto L19eea2f;case 8:goto L19eea1b;case 9:goto L19eea3b;case 10:goto L19ef1eb;case 11:goto L19ef151;case 12:goto L19ef0f0;case 13:goto L19ef1fa;case 14:goto L19ef1c9;case 15:goto L19ef92f;case 16:goto L19ef8a7;case 17:goto L19ef859;case 18:goto L19ef93f;case 19:goto L19ef90b;default:BADJMP(0x19ee883,eax);}
L19ee88a:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(ebp-0x38u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x34u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
edi=M32(ebp,28);
goto L19ee9fe;
L19ee8f1:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x3cu,0)=v_lo64(x0);
edi=M32(ebp-0x3cu,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x38u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
esi=esi+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp,28);
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L19ee9f5;
L19ee966:;
eax=M32(ebp,24);
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
goto L19ee9e5;
L19ee973:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L19eea01;
L19ee98c:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
esi=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L19ee9fe;
L19ee9c6:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L19ee9e5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax^edx;
L19ee9f5:;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L19ee9fe:;
esi=M32(ebp,24);
L19eea01:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eea4c;}
L19eea0f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19eea3b;}
L19eea14:;
switch(eax){case 0:goto L19ee784;case 1:goto L19eea3b;case 2:goto L19eea2f;case 3:goto L19eea1b;case 4:goto L19eea3b;case 5:goto L19ef1eb;case 6:goto L19ef151;case 7:goto L19ef0f0;case 8:goto L19ef1fa;case 9:goto L19ef1c9;case 10:goto L19ef92f;case 11:goto L19ef8a7;case 12:goto L19ef859;case 13:goto L19ef93f;case 14:goto L19ef90b;default:BADJMP(0x19eea14,eax);}
L19eea1b:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19ee784;}
L19eea2d:;
goto L19eea4c;
L19eea2f:;
edx=esi;
CP(0x19eea36)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L19eea44;
L19eea3b:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19eea44:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ee784;}
L19eea4c:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eea5d;}
L19eea56:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L19eea01;
L19eea5d:;
M8(edi,3)=0x0u;
goto L19ee797;
L19eea66:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef0a2;}
L19eea6f:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19efacf;}
L19eea81:;
eax=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19ef0df;}
L19eea9b:;
x0=(V){0,0,0,0};
M32(ebp-0x84u,0)=0x0u;
edx=(ebp-0xecu);
M64(ebp-0x8cu,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0xecu,0)=x0;
MV(ebp-0xdcu,0)=x0;
MV(ebp-0xccu,0)=x0;
MV(ebp-0xbcu,0)=x0;
MV(ebp-0xacu,0)=x0;
MV(ebp-0x9cu,0)=x0;
CP(0x19eeae7)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0xecu);
eax=(ebp-0x30u);
M32(ebp-0x30u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19eeafd)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19eeb1a;}
L19eeb08:;
x1=v_q(M64(esi,0));
ecx=(ebp-0xecu);
g_x1=x1;CP(0x19eeb17)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19eeb1a:;
edx=(ebp-0x30u);
ecx=(ebp-0xecu);
CP(0x19eeb28)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x30u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=ebx;
CP(0x19eeb39)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x30u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19eeb65;}
L19eeb48:;
ebx=ebx-edx;
ecx=edi;
edx=edx+eax;
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=edx;
CP(0x19eeb5a)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
L19eeb65:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efb24;}
L19eeb71:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efb24;}
L19eeb7d:;
eax=M8(edi,6);
ebx=M32(edi,24);
edx=M32(edi,8);
M32(ebp-0x44u,0)=eax;
eax=(edi+24);
ebx=ebx+eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19eed23;}
L19eeb9d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp,31)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19efb1c;}
L19eebae:;
ebx=M32(ebp,8);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edi+20);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(ebx,20);
M32(ebp-0x28u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x8u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eebea;}
L19eebde:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x4u,0)=eax;
goto L19eebf1;
L19eebea:;
M32(ebp-0x4u,0)=0xffffffffu;
L19eebf1:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eec08;}
L19eebfc:;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19eec0b;
L19eec08:;
eax=eax|0xffffffffu;
L19eec0b:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19eec5a;}
L19eec14:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19eec47;}
L19eec1c:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eec27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eeccd;}
L19eec3a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eeccd;}
L19eec42:;
goto L19efafd;
L19eec47:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eec50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x4u,0)=edx;
goto L19eec69;
L19eec5a:;
edx=M32(ebp-0x4u,0);
ecx=ebx;
CP(0x19eec64)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=eax;
L19eec69:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eec78;}
L19eec70:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19efafd;}
L19eec78:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eeca0;}
L19eec7f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eeca0;}
L19eec83:;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19eec9a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
L19eeca0:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eecb6;}
L19eeca7:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19eecb1)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19eecca;
L19eecb6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19eecc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19eecca:;
ecx=M32(ebp-0x8u,0);
L19eeccd:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x10u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,31);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x4u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x14u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19eed1e;}
L19eecfd:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L19eed10:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19eed10;}
L19eed1e:;
M32(edi,8)=ecx;
goto L19eed26;
L19eed23:;
ebx=M32(ebp,8);
L19eed26:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eed40;}
L19eed2d:;
ecx=(edi+24);
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L19eee34;
L19eed40:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx|0xffffffffu;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19eed5e;}
L19eed4c:;

L19eed50:;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+0x8u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eed50;}
L19eed5e:;
eax=M8(edx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efae7;}
L19eed74:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x1cu,0)=eax;
M8(ebp,31)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19efb1c;}
L19eed8e:;
edx=M32(ebx,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x2cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eedc1;}
L19eedab:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eedc1;}
L19eedb6:;
edx=eax;
ecx=ebx;
CP(0x19eedbf)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19eedd1;
L19eedc1:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eedce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19eedd1:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eede3;}
L19eeddb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19efafd;}
L19eede3:;
edx=M32(ebp-0x2cu,0);
eax=M8(ebp,31);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19eee31;}
L19eee05:;
ecx=0;
ebx=(edi+24);
esi=edx;

L19eee10:;
eax=(ecx+ebx);
eax=eax+M32(ebx,0);
ecx=(ecx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19eee10;}
L19eee2b:;
esi=M32(ebp,24);
ebx=M32(ebp,8);
L19eee31:;
ecx=M32(ebp-0x18u,0);
L19eee34:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi,12)=edx;
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19eeffe;}
L19eee4f:;
M32(edi,8)=eax;
edx=(edi+20);
esi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
ecx=eax;
M32(ebp,28)=eax;
L19eee62:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eeea8;}
L19eee70:;
eax=(esi+1);
M32(ebp-0x74u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x80u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x80u,0)=v_lo64(x0);
SG(edi);CP(0x19eee94)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp,28);
MV(eax,0)=x0;
L19eeea8:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(ebp,28)=ecx;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19eee62;}
L19eeeb4:;
{u32 a=M32(ebp-0x14u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp,24);
M8(ebp,31)=(u8)eax;
if((fa>fb)){goto L19efb15;}
L19eeec9:;
eax=M32(edx,0);
ecx=M32(ebp-0x10u,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eeefd;}
L19eeef1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x4u,0)=eax;
goto L19eef04;
L19eeefd:;
M32(ebp-0x4u,0)=0xffffffffu;
L19eef04:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19eef1b;}
L19eef0f:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19eef1e;
L19eef1b:;
eax=eax|0xffffffffu;
L19eef1e:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19eef69;}
L19eef27:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19eef56;}
L19eef2f:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eef3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eefd8;}
L19eef48:;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19eefd8;}
L19eef51:;
goto L19efb09;
L19eef56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19eef5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x4u,0)=edx;
goto L19eef78;
L19eef69:;
edx=M32(ebp-0x4u,0);
ecx=ebx;
CP(0x19eef73)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=eax;
L19eef78:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19eef87;}
L19eef7f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19efb09;}
L19eef87:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eefae;}
L19eef8e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19eefae;}
L19eef92:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){eax=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19eefa8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
L19eefae:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19eefc4;}
L19eefb5:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19eefbf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19eefd8;
L19eefc4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19eefd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19eefd8:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x10u,0);
eax=ebx;
eax=eax-M32(ebp-0x8u,0);
ebx=ebx-M32(ebp-0x8u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,31);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x4u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19eeffe:;
ecx=M32(ebp-0x44u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
ecx=(edx-0x1u);
M32(ebp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ef070;}
L19ef015:;
ebx=M32(ebp-0x24u,0);
eax=ecx;
esi=M32(ebp,8);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
L19ef025:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef05f;}
L19ef02b:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x70u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x64u,0)=eax;
ecx=esi;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19ef052)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp,28);
esp=esp+0x4u;
MV(eax,0)=x0;
L19ef05f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19ef025;}
L19ef06a:;
esi=M32(ebp,24);
edx=M32(ebp-0x44u,0);
L19ef070:;
ecx=M32(ebp-0x24u,0);
L19ef073:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef090;}
L19ef07b:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp,8);
CP(0x19ef08d)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L19ef090:;
ecx=M32(ebp,8);
edx=edi;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x19ef09b)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L19efa7b;
L19ef0a2:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef0df;}
L19ef0a7:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19efb3c;}
L19ef0b8:;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19efb3c;}
L19ef0ca:;
x0=v_d(M32(esi,8));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19efb3c;}
L19ef0dc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L19ef0e9;
L19ef0df:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ef1fa;}
L19ef0e9:;
switch(ecx){case 0:goto L19ef1eb;case 1:goto L19ef151;case 2:goto L19ef0f0;case 3:goto L19ef1fa;case 4:goto L19ef1c9;case 5:goto L19ef92f;case 6:goto L19ef8a7;case 7:goto L19ef859;case 8:goto L19ef93f;case 9:goto L19ef90b;default:BADJMP(0x19ef0e9,ecx);}
L19ef0f0:;
x0=v_q(M64(esi,0));
M64(ebp-0x48u,0)=v_lo64(x0);
ecx=M32(ebp-0x44u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L19ef232;
L19ef151:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x4cu,0)=v_lo64(x0);
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x48u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(ebp,24);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
eax=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+M32(eax,0);
goto L19ef232;
L19ef1c9:;
edx=M32(esi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
eax=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L19ef232;
L19ef1eb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
goto L19ef228;
L19ef1fa:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
L19ef228:;
edx=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
L19ef232:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef244;}
L19ef238:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19efa3f;}
L19ef244:;
ecx=edi;
CP(0x19ef24b)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef833;}
L19ef258:;
x0=(V){0,0,0,0};
M32(ebp-0xf0u,0)=eax;
edx=(ebp-0x158u);
M64(ebp-0xf8u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x158u,0)=x0;
MV(ebp-0x148u,0)=x0;
MV(ebp-0x138u,0)=x0;
MV(ebp-0x128u,0)=x0;
MV(ebp-0x118u,0)=x0;
MV(ebp-0x108u,0)=x0;
CP(0x19ef2a0)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x158u);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x19ef2b6)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebx=ebx+eax;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef2d3;}
L19ef2c1:;
x1=v_q(M64(esi,0));
ecx=(ebp-0x158u);
g_x1=x1;CP(0x19ef2d0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19ef2d3:;
edx=(ebp-0x10u);
ecx=(ebp-0x158u);
CP(0x19ef2e1)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ebx;
CP(0x19ef2f2)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x10u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19ef31e;}
L19ef301:;
ebx=ebx-edx;
ecx=edi;
edx=edx+eax;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=edx;
CP(0x19ef313)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
L19ef31e:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efb24;}
L19ef32a:;
{u32 a=ebx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efb24;}
L19ef336:;
edx=M8(edi,6);
ebx=(edi+24);
eax=M32(edi,8);
M32(ebp-0x50u,0)=edx;
edx=M32(ebx,0);
edx=edx+ebx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19ef4e1;}
L19ef355:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp,31)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19efb1c;}
L19ef366:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=ecx;
M32(ebp-0x8u,0)=eax;
ecx=(edi+20);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp,8);
esi=M32(ecx,20);
M32(ebp-0x1cu,0)=eax;
eax=(ecx+20);
esi=esi^eax;
M32(ebp-0x14u,0)=edx;
eax=(edx-0x1u);
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ef3a2;}
L19ef396:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L19ef3a9;
L19ef3a2:;
M32(ebp-0xcu,0)=0xffffffffu;
L19ef3a9:;
esi=M32(ebp-0x8u,0);
eax=(esi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ef3bf;}
L19ef3b6:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
goto L19ef3c2;
L19ef3bf:;
eax=eax|0xffffffffu;
L19ef3c2:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,24);
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ef417;}
L19ef3ce:;
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,12);
if(!((i32)fr<0)){goto L19ef404;}
L19ef3d9:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ef3e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef489;}
L19ef3f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ef489;}
L19ef3ff:;
goto L19efb6c;
L19ef404:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ef40d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
goto L19ef424;
L19ef417:;
edx=M32(ebp-0xcu,0);
CP(0x19ef41f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0xcu,0)=eax;
L19ef424:;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef433;}
L19ef42b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19efb6c;}
L19ef433:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ef45b;}
L19ef43a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ef45b;}
L19ef43e:;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19ef455)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
L19ef45b:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ef472;}
L19ef462:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x19ef46d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ef486;
L19ef472:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ef483)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ef486:;
ecx=M32(ebp-0x14u,0);
L19ef489:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,31);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ef4de;}
L19ef4b9:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L19ef4d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef4d0;}
L19ef4de:;
M32(edi,8)=ecx;
L19ef4e1:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef4f8;}
L19ef4e8:;
eax=0x29b20c0u;
eax=eax-ebx;
ecx=0;
M32(ebx,0)=eax;
goto L19ef5e3;
L19ef4f8:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx|0xffffffffu;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19ef512;}
L19ef504:;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+0x8u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ef504;}
L19ef512:;
eax=M8(edx+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19efb54;}
L19ef528:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x4u,0)=eax;
M8(ebp,31)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19efb1c;}
L19ef542:;
ecx=M32(ebp,8);
edx=eax;
esi=M32(ecx,20);
eax=(ecx+20);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi^eax;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,24);
M32(ebp-0x24u,0)=edx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ef579;}
L19ef565:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ef579;}
L19ef570:;
edx=eax;
CP(0x19ef577)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19ef58c;
L19ef579:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x19ef589)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ef58c:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef59e;}
L19ef596:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19efb6c;}
L19ef59e:;
edx=M32(ebp-0xcu,0);
eax=M8(ebp,31);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x4u,0);
eax=eax-ebx;
M32(ebx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19ef5e0;}
L19ef5bd:;
ecx=0;
esi=edx;
L19ef5c1:;
eax=M32(ebx,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+ebx,28)=0x0u;
M32(eax+ebx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef5c1;}
L19ef5dd:;
esi=M32(ebp,24);
L19ef5e0:;
ecx=M32(ebp-0x1cu,0);
L19ef5e3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi,12)=edx;
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19ef7b3;}
L19ef5fe:;
esi=M32(ebp,8);
edx=(edi+20);
M32(edi,8)=eax;
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x8u,0)=eax;
M32(ebp,28)=ecx;
L19ef614:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef65a;}
L19ef622:;
eax=(ebx+1);
M32(ebp-0x54u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x60u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x60u,0)=v_lo64(x0);
SG(edi);CP(0x19ef646)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x44u,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp,28);
MV(eax,0)=x0;
L19ef65a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp,28)=ecx;
{u32 a=ebx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19ef614;}
L19ef666:;
{u32 a=M32(ebp-0x20u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp,24);
M8(ebp,31)=(u8)eax;
if((fa>fb)){goto L19efb1c;}
L19ef67b:;
eax=M32(edx,0);
ebx=M32(ebp,8);
eax=eax+edx;
ecx=M32(ebp-0x8u,0);
edx=M32(ebx,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ef6b2;}
L19ef6a6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0xcu,0)=eax;
goto L19ef6b9;
L19ef6b2:;
M32(ebp-0xcu,0)=0xffffffffu;
L19ef6b9:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19ef6d0;}
L19ef6c4:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19ef6d3;
L19ef6d0:;
eax=eax|0xffffffffu;
L19ef6d3:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L19ef71e;}
L19ef6dc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L19ef70b;}
L19ef6e4:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ef6ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef78d;}
L19ef6fd:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef78d;}
L19ef706:;
goto L19efb79;
L19ef70b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19ef714)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0xcu,0)=edx;
goto L19ef72d;
L19ef71e:;
edx=M32(ebp-0xcu,0);
ecx=ebx;
CP(0x19ef728)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0xcu,0)=eax;
L19ef72d:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19ef73c;}
L19ef734:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19efb79;}
L19ef73c:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ef763;}
L19ef743:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ef763;}
L19ef747:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x19ef75d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
L19ef763:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ef779;}
L19ef76a:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x19ef774)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19ef78d;
L19ef779:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19ef78a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L19ef78d:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x8u,0);
eax=ebx;
eax=eax-M32(ebp-0x14u,0);
ebx=ebx-M32(ebp-0x14u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp,31);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0xcu,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19ef7b3:;
ecx=M32(ebp-0x50u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x50u,0)=edx;
ecx=(edx-0x1u);
M32(ebp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19ef82b;}
L19ef7ca:;
ebx=M32(ebp-0x2cu,0);
eax=ecx;
esi=M32(ebp,8);
ebx=ebx+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;

L19ef7e0:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef81a;}
L19ef7e6:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x38u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x34u,0)=eax;
ecx=esi;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x19ef80d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp,28);
esp=esp+0x4u;
MV(eax,0)=x0;
L19ef81a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19ef7e0;}
L19ef825:;
esi=M32(ebp,24);
edx=M32(ebp-0x50u,0);
L19ef82b:;
ecx=M32(ebp-0x2cu,0);
goto L19ef073;
L19ef833:;
eax=M32(ebx,28);
ecx=M32(ebx,16);
eax=eax&0xfu;
esi=M32(ebx,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,28)=ecx;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19ef93f;}
L19ef852:;
switch(eax){case 0:goto L19ef92f;case 1:goto L19ef8a7;case 2:goto L19ef859;case 3:goto L19ef93f;case 4:goto L19ef90b;default:BADJMP(0x19ef852,eax);}
L19ef859:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=M32(ebp-0x34u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x38u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x2cu,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
goto L19ef960;
L19ef8a7:;
M32(ebp-0x34u,0)=0x0u;
eax=esi;
M32(ebp-0x34u,0)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef8c6;}
L19ef8bf:;
M32(ebp,28)=0x0u;
L19ef8c6:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=esi;}
esi=M32(ebx,24);
eax=0;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
eax=M32(ebp,28);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp,28);
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
goto L19ef95e;
L19ef90b:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
edx=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L19ef977;
L19ef92f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(ebx,16);
goto L19ef96d;
L19ef93f:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L19ef95e:;
esi=esi^eax;
L19ef960:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
L19ef96d:;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
esi=esi+eax;
L19ef977:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef9fa;}
L19ef97b:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19ef9a9;}
L19ef98c:;

L19ef990:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19ef990;}
L19ef9a9:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19ef9f1;}
L19ef9d7:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L19ef9f1:;
M32(ebx,12)=0x0u;
goto L19efa3c;
L19ef9fa:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19efa23;}
L19efa04:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L19efa23:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L19efa3c:;
esi=M32(ebp,24);
L19efa3f:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(esi,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(esi,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efa7e;}
L19efa62:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19efa7e;}
L19efa68:;
eax=M32(esi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19efa7e;}
L19efa70:;
ecx=M32(ebp,8);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19efa7b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L19efa7b:;
esp=esp+0x4u;
L19efa7e:;
eax=M32(ebp,24);
x0=MV(eax,16);
MV(ebx,0)=x0;
{u32 a=M32(eax,28),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19efaab;}
L19efa8e:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19efaab;}
L19efa94:;
ecx=M32(eax,16);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19efaab;}
L19efa9d:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=edi;
CP(0x19efaa8)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L19efaab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19efab7:;
M32(ebp,28)=0x4404d0au;
eax=M32(ebp,28);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19efacf)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19efacf);
L19efacf:;
M32(ebp,28)=0x440cf76u;
eax=M32(ebp,28);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19efae7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19efae7);
L19efae7:;
M32(ebp,28)=0x3e73abcu;
eax=M32(ebp,28);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19efafd)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19efafd);
L19efafd:;
edx=0x4u;
ecx=ebx;
CP(0x19efb09)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19efb09);
L19efb09:;
edx=0x4u;
ecx=ebx;
CP(0x19efb15)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19efb15);
L19efb15:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19efb1c)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19efb1c);
L19efb1c:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x19efb24)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19efb24);
L19efb24:;
M32(ebp,28)=0x3f0297eu;
eax=M32(ebp,28);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19efb3c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19efb3c);
L19efb3c:;
M32(ebp,28)=0x4415236u;
eax=M32(ebp,28);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19efb54)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19efb54);
L19efb54:;
M32(ebp,28)=0x3e73abcu;
eax=M32(ebp,28);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19efb6c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19efb6c);
L19efb6c:;
ecx=M32(ebp,8);
edx=0x4u;
CP(0x19efb79)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19efb79);
L19efb79:;
edx=0x4u;
ecx=ebx;
CP(0x19efb85)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19efb85);
}
