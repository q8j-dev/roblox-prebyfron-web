#include "web.h"
u32 f_110a3d0(u32,u32);
u32 f_110a410(u32,u32);
u32 f_110a650(u32,u32);
u32 f_1113900(u32,u32);
u32 f_11139e0(u32,u32);
u32 f_1118080(u32,u32);
u32 f_1118700(u32,u32);
u32 f_1118e00(u32,u32);
u32 f_1119500(u32,u32);
u32 f_1119c00(u32,u32);
u32 f_111a280(u32,u32);
u32 f_111a970(u32,u32);
u32 f_111b060(u32,u32);
u32 f_111b750(u32,u32);
u32 f_111b850(u32,u32);
u32 f_111bff0(u32,u32);
u32 f_111c810(u32,u32);
u32 f_111d030(u32,u32);
u32 f_111d8e0(u32,u32);
u32 f_111e500(u32,u32);
u32 f_111e830(u32,u32);
u32 f_111eca0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1118080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1118080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,52)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=M32(esi,76);
M32(esp,28)=eax;
eax=M32(esi,176);
M32(esp,72)=eax;
eax=M32(esi,188);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax+0x2u;
ecx=ecx+eax;
eax=M32(esi,4);
M32(esp,68)=ecx;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esp,16)=eax;
eax=M32(esi,12);
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi,24);
M32(esp,60)=eax;
eax=M32(esp,44);
{u32 t=(esp+44),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,60);
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=edi;
edi=M32(esp,44);
if((fa<=fb)){edi=esi;}
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(!((i32)fr==0)){edi=esi;}
esi=M32(esp,16);
esi=esi+edi;
M32(esp,44)=edi;
eax=(ecx+edx);
M32(esp,64)=esi;
edx=M32(ebp,8);
M32(esp,20)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,12)=eax;
esi=esi-M32(esp,16);
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,60);
edx=edx-M32(esp,80);
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,60);}
{u32 a=M32(esp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,60);}
ecx=0;
esi=esi-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
edi=M32(ebp,8);
edx=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
if((fa<=fb)){edi=ecx;}
M32(esp,92)=edi;
edi=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
edx=0;
ecx=M32(ebp,12);
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,68);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx-0xffffff80u;
edx=edx+ecx;
M32(esp,76)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=esi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,52)=esi;
edx=edx+ecx;
M32(esp,36)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M32(esp,20);
edx=edx+M32(esp,68);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11186cc;}
L11181d3:;
edx=M32(esp,40);
ecx=0x20u;
ecx=ecx-M32(esp,72);
M32(esp,48)=ecx;
M32(esp,40)=edx;
M32(esp,32)=edi;

L11181f0:;
edx=M32(eax,0)*0x9e3779b1u;
esi=esi-M32(esp,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,36);
esi=M32(esi,0);
edi=M32(ecx,0)*0x9e3779b1u;
ecx=M32(esp,48);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,28);
ecx=M32(ecx+edx*4,0);
M32(esp,24)=ecx;
ecx=eax;
ecx=ecx-M32(esp,16);
eax=M32(esp,28);
M32(esp,72)=ecx;
M32(eax+edx*4,0)=ecx;
ecx=M32(esp,52);
eax=M32(ecx,0);
ecx=0;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
esi=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,88)=edx;
{u32 a=edx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1118379;}
L1118253:;
ecx=M32(esp,68);
M32(esp,60)=ecx;

L1118260:;
ecx=M32(esp,24);
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1118273;}
L111826a:;
edx=M32(esp,16);
edx=M32(ecx+edx,0);
goto L1118278;
L1118273:;
edx=M32(eax,0);
edx=edx^0x1u;
L1118278:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11183a8;}
L1118280:;
eax=M32(esp,28);
edx=edi;
ecx=M32(eax+edi*4,0);
edi=M32(esi,0)*0x9e3779b1u;
eax=M32(esp,36);
M32(esp,24)=ecx;
ecx=M32(esp,48);
M32(esp,12)=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=eax;
eax=M32(esp,28);
ecx=ecx-M32(esp,16);
M32(esp,72)=ecx;
M32(esp,36)=esi;
M32(eax+edx*4,0)=ecx;
ecx=M32(esp,24);
eax=M32(esp,12);
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11182cd;}
L11182c4:;
edx=M32(esp,16);
edx=M32(ecx+edx,0);
goto L11182d2;
L11182cd:;
edx=M32(eax,0);
edx=edx^0x1u;
L11182d2:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11183a8;}
L11182da:;
edx=M32(esp,80);
eax=M32(esp,28);
M32(esp,84)=edi;
M32(esp,36)=edx;
ecx=M32(eax+edi*4,0);
eax=esi;
edi=M32(edx,0)*0x9e3779b1u;
edx=edx+M32(esp,60);
esi=esi+M32(esp,60);
M32(esp,24)=ecx;
ecx=M32(esp,48);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,20);
ecx=ecx+0xfffffff8u;
M32(esp,12)=eax;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11186c8;}
L111831e:;
ecx=esi;
ecx=ecx-M32(esp,32);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=M32(esp,28);
M32(esp,52)=edx;
edx=M32(esp,84);
M32(esp,72)=ecx;
M32(eax+edx*4,0)=ecx;
eax=M32(esp,76);
ecx=M32(esp,60);
edx=M32(esp,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,60);}
M32(esp,60)=ecx;
ecx=(eax+128);
if((ca<cb)){ecx=eax;}
eax=M32(esp,12);
M32(esp,76)=ecx;
ecx=0;
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,88),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1118260;}
L1118379:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
ecx=esi;
ecx=ecx-M32(esp,32);
edx=0;
M32(esp,84)=0x0u;
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-edx;
ecx=ecx-edx;
edx=edx+0x4u;
M32(esp,12)=eax;
M32(esp,24)=edx;
goto L1118429;
L11183a8:;
ecx=ecx+M32(esp,16);
edx=M32(esp,32);
M32(esp,40)=edx;
edx=eax;
edx=edx-ecx;
M32(esp,52)=ecx;
M32(esp,32)=edx;
edx=edx+0x2u;
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,24)=0x4u;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1118420;}
L11183e2:;
ecx=M32(esp,52);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,80)=ecx;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L111841a;}
L11183f7:;
ecx=M32(esp,80);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,52)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,12)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11183e2;}
L111841a:;
edx=M32(esp,24);
goto L1118425;
L1118420:;
edx=0x4u;
L1118425:;
ecx=M32(esp,52);
L1118429:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+ecx;
ecx=M32(esp,28);
ecx=ecx+eax;
CP(0x111843a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,12);
esp=esp+0x4u;
ecx=M32(esp,12);
{u32 t=(esp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-esi;
edx=M32(esp,20);
edx=edx+0xffffffe0u;
M32(esp,60)=ecx;
eax=(ecx+esi);
esi=M32(esp,56);
M32(esp,80)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11184c3;}
L1118464:;
edx=M32(ebp,12);
esi=M32(esi,12);
x0=MV(edx,0);
MV(esi,0)=x0;
esi=M32(esp,56);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11184da;}
L1118479:;
edx=edx+0x10u;
ecx=ecx+0xfffffff0u;
M32(esp,80)=edx;
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(esp,80);
x0=MV(eax,0);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11184d6;}
L111849f:;
ecx=eax;
edx=edx+0x10u;
ecx=ecx+0x10u;
L11184a7:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(edx,0)=x0;
x0=MV(ecx-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11184a7;}
L11184c1:;
goto L11184d6;
L11184c3:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
CP(0x11184d3)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L11184d6:;
ecx=M32(esp,60);
L11184da:;
{u32 t=(esi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11184f7;}
L11184e5:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L11184f7:;
ecx=M32(esi,4);
edx=M32(esp,60);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,84);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,24);
ecx=(edx-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111852d;}
L111851b:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111852d:;
ecx=M32(esi,4);
eax=(edx-0x3u);
M16(ecx,6)=(u16)eax;
eax=M32(esp,12);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
edx=M32(esp,36);
ecx=M32(esp,16);
M32(esp,12)=eax;
M32(ebp,12)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1118565;}
L1118554:;
edx=edx-ecx;
M32(esp,36)=edx;
edx=M32(esp,28);
esi=M32(esp,36);
M32(edx+edi*4,0)=esi;
L1118565:;
edi=M32(esp,20);
edx=(edi-0x8u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1118697;}
L1118574:;
edi=M32(esp,72);
edx=M32(edi+ecx,2)*0x9e3779b1u;
ecx=M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(edi+2);
edi=M32(esp,28);
M32(edi+edx*4,0)=ecx;
edx=M32(eax-0x2u,0)*0x9e3779b1u;
ecx=M32(esp,48);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx-M32(esp,16);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1118693;}
L11185b5:;
edi=eax;
L11185b7:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1118690;}
L11185c5:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x11185d4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
eax=eax+0x4u;
esi=M32(esp,32);
esp=esp+0x4u;
M32(esp,84)=eax;
eax=M32(esp,40);
M32(esp,32)=eax;
eax=M32(esp,12);
M32(esp,40)=ecx;
ecx=M32(esp,48);
edx=M32(eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx-M32(esp,16);
eax=eax+M32(esp,84);
M32(esp,12)=eax;
M32(esi+edx*4,0)=ecx;
esi=M32(esp,56);
edx=M32(esp,20);
edx=edx+0xffffffe0u;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111862d;}
L1118625:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L111863d;
L111862d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x1118636)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L111863d:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,84);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1118670;}
L111865e:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L1118670:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,20);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa<=fb)){goto L11185b7;}
L1118690:;
M32(ebp,12)=edi;
L1118693:;
edi=M32(esp,20);
L1118697:;
esi=M32(esp,68);
edx=(eax+128);
esi=esi+eax;
M32(esp,76)=edx;
ecx=(eax+1);
M32(esp,52)=esi;
M32(esp,36)=ecx;
ecx=(edi-0x8u);
edx=(esi+1);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=edx;
ecx=M32(esp,48);
if((ca<cb)){goto L11181f0;}
L11186c8:;
edi=M32(esp,32);
L11186cc:;
edx=M32(esp,92);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,40);
ecx=edx;
esi=M32(ebp,8);
if(!((i32)fr==0)){ecx=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,16);
eax=eax-M32(ebp,12);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1118700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1118700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,68)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=M32(esi,76);
M32(esp,20)=eax;
eax=M32(esi,176);
M32(esp,56)=eax;
eax=M32(esi,188);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax+0x2u;
ecx=ecx+eax;
eax=M32(esi,4);
M32(esp,76)=ecx;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esp,16)=eax;
eax=M32(esi,12);
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi,24);
M32(esp,80)=eax;
eax=M32(esp,44);
{u32 t=(esp+44),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,80);
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edi;
edi=M32(esp,44);
if((fa<=fb)){edi=esi;}
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(!((i32)fr==0)){edi=esi;}
esi=M32(esp,16);
esi=esi+edi;
M32(esp,44)=edi;
eax=(ecx+edx);
M32(esp,64)=esi;
edx=M32(ebp,8);
M32(esp,24)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,12)=eax;
esi=esi-M32(esp,16);
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,80);
edx=edx-M32(esp,68);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,80);}
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,80);}
ecx=0;
esi=esi-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
edi=M32(ebp,8);
edx=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
esi=0x0u;
if((fa<=fb)){edi=ecx;}
if((fa<=fb)){esi=edx;}
ecx=M32(ebp,12);
edx=0;
M32(esp,92)=edi;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,76);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx-0xffffff80u;
edx=edx+ecx;
M32(esp,52)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=edi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ecx;
M32(esp,36)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M32(esp,24);
edx=edx+M32(esp,76);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1118dca;}
L1118850:;
ecx=0x40u;
M32(esp,28)=esi;
ecx=ecx-M32(esp,56);
M32(esp,48)=ecx;
ecx=M32(esp,40);
M32(esp,40)=ecx;

L1118870:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1118884)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111888d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11188a7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11188b0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=eax;
eax=M32(esp,20);
ecx=M32(eax+esi*4,0);
M32(esp,32)=ecx;
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=M32(esp,12);
ecx=ecx-M32(esp,16);
M32(eax+esi*4,0)=ecx;
eax=0;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=0;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,88)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(!((i32)fr==0)){goto L1118a4b;}
L11188f7:;
edx=M32(esp,76);
esi=M32(esp,32);
M32(esp,60)=edx;
L1118903:;
edx=M32(esp,16);
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1118912;}
L111890d:;
ecx=M32(esi+edx,0);
goto L1118917;
L1118912:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L1118917:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1118a7a;}
L111891f:;
eax=M32(esp,56);
esi=eax;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+eax*4,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M32(esp,48)=ecx;
CP(0x1118944)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111894d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
M32(esp,56)=eax;
eax=M32(esp,36);
ecx=eax;
ecx=ecx-M32(esp,16);
M32(edx+esi*4,0)=ecx;
esi=M32(esp,32);
edx=M32(esp,16);
M32(esp,12)=eax;
M32(esp,36)=edi;
M32(esp,68)=ecx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1118981;}
L111897c:;
ecx=M32(esi+edx,0);
goto L1118986;
L1118981:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L1118986:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1118a7a;}
L111898e:;
eax=M32(esp,56);
ecx=M32(esp,20);
M32(esp,84)=eax;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
esi=M32(ecx+eax*4,0);
eax=M32(esp,88);
M32(esp,40)=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11189b9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11189c2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,80);
edx=M32(esp,24);
M32(esp,56)=eax;
edx=edx+0xfffffff8u;
eax=edi;
M32(esp,36)=ecx;
ecx=ecx+M32(esp,60);
edi=edi+M32(esp,60);
M32(esp,12)=eax;
M32(esp,80)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1118dc6;}
L11189ef:;
esi=M32(esp,84);
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=M32(esp,20);
M32(esp,68)=ecx;
M32(eax+esi*4,0)=ecx;
ecx=M32(esp,60);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,12);
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,32);
if((ca<cb)){ecx=M32(esp,60);}
M32(esp,60)=ecx;
ecx=M32(esp,52);
ecx=ecx-0xffffff80u;
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,52);}
M32(esp,52)=ecx;
ecx=0;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,88),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1118903;}
L1118a4b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
esi=edi;
esi=esi-M32(esp,28);
ecx=0;
M32(esp,52)=0x0u;
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-ecx;
esi=esi-ecx;
ecx=ecx+0x4u;
M32(esp,12)=eax;
M32(esp,32)=ecx;
goto L1118aee;
L1118a7a:;
ecx=M32(esp,28);
esi=esi+edx;
edi=M32(ebp,12);
edx=0x4u;
M32(esp,40)=ecx;
ecx=eax;
ecx=ecx-esi;
M32(esp,32)=edx;
M32(esp,28)=ecx;
ecx=ecx+0x2u;
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,52)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1118ae9;}
L1118ab1:;
ecx=(esi-0x1u);
M32(esp,80)=ecx;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L1118ae3;}
L1118ac4:;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,80);
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1118ab1;}
L1118ae3:;
ecx=M32(esp,32);
goto L1118aee;
L1118ae9:;
ecx=0x4u;
L1118aee:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=(ecx+esi);
ecx=ecx+eax;
CP(0x1118afc)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
esp=esp+0x4u;
{u32 t=(esp+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-edi;
ecx=M32(esp,24);
esi=M32(esp,72);
ecx=ecx+0xffffffe0u;
M32(esp,80)=edx;
eax=(edx+edi);
M32(esp,88)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,12);
if((fa>fb)){goto L1118b7c;}
L1118b2a:;
ecx=M32(esi,12);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1118b96;}
L1118b38:;
x0=MV(edi,16);
ecx=(edx-0x10u);
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(esp,12);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1118b92;}
L1118b58:;
ecx=M32(esp,88);
edx=edx+0x10u;
edi=edi+0x20u;
L1118b62:;
x0=MV(edi,0);
edi=(edi+32);
MV(edx,0)=x0;
x0=MV(edi-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1118b62;}
L1118b7a:;
goto L1118b92;
L1118b7c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
edx=edi;
CP(0x1118b8b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1118b92:;
edx=M32(esp,80);
L1118b96:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1118bb3;}
L1118ba1:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L1118bb3:;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,52);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,32);
edi=(edx-0x3u);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1118be5;}
L1118bd3:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L1118be5:;
ecx=M32(esi,4);
eax=eax+edx;
edx=M32(esp,36);
M32(esp,12)=eax;
M32(ebp,12)=eax;
M16(ecx,6)=(u16)edi;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1118c18;}
L1118c01:;
edx=edx-M32(esp,16);
esi=M32(esp,20);
M32(esp,36)=edx;
edx=M32(esp,56);
ecx=M32(esp,36);
M32(esi+edx*4,0)=ecx;
L1118c18:;
edx=M32(esp,24);
ecx=M32(esp,16);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1118d99;}
L1118c2b:;
eax=M32(esp,68);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax+ecx,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,2);esp-=4;M32(esp,0)=t;}
CP(0x1118c46)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1118c4f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=eax;
eax=M32(esp,68);
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(edx+ecx*4,0)=eax;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x1118c78)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1118c81)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
edx=eax;
eax=M32(esp,12);
ecx=eax;
ecx=ecx-M32(esp,16);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,40);
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1118d99;}
L1118ca6:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1118d96;}
L1118cb4:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x1118cc3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,80)=eax;
eax=M32(esp,28);
M32(esp,40)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(esp,36)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1118cf5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1118cfe)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
edx=eax;
eax=M32(esp,12);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=eax+M32(esp,80);
M32(esi+edx*4,0)=ecx;
esi=M32(esp,72);
edx=M32(esp,24);
edx=edx+0xffffffe0u;
M32(esp,12)=eax;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1118d33;}
L1118d2b:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L1118d43;
L1118d33:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x1118d3c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1118d43:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,80);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1118d76;}
L1118d64:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L1118d76:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,24);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa<=fb)){goto L1118ca6;}
L1118d96:;
M32(ebp,12)=edi;
L1118d99:;
edi=M32(esp,76);
ecx=(eax+128);
M32(esp,52)=ecx;
edi=edi+eax;
ecx=(eax+1);
M32(esp,36)=ecx;
ecx=M32(esp,24);
edx=(edi+1);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1118870;}
L1118dc6:;
esi=M32(esp,28);
L1118dca:;
edx=M32(esp,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,40);
ecx=edx;
if(!((i32)fr==0)){ecx=esi;}
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,20);
eax=eax-M32(ebp,12);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1118e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1118e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,68)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=M32(esi,76);
M32(esp,20)=eax;
eax=M32(esi,176);
M32(esp,56)=eax;
eax=M32(esi,188);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax+0x2u;
ecx=ecx+eax;
eax=M32(esi,4);
M32(esp,76)=ecx;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esp,16)=eax;
eax=M32(esi,12);
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi,24);
M32(esp,80)=eax;
eax=M32(esp,44);
{u32 t=(esp+44),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,80);
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edi;
edi=M32(esp,44);
if((fa<=fb)){edi=esi;}
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(!((i32)fr==0)){edi=esi;}
esi=M32(esp,16);
esi=esi+edi;
M32(esp,44)=edi;
eax=(ecx+edx);
M32(esp,64)=esi;
edx=M32(ebp,8);
M32(esp,24)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,12)=eax;
esi=esi-M32(esp,16);
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,80);
edx=edx-M32(esp,68);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,80);}
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,80);}
ecx=0;
esi=esi-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
edi=M32(ebp,8);
edx=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
esi=0x0u;
if((fa<=fb)){edi=ecx;}
if((fa<=fb)){esi=edx;}
ecx=M32(ebp,12);
edx=0;
M32(esp,92)=edi;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,76);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx-0xffffff80u;
edx=edx+ecx;
M32(esp,52)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=edi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ecx;
M32(esp,36)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M32(esp,24);
edx=edx+M32(esp,76);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11194ca;}
L1118f50:;
ecx=0x40u;
M32(esp,28)=esi;
ecx=ecx-M32(esp,56);
M32(esp,48)=ecx;
ecx=M32(esp,40);
M32(esp,40)=ecx;

L1118f70:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1118f84)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1118f8d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1118fa7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1118fb0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=eax;
eax=M32(esp,20);
ecx=M32(eax+esi*4,0);
M32(esp,32)=ecx;
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=M32(esp,12);
ecx=ecx-M32(esp,16);
M32(eax+esi*4,0)=ecx;
eax=0;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=0;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,88)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(!((i32)fr==0)){goto L111914b;}
L1118ff7:;
edx=M32(esp,76);
esi=M32(esp,32);
M32(esp,60)=edx;
L1119003:;
edx=M32(esp,16);
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119012;}
L111900d:;
ecx=M32(esi+edx,0);
goto L1119017;
L1119012:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L1119017:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111917a;}
L111901f:;
eax=M32(esp,56);
esi=eax;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+eax*4,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M32(esp,48)=ecx;
CP(0x1119044)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111904d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
M32(esp,56)=eax;
eax=M32(esp,36);
ecx=eax;
ecx=ecx-M32(esp,16);
M32(edx+esi*4,0)=ecx;
esi=M32(esp,32);
edx=M32(esp,16);
M32(esp,12)=eax;
M32(esp,36)=edi;
M32(esp,68)=ecx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119081;}
L111907c:;
ecx=M32(esi+edx,0);
goto L1119086;
L1119081:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L1119086:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111917a;}
L111908e:;
eax=M32(esp,56);
ecx=M32(esp,20);
M32(esp,84)=eax;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
esi=M32(ecx+eax*4,0);
eax=M32(esp,88);
M32(esp,40)=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11190b9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11190c2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,80);
edx=M32(esp,24);
M32(esp,56)=eax;
edx=edx+0xfffffff8u;
eax=edi;
M32(esp,36)=ecx;
ecx=ecx+M32(esp,60);
edi=edi+M32(esp,60);
M32(esp,12)=eax;
M32(esp,80)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11194c6;}
L11190ef:;
esi=M32(esp,84);
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=M32(esp,20);
M32(esp,68)=ecx;
M32(eax+esi*4,0)=ecx;
ecx=M32(esp,60);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,12);
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,32);
if((ca<cb)){ecx=M32(esp,60);}
M32(esp,60)=ecx;
ecx=M32(esp,52);
ecx=ecx-0xffffff80u;
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,52);}
M32(esp,52)=ecx;
ecx=0;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,88),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1119003;}
L111914b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
esi=edi;
esi=esi-M32(esp,28);
ecx=0;
M32(esp,52)=0x0u;
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-ecx;
esi=esi-ecx;
ecx=ecx+0x4u;
M32(esp,12)=eax;
M32(esp,32)=ecx;
goto L11191ee;
L111917a:;
ecx=M32(esp,28);
esi=esi+edx;
edi=M32(ebp,12);
edx=0x4u;
M32(esp,40)=ecx;
ecx=eax;
ecx=ecx-esi;
M32(esp,32)=edx;
M32(esp,28)=ecx;
ecx=ecx+0x2u;
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,52)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11191e9;}
L11191b1:;
ecx=(esi-0x1u);
M32(esp,80)=ecx;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L11191e3;}
L11191c4:;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,80);
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11191b1;}
L11191e3:;
ecx=M32(esp,32);
goto L11191ee;
L11191e9:;
ecx=0x4u;
L11191ee:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=(ecx+esi);
ecx=ecx+eax;
CP(0x11191fc)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
esp=esp+0x4u;
{u32 t=(esp+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-edi;
ecx=M32(esp,24);
esi=M32(esp,72);
ecx=ecx+0xffffffe0u;
M32(esp,80)=edx;
eax=(edx+edi);
M32(esp,88)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,12);
if((fa>fb)){goto L111927c;}
L111922a:;
ecx=M32(esi,12);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1119296;}
L1119238:;
x0=MV(edi,16);
ecx=(edx-0x10u);
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(esp,12);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1119292;}
L1119258:;
ecx=M32(esp,88);
edx=edx+0x10u;
edi=edi+0x20u;
L1119262:;
x0=MV(edi,0);
edi=(edi+32);
MV(edx,0)=x0;
x0=MV(edi-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119262;}
L111927a:;
goto L1119292;
L111927c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
edx=edi;
CP(0x111928b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1119292:;
edx=M32(esp,80);
L1119296:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11192b3;}
L11192a1:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L11192b3:;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,52);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,32);
edi=(edx-0x3u);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11192e5;}
L11192d3:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L11192e5:;
ecx=M32(esi,4);
eax=eax+edx;
edx=M32(esp,36);
M32(esp,12)=eax;
M32(ebp,12)=eax;
M16(ecx,6)=(u16)edi;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1119318;}
L1119301:;
edx=edx-M32(esp,16);
esi=M32(esp,20);
M32(esp,36)=edx;
edx=M32(esp,56);
ecx=M32(esp,36);
M32(esi+edx*4,0)=ecx;
L1119318:;
edx=M32(esp,24);
ecx=M32(esp,16);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1119499;}
L111932b:;
eax=M32(esp,68);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax+ecx,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,2);esp-=4;M32(esp,0)=t;}
CP(0x1119346)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111934f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=eax;
eax=M32(esp,68);
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(edx+ecx*4,0)=eax;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x1119378)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1119381)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
edx=eax;
eax=M32(esp,12);
ecx=eax;
ecx=ecx-M32(esp,16);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,40);
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1119499;}
L11193a6:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1119496;}
L11193b4:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x11193c3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,80)=eax;
eax=M32(esp,28);
M32(esp,40)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(esp,36)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11193f5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11193fe)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
edx=eax;
eax=M32(esp,12);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=eax+M32(esp,80);
M32(esi+edx*4,0)=ecx;
esi=M32(esp,72);
edx=M32(esp,24);
edx=edx+0xffffffe0u;
M32(esp,12)=eax;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1119433;}
L111942b:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L1119443;
L1119433:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x111943c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1119443:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,80);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1119476;}
L1119464:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L1119476:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,24);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa<=fb)){goto L11193a6;}
L1119496:;
M32(ebp,12)=edi;
L1119499:;
edi=M32(esp,76);
ecx=(eax+128);
M32(esp,52)=ecx;
edi=edi+eax;
ecx=(eax+1);
M32(esp,36)=ecx;
ecx=M32(esp,24);
edx=(edi+1);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1118f70;}
L11194c6:;
esi=M32(esp,28);
L11194ca:;
edx=M32(esp,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,40);
ecx=edx;
if(!((i32)fr==0)){ecx=esi;}
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,20);
eax=eax-M32(ebp,12);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1119500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1119500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,68)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=M32(esi,76);
M32(esp,20)=eax;
eax=M32(esi,176);
M32(esp,56)=eax;
eax=M32(esi,188);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax+0x2u;
ecx=ecx+eax;
eax=M32(esi,4);
M32(esp,76)=ecx;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esp,16)=eax;
eax=M32(esi,12);
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=M32(esi,168);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi,24);
M32(esp,80)=eax;
eax=M32(esp,44);
{u32 t=(esp+44),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,80);
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edi;
edi=M32(esp,44);
if((fa<=fb)){edi=esi;}
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(!((i32)fr==0)){edi=esi;}
esi=M32(esp,16);
esi=esi+edi;
M32(esp,44)=edi;
eax=(ecx+edx);
M32(esp,64)=esi;
edx=M32(ebp,8);
M32(esp,24)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,12)=eax;
esi=esi-M32(esp,16);
ecx=esi;
edx=esi;
ecx=ecx-M32(esp,80);
edx=edx-M32(esp,68);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,80);}
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,80);}
ecx=0;
esi=esi-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
edi=M32(ebp,8);
edx=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
esi=0x0u;
if((fa<=fb)){edi=ecx;}
if((fa<=fb)){esi=edx;}
ecx=M32(ebp,12);
edx=0;
M32(esp,92)=edi;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,76);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx-0xffffff80u;
edx=edx+ecx;
M32(esp,52)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=edi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ecx;
M32(esp,36)=edx;
edx=0;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M32(esp,24);
edx=edx+M32(esp,76);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1119bca;}
L1119650:;
ecx=0x40u;
M32(esp,28)=esi;
ecx=ecx-M32(esp,56);
M32(esp,48)=ecx;
ecx=M32(esp,40);
M32(esp,40)=ecx;

L1119670:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1119684)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111968d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11196a7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11196b0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=eax;
eax=M32(esp,20);
ecx=M32(eax+esi*4,0);
M32(esp,32)=ecx;
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=M32(esp,12);
ecx=ecx-M32(esp,16);
M32(eax+esi*4,0)=ecx;
eax=0;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=0;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,88)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(!((i32)fr==0)){goto L111984b;}
L11196f7:;
edx=M32(esp,76);
esi=M32(esp,32);
M32(esp,60)=edx;
L1119703:;
edx=M32(esp,16);
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119712;}
L111970d:;
ecx=M32(esi+edx,0);
goto L1119717;
L1119712:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L1119717:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111987a;}
L111971f:;
eax=M32(esp,56);
esi=eax;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+eax*4,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M32(esp,48)=ecx;
CP(0x1119744)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111974d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
M32(esp,56)=eax;
eax=M32(esp,36);
ecx=eax;
ecx=ecx-M32(esp,16);
M32(edx+esi*4,0)=ecx;
esi=M32(esp,32);
edx=M32(esp,16);
M32(esp,12)=eax;
M32(esp,36)=edi;
M32(esp,68)=ecx;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119781;}
L111977c:;
ecx=M32(esi+edx,0);
goto L1119786;
L1119781:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L1119786:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111987a;}
L111978e:;
eax=M32(esp,56);
ecx=M32(esp,20);
M32(esp,84)=eax;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
esi=M32(ecx+eax*4,0);
eax=M32(esp,88);
M32(esp,40)=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11197b9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x11197c2)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,80);
edx=M32(esp,24);
M32(esp,56)=eax;
edx=edx+0xfffffff8u;
eax=edi;
M32(esp,36)=ecx;
ecx=ecx+M32(esp,60);
edi=edi+M32(esp,60);
M32(esp,12)=eax;
M32(esp,80)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1119bc6;}
L11197ef:;
esi=M32(esp,84);
ecx=edi;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=M32(esp,20);
M32(esp,68)=ecx;
M32(eax+esi*4,0)=ecx;
ecx=M32(esp,60);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,12);
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,32);
if((ca<cb)){ecx=M32(esp,60);}
M32(esp,60)=ecx;
ecx=M32(esp,52);
ecx=ecx-0xffffff80u;
{u32 a=edi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,52);}
M32(esp,52)=ecx;
ecx=0;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,88),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1119703;}
L111984b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
esi=edi;
esi=esi-M32(esp,28);
ecx=0;
M32(esp,52)=0x0u;
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-ecx;
esi=esi-ecx;
ecx=ecx+0x4u;
M32(esp,12)=eax;
M32(esp,32)=ecx;
goto L11198ee;
L111987a:;
ecx=M32(esp,28);
esi=esi+edx;
edi=M32(ebp,12);
edx=0x4u;
M32(esp,40)=ecx;
ecx=eax;
ecx=ecx-esi;
M32(esp,32)=edx;
M32(esp,28)=ecx;
ecx=ecx+0x2u;
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,52)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11198e9;}
L11198b1:;
ecx=(esi-0x1u);
M32(esp,80)=ecx;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L11198e3;}
L11198c4:;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,80);
{u32 a=M32(esp,64),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11198b1;}
L11198e3:;
ecx=M32(esp,32);
goto L11198ee;
L11198e9:;
ecx=0x4u;
L11198ee:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=(ecx+esi);
ecx=ecx+eax;
CP(0x11198fc)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
esp=esp+0x4u;
{u32 t=(esp+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-edi;
ecx=M32(esp,24);
esi=M32(esp,72);
ecx=ecx+0xffffffe0u;
M32(esp,80)=edx;
eax=(edx+edi);
M32(esp,88)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,12);
if((fa>fb)){goto L111997c;}
L111992a:;
ecx=M32(esi,12);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1119996;}
L1119938:;
x0=MV(edi,16);
ecx=(edx-0x10u);
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(esp,12);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1119992;}
L1119958:;
ecx=M32(esp,88);
edx=edx+0x10u;
edi=edi+0x20u;
L1119962:;
x0=MV(edi,0);
edi=(edi+32);
MV(edx,0)=x0;
x0=MV(edi-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119962;}
L111997a:;
goto L1119992;
L111997c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
edx=edi;
CP(0x111998b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1119992:;
edx=M32(esp,80);
L1119996:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11199b3;}
L11199a1:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L11199b3:;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,52);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,32);
edi=(edx-0x3u);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11199e5;}
L11199d3:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L11199e5:;
ecx=M32(esi,4);
eax=eax+edx;
edx=M32(esp,36);
M32(esp,12)=eax;
M32(ebp,12)=eax;
M16(ecx,6)=(u16)edi;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1119a18;}
L1119a01:;
edx=edx-M32(esp,16);
esi=M32(esp,20);
M32(esp,36)=edx;
edx=M32(esp,56);
ecx=M32(esp,36);
M32(esi+edx*4,0)=ecx;
L1119a18:;
edx=M32(esp,24);
ecx=M32(esp,16);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1119b99;}
L1119a2b:;
eax=M32(esp,68);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax+ecx,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,2);esp-=4;M32(esp,0)=t;}
CP(0x1119a46)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1119a4f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
ecx=eax;
eax=M32(esp,68);
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(edx+ecx*4,0)=eax;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x1119a78)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1119a81)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
edx=eax;
eax=M32(esp,12);
ecx=eax;
ecx=ecx-M32(esp,16);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,40);
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1119b99;}
L1119aa6:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1119b96;}
L1119ab4:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x1119ac3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,80)=eax;
eax=M32(esp,28);
M32(esp,40)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
M32(esp,36)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1119af5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x1119afe)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
edx=eax;
eax=M32(esp,12);
ecx=eax;
ecx=ecx-M32(esp,16);
eax=eax+M32(esp,80);
M32(esi+edx*4,0)=ecx;
esi=M32(esp,72);
edx=M32(esp,24);
edx=edx+0xffffffe0u;
M32(esp,12)=eax;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1119b33;}
L1119b2b:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L1119b43;
L1119b33:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x1119b3c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,20);
esp=esp+0x8u;
L1119b43:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,80);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1119b76;}
L1119b64:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L1119b76:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,24);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa<=fb)){goto L1119aa6;}
L1119b96:;
M32(ebp,12)=edi;
L1119b99:;
edi=M32(esp,76);
ecx=(eax+128);
M32(esp,52)=ecx;
edi=edi+eax;
ecx=(eax+1);
M32(esp,36)=ecx;
ecx=M32(esp,24);
edx=(edi+1);
ecx=ecx+0xfffffff8u;
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119670;}
L1119bc6:;
esi=M32(esp,28);
L1119bca:;
edx=M32(esp,92);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,40);
ecx=edx;
if(!((i32)fr==0)){ecx=esi;}
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,20);
eax=eax-M32(ebp,12);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1119c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1119c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
eax=ecx;
M32(esp,48)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,76);
M32(esp,16)=ecx;
ecx=M32(eax,176);
M32(esp,56)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
esi=esi+edx;
M32(esp,8)=ecx;
ecx=M32(eax,168);
M32(esp,36)=esi;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax,24);
M32(esp,68)=esi;
M32(esp,72)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
eax=M32(esp,40);
{u32 t=(esp+40),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edi;
esi=M32(esp,40);
if((fa<=fb)){esi=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,12);
if(!((i32)fr==0)){esi=edi;}
M32(esp,40)=esi;
esi=esi+M32(esp,12);
eax=(ecx+edx);
M32(esp,64)=esi;
edx=M32(ebp,8);
M32(esp,16)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,8)=eax;
esi=esi-M32(esp,12);
eax=M32(ebp,8);
ecx=esi;
ecx=ecx-M32(esp,68);
edx=esi;
edx=edx-M32(esp,72);
{u32 a=ecx,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,68);}
{u32 a=M32(esp,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,68);}
ecx=0;
esi=esi-edx;
edx=M32(eax,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x0u;
if((fa<=fb)){eax=ecx;}
if((fa<=fb)){esi=edx;}
edx=M32(ebp,12);
ecx=0;
M32(esp,84)=eax;
eax=M32(esp,64);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx-0xffffff80u;
ecx=ecx+edx;
M32(esp,48)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
M32(esp,32)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=edi+0xfffffff8u;
ecx=ecx+0x2u;
ecx=ecx+edx;
M32(esp,24)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,72)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111a257;}
L1119d34:;
edx=M32(esp,36);
ecx=0x20u;
ecx=ecx-M32(esp,60);
M32(esp,44)=ecx;
M32(esp,36)=edx;
M32(esp,28)=esi;

L1119d50:;
edx=M32(eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,32);
edi=M32(ecx,0)*0x9e3779b1u;
ecx=M32(esp,44);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,20);
ecx=M32(ecx+edx*4,0);
M32(esp,60)=ecx;
ecx=M32(esp,24);
ecx=ecx-esi;
esi=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=M32(esp,20);
M32(esp,68)=ecx;
M32(eax+edx*4,0)=ecx;
ecx=M32(esp,24);
eax=M32(ecx,0);
ecx=0;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,80)=edx;
{u32 a=edx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1119ede;}
L1119db1:;
esi=M32(esp,24);
M32(esp,52)=0x2u;

L1119dc0:;
ecx=M32(esp,60);
{u32 a=ecx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119dd3;}
L1119dca:;
edx=M32(esp,12);
edx=M32(ecx+edx,0);
goto L1119dd8;
L1119dd3:;
edx=M32(eax,0);
edx=edx^0x1u;
L1119dd8:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1119fbf;}
L1119de0:;
eax=M32(esp,20);
edx=edi;
ecx=M32(eax+edi*4,0);
edi=M32(esi,0)*0x9e3779b1u;
eax=M32(esp,32);
M32(esp,60)=ecx;
ecx=M32(esp,44);
M32(esp,32)=esi;
esi=M32(esp,20);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=eax;
ecx=ecx-M32(esp,12);
M32(esp,68)=ecx;
M32(esi+edx*4,0)=ecx;
ecx=M32(esp,60);
esi=M32(esp,12);
M32(esp,8)=eax;
{u32 a=ecx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119e29;}
L1119e24:;
edx=M32(ecx+esi,0);
goto L1119e2e;
L1119e29:;
edx=M32(eax,0);
edx=edx^0x1u;
L1119e2e:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1119fc3;}
L1119e36:;
edx=M32(esp,72);
eax=M32(esp,20);
esi=M32(esp,16);
M32(esp,76)=edi;
esi=esi+0xfffffff8u;
M32(esp,32)=edx;
ecx=M32(eax+edi*4,0);
edi=M32(edx,0)*0x9e3779b1u;
edx=edx+M32(esp,52);
M32(esp,60)=ecx;
ecx=M32(esp,44);
M32(esp,72)=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,24);
eax=ecx;
ecx=ecx+M32(esp,52);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,12);
M32(esp,8)=eax;
M32(esp,24)=ecx;
if((ca>=cb)){goto L111a250;}
L1119e86:;
ecx=ecx-M32(esp,28);
edx=M32(ecx,0);
ecx=eax;
eax=M32(esp,76);
ecx=ecx-esi;
esi=M32(esp,20);
M32(esp,68)=ecx;
M32(esi+eax*4,0)=ecx;
ecx=M32(esp,52);
esi=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((ca<cb)){ecx=M32(esp,52);}
M32(esp,52)=ecx;
ecx=M32(esp,48);
ecx=ecx-0xffffff80u;
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,48);}
M32(esp,48)=ecx;
ecx=0;
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1119dc0;}
L1119ede:;
ecx=M32(esp,24);
edx=0;
esi=ecx;
M32(esp,76)=0x0u;
esi=esi-M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=esi-edx;
eax=eax-edx;
edx=edx+0x4u;
M32(esp,48)=esi;
esi=M32(ebp,12);
M32(esp,8)=eax;
M32(esp,24)=edx;
L1119f13:;
edx=M32(esp,48);
L1119f17:;
ecx=M32(esp,24);
edx=edx+ecx;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx+eax;
CP(0x1119f28)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
esp=esp+0x4u;
{u32 t=(esp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-esi;
edx=M32(esp,16);
edx=edx+0xffffffe0u;
M32(esp,60)=ecx;
eax=(ecx+esi);
esi=M32(esp,56);
M32(esp,72)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111a04c;}
L1119f53:;
edx=M32(ebp,12);
esi=M32(esi,12);
x0=MV(edx,0);
MV(esi,0)=x0;
esi=M32(esp,56);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a063;}
L1119f6c:;
edx=edx+0x10u;
ecx=ecx+0xfffffff0u;
M32(esp,72)=edx;
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,80)=eax;
eax=M32(esp,72);
x0=MV(eax,0);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111a05f;}
L1119f96:;
ecx=eax;
edx=edx+0x10u;
ecx=ecx+0x10u;

L1119fa0:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(edx,0)=x0;
x0=MV(ecx-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1119fa0;}
L1119fba:;
goto L111a05f;
L1119fbf:;
esi=M32(esp,12);
L1119fc3:;
edx=M32(esp,28);
ecx=ecx+esi;
esi=M32(ebp,12);
M32(esp,36)=edx;
edx=eax;
edx=edx-ecx;
M32(esp,48)=ecx;
M32(esp,28)=edx;
edx=edx+0x2u;
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=edx;
edx=0x4u;
M32(esp,24)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1119f13;}
L111a002:;
edx=M32(esp,48);
ecx=(eax-0x1u);
esi=(edx-0x1u);
M32(esp,80)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ecx,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=esi;
esi=M32(ebp,12);
if((fa!=fb)){goto L1119f17;}
L111a021:;
ecx=M32(esp,72);
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esp,64),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,80);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,48)=ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(esp,8)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111a002;}
L111a047:;
goto L1119f13;
L111a04c:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
CP(0x111a05c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111a05f:;
ecx=M32(esp,60);
L111a063:;
{u32 t=(esi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a080;}
L111a06e:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L111a080:;
ecx=M32(esi,4);
edx=M32(esp,60);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,76);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,24);
ecx=(edx-0x3u);
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a0b6;}
L111a0a4:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111a0b6:;
ecx=M32(esi,4);
eax=(edx-0x3u);
M16(ecx,6)=(u16)eax;
eax=M32(esp,8);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
edx=M32(esp,32);
ecx=M32(esp,12);
M32(esp,8)=eax;
M32(ebp,12)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111a0ee;}
L111a0dd:;
edx=edx-ecx;
M32(esp,32)=edx;
edx=M32(esp,20);
esi=M32(esp,32);
M32(edx+edi*4,0)=esi;
L111a0ee:;
edx=M32(esp,16);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111a21c;}
L111a0fd:;
edi=M32(esp,68);
edx=M32(edi+ecx,2)*0x9e3779b1u;
ecx=M32(esp,44);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(edi+2);
edi=M32(esp,20);
M32(edi+edx*4,0)=ecx;
edx=M32(eax-0x2u,0)*0x9e3779b1u;
ecx=M32(esp,44);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx-M32(esp,12);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111a21c;}
L111a13e:;
edi=eax;
L111a140:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111a219;}
L111a14e:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x111a15d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
eax=eax+0x4u;
esi=M32(esp,24);
esp=esp+0x4u;
M32(esp,76)=eax;
eax=M32(esp,36);
M32(esp,28)=eax;
eax=M32(esp,8);
M32(esp,36)=ecx;
ecx=M32(esp,44);
edx=M32(eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx-M32(esp,12);
eax=eax+M32(esp,76);
M32(esp,8)=eax;
M32(esi+edx*4,0)=ecx;
esi=M32(esp,56);
edx=M32(esp,16);
edx=edx+0xffffffe0u;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111a1b6;}
L111a1ae:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L111a1c6;
L111a1b6:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x111a1bf)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111a1c6:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,76);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a1f9;}
L111a1e7:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111a1f9:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,16);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){goto L111a140;}
L111a219:;
M32(ebp,12)=edi;
L111a21c:;
esi=M32(esp,16);
ecx=(eax+128);
M32(esp,48)=ecx;
esi=esi+0xfffffff8u;
ecx=(eax+1);
M32(esp,32)=ecx;
ecx=(eax+2);
M32(esp,24)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,72)=ecx;
esi=M32(esp,28);
ecx=M32(esp,44);
if((ca<cb)){goto L1119d50;}
L111a250:;
edx=M32(ebp,12);
esi=M32(esp,28);
L111a257:;
edi=M32(esp,84);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,36);
ecx=edi;
if(!((i32)fr==0)){ecx=esi;}
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(esp,16);
M32(esi,4)=edi;
eax=eax-edx;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111a280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111a280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
eax=ecx;
M32(esp,56)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,76);
M32(esp,20)=ecx;
ecx=M32(eax,176);
M32(esp,52)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
esi=esi+edx;
M32(esp,8)=ecx;
ecx=M32(eax,168);
M32(esp,36)=esi;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax,24);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
eax=M32(esp,40);
{u32 t=(esp+40),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=esi;
esi=M32(esp,40);
if((fa<=fb)){esi=edi;}
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,68)=edi;
ecx=M32(ebp,12);
if(!((i32)fr==0)){esi=edi;}
M32(esp,40)=esi;
esi=esi+M32(esp,12);
eax=(ecx+edx);
M32(esp,72)=esi;
edx=M32(ebp,8);
M32(esp,20)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,8)=eax;
esi=esi-M32(esp,12);
eax=M32(ebp,8);
ecx=esi;
ecx=ecx-M32(esp,68);
edx=esi;
edx=edx-M32(esp,76);
{u32 a=ecx,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,68);}
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,68);}
ecx=0;
esi=esi-edx;
edx=M32(eax,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
edi=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=eax;
eax=M32(esp,72);
if((fa<=fb)){edi=edx;}
edx=M32(ebp,12);
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx-0xffffff80u;
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
M32(esp,32)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=esi+0xfffffff8u;
ecx=ecx+0x2u;
ecx=ecx+edx;
M32(esp,16)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111a93e;}
L111a3b3:;
ecx=M32(esp,36);
esi=0x40u;
esi=esi-M32(esp,56);
M32(esp,28)=edi;
edi=M32(esp,32);
M32(esp,48)=esi;
M32(esp,36)=ecx;
L111a3d0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111a3e4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x111a3eb)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x111a401)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111a40a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,16);
edi=edi-M32(esp,28);
M32(esp,52)=eax;
eax=M32(esp,24);
edx=M32(edi,0);
edi=M32(esp,24);
ecx=M32(eax+esi*4,0);
eax=M32(esp,8);
M32(esp,68)=ecx;
ecx=eax;
ecx=ecx-M32(esp,12);
M32(edi+esi*4,0)=ecx;
edi=M32(esp,16);
M32(esp,60)=ecx;
ecx=0;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=esi;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=esi,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111a5ab;}
L111a457:;
esi=M32(esp,68);
M32(esp,56)=0x2u;
L111a463:;
edx=M32(esp,12);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111a472;}
L111a46d:;
ecx=M32(esi+edx,0);
goto L111a477;
L111a472:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L111a477:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111a5de;}
L111a47f:;
eax=M32(esp,52);
esi=eax;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
ecx=M32(ecx+eax*4,0);
eax=M32(esp,24);
M32(esp,76)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111a4a8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111a4b1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,16);
edx=M32(esp,12);
M32(esp,52)=eax;
eax=M32(esp,32);
ecx=eax;
M32(esp,32)=edi;
ecx=ecx-edx;
edi=M32(esp,24);
M32(esp,8)=eax;
M32(esp,60)=ecx;
M32(edi+esi*4,0)=ecx;
esi=M32(esp,68);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111a4e7;}
L111a4e2:;
ecx=M32(esi+edx,0);
goto L111a4ec;
L111a4e7:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L111a4ec:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111a5de;}
L111a4f4:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(esp,76)=eax;
esi=M32(edi+eax*4,0);
edi=M32(esp,84);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x111a517)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111a520)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
edx=M32(esp,20);
M32(esp,52)=eax;
edx=edx+0xfffffff8u;
eax=ecx;
M32(esp,32)=edi;
edi=edi+M32(esp,56);
ecx=ecx+M32(esp,56);
M32(esp,8)=eax;
M32(esp,16)=ecx;
M32(esp,76)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111a937;}
L111a551:;
ecx=ecx-M32(esp,28);
edi=M32(esp,24);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=M32(esp,68);
M32(esp,60)=ecx;
M32(edi+eax*4,0)=ecx;
ecx=M32(esp,56);
edi=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((ca<cb)){ecx=M32(esp,56);}
M32(esp,56)=ecx;
ecx=M32(esp,44);
ecx=ecx-0xffffff80u;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,44);}
M32(esp,44)=ecx;
ecx=0;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111a463;}
L111a5ab:;
ecx=M32(esp,16);
edx=0;
edi=M32(ebp,12);
esi=ecx;
esi=esi-M32(esp,28);
M32(esp,56)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-edx;
esi=esi-edx;
edx=edx+0x4u;
M32(esp,8)=eax;
M32(esp,16)=edx;
goto L111a652;
L111a5de:;
ecx=M32(esp,28);
esi=esi+edx;
edi=M32(ebp,12);
edx=0x4u;
M32(esp,36)=ecx;
ecx=eax;
ecx=ecx-esi;
M32(esp,16)=edx;
M32(esp,28)=ecx;
ecx=ecx+0x2u;
{u32 a=M32(esp,72),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,56)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111a64d;}
L111a615:;
ecx=(esi-0x1u);
M32(esp,76)=ecx;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L111a647;}
L111a628:;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,76);
{u32 a=M32(esp,72),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,8)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111a615;}
L111a647:;
edx=M32(esp,16);
goto L111a652;
L111a64d:;
edx=0x4u;
L111a652:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+esi;
esi=M32(esp,20);
ecx=(esi+eax);
CP(0x111a664)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
esi=esi+eax;
ecx=M32(esp,24);
edx=edx-edi;
ecx=ecx+0xffffffe0u;
M32(esp,20)=esi;
esi=M32(esp,68);
esp=esp+0x4u;
M32(esp,68)=edx;
eax=(edx+edi);
M32(esp,80)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((fa>fb)){goto L111a6ea;}
L111a694:;
ecx=M32(esi,12);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a704;}
L111a6a2:;
x0=MV(edi,16);
ecx=(edx-0x10u);
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,80)=eax;
eax=M32(esp,8);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111a700;}
L111a6c2:;
ecx=M32(esp,80);
edx=edx+0x10u;
edi=edi+0x20u;

L111a6d0:;
x0=MV(edi,0);
edi=(edi+32);
MV(edx,0)=x0;
x0=MV(edi-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111a6d0;}
L111a6e8:;
goto L111a700;
L111a6ea:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
edx=edi;
CP(0x111a6f9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111a700:;
edx=M32(esp,68);
L111a704:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a721;}
L111a70f:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L111a721:;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,56);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,16);
edi=(edx-0x3u);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a753;}
L111a741:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111a753:;
ecx=M32(esi,4);
eax=eax+edx;
edx=M32(esp,32);
M32(esp,8)=eax;
M32(ebp,12)=eax;
M16(ecx,6)=(u16)edi;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111a786;}
L111a76f:;
edx=edx-M32(esp,12);
esi=M32(esp,24);
M32(esp,32)=edx;
edx=M32(esp,52);
ecx=M32(esp,32);
M32(esi+edx*4,0)=ecx;
L111a786:;
edx=M32(esp,20);
ecx=M32(esp,12);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111a907;}
L111a799:;
eax=M32(esp,60);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax+ecx,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,2);esp-=4;M32(esp,0)=t;}
CP(0x111a7b4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111a7bd)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=eax;
eax=M32(esp,60);
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(edx+ecx*4,0)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111a7e6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111a7ef)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
edx=eax;
eax=M32(esp,8);
ecx=eax;
ecx=ecx-M32(esp,12);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,36);
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111a907;}
L111a814:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111a904;}
L111a822:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x111a831)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,76)=eax;
eax=M32(esp,28);
M32(esp,36)=eax;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M32(esp,36)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111a863)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111a86c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
edx=eax;
eax=M32(esp,8);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=eax+M32(esp,76);
M32(esi+edx*4,0)=ecx;
esi=M32(esp,64);
edx=M32(esp,20);
edx=edx+0xffffffe0u;
M32(esp,8)=eax;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111a8a1;}
L111a899:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L111a8b1;
L111a8a1:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x111a8aa)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111a8b1:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,76);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111a8e4;}
L111a8d2:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111a8e4:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,20);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){goto L111a814;}
L111a904:;
M32(ebp,12)=edi;
L111a907:;
esi=M32(esp,20);
ecx=(eax+128);
M32(esp,44)=ecx;
edi=(eax+1);
ecx=(eax+2);
M32(esp,32)=edi;
M32(esp,16)=ecx;
esi=esi+0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=ecx;
esi=M32(esp,48);
if((ca<cb)){goto L111a3d0;}
L111a937:;
edx=M32(ebp,12);
edi=M32(esp,28);
L111a93e:;
esi=M32(esp,84);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,36);
ecx=esi;
if(!((i32)fr==0)){ecx=edi;}
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
eax=M32(esp,20);
M32(edi,4)=esi;
eax=eax-edx;
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111a970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111a970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
eax=ecx;
M32(esp,56)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,76);
M32(esp,20)=ecx;
ecx=M32(eax,176);
M32(esp,52)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
esi=esi+edx;
M32(esp,8)=ecx;
ecx=M32(eax,168);
M32(esp,36)=esi;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax,24);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
eax=M32(esp,40);
{u32 t=(esp+40),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=esi;
esi=M32(esp,40);
if((fa<=fb)){esi=edi;}
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,68)=edi;
ecx=M32(ebp,12);
if(!((i32)fr==0)){esi=edi;}
M32(esp,40)=esi;
esi=esi+M32(esp,12);
eax=(ecx+edx);
M32(esp,72)=esi;
edx=M32(ebp,8);
M32(esp,20)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,8)=eax;
esi=esi-M32(esp,12);
eax=M32(ebp,8);
ecx=esi;
ecx=ecx-M32(esp,68);
edx=esi;
edx=edx-M32(esp,76);
{u32 a=ecx,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,68);}
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,68);}
ecx=0;
esi=esi-edx;
edx=M32(eax,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
edi=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=eax;
eax=M32(esp,72);
if((fa<=fb)){edi=edx;}
edx=M32(ebp,12);
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx-0xffffff80u;
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
M32(esp,32)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=esi+0xfffffff8u;
ecx=ecx+0x2u;
ecx=ecx+edx;
M32(esp,16)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111b02e;}
L111aaa3:;
ecx=M32(esp,36);
esi=0x40u;
esi=esi-M32(esp,56);
M32(esp,28)=edi;
edi=M32(esp,32);
M32(esp,48)=esi;
M32(esp,36)=ecx;
L111aac0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111aad4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x111aadb)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x111aaf1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111aafa)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,16);
edi=edi-M32(esp,28);
M32(esp,52)=eax;
eax=M32(esp,24);
edx=M32(edi,0);
edi=M32(esp,24);
ecx=M32(eax+esi*4,0);
eax=M32(esp,8);
M32(esp,68)=ecx;
ecx=eax;
ecx=ecx-M32(esp,12);
M32(edi+esi*4,0)=ecx;
edi=M32(esp,16);
M32(esp,60)=ecx;
ecx=0;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=esi;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=esi,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111ac9b;}
L111ab47:;
esi=M32(esp,68);
M32(esp,56)=0x2u;
L111ab53:;
edx=M32(esp,12);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ab62;}
L111ab5d:;
ecx=M32(esi+edx,0);
goto L111ab67;
L111ab62:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L111ab67:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111acce;}
L111ab6f:;
eax=M32(esp,52);
esi=eax;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
ecx=M32(ecx+eax*4,0);
eax=M32(esp,24);
M32(esp,76)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111ab98)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111aba1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,16);
edx=M32(esp,12);
M32(esp,52)=eax;
eax=M32(esp,32);
ecx=eax;
M32(esp,32)=edi;
ecx=ecx-edx;
edi=M32(esp,24);
M32(esp,8)=eax;
M32(esp,60)=ecx;
M32(edi+esi*4,0)=ecx;
esi=M32(esp,68);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111abd7;}
L111abd2:;
ecx=M32(esi+edx,0);
goto L111abdc;
L111abd7:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L111abdc:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111acce;}
L111abe4:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(esp,76)=eax;
esi=M32(edi+eax*4,0);
edi=M32(esp,84);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x111ac07)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111ac10)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
edx=M32(esp,20);
M32(esp,52)=eax;
edx=edx+0xfffffff8u;
eax=ecx;
M32(esp,32)=edi;
edi=edi+M32(esp,56);
ecx=ecx+M32(esp,56);
M32(esp,8)=eax;
M32(esp,16)=ecx;
M32(esp,76)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111b027;}
L111ac41:;
ecx=ecx-M32(esp,28);
edi=M32(esp,24);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=M32(esp,68);
M32(esp,60)=ecx;
M32(edi+eax*4,0)=ecx;
ecx=M32(esp,56);
edi=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((ca<cb)){ecx=M32(esp,56);}
M32(esp,56)=ecx;
ecx=M32(esp,44);
ecx=ecx-0xffffff80u;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,44);}
M32(esp,44)=ecx;
ecx=0;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111ab53;}
L111ac9b:;
ecx=M32(esp,16);
edx=0;
edi=M32(ebp,12);
esi=ecx;
esi=esi-M32(esp,28);
M32(esp,56)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-edx;
esi=esi-edx;
edx=edx+0x4u;
M32(esp,8)=eax;
M32(esp,16)=edx;
goto L111ad42;
L111acce:;
ecx=M32(esp,28);
esi=esi+edx;
edi=M32(ebp,12);
edx=0x4u;
M32(esp,36)=ecx;
ecx=eax;
ecx=ecx-esi;
M32(esp,16)=edx;
M32(esp,28)=ecx;
ecx=ecx+0x2u;
{u32 a=M32(esp,72),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,56)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111ad3d;}
L111ad05:;
ecx=(esi-0x1u);
M32(esp,76)=ecx;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L111ad37;}
L111ad18:;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,76);
{u32 a=M32(esp,72),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,8)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111ad05;}
L111ad37:;
edx=M32(esp,16);
goto L111ad42;
L111ad3d:;
edx=0x4u;
L111ad42:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+esi;
esi=M32(esp,20);
ecx=(esi+eax);
CP(0x111ad54)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
esi=esi+eax;
ecx=M32(esp,24);
edx=edx-edi;
ecx=ecx+0xffffffe0u;
M32(esp,20)=esi;
esi=M32(esp,68);
esp=esp+0x4u;
M32(esp,68)=edx;
eax=(edx+edi);
M32(esp,80)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((fa>fb)){goto L111adda;}
L111ad84:;
ecx=M32(esi,12);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111adf4;}
L111ad92:;
x0=MV(edi,16);
ecx=(edx-0x10u);
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,80)=eax;
eax=M32(esp,8);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111adf0;}
L111adb2:;
ecx=M32(esp,80);
edx=edx+0x10u;
edi=edi+0x20u;

L111adc0:;
x0=MV(edi,0);
edi=(edi+32);
MV(edx,0)=x0;
x0=MV(edi-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111adc0;}
L111add8:;
goto L111adf0;
L111adda:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
edx=edi;
CP(0x111ade9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111adf0:;
edx=M32(esp,68);
L111adf4:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ae11;}
L111adff:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L111ae11:;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,56);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,16);
edi=(edx-0x3u);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ae43;}
L111ae31:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111ae43:;
ecx=M32(esi,4);
eax=eax+edx;
edx=M32(esp,32);
M32(esp,8)=eax;
M32(ebp,12)=eax;
M16(ecx,6)=(u16)edi;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111ae76;}
L111ae5f:;
edx=edx-M32(esp,12);
esi=M32(esp,24);
M32(esp,32)=edx;
edx=M32(esp,52);
ecx=M32(esp,32);
M32(esi+edx*4,0)=ecx;
L111ae76:;
edx=M32(esp,20);
ecx=M32(esp,12);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111aff7;}
L111ae89:;
eax=M32(esp,60);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax+ecx,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,2);esp-=4;M32(esp,0)=t;}
CP(0x111aea4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111aead)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=eax;
eax=M32(esp,60);
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(edx+ecx*4,0)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111aed6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111aedf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
edx=eax;
eax=M32(esp,8);
ecx=eax;
ecx=ecx-M32(esp,12);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,36);
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111aff7;}
L111af04:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111aff4;}
L111af12:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x111af21)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,76)=eax;
eax=M32(esp,28);
M32(esp,36)=eax;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(esp,36)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111af53)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111af5c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
edx=eax;
eax=M32(esp,8);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=eax+M32(esp,76);
M32(esi+edx*4,0)=ecx;
esi=M32(esp,64);
edx=M32(esp,20);
edx=edx+0xffffffe0u;
M32(esp,8)=eax;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111af91;}
L111af89:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L111afa1;
L111af91:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x111af9a)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111afa1:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,76);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111afd4;}
L111afc2:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111afd4:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,20);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){goto L111af04;}
L111aff4:;
M32(ebp,12)=edi;
L111aff7:;
esi=M32(esp,20);
ecx=(eax+128);
M32(esp,44)=ecx;
edi=(eax+1);
ecx=(eax+2);
M32(esp,32)=edi;
M32(esp,16)=ecx;
esi=esi+0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=ecx;
esi=M32(esp,48);
if((ca<cb)){goto L111aac0;}
L111b027:;
edx=M32(ebp,12);
edi=M32(esp,28);
L111b02e:;
esi=M32(esp,84);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,36);
ecx=esi;
if(!((i32)fr==0)){ecx=edi;}
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
eax=M32(esp,20);
M32(edi,4)=esi;
eax=eax-edx;
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111b060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111b060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
eax=ecx;
M32(esp,56)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,76);
M32(esp,20)=ecx;
ecx=M32(eax,176);
M32(esp,52)=ecx;
ecx=M32(eax,4);
esi=esi-ecx;
esi=esi+edx;
M32(esp,8)=ecx;
ecx=M32(eax,168);
M32(esp,36)=esi;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax,24);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
eax=M32(esp,40);
{u32 t=(esp+40),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=esi;
esi=M32(esp,40);
if((fa<=fb)){esi=edi;}
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,68)=edi;
ecx=M32(ebp,12);
if(!((i32)fr==0)){esi=edi;}
M32(esp,40)=esi;
esi=esi+M32(esp,12);
eax=(ecx+edx);
M32(esp,72)=esi;
edx=M32(ebp,8);
M32(esp,20)=eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,4);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+ecx;
esi=eax;
M32(esp,8)=eax;
esi=esi-M32(esp,12);
eax=M32(ebp,8);
ecx=esi;
ecx=ecx-M32(esp,68);
edx=esi;
edx=edx-M32(esp,76);
{u32 a=ecx,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(esp,68);}
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(esp,68);}
ecx=0;
esi=esi-edx;
edx=M32(eax,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa<=fb)){ecx=edi;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
edi=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=eax;
eax=M32(esp,72);
if((fa<=fb)){edi=edx;}
edx=M32(ebp,12);
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx-0xffffff80u;
ecx=ecx+edx;
M32(esp,44)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
M32(esp,32)=ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=esi+0xfffffff8u;
ecx=ecx+0x2u;
ecx=ecx+edx;
M32(esp,16)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111b71e;}
L111b193:;
ecx=M32(esp,36);
esi=0x40u;
esi=esi-M32(esp,56);
M32(esp,28)=edi;
edi=M32(esp,32);
M32(esp,48)=esi;
M32(esp,36)=ecx;
L111b1b0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111b1c4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(eax);CP(0x111b1cb)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x111b1e1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111b1ea)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,16);
edi=edi-M32(esp,28);
M32(esp,52)=eax;
eax=M32(esp,24);
edx=M32(edi,0);
edi=M32(esp,24);
ecx=M32(eax+esi*4,0);
eax=M32(esp,8);
M32(esp,68)=ecx;
ecx=eax;
ecx=ecx-M32(esp,12);
M32(edi+esi*4,0)=ecx;
edi=M32(esp,16);
M32(esp,60)=ecx;
ecx=0;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=esi;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=esi,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111b38b;}
L111b237:;
esi=M32(esp,68);
M32(esp,56)=0x2u;
L111b243:;
edx=M32(esp,12);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111b252;}
L111b24d:;
ecx=M32(esi+edx,0);
goto L111b257;
L111b252:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L111b257:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111b3be;}
L111b25f:;
eax=M32(esp,52);
esi=eax;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
ecx=M32(ecx+eax*4,0);
eax=M32(esp,24);
M32(esp,76)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111b288)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111b291)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,16);
edx=M32(esp,12);
M32(esp,52)=eax;
eax=M32(esp,32);
ecx=eax;
M32(esp,32)=edi;
ecx=ecx-edx;
edi=M32(esp,24);
M32(esp,8)=eax;
M32(esp,60)=ecx;
M32(edi+esi*4,0)=ecx;
esi=M32(esp,68);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111b2c7;}
L111b2c2:;
ecx=M32(esi+edx,0);
goto L111b2cc;
L111b2c7:;
ecx=M32(eax,0);
ecx=ecx^0x1u;
L111b2cc:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111b3be;}
L111b2d4:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
M32(esp,76)=eax;
esi=M32(edi+eax*4,0);
edi=M32(esp,84);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x111b2f7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111b300)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
edx=M32(esp,20);
M32(esp,52)=eax;
edx=edx+0xfffffff8u;
eax=ecx;
M32(esp,32)=edi;
edi=edi+M32(esp,56);
ecx=ecx+M32(esp,56);
M32(esp,8)=eax;
M32(esp,16)=ecx;
M32(esp,76)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111b717;}
L111b331:;
ecx=ecx-M32(esp,28);
edi=M32(esp,24);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=M32(esp,68);
M32(esp,60)=ecx;
M32(edi+eax*4,0)=ecx;
ecx=M32(esp,56);
edi=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((ca<cb)){ecx=M32(esp,56);}
M32(esp,56)=ecx;
ecx=M32(esp,44);
ecx=ecx-0xffffff80u;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esp,44);}
M32(esp,44)=ecx;
ecx=0;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(esp,80),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111b243;}
L111b38b:;
ecx=M32(esp,16);
edx=0;
edi=M32(ebp,12);
esi=ecx;
esi=esi-M32(esp,28);
M32(esp,56)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)eax,b=M8(esi-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax-edx;
esi=esi-edx;
edx=edx+0x4u;
M32(esp,8)=eax;
M32(esp,16)=edx;
goto L111b432;
L111b3be:;
ecx=M32(esp,28);
esi=esi+edx;
edi=M32(ebp,12);
edx=0x4u;
M32(esp,36)=ecx;
ecx=eax;
ecx=ecx-esi;
M32(esp,16)=edx;
M32(esp,28)=ecx;
ecx=ecx+0x2u;
{u32 a=M32(esp,72),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,56)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111b42d;}
L111b3f5:;
ecx=(esi-0x1u);
M32(esp,76)=ecx;
edi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L111b427;}
L111b408:;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,76);
{u32 a=M32(esp,72),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,8)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111b3f5;}
L111b427:;
edx=M32(esp,16);
goto L111b432;
L111b42d:;
edx=0x4u;
L111b432:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+esi;
esi=M32(esp,20);
ecx=(esi+eax);
CP(0x111b444)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
esi=esi+eax;
ecx=M32(esp,24);
edx=edx-edi;
ecx=ecx+0xffffffe0u;
M32(esp,20)=esi;
esi=M32(esp,68);
esp=esp+0x4u;
M32(esp,68)=edx;
eax=(edx+edi);
M32(esp,80)=eax;
eax=(edx+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,8);
if((fa>fb)){goto L111b4ca;}
L111b474:;
ecx=M32(esi,12);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111b4e4;}
L111b482:;
x0=MV(edi,16);
ecx=(edx-0x10u);
edx=M32(esi,12);
edx=edx+0x10u;
eax=(edx+ecx);
M32(esp,80)=eax;
eax=M32(esp,8);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111b4e0;}
L111b4a2:;
ecx=M32(esp,80);
edx=edx+0x10u;
edi=edi+0x20u;

L111b4b0:;
x0=MV(edi,0);
edi=(edi+32);
MV(edx,0)=x0;
x0=MV(edi-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111b4b0;}
L111b4c8:;
goto L111b4e0;
L111b4ca:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,12);
edx=edi;
CP(0x111b4d9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111b4e0:;
edx=M32(esp,68);
L111b4e4:;
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111b501;}
L111b4ef:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x1u;
M32(esi,40)=ecx;
L111b501:;
ecx=M32(esi,4);
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,56);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=edx;
edx=M32(esp,16);
edi=(edx-0x3u);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111b533;}
L111b521:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111b533:;
ecx=M32(esi,4);
eax=eax+edx;
edx=M32(esp,32);
M32(esp,8)=eax;
M32(ebp,12)=eax;
M16(ecx,6)=(u16)edi;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111b566;}
L111b54f:;
edx=edx-M32(esp,12);
esi=M32(esp,24);
M32(esp,32)=edx;
edx=M32(esp,52);
ecx=M32(esp,32);
M32(esi+edx*4,0)=ecx;
L111b566:;
edx=M32(esp,20);
ecx=M32(esp,12);
edx=edx+0xfffffff8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111b6e7;}
L111b579:;
eax=M32(esp,60);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax+ecx,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,2);esp-=4;M32(esp,0)=t;}
CP(0x111b594)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111b59d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
ecx=eax;
eax=M32(esp,60);
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(edx+ecx*4,0)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111b5c6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111b5cf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
edx=eax;
eax=M32(esp,8);
ecx=eax;
ecx=ecx-M32(esp,12);
ecx=ecx-0x2u;
M32(edi+edx*4,0)=ecx;
ecx=M32(esp,36);
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111b6e7;}
L111b5f4:;
edx=eax;
edx=edx-ecx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111b6e4;}
L111b602:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=edx+0x4u;
ecx=(eax+4);
CP(0x111b611)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
esp=esp+0x4u;
eax=eax+0x4u;
M32(esp,76)=eax;
eax=M32(esp,28);
M32(esp,36)=eax;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
M32(esp,36)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x111b643)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,48);
SG(eax);CP(0x111b64c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
edx=eax;
eax=M32(esp,8);
ecx=eax;
ecx=ecx-M32(esp,12);
eax=eax+M32(esp,76);
M32(esi+edx*4,0)=ecx;
esi=M32(esp,64);
edx=M32(esp,20);
edx=edx+0xffffffe0u;
M32(esp,8)=eax;
ecx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111b681;}
L111b679:;
x0=MV(edi,0);
MV(ecx,0)=x0;
goto L111b691;
L111b681:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=edi;
CP(0x111b68a)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
eax=M32(esp,16);
esp=esp+0x8u;
L111b691:;
ecx=M32(esi,4);
edx=0;
M16(ecx,4)=(u16)edx;
ecx=M32(esi,4);
edx=M32(esp,76);
edx=edx+0xfffffffdu;
M32(ecx,0)=0x1u;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111b6c4;}
L111b6b2:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,36)=0x2u;
M32(esi,40)=ecx;
L111b6c4:;
ecx=M32(esi,4);
edi=eax;
M16(ecx,6)=(u16)edx;
ecx=M32(esp,20);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa<=fb)){goto L111b5f4;}
L111b6e4:;
M32(ebp,12)=edi;
L111b6e7:;
esi=M32(esp,20);
ecx=(eax+128);
M32(esp,44)=ecx;
edi=(eax+1);
ecx=(eax+2);
M32(esp,32)=edi;
M32(esp,16)=ecx;
esi=esi+0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,76)=ecx;
esi=M32(esp,48);
if((ca<cb)){goto L111b1b0;}
L111b717:;
edx=M32(ebp,12);
edi=M32(esp,28);
L111b71e:;
esi=M32(esp,84);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,36);
ecx=esi;
if(!((i32)fr==0)){ecx=edi;}
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
eax=M32(esp,20);
M32(edi,4)=esi;
eax=eax-edx;
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111b750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111b750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,184);
eax=eax+0xfffffffcu;
{u32 a=M32(ecx,188),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111b7cc;}
L111b768:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111b7b6;}
L111b76d:;
switch(eax){case 0:goto L111b7b6;case 1:goto L111b774;case 2:goto L111b78a;case 3:goto L111b7a0;case 4:goto L111b81a;case 5:goto L111b7d8;case 6:goto L111b7ee;case 7:goto L111b804;default:BADJMP(0x111b76d,eax);}
L111b774:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b785)g_esp=esp;eax=f_1118700(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b78a:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b79b)g_esp=esp;eax=f_1118e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b7a0:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b7b1)g_esp=esp;eax=f_1119500(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b7b6:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b7c7)g_esp=esp;eax=f_1118080(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b7cc:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111b81a;}
L111b7d1:;
switch(eax){case 0:goto L111b81a;case 1:goto L111b7d8;case 2:goto L111b7ee;case 3:goto L111b804;default:BADJMP(0x111b7d1,eax);}
L111b7d8:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b7e9)g_esp=esp;eax=f_111a280(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b7ee:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b7ff)g_esp=esp;eax=f_111a970(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b804:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b815)g_esp=esp;eax=f_111b060(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111b81a:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111b82b)g_esp=esp;eax=f_1119c00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_111b850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111b850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ecx,76);
M32(esp,8)=edx;
edx=0;
M32(esp,64)=eax;
eax=M32(ecx,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=edx+eax;
M32(esp,24)=esi;
eax=M32(ecx,4);
M32(esp,72)=eax;
eax=eax+esi;
M32(esp,28)=eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,12);
M32(esp,84)=edx;
edx=M32(ebp,8);
M32(esp,8)=eax;
eax=eax+0xfffffff8u;
M32(esp,32)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,0);
M32(esp,24)=eax;
eax=M32(edx,4);
M32(esp,40)=eax;
eax=M32(ecx,164);
edx=M32(eax,76);
edi=M32(eax,4);
M32(esp,100)=edx;
edx=M32(eax,12);
M32(esp,104)=edx;
edx=edx+edi;
M32(esp,56)=edx;
edx=M32(eax,0);
M32(esp,64)=edi;
edi=edi-edx;
edi=edi+esi;
M32(esp,52)=edx;
esi=edx;
M32(esp,60)=edi;
esi=esi-M32(esp,56);
esi=esi-M32(esp,32);
edx=M32(ebp,12);
esi=esi+edx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111bfc8;}
L111b8fd:;
edx=0x20u;
edx=edx-M32(ecx,176);
ecx=0x20u;
ecx=ecx-M32(eax,176);
M32(esp,68)=edx;
edx=M32(ebp,12);
M32(esp,96)=ecx;

L111b920:;
eax=M32(esi,0)*0x9e3779b1u;
ecx=M32(esp,68);
edi=M32(esp,76);
M32(esp,108)=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
ecx=ecx-edi;
M32(esp,48)=ecx;
ecx=M32(esp,72);
eax=(ecx+eax*4);
M32(esp,80)=eax;
eax=M32(eax,0);
M32(esp,92)=eax;
ecx=(eax+edi);
eax=M32(esp,48);
eax=eax-M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,84)=ecx;
M32(esp,20)=eax;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111b971;}
L111b967:;
eax=eax-M32(esp,60);
eax=eax+M32(esp,64);
goto L111b973;
L111b971:;
eax=eax+edi;
L111b973:;
edi=M32(esp,48);
M32(esp,44)=eax;
eax=M32(esp,80);
M32(eax,0)=edi;
eax=M32(esp,28);
eax=eax-M32(esp,20);
edi=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111bae7;}
L111b997:;
eax=(esi+1);
M32(esp,80)=eax;
eax=M32(esp,44);
edi=M32(esp,80);
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,16);
if((fa!=fb)){goto L111bae7;}
L111b9b4:;
edx=M32(esp,12);
ecx=edx;
eax=M32(esp,28);
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,44);
if((ca<cb)){ecx=M32(esp,52);}
esi=esi+0x5u;
edi=edi+0x4u;
M32(esp,84)=ecx;
eax=esi;
M32(esp,44)=esi;
eax=eax-edi;
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x111b9f0)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111ba17;}
L111b9fe:;
ecx=M32(esp,44);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,36);
ecx=(esi+ecx);
CP(0x111ba12)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L111ba17:;
edx=M32(ebp,12);
eax=(esi+4);
esi=M32(esp,80);
ecx=esi;
edi=M32(esp,16);
ecx=ecx-edx;
M32(esp,20)=eax;
M32(esp,44)=ecx;
eax=(ecx+edx);
M32(esp,80)=eax;
eax=M32(edi,12);
edi=M32(esp,12);
edi=edi+0xffffffe0u;
{u32 a=M32(esp,80),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,16);
if((fa>fb)){goto L111ba9b;}
L111ba4c:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bab5;}
L111ba57:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,84)=edi;
edi=M32(esp,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111bab1;}
L111ba77:;
eax=M32(esp,84);
ecx=ecx+0x10u;
edx=edx+0x20u;
L111ba81:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ba81;}
L111ba99:;
goto L111bab1;
L111ba9b:;
ecx=M32(esp,12);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x111baae)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111bab1:;
ecx=M32(esp,44);
L111bab5:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bad2;}
L111bac0:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111bad2:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
M32(eax,0)=0x1u;
goto L111bdf4;
L111bae7:;
eax=M32(esp,28);
{u32 a=M32(esp,92),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111bca5;}
L111baf5:;
eax=M32(esi,0)*0x9e3779b1u;
ecx=M32(esp,96);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,100);
ecx=M32(ecx+eax*4,0);
eax=M32(esp,64);
eax=eax+ecx;
M32(esp,92)=ecx;
M32(esp,80)=eax;
{u32 a=ecx,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bc93;}
L111bb20:;
ecx=M32(esi,0);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111bc93;}
L111bb2a:;
ecx=M32(esp,48);
edi=(eax+4);
ecx=ecx-M32(esp,92);
eax=(esi+4);
ecx=ecx-M32(esp,60);
eax=eax-edi;
eax=eax+M32(esp,52);
edx=edi;
M32(esp,84)=ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111bb5a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,92)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111bb87;}
L111bb6c:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,36);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111bb7e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,96);
esp=esp+0x4u;
ecx=ecx+eax;
L111bb87:;
edi=M32(esp,80);
eax=(ecx+4);
{u32 a=M32(esp,56),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,20)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111bbc6;}
L111bba7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111bbc6;}
L111bbaf:;
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=M32(esp,56),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111bba7;}
L111bbc6:;
eax=M32(esp,24);
ecx=esi;
edi=M32(esp,16);
ecx=ecx-edx;
M32(esp,40)=eax;
eax=M32(esp,84);
M32(esp,24)=eax;
eax=(ecx+edx);
M32(esp,44)=ecx;
M32(esp,80)=eax;
eax=M32(edi,12);
edi=M32(esp,12);
edi=edi+0xffffffe0u;
{u32 a=M32(esp,80),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,16);
if((fa>fb)){goto L111bc4c;}
L111bbfd:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bc66;}
L111bc08:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,92)=edi;
edi=M32(esp,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111bc62;}
L111bc28:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x20u;
L111bc32:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111bc32;}
L111bc4a:;
goto L111bc62;
L111bc4c:;
ecx=M32(esp,12);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x111bc5f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111bc62:;
ecx=M32(esp,44);
L111bc66:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bc83;}
L111bc71:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111bc83:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=M32(esp,84);
goto L111bdec;
L111bc93:;
eax=esi;
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,88);
esi=esi+eax;
goto L111bfbc;
L111bca5:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa==fb)){goto L111bcbd;}
L111bcad:;
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,88);
esi=esi+eax;
goto L111bfbc;
L111bcbd:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
edx=(ecx+4);
ecx=(esi+4);
M32(esp,84)=eax;
CP(0x111bcd2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
eax=eax+0x4u;
M32(esp,24)=eax;
esp=esp+0x4u;
eax=M32(esp,32);
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111bd23;}
L111bcf5:;
edi=M32(esp,84);

L111bd00:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111bd1f;}
L111bd08:;
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=M32(esp,32),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111bd00;}
L111bd1f:;
edi=M32(esp,16);
L111bd23:;
eax=M32(esp,24);
ecx=esi;
ecx=ecx-edx;
M32(esp,40)=eax;
eax=M32(esp,80);
M32(esp,24)=eax;
M32(esp,44)=ecx;
eax=(ecx+edx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,12);
edi=edi+0xffffffe0u;
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,16);
if((fa>fb)){goto L111bdaa;}
L111bd56:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bdc4;}
L111bd61:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,92)=edi;
edi=M32(esp,16);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111bdc0;}
L111bd81:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x20u;

L111bd90:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111bd90;}
L111bda8:;
goto L111bdc0;
L111bdaa:;
ecx=M32(esp,12);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x111bdbd)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111bdc0:;
ecx=M32(esp,44);
L111bdc4:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bde1;}
L111bdcf:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111bde1:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=M32(esp,80);
L111bdec:;
eax=M32(edi,4);
ecx=ecx+0x3u;
M32(eax,0)=ecx;
L111bdf4:;
ecx=M32(esp,20);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111be15;}
L111be03:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111be15:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
edx=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111bfc8;}
L111be33:;
eax=M32(esp,108);
ecx=M32(esp,68);
edi=M32(esp,72);
edx=M32(eax,2)*0x9e3779b1u;
eax=M32(esp,48);
eax=eax+0x2u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(edi+edx*4,0)=eax;
eax=esi;
edx=M32(esi-0x2u,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,76);
eax=eax-ecx;
eax=eax-0x2u;
M32(edi+edx*4,0)=eax;

L111be70:;
eax=esi;
eax=eax-ecx;
edx=eax;
M32(esp,80)=eax;
edx=edx-M32(esp,40);
eax=M32(esp,28);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111be92;}
L111be86:;
ecx=edx;
ecx=ecx-M32(esp,60);
ecx=ecx+M32(esp,64);
goto L111be94;
L111be92:;
ecx=ecx+edx;
L111be94:;
eax=eax-edx;
M32(esp,84)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111bfb9;}
L111bea4:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111bfb9;}
L111beae:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,52);}
edi=M32(esp,84);
edi=edi+0x4u;
M32(esp,108)=ecx;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111bee1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,92)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111bf0e;}
L111bef3:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,36);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111bf05)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,96);
esp=esp+0x4u;
ecx=ecx+eax;
L111bf0e:;
eax=M32(esp,40);
edx=(ecx+4);
ecx=M32(esp,24);
edi=M32(esp,16);
M32(esp,24)=eax;
eax=M32(esp,12);
eax=eax+0xffffffe0u;
M32(esp,40)=ecx;
ecx=M32(edi,12);
M32(esp,84)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111bf3f;}
L111bf37:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L111bf4f;
L111bf3f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x111bf48)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,92);
esp=esp+0x8u;
L111bf4f:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111bf7e;}
L111bf6c:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111bf7e:;
eax=M32(edi,4);
edx=M32(esp,72);
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0)*0x9e3779b1u;
ecx=M32(esp,68);
esi=esi+M32(esp,84);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,80);
M32(edx+eax*4,0)=ecx;
edx=esi;
ecx=M32(esp,76);
M32(ebp,12)=edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111be70;}
L111bfb7:;
goto L111bfbc;
L111bfb9:;
edx=M32(ebp,12);
L111bfbc:;
eax=M32(esp,36);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111b920;}
L111bfc8:;
ecx=M32(ebp,8);
eax=M32(esp,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,32);
M32(ecx,4)=eax;
eax=M32(esp,4);
eax=eax-edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111bff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111bff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ecx,76);
M32(esp,4)=edx;
edx=0;
M32(esp,52)=eax;
eax=M32(ecx,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=edx+eax;
M32(esp,36)=esi;
M32(esp,88)=edx;
edx=M32(ecx,4);
M32(esp,72)=edx;
esp-=4;M32(esp,0)=edi;
eax=(esi+edx);
edx=M32(ebp,8);
M32(esp,44)=eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,12);
M32(esp,16)=eax;
eax=eax+0xfffffff8u;
M32(esp,36)=eax;
eax=M32(edx,0);
M32(esp,28)=eax;
eax=M32(edx,4);
M32(esp,48)=eax;
eax=M32(ecx,164);
edx=M32(eax,76);
edi=M32(eax,4);
M32(esp,100)=edx;
edx=M32(eax,12);
M32(esp,104)=edx;
edx=edx+edi;
M32(esp,68)=edx;
edx=M32(eax,0);
M32(esp,32)=edi;
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+32),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=edx;
esi=esi-M32(esp,68);
esi=esi-M32(esp,44);
M32(esp,52)=edx;
edx=M32(ebp,12);
esi=esi+edx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,80)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111c7e9;}
L111c0a2:;
edx=0x40u;
edx=edx-M32(ecx,176);
ecx=0x40u;
ecx=ecx-M32(eax,176);
M32(esp,56)=edx;
M32(esp,96)=ecx;
L111c0c0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(esp,120)=esi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111c0d8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111c0e1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
edx=esi;
edi=M32(esp,76);
edx=edx-edi;
M32(esp,72)=edx;
eax=(ecx+eax*4);
M32(esp,88)=eax;
eax=M32(eax,0);
M32(esp,84)=eax;
ecx=(eax+edi);
eax=edx;
eax=eax-M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=ecx;
M32(esp,24)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111c122;}
L111c116:;
edx=eax;
edx=edx-M32(esp,32);
edx=edx+M32(esp,80);
goto L111c125;
L111c122:;
edx=(eax+edi);
L111c125:;
eax=M32(esp,88);
edi=M32(esp,72);
M32(eax,0)=edi;
eax=M32(esp,40);
eax=eax-M32(esp,24);
edi=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c294;}
L111c145:;
eax=(esi+1);
M32(esp,20)=eax;
edi=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,12);
if((fa!=fb)){goto L111c294;}
L111c15c:;
eax=M32(esp,40);
edi=(edx+4);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,52);}
esi=esi+0x5u;
eax=esi;
M32(esp,88)=ecx;
eax=eax-edi;
M32(esp,84)=esi;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x111c194)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c1bb;}
L111c1a2:;
ecx=M32(esp,84);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(esi+ecx);
CP(0x111c1b6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L111c1bb:;
ecx=M32(ebp,12);
eax=(esi+4);
esi=M32(esp,20);
edx=esi;
edi=M32(esp,12);
edx=edx-ecx;
M32(esp,24)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=edx;
M32(esp,20)=eax;
eax=(edx+ecx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111c24a;}
L111c1f8:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c262;}
L111c203:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,88)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111c25e;}
L111c226:;
eax=M32(esp,88);
ecx=ecx+0x10u;
edx=edx+0x10u;
L111c230:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c230;}
L111c248:;
goto L111c25e;
L111c24a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x111c25b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111c25e:;
edx=M32(esp,64);
L111c262:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c27f;}
L111c26d:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111c27f:;
eax=M32(edi,4);
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=0x1u;
goto L111c5e2;
L111c294:;
eax=M32(esp,40);
{u32 a=M32(esp,84),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111c482;}
L111c2a2:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x111c2b7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,96);
SG(eax);CP(0x111c2c0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,100);
edx=M32(ecx+eax*4,0);
eax=M32(esp,80);
eax=eax+edx;
M32(esp,64)=eax;
{u32 a=edx,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c46d;}
L111c2db:;
ecx=M32(esi,0);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c46d;}
L111c2e5:;
ecx=M32(esp,72);
edi=(eax+4);
ecx=ecx-edx;
eax=(esi+4);
ecx=ecx-M32(esp,32);
eax=eax-edi;
eax=eax+M32(esp,52);
edx=edi;
M32(esp,88)=ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111c313)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,84)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c340;}
L111c325:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111c337)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,88);
esp=esp+0x4u;
ecx=ecx+eax;
L111c340:;
eax=M32(esp,68);
edi=(ecx+4);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,24)=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111c395;}
L111c360:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=eax;
edx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if((fa!=fb)){goto L111c391;}
L111c375:;
eax=M32(esp,84);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,64)=eax;
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111c360;}
L111c391:;
M32(esp,24)=edi;
L111c395:;
eax=M32(esp,28);
ecx=esi;
edi=M32(esp,12);
ecx=ecx-edx;
M32(esp,48)=eax;
eax=M32(esp,88);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=ecx;
M32(esp,20)=eax;
eax=(ecx+edx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111c42a;}
L111c3d4:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c440;}
L111c3df:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,84)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111c43c;}
L111c3ff:;
eax=M32(esp,84);
ecx=ecx+0x10u;
edx=edx+0x20u;

L111c410:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c410;}
L111c428:;
goto L111c43c;
L111c42a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x111c439)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111c43c:;
ecx=M32(esp,64);
L111c440:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c45d;}
L111c44b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111c45d:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=M32(esp,88);
goto L111c5da;
L111c46d:;
edx=M32(ebp,12);
eax=esi;
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,92);
esi=esi+eax;
goto L111c7dd;
L111c482:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa==fb)){goto L111c49d;}
L111c48a:;
edx=M32(ebp,12);
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,92);
esi=esi+eax;
goto L111c7dd;
L111c49d:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
edx=(ecx+4);
ecx=(esi+4);
M32(esp,88)=eax;
CP(0x111c4b2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0x4u;
M32(esp,24)=eax;
eax=M32(esp,64);
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111c503;}
L111c4d3:;
edi=M32(ebp,12);
L111c4d6:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c4ff;}
L111c4e0:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,64)=eax;
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edx;
if(!((i32)fr==0)){goto L111c4d6;}
L111c4ff:;
edi=M32(esp,12);
L111c503:;
eax=M32(esp,28);
edx=esi;
ecx=M32(ebp,12);
edx=edx-ecx;
M32(esp,48)=eax;
eax=M32(esp,84);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=edx;
M32(esp,20)=eax;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,88),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111c59a;}
L111c541:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c5b2;}
L111c54c:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,88)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111c5ae;}
L111c56f:;
eax=M32(esp,88);
ecx=ecx+0x10u;
edx=edx+0x10u;

L111c580:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c580;}
L111c598:;
goto L111c5ae;
L111c59a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
CP(0x111c5ab)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111c5ae:;
edx=M32(esp,64);
L111c5b2:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c5cf;}
L111c5bd:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111c5cf:;
eax=M32(edi,4);
ecx=M32(esp,84);
M16(eax,4)=(u16)edx;
L111c5da:;
eax=M32(edi,4);
ecx=ecx+0x3u;
M32(eax,0)=ecx;
L111c5e2:;
ecx=M32(esp,24);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c603;}
L111c5f1:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111c603:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
edx=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111c7e9;}
L111c621:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
CP(0x111c63a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111c643)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
ecx=eax;
eax=M32(esp,72);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xbb000000u;
M32(edx+ecx*4,0)=eax;
{u32 t=M32(esi,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111c668)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111c671)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
ecx=esi;
ecx=ecx-M32(esp,76);
ecx=ecx-0x2u;
M32(edx+eax*4,0)=ecx;
L111c681:;
ecx=M32(esp,76);
eax=esi;
eax=eax-ecx;
edx=eax;
M32(esp,84)=eax;
edx=edx-M32(esp,48);
eax=M32(esp,40);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111c6a7;}
L111c69b:;
ecx=edx;
ecx=ecx-M32(esp,32);
ecx=ecx+M32(esp,80);
goto L111c6a9;
L111c6a7:;
ecx=ecx+edx;
L111c6a9:;
eax=eax-edx;
M32(esp,88)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c7da;}
L111c6b9:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c7da;}
L111c6c3:;
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,52);}
edi=M32(esp,88);
edi=edi+0x4u;
M32(esp,108)=ecx;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111c6f6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,88)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c723;}
L111c708:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111c71a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
ecx=ecx+eax;
L111c723:;
edi=M32(esp,12);
eax=(ecx+4);
ecx=M32(esp,28);
M32(esp,88)=eax;
eax=M32(esp,48);
M32(esp,28)=eax;
eax=M32(esp,20);
M32(esp,48)=ecx;
ecx=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111c751;}
L111c749:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L111c75d;
L111c751:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x111c75a)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111c75d:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,88);
ecx=ecx+0xfffffffdu;
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c790;}
L111c77e:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111c790:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111c7af)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111c7b8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
esi=esi+M32(esp,88);
ecx=M32(esp,84);
M32(edx+eax*4,0)=ecx;
edx=esi;
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111c681;}
L111c7d8:;
goto L111c7e1;
L111c7da:;
edx=M32(ebp,12);
L111c7dd:;
eax=M32(esp,36);
L111c7e1:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c0c0;}
L111c7e9:;
ecx=M32(ebp,8);
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,40);
M32(ecx,4)=eax;
eax=M32(esp,8);
eax=eax-edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111c810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111c810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ecx,76);
M32(esp,4)=edx;
edx=0;
M32(esp,52)=eax;
eax=M32(ecx,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=edx+eax;
M32(esp,36)=esi;
M32(esp,88)=edx;
edx=M32(ecx,4);
M32(esp,72)=edx;
esp-=4;M32(esp,0)=edi;
eax=(esi+edx);
edx=M32(ebp,8);
M32(esp,44)=eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,12);
M32(esp,16)=eax;
eax=eax+0xfffffff8u;
M32(esp,36)=eax;
eax=M32(edx,0);
M32(esp,28)=eax;
eax=M32(edx,4);
M32(esp,48)=eax;
eax=M32(ecx,164);
edx=M32(eax,76);
edi=M32(eax,4);
M32(esp,100)=edx;
edx=M32(eax,12);
M32(esp,104)=edx;
edx=edx+edi;
M32(esp,68)=edx;
edx=M32(eax,0);
M32(esp,32)=edi;
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+32),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=edx;
esi=esi-M32(esp,68);
esi=esi-M32(esp,44);
M32(esp,52)=edx;
edx=M32(ebp,12);
esi=esi+edx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,80)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111d009;}
L111c8c2:;
edx=0x40u;
edx=edx-M32(ecx,176);
ecx=0x40u;
ecx=ecx-M32(eax,176);
M32(esp,56)=edx;
M32(esp,96)=ecx;
L111c8e0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(esp,120)=esi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111c8f8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111c901)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
edx=esi;
edi=M32(esp,76);
edx=edx-edi;
M32(esp,72)=edx;
eax=(ecx+eax*4);
M32(esp,88)=eax;
eax=M32(eax,0);
M32(esp,84)=eax;
ecx=(eax+edi);
eax=edx;
eax=eax-M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=ecx;
M32(esp,24)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111c942;}
L111c936:;
edx=eax;
edx=edx-M32(esp,32);
edx=edx+M32(esp,80);
goto L111c945;
L111c942:;
edx=(eax+edi);
L111c945:;
eax=M32(esp,88);
edi=M32(esp,72);
M32(eax,0)=edi;
eax=M32(esp,40);
eax=eax-M32(esp,24);
edi=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111cab4;}
L111c965:;
eax=(esi+1);
M32(esp,20)=eax;
edi=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,12);
if((fa!=fb)){goto L111cab4;}
L111c97c:;
eax=M32(esp,40);
edi=(edx+4);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,52);}
esi=esi+0x5u;
eax=esi;
M32(esp,88)=ecx;
eax=eax-edi;
M32(esp,84)=esi;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x111c9b4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111c9db;}
L111c9c2:;
ecx=M32(esp,84);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(esi+ecx);
CP(0x111c9d6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L111c9db:;
ecx=M32(ebp,12);
eax=(esi+4);
esi=M32(esp,20);
edx=esi;
edi=M32(esp,12);
edx=edx-ecx;
M32(esp,24)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=edx;
M32(esp,20)=eax;
eax=(edx+ecx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111ca6a;}
L111ca18:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ca82;}
L111ca23:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,88)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111ca7e;}
L111ca46:;
eax=M32(esp,88);
ecx=ecx+0x10u;
edx=edx+0x10u;
L111ca50:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ca50;}
L111ca68:;
goto L111ca7e;
L111ca6a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x111ca7b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111ca7e:;
edx=M32(esp,64);
L111ca82:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ca9f;}
L111ca8d:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111ca9f:;
eax=M32(edi,4);
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=0x1u;
goto L111ce02;
L111cab4:;
eax=M32(esp,40);
{u32 a=M32(esp,84),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111cca2;}
L111cac2:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x111cad7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,96);
SG(eax);CP(0x111cae0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,100);
edx=M32(ecx+eax*4,0);
eax=M32(esp,80);
eax=eax+edx;
M32(esp,64)=eax;
{u32 a=edx,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cc8d;}
L111cafb:;
ecx=M32(esi,0);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111cc8d;}
L111cb05:;
ecx=M32(esp,72);
edi=(eax+4);
ecx=ecx-edx;
eax=(esi+4);
ecx=ecx-M32(esp,32);
eax=eax-edi;
eax=eax+M32(esp,52);
edx=edi;
M32(esp,88)=ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111cb33)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,84)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111cb60;}
L111cb45:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111cb57)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,88);
esp=esp+0x4u;
ecx=ecx+eax;
L111cb60:;
eax=M32(esp,68);
edi=(ecx+4);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,24)=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111cbb5;}
L111cb80:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=eax;
edx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if((fa!=fb)){goto L111cbb1;}
L111cb95:;
eax=M32(esp,84);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,64)=eax;
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111cb80;}
L111cbb1:;
M32(esp,24)=edi;
L111cbb5:;
eax=M32(esp,28);
ecx=esi;
edi=M32(esp,12);
ecx=ecx-edx;
M32(esp,48)=eax;
eax=M32(esp,88);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=ecx;
M32(esp,20)=eax;
eax=(ecx+edx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111cc4a;}
L111cbf4:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cc60;}
L111cbff:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,84)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111cc5c;}
L111cc1f:;
eax=M32(esp,84);
ecx=ecx+0x10u;
edx=edx+0x20u;

L111cc30:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111cc30;}
L111cc48:;
goto L111cc5c;
L111cc4a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x111cc59)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111cc5c:;
ecx=M32(esp,64);
L111cc60:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cc7d;}
L111cc6b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111cc7d:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=M32(esp,88);
goto L111cdfa;
L111cc8d:;
edx=M32(ebp,12);
eax=esi;
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,92);
esi=esi+eax;
goto L111cffd;
L111cca2:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa==fb)){goto L111ccbd;}
L111ccaa:;
edx=M32(ebp,12);
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,92);
esi=esi+eax;
goto L111cffd;
L111ccbd:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
edx=(ecx+4);
ecx=(esi+4);
M32(esp,88)=eax;
CP(0x111ccd2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0x4u;
M32(esp,24)=eax;
eax=M32(esp,64);
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111cd23;}
L111ccf3:;
edi=M32(ebp,12);
L111ccf6:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111cd1f;}
L111cd00:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,64)=eax;
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edx;
if(!((i32)fr==0)){goto L111ccf6;}
L111cd1f:;
edi=M32(esp,12);
L111cd23:;
eax=M32(esp,28);
edx=esi;
ecx=M32(ebp,12);
edx=edx-ecx;
M32(esp,48)=eax;
eax=M32(esp,84);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=edx;
M32(esp,20)=eax;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,88),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111cdba;}
L111cd61:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cdd2;}
L111cd6c:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,88)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111cdce;}
L111cd8f:;
eax=M32(esp,88);
ecx=ecx+0x10u;
edx=edx+0x10u;

L111cda0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111cda0;}
L111cdb8:;
goto L111cdce;
L111cdba:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
CP(0x111cdcb)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111cdce:;
edx=M32(esp,64);
L111cdd2:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cdef;}
L111cddd:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111cdef:;
eax=M32(edi,4);
ecx=M32(esp,84);
M16(eax,4)=(u16)edx;
L111cdfa:;
eax=M32(edi,4);
ecx=ecx+0x3u;
M32(eax,0)=ecx;
L111ce02:;
ecx=M32(esp,24);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ce23;}
L111ce11:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111ce23:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
edx=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111d009;}
L111ce41:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
CP(0x111ce5a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111ce63)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
ecx=eax;
eax=M32(esp,72);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xbf9b0000u;
M32(edx+ecx*4,0)=eax;
{u32 t=M32(esi,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111ce88)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111ce91)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
ecx=esi;
ecx=ecx-M32(esp,76);
ecx=ecx-0x2u;
M32(edx+eax*4,0)=ecx;
L111cea1:;
ecx=M32(esp,76);
eax=esi;
eax=eax-ecx;
edx=eax;
M32(esp,84)=eax;
edx=edx-M32(esp,48);
eax=M32(esp,40);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111cec7;}
L111cebb:;
ecx=edx;
ecx=ecx-M32(esp,32);
ecx=ecx+M32(esp,80);
goto L111cec9;
L111cec7:;
ecx=ecx+edx;
L111cec9:;
eax=eax-edx;
M32(esp,88)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111cffa;}
L111ced9:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111cffa;}
L111cee3:;
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,52);}
edi=M32(esp,88);
edi=edi+0x4u;
M32(esp,108)=ecx;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111cf16)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,88)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111cf43;}
L111cf28:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111cf3a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
ecx=ecx+eax;
L111cf43:;
edi=M32(esp,12);
eax=(ecx+4);
ecx=M32(esp,28);
M32(esp,88)=eax;
eax=M32(esp,48);
M32(esp,28)=eax;
eax=M32(esp,20);
M32(esp,48)=ecx;
ecx=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111cf71;}
L111cf69:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L111cf7d;
L111cf71:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x111cf7a)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111cf7d:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,88);
ecx=ecx+0xfffffffdu;
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cfb0;}
L111cf9e:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111cfb0:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111cfcf)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111cfd8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
esi=esi+M32(esp,88);
ecx=M32(esp,84);
M32(edx+eax*4,0)=ecx;
edx=esi;
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111cea1;}
L111cff8:;
goto L111d001;
L111cffa:;
edx=M32(ebp,12);
L111cffd:;
eax=M32(esp,36);
L111d001:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111c8e0;}
L111d009:;
ecx=M32(ebp,8);
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,40);
M32(ecx,4)=eax;
eax=M32(esp,8);
eax=eax-edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111d030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111d030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ecx,76);
M32(esp,4)=edx;
edx=0;
M32(esp,52)=eax;
eax=M32(ecx,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=edx+eax;
M32(esp,36)=esi;
M32(esp,88)=edx;
edx=M32(ecx,4);
M32(esp,72)=edx;
esp-=4;M32(esp,0)=edi;
eax=(esi+edx);
edx=M32(ebp,8);
M32(esp,44)=eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,12);
M32(esp,16)=eax;
eax=eax+0xfffffff8u;
M32(esp,36)=eax;
eax=M32(edx,0);
M32(esp,28)=eax;
eax=M32(edx,4);
M32(esp,48)=eax;
eax=M32(ecx,164);
edx=M32(eax,76);
edi=M32(eax,4);
M32(esp,100)=edx;
edx=M32(eax,12);
M32(esp,104)=edx;
edx=edx+edi;
M32(esp,68)=edx;
edx=M32(eax,0);
M32(esp,32)=edi;
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+32),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=edx;
esi=esi-M32(esp,68);
esi=esi-M32(esp,44);
M32(esp,52)=edx;
edx=M32(ebp,12);
esi=esi+edx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,80)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111d829;}
L111d0e2:;
edx=0x40u;
edx=edx-M32(ecx,176);
ecx=0x40u;
ecx=ecx-M32(eax,176);
M32(esp,56)=edx;
M32(esp,96)=ecx;
L111d100:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(esp,120)=esi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111d118)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111d121)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
edx=esi;
edi=M32(esp,76);
edx=edx-edi;
M32(esp,72)=edx;
eax=(ecx+eax*4);
M32(esp,88)=eax;
eax=M32(eax,0);
M32(esp,84)=eax;
ecx=(eax+edi);
eax=edx;
eax=eax-M32(esp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=ecx;
M32(esp,24)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111d162;}
L111d156:;
edx=eax;
edx=edx-M32(esp,32);
edx=edx+M32(esp,80);
goto L111d165;
L111d162:;
edx=(eax+edi);
L111d165:;
eax=M32(esp,88);
edi=M32(esp,72);
M32(eax,0)=edi;
eax=M32(esp,40);
eax=eax-M32(esp,24);
edi=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111d2d4;}
L111d185:;
eax=(esi+1);
M32(esp,20)=eax;
edi=eax;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,12);
if((fa!=fb)){goto L111d2d4;}
L111d19c:;
eax=M32(esp,40);
edi=(edx+4);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,52);}
esi=esi+0x5u;
eax=esi;
M32(esp,88)=ecx;
eax=eax-edi;
M32(esp,84)=esi;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x111d1d4)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111d1fb;}
L111d1e2:;
ecx=M32(esp,84);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(esi+ecx);
CP(0x111d1f6)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L111d1fb:;
ecx=M32(ebp,12);
eax=(esi+4);
esi=M32(esp,20);
edx=esi;
edi=M32(esp,12);
edx=edx-ecx;
M32(esp,24)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=edx;
M32(esp,20)=eax;
eax=(edx+ecx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111d28a;}
L111d238:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d2a2;}
L111d243:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,88)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111d29e;}
L111d266:;
eax=M32(esp,88);
ecx=ecx+0x10u;
edx=edx+0x10u;
L111d270:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111d270;}
L111d288:;
goto L111d29e;
L111d28a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x111d29b)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111d29e:;
edx=M32(esp,64);
L111d2a2:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d2bf;}
L111d2ad:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111d2bf:;
eax=M32(edi,4);
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=0x1u;
goto L111d622;
L111d2d4:;
eax=M32(esp,40);
{u32 a=M32(esp,84),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111d4c2;}
L111d2e2:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x111d2f7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,96);
SG(eax);CP(0x111d300)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,100);
edx=M32(ecx+eax*4,0);
eax=M32(esp,80);
eax=eax+edx;
M32(esp,64)=eax;
{u32 a=edx,b=M32(esp,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d4ad;}
L111d31b:;
ecx=M32(esi,0);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111d4ad;}
L111d325:;
ecx=M32(esp,72);
edi=(eax+4);
ecx=ecx-edx;
eax=(esi+4);
ecx=ecx-M32(esp,32);
eax=eax-edi;
eax=eax+M32(esp,52);
edx=edi;
M32(esp,88)=ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111d353)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,84)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111d380;}
L111d365:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111d377)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,88);
esp=esp+0x4u;
ecx=ecx+eax;
L111d380:;
eax=M32(esp,68);
edi=(ecx+4);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,24)=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111d3d5;}
L111d3a0:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,84)=eax;
edx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if((fa!=fb)){goto L111d3d1;}
L111d3b5:;
eax=M32(esp,84);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,64)=eax;
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111d3a0;}
L111d3d1:;
M32(esp,24)=edi;
L111d3d5:;
eax=M32(esp,28);
ecx=esi;
edi=M32(esp,12);
ecx=ecx-edx;
M32(esp,48)=eax;
eax=M32(esp,88);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=ecx;
M32(esp,20)=eax;
eax=(ecx+edx);
M32(esp,84)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111d46a;}
L111d414:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d480;}
L111d41f:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,84)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111d47c;}
L111d43f:;
eax=M32(esp,84);
ecx=ecx+0x10u;
edx=edx+0x20u;

L111d450:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111d450;}
L111d468:;
goto L111d47c;
L111d46a:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
CP(0x111d479)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111d47c:;
ecx=M32(esp,64);
L111d480:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d49d;}
L111d48b:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111d49d:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=M32(esp,88);
goto L111d61a;
L111d4ad:;
edx=M32(ebp,12);
eax=esi;
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,92);
esi=esi+eax;
goto L111d81d;
L111d4c2:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa==fb)){goto L111d4dd;}
L111d4ca:;
edx=M32(ebp,12);
eax=eax-edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,92);
esi=esi+eax;
goto L111d81d;
L111d4dd:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
edx=(ecx+4);
ecx=(esi+4);
M32(esp,88)=eax;
CP(0x111d4f2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0x4u;
M32(esp,24)=eax;
eax=M32(esp,64);
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111d543;}
L111d513:;
edi=M32(ebp,12);
L111d516:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111d53f;}
L111d520:;
{u32 t=(esp+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,64)=eax;
{u32 a=M32(esp,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edx;
if(!((i32)fr==0)){goto L111d516;}
L111d53f:;
edi=M32(esp,12);
L111d543:;
eax=M32(esp,28);
edx=esi;
ecx=M32(ebp,12);
edx=edx-ecx;
M32(esp,48)=eax;
eax=M32(esp,84);
M32(esp,28)=eax;
eax=M32(esp,16);
eax=eax+0xffffffe0u;
M32(esp,64)=edx;
M32(esp,20)=eax;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(edi,12);
edi=M32(esp,20);
{u32 a=M32(esp,88),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto L111d5da;}
L111d581:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d5f2;}
L111d58c:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,88)=edi;
edi=M32(esp,12);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111d5ee;}
L111d5af:;
eax=M32(esp,88);
ecx=ecx+0x10u;
edx=edx+0x10u;

L111d5c0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111d5c0;}
L111d5d8:;
goto L111d5ee;
L111d5da:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
CP(0x111d5eb)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111d5ee:;
edx=M32(esp,64);
L111d5f2:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d60f;}
L111d5fd:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111d60f:;
eax=M32(edi,4);
ecx=M32(esp,84);
M16(eax,4)=(u16)edx;
L111d61a:;
eax=M32(edi,4);
ecx=ecx+0x3u;
M32(eax,0)=ecx;
L111d622:;
ecx=M32(esp,24);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d643;}
L111d631:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111d643:;
eax=M32(edi,4);
esi=esi+ecx;
M16(eax,6)=(u16)edx;
edx=esi;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111d829;}
L111d661:;
eax=M32(esp,108);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(eax,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
CP(0x111d67a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111d683)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
ecx=eax;
eax=M32(esp,72);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
eax=eax+0x2u;
esp-=4;M32(esp,0)=0xbfa56300u;
M32(edx+ecx*4,0)=eax;
{u32 t=M32(esi,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111d6a8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111d6b1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
ecx=esi;
ecx=ecx-M32(esp,76);
ecx=ecx-0x2u;
M32(edx+eax*4,0)=ecx;
L111d6c1:;
ecx=M32(esp,76);
eax=esi;
eax=eax-ecx;
edx=eax;
M32(esp,84)=eax;
edx=edx-M32(esp,48);
eax=M32(esp,40);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111d6e7;}
L111d6db:;
ecx=edx;
ecx=ecx-M32(esp,32);
ecx=ecx+M32(esp,80);
goto L111d6e9;
L111d6e7:;
ecx=ecx+edx;
L111d6e9:;
eax=eax-edx;
M32(esp,88)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111d81a;}
L111d6f9:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111d81a;}
L111d703:;
{u32 a=edx,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,16);
if((ca<cb)){ecx=M32(esp,52);}
edi=M32(esp,88);
edi=edi+0x4u;
M32(esp,108)=ecx;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111d736)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,88)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111d763;}
L111d748:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111d75a)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,92);
esp=esp+0x4u;
ecx=ecx+eax;
L111d763:;
edi=M32(esp,12);
eax=(ecx+4);
ecx=M32(esp,28);
M32(esp,88)=eax;
eax=M32(esp,48);
M32(esp,28)=eax;
eax=M32(esp,20);
M32(esp,48)=ecx;
ecx=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111d791;}
L111d789:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L111d79d;
L111d791:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x111d79a)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111d79d:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,88);
ecx=ecx+0xfffffffdu;
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d7d0;}
L111d7be:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111d7d0:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111d7ef)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,56);
SG(eax);CP(0x111d7f8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
esi=esi+M32(esp,88);
ecx=M32(esp,84);
M32(edx+eax*4,0)=ecx;
edx=esi;
eax=M32(esp,36);
M32(ebp,12)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111d6c1;}
L111d818:;
goto L111d821;
L111d81a:;
edx=M32(ebp,12);
L111d81d:;
eax=M32(esp,36);
L111d821:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111d100;}
L111d829:;
ecx=M32(ebp,8);
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,40);
M32(ecx,4)=eax;
eax=M32(esp,8);
eax=eax-edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111d850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111d850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,184);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111d8ad;}
L111d864:;
switch(eax){case 0:goto L111d8ad;case 1:goto L111d86b;case 2:goto L111d881;case 3:goto L111d897;default:BADJMP(0x111d864,eax);}
L111d86b:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111d87c)g_esp=esp;eax=f_111bff0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111d881:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111d892)g_esp=esp;eax=f_111c810(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111d897:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111d8a8)g_esp=esp;eax=f_111d030(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L111d8ad:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111d8be)g_esp=esp;eax=f_111b850(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_111d8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111d8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ecx,76);
M32(esp,12)=edx;
edx=0;
M32(esp,20)=eax;
eax=M32(ecx,176);
M32(esp,84)=eax;
eax=M32(ecx,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=edx+eax;
M32(esp,80)=ecx;
eax=M32(ecx,4);
M32(esp,104)=edx;
edx=M32(ecx,8);
ecx=M32(ecx,168);
M32(esp,64)=edx;
edx=esi;
edx=edx-eax;
M32(esp,60)=eax;
edx=edx+M32(ebp,16);
M32(esp,28)=edx;
edx=0x1u;
eax=M32(esp,28);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,80);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,16)=esi;
ecx=M32(ecx,16);
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,84);
edx=M32(esp,32);
if((fa<=fb)){edx=ecx;}
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
ecx=M32(esp,68);
ecx=ecx+edx;
M32(esp,32)=edx;
M32(esp,96)=ecx;
ecx=M32(eax,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
edx=M32(esp,64);
edx=edx+ecx;
M32(esp,24)=ecx;
ecx=ecx+M32(esp,68);
M32(esp,84)=ecx;
ecx=M32(ebp,16);
M32(esp,72)=edx;
edx=(esi+ecx);
M32(esp,8)=edx;
edx=edx+0xfffffff8u;
M32(esp,76)=edx;
edx=M32(edi,0);
M32(esp,48)=edx;
edx=M32(edi,4);
edi=M32(esp,32);
{u32 a=M32(esp,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,20);
M32(esp,52)=edx;
if((fa!=fb)){goto L111d9d9;}
L111d9c4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x111d9d0)g_esp=esp;eax=f_111b750(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111d9d9:;
{u32 a=esi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111e118;}
L111d9e3:;
eax=M32(ebp,20);
edi=0x40u;
edi=edi-M32(esp,92);
ecx=0x20u;
ecx=ecx-M32(esp,92);
eax=eax+0xfffffffcu;
M32(esp,12)=edi;
M32(esp,44)=ecx;
M32(esp,36)=eax;
goto L111da14;
L111da10:;
edi=M32(esp,12);
L111da14:;
M32(esp,60)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111da65;}
L111da1d:;
switch(eax){case 0:goto L111da65;case 1:goto L111da24;case 2:goto L111da41;case 3:goto L111da4d;case 4:goto L111da59;case 5:goto L111debe;case 6:goto L111de60;case 7:goto L111de9a;case 8:goto L111dea6;case 9:goto L111deb2;case 10:goto L111df33;case 11:goto L111deed;case 12:goto L111df0f;case 13:goto L111df1b;case 14:goto L111df27;case 15:goto L111e0c0;case 16:goto L111e07d;case 17:goto L111e09c;case 18:goto L111e0a8;case 19:goto L111e0b4;default:BADJMP(0x111da1d,eax);}
L111da24:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L111da2e:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111da38)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x111da3f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L111da6d;
L111da41:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L111da2e;
L111da4d:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L111da2e;
L111da59:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L111da2e;
L111da65:;
eax=M32(esi,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L111da6d:;
ecx=M32(esp,28);
edx=M32(esp,64);
edi=M32(esp,28);
M32(esp,56)=eax;
ecx=M32(ecx+eax*4,0);
eax=esi;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=ecx;
if((ca<cb)){edx=M32(esp,68);}
edx=edx+ecx;
ecx=M32(esp,64);
eax=eax-ecx;
M32(esp,100)=edx;
M32(esp,40)=eax;
eax=eax-M32(esp,48);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,80)=eax;
if((ca<cb)){ecx=M32(esp,68);}
ecx=ecx+eax;
eax=M32(esp,56);
M32(esp,88)=ecx;
ecx=M32(esp,40);
M32(edi+eax*4,0)=ecx;
ecx=ecx-M32(esp,32);
eax=M32(esp,24);
edi=M32(esp,16);
M32(esp,104)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-M32(esp,80);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111dc69;}
L111daed:;
eax=M32(esp,88);
ecx=(esi+1);
M32(esp,56)=ecx;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111dc69;}
L111db02:;
edx=M32(esp,8);
ecx=edx;
eax=M32(esp,24);
{u32 a=M32(esp,80),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,88);
if((ca<cb)){ecx=M32(esp,84);}
esi=esi+0x5u;
edi=edi+0x4u;
M32(esp,92)=ecx;
eax=esi;
M32(esp,88)=esi;
eax=eax-edi;
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x111db3e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111db65;}
L111db4c:;
ecx=M32(esp,88);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
ecx=(esi+ecx);
CP(0x111db60)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L111db65:;
ecx=M32(esp,16);
eax=(esi+4);
esi=M32(esp,56);
edx=esi;
edi=M32(esp,20);
edx=edx-ecx;
M32(esp,80)=eax;
M32(esp,56)=edx;
eax=(edx+ecx);
M32(esp,88)=eax;
eax=M32(edi,12);
edi=M32(esp,8);
edi=edi+0xffffffe0u;
{u32 a=M32(esp,88),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
if((fa>fb)){goto L111dbed;}
L111db9b:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111dc09;}
L111dba6:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,92)=edi;
edi=M32(esp,20);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111dc05;}
L111dbc9:;
eax=M32(esp,92);
ecx=ecx+0x10u;
edx=edx+0x10u;
L111dbd3:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111dbd3;}
L111dbeb:;
goto L111dc05;
L111dbed:;
edx=M32(esp,8);
edx=edx+0xffffffe0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
CP(0x111dc02)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111dc05:;
edx=M32(esp,56);
L111dc09:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111dc26;}
L111dc14:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111dc26:;
eax=M32(edi,4);
M16(eax,4)=(u16)edx;
edx=M32(esp,80);
eax=M32(edi,4);
ecx=(edx-0x3u);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111dc57;}
L111dc45:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111dc57:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+edx;
goto L111de42;
L111dc69:;
eax=M32(esp,32);
{u32 a=M32(esp,92),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e109;}
L111dc77:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e109;}
L111dc81:;
edi=M32(esp,92);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,72);
if((ca<cb)){eax=M32(esp,96);}
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,84);}
M32(esp,92)=eax;
eax=M32(esp,40);
eax=eax-edi;
M32(esp,80)=ecx;
M32(esp,88)=eax;
edi=(edx+4);
eax=(esi+4);
edx=edi;
eax=eax-edi;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111dccb)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111dcf8;}
L111dcdd:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111dcef)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,60);
esp=esp+0x4u;
ecx=ecx+eax;
L111dcf8:;
edi=M32(esp,100);
eax=(ecx+4);
{u32 a=M32(esp,92),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,16);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,80)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111dd3f;}
L111dd19:;

L111dd20:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x1u,0));
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111dd3f;}
L111dd28:;
{u32 t=(esp+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=M32(esp,92),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111dd20;}
L111dd3f:;
eax=M32(esp,48);
ecx=esi;
edi=M32(esp,20);
ecx=ecx-edx;
M32(esp,52)=eax;
eax=M32(esp,88);
M32(esp,48)=eax;
eax=(ecx+edx);
M32(esp,56)=ecx;
M32(esp,92)=eax;
eax=M32(edi,12);
edi=M32(esp,8);
edi=edi+0xffffffe0u;
{u32 a=M32(esp,92),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
if((fa>fb)){goto L111ddca;}
L111dd76:;
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111dde4;}
L111dd81:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
edi=(ecx+eax);
M32(esp,100)=edi;
edi=M32(esp,20);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111dde0;}
L111dda1:;
eax=M32(esp,100);
ecx=ecx+0x10u;
edx=edx+0x20u;

L111ddb0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ddb0;}
L111ddc8:;
goto L111dde0;
L111ddca:;
ecx=M32(esp,8);
ecx=ecx+0xffffffe0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x111dddd)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111dde0:;
ecx=M32(esp,56);
L111dde4:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111de01;}
L111ddef:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L111de01:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,88);
ecx=ecx+0x3u;
M32(eax,0)=ecx;
ecx=M32(esp,80);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111de35;}
L111de23:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111de35:;
eax=M32(edi,4);
M16(eax,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+ecx;
L111de42:;
M32(esp,16)=esi;
{u32 a=esi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e0ed;}
L111de50:;
eax=M32(esp,36);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111debe;}
L111de59:;
switch(eax){case 0:goto L111debe;case 1:goto L111de60;case 2:goto L111de9a;case 3:goto L111dea6;case 4:goto L111deb2;case 5:goto L111df33;case 6:goto L111deed;case 7:goto L111df0f;case 8:goto L111df1b;case 9:goto L111df27;case 10:goto L111e0c0;case 11:goto L111e07d;case 12:goto L111e09c;case 13:goto L111e0a8;case 14:goto L111e0b4;default:BADJMP(0x111de59,eax);}
L111de60:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L111de6a:;
eax=M32(esp,68);
edi=M32(esp,48);
edi=edi+0x2u;
{u32 t=M32(eax,6);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,2);esp-=4;M32(esp,0)=t;}
CP(0x111de80)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x111de89)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
M32(ecx+eax*4,0)=edi;
eax=M32(esp,36);
ecx=M32(esp,44);
goto L111dee6;
L111de9a:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L111de6a;
L111dea6:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L111de6a;
L111deb2:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L111de6a;
L111debe:;
eax=M32(esp,60);
ecx=M32(esp,44);
edi=M32(esp,28);
edx=M32(esp,40);
eax=M32(eax,2)*0x9e3779b1u;
edx=edx+0x2u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi+eax*4,0)=edx;
eax=M32(esp,36);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111df33;}
L111dee6:;
switch(eax){case 0:goto L111df33;case 1:goto L111deed;case 2:goto L111df0f;case 3:goto L111df1b;case 4:goto L111df27;case 5:goto L111e0c0;case 6:goto L111e07d;case 7:goto L111e09c;case 8:goto L111e0a8;case 9:goto L111e0b4;default:BADJMP(0x111dee6,eax);}
L111deed:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L111def7:;
{u32 t=M32(esi,2);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi-0x2u,0);esp-=4;M32(esp,0)=t;}
CP(0x111df02)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x111df0b)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L111df3c;
L111df0f:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L111def7;
L111df1b:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L111def7;
L111df27:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L111def7;
L111df33:;
edx=M32(esi-0x2u,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L111df3c:;
edi=M32(esp,64);
eax=esi;
ecx=M32(esp,28);
eax=eax-edi;
eax=eax-0x2u;
M32(esp,16)=esi;
M32(ecx+edx*4,0)=eax;
L111df52:;
ecx=M32(esp,24);
eax=esi;
eax=eax-edi;
edx=eax;
M32(esp,88)=eax;
edx=edx-M32(esp,52);
eax=M32(esp,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edi;}
ecx=ecx-edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edi=(eax+edx);
eax=M32(esp,104);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e0ed;}
L111df8c:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e0ed;}
L111df96:;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,84);}
edi=edi+0x4u;
eax=eax-edi;
M32(esp,100)=ecx;
eax=eax+ecx;
edx=edi;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x111dfc5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
M32(esp,92)=ecx;
eax=(ecx+edi);
{u32 a=eax,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111dff2;}
L111dfd7:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
eax=(esi+4);
ecx=ecx+eax;
CP(0x111dfe9)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,96);
esp=esp+0x4u;
ecx=ecx+eax;
L111dff2:;
edi=M32(esp,20);
eax=(ecx+4);
ecx=M32(esp,48);
M32(esp,92)=eax;
eax=M32(esp,52);
M32(esp,48)=eax;
eax=M32(esp,8);
eax=eax+0xffffffe0u;
M32(esp,52)=ecx;
ecx=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e023;}
L111e01b:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L111e02f;
L111e023:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x111e02c)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L111e02f:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,92);
ecx=ecx+0xfffffffdu;
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e062;}
L111e050:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L111e062:;
eax=M32(edi,4);
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,36);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e0c0;}
L111e076:;
switch(eax){case 0:goto L111e0c0;case 1:goto L111e07d;case 2:goto L111e09c;case 3:goto L111e0a8;case 4:goto L111e0b4;default:BADJMP(0x111e076,eax);}
L111e07d:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L111e087:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x111e091)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x111e09a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L111e0cc;
L111e09c:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L111e087;
L111e0a8:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L111e087;
L111e0b4:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L111e087;
L111e0c0:;
eax=M32(esi,0)*0x9e3779b1u;
ecx=M32(esp,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L111e0cc:;
edx=M32(esp,28);
esi=esi+M32(esp,92);
ecx=M32(esp,88);
edi=M32(esp,64);
M32(edx+eax*4,0)=ecx;
M32(esp,16)=esi;
{u32 a=esi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111df52;}
L111e0ed:;
edi=M32(esp,16);
L111e0f1:;
eax=M32(esp,36);
ecx=M32(esp,44);
{u32 a=esi,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111da10;}
L111e103:;
edx=M32(esp,52);
goto L111e11a;
L111e109:;
eax=esi;
eax=eax-edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(esp,108);
esi=esi+eax;
goto L111e0f1;
L111e118:;
edi=esi;
L111e11a:;
ecx=M32(ebp,8);
eax=M32(esp,48);
M32(ecx,0)=eax;
eax=M32(esp,8);
eax=eax-edi;
M32(ecx,4)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111e190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111e190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,184);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e1bd;}
L111e1a4:;
switch(eax){case 0:goto L111e1bd;case 1:goto L111e1ab;case 2:goto L111e1b1;case 3:goto L111e1b7;default:BADJMP(0x111e1a4,eax);}
L111e1ab:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
goto L111e1c1;
L111e1b1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
goto L111e1c1;
L111e1b7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7u;
goto L111e1c1;
L111e1bd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
L111e1c1:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x111e1d2)g_esp=esp;eax=f_111d8e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_111e1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L111e1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
edx=M32(ebp,12);
ecx=edx;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(esi+4);
M32(ebp-0x1cu,0)=eax;
ecx=0x1u;
eax=edi;
M32(ebp-0x8u,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ebx=(edi-0x1u);
if(((i32)fr==0)){eax=ecx;}
M32(ebp-0x10u,0)=ebx;
ecx=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x3u;
eax=(esi+eax*4);
esi=0;
M32(ebp-0x2cu,0)=eax;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=ebx;
eax=eax+ecx;
ecx=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
eax=(ecx+eax*2);
ecx=0;
M32(ebp-0x4u,0)=eax;
eax=edx;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
edx=0;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
ecx=ecx^edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((ca>=cb)){edx=ecx;}
eax=eax+0x2u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=1,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=0x2u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=2,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(0){goto L111e29d;}
L111e28a:;
if(!(0||((i32)fr==0))){goto L111e291;}
L111e28c:;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e29d;}
L111e291:;
eax=0xffffffd4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e29d:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M16(ecx-0x4u,0)=(u16)eax;
eax=M32(ebp,8);
M16(ecx-0x2u,0)=(u16)eax;
ecx=0;
eax=M32(ebp,16);
edx=(ecx+1);
M16(eax,0)=(u16)ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e304;}
L111e2c1:;
ebx=M32(ebp-0xcu,0);
ecx=eax;
ebx=ebx-eax;

L111e2d0:;
esi=M16(ebx+ecx,0);
eax=M16(ecx,0);
{u16 a=(u16)esi,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e2ef;}
L111e2dd:;
esi=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,2)=(u16)eax;
eax=(edx-0x1u);
M8(edi+esi,2)=(u8)eax;
{u32 a=edi;u32 r=a-1;edi=r;}
goto L111e2f5;
L111e2ef:;
eax=eax+esi;
M16(ecx,2)=(u16)eax;
L111e2f5:;
esi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x2u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e2d0;}
L111e301:;
ebx=M32(ebp-0x10u,0);
L111e304:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
eax=(u16)ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(edx,0)=(u16)eax;
eax=0;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e46d;}
L111e31e:;
edi=(edx+2);
esi=0;
edx=M32(ebp,8);
edi=edi+ecx;
M32(ebp,20)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=esi;
M64(ebp-0x28u,0)=v_lo64(x0);
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L111e39c;}
L111e33b:;
edx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x28u,0);
L111e341:;
ecx=M32(ebp-0xcu,0);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
M32(ebp-0x24u,0)=ecx;
M32(esi+edi,0)=ebx;
M32(esi+edi,4)=edx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111e379;}
L111e357:;
edi=edi+esi;
ecx=ecx+0xfffffff7u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3ffffffeu;
M32(edi,8)=ebx;
esi=(edi+8);
M32(edi,12)=edx;
edi=edi+0x10u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x18u,0);
L111e379:;
edi=M32(ebp,20);
esi=esi+ecx;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1010101u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x1010101u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e341;}
L111e396:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
L111e39c:;
esi=0;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e3df;}
L111e3a4:;
eax=M32(ebp,20);
ecx=esi;
edx=M32(ebp-0x4u,0);
ecx=ecx&ebx;
eax=M8(edi+eax,0);
M8(ecx+edx,2)=(u8)eax;
edx=M32(ebp-0x14u,0);
eax=M32(ebp,20);
ecx=(edx+esi);
eax=M8(edi+eax,1);
esi=(esi+edx*2);
ecx=ecx&ebx;
edi=edi+0x2u;
ebx=M32(ebp-0x4u,0);
M8(ecx+ebx,2)=(u8)eax;
ebx=M32(ebp-0x10u,0);
esi=esi&ebx;
ecx=M32(ebp-0x8u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e3a4;}
L111e3df:;
edx=M32(ebp-0x4u,0);
L111e3e2:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e415;}
L111e3e8:;
ebx=M32(ebp,16);
edi=M32(ebp-0x20u,0);

L111e3f0:;
edx=M8(esi+edx,2);
ecx=(edi+esi);
edi=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M16(ebx+edx*2,0);
M16(edi+eax*2,0)=(u16)ecx;
{u32 t=(ebx+edx*2);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e3f0;}
L111e415:;
esi=M32(ebp-0x2cu,0);
edi=0;
edx=M32(ebp-0xcu,0);
ebx=0;
esi=esi+0x8u;
L111e422:;
edx=(u32)(i32)(i16)M16(edx+ebx*2,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111e4ce;}
L111e42f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e4c1;}
L111e437:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111e4ce;}
L111e440:;
ecx=M32(ebp,12);
eax=(edx-0x1u);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=ecx-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
edx=M32(ebp-0xcu,0);
M32(esi,0)=ecx;
ecx=edi;
eax=(u32)(i32)(i16)M16(edx+ebx*2,0);
ecx=ecx-eax;
M32(esi-0x4u,0)=ecx;
eax=(u32)(i32)(i16)M16(edx+ebx*2,0);
ecx=M32(ebp-0x8u,0);
edi=edi+eax;
goto L111e4e2;
L111e46d:;
ecx=0;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e4b9;}
L111e476:;
edx=M32(ebp-0xcu,0);
edx=(u32)(i32)(i16)M16(edx+ecx*2,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L111e4a9;}
L111e481:;
esi=M32(ebp-0x4u,0);
L111e484:;
ecx=M32(ebp,20);
M8(eax+esi,2)=(u8)ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+ecx;
eax=eax&ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e49e;}
L111e496:;
eax=eax+ecx;
eax=eax&ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e496;}
L111e49e:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L111e484;}
L111e4a3:;
ecx=M32(ebp,20);
esi=M32(ebp-0x24u,0);
L111e4a9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,20)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e476;}
L111e4b1:;
ecx=M32(ebp-0x8u,0);
goto L111e3df;
L111e4b9:;
ecx=M32(ebp-0x8u,0);
goto L111e3e2;
L111e4c1:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
M32(esi,0)=eax;
goto L111e4df;
L111e4ce:;
eax=M32(ebp,12);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
M32(esi,0)=eax;
eax=(edi-0x1u);
M32(esi-0x4u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
L111e4df:;
edx=M32(ebp-0xcu,0);
L111e4e2:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x8u;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e422;}
L111e4ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111e500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111e500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=ecx;
ecx=M32(ebp,16);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
ebx=(ecx-0x5u);
eax=eax+edx;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=eax;
edx=0;
eax=0x1u;
M32(ebp-0x14u,0)=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=0x4u;
M32(ebp,16)=edi;
M32(ebp,12)=eax;
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e6f8;}
L111e550:;
ecx=edi;
L111e552:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111e6f5;}
L111e55b:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111e63f;}
L111e565:;
eax=M32(ebp-0x10u,0);
edi=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111e582;}
L111e56e:;

L111e570:;
esi=M32(ebp,8);
{u16 a=M16(esi+edx*2,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L111e588;}
L111e57d:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e570;}
L111e582:;
if((fa==fb)){goto L111e6fd;}
L111e588:;
eax=(edi+24);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e5da;}
L111e58f:;
M32(ebp,16)=0xffffu;
{u32 t=(ebp+16);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}

L111e5a0:;
ebx=ebx+M32(ebp,16);
eax=eax+0x18u;
edi=edi+0x18u;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e5c0;}
L111e5b2:;
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffffeu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e717;}
L111e5c0:;
eax=ebx;
M8(esi,0)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
esi=esi+0x2u;
eax=M32(ebp-0x14u,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111e5a0;}
L111e5da:;
eax=(edi+3);
M32(ebp,16)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e5ff;}
L111e5e4:;
esi=eax;
L111e5e6:;
eax=0x3u;
esi=esi+0x3u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x3u;
ebx=ebx+eax;
ecx=ecx+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e5e6;}
L111e5fc:;
esi=M32(ebp-0x4u,0);
L111e5ff:;
eax=edx;
eax=eax-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x2u;
ebx=ebx+eax;
M32(ebp,16)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111e63f;}
L111e612:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e626;}
L111e618:;
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffffeu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e717;}
L111e626:;
eax=ebx;
M8(esi,0)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
esi=esi+0x2u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx-0x10u;
M32(ebp-0x4u,0)=esi;
M32(ebp,16)=ecx;
L111e63f:;
eax=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(eax+edx*2,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edx;
edi=(eax+eax);
eax=ecx;
edi=edi-M32(ebp,12);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x8u,0);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=(edi-0x1u);
eax=(ecx+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if(((i32)fa<(i32)fb)){edi=eax;}
edi=edi+ecx;
ecx=M32(ebp,16);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0;
ebx=ebx+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
eax=esi;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=eax-ecx;
ecx=M32(ebp,16);
ecx=ecx+eax;
eax=0;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=ecx;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L111e6fd;}
L111e6a4:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L111e6b5;}
L111e6a8:;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L111e6a8;}
L111e6af:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x8u,0)=edx;
L111e6b5:;
esi=M32(ebp-0x4u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L111e6e9;}
L111e6bd:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e6cd;}
L111e6c3:;
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffffeu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e717;}
L111e6cd:;
eax=ebx;
M8(esi,0)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
esi=esi+0x2u;
eax=M32(ebp,12);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx-0x10u;
M32(ebp-0x4u,0)=esi;
M32(ebp,16)=ecx;
L111e6e9:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111e552;}
L111e6f5:;
edi=M32(ebp,16);
L111e6f8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111e707;}
L111e6fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e707:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e723;}
L111e70d:;
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffffeu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e723;}
L111e717:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffbau;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e723:;
eax=(edi+7);
M8(esi,0)=(u8)ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+edx;
M8(esi,1)=(u8)ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(ebp-0x20u,0);
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111e750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111e750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e76c;}
L111e762:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffd4u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e76c:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111e779;}
L111e771:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e779:;
edx=M32(ebp,12);
eax=0x200u;
ecx=(edx+1);
ecx=ecx*esi;
ecx=ecx+0x6u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x3u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
ecx=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111e7b1;}
L111e79b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x111e7a9)g_esp=esp;eax=f_111e500(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e7b1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x111e7bf)g_esp=esp;eax=f_111e500(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111e7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111e7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(edx-0x1u);
{u32 a=edx;if(a){edx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=M32(ebp,8);if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=edi;
{u32 a=eax;if(a){edi=31-__builtin_clz(a);}}
ecx=ecx+0x2u;
eax=0xbu;
edi=edi+0xfffffffeu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=esi;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=ecx;}
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111e812;}
L111e809:;
edi=M32(esp,0);esp+=4;
eax=0x5u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111e812:;
eax=0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_111e830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111e830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=ebx;
edx=esi;
M32(ebp-0x8u,0)=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ebx+1);
ebx=M32(ebp,8);
M32(ebp-0xcu,0)=edx;
edx=(esi+esi*2);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp,12)=edx;
edx=M32(ebp,16);
ecx=0;
M32(ebp-0x4u,0)=eax;
L111e864:;
ebx=M32(ebx+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e89d;}
L111e86b:;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e881;}
L111e870:;
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp,20));
{u32 a=edi;u32 r=a+1;edi=r;}
M16(eax+ecx*2,0)=(u16)ebx;
ebx=M32(ebp,8);
esi=esi-M32(ebx+ecx*4,0);
goto L111e8a4;
L111e881:;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111e898;}
L111e886:;
ebx=0x1u;
{u32 a=edi;u32 r=a+1;edi=r;}
M16(eax+ecx*2,0)=(u16)ebx;
ebx=M32(ebp,8);
esi=esi-M32(ebx+ecx*4,0);
goto L111e8a4;
L111e898:;
ebx=0xfffffffeu;
L111e89d:;
M16(eax+ecx*2,0)=(u16)ebx;
ebx=M32(ebp,8);
L111e8a4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e864;}
L111e8a9:;
ecx=M32(ebp-0x8u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=eax;
M32(ebp-0x10u,0)=eax;
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ebx;
if((fa==fb)){goto L111e959;}
L111e8c3:;
edx=0;
eax=esi;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x111e8c7);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e91a;}
L111e8ce:;
edx=0;
ecx=(ebx+ebx);
eax=(esi+esi*2);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x111e8d6);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x4u,0);
ecx=0;
M32(ebp,12)=eax;
eax=M32(ebp,16);
L111e8e3:;
{u16 a=M16(edx+ecx*2,0),b=0xfffeu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e908;}
L111e8ea:;
ebx=M32(ebp,8);
eax=M32(ebp,12);
{u32 a=M32(ebx+ecx*4,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa>fb)){goto L111e908;}
L111e8f8:;
eax=0x1u;
{u32 a=edi;u32 r=a+1;edi=r;}
M16(edx+ecx*2,0)=(u16)eax;
esi=esi-M32(ebx+ecx*4,0);
eax=M32(ebp,16);
L111e908:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e8e3;}
L111e90d:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
ebx=ebx-edi;
M32(ebp-0xcu,0)=ebx;
goto L111e920;
L111e91a:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp,16);
L111e920:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111e962;}
L111e928:;
edx=M32(ebp,16);
ebx=0;
edi=0;
esi=0;
L111e931:;
eax=M32(ebp,8);
ecx=M32(eax+esi*4,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((fa<=fb)){eax=ebx;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=eax;
if((fa<=fb)){ecx=edi;}
edi=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111e931;}
L111e94c:;
edx=M32(ebp-0x4u,0);
M32(ebp,16)=ebx;
ebx=M32(ebp-0xcu,0);
{u32 t=(edx+eax*2),b=(u16)ebx;M16(t,0)=(u16)(M16(t,0)+b);}
L111e959:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e962:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111e998;}
L111e966:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111e959;}
L111e96c:;
esi=M32(ebp,12);

L111e970:;
eax=M16(edx+ecx*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L111e97f;}
L111e979:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M16(edx+ecx*2,0)=(u16)eax;
L111e97f:;
edx=0;
eax=(ecx+1);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x111e984);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=edx;
edx=M32(ebp-0x4u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111e970;}
L111e98f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111e998:;
edx=0;
edi=0x3eu;
edi=edi-ecx;
ecx=0;
M32(ebp-0xcu,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(edi-0x1u);
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
ecx=ecx^edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp,12)=ecx;
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=0;
edi=0;
M32(ebp-0x8u,0)=edx;
{u32 n=ecx&31,a=edi;edi=a|(1u<<n);}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edi;}
edi=edi^eax;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edi;}
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=edi;
edi=M32(ebp-0x8u,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=M32(ebp,12);
ecx=ecx+edx;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x111e9fb)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=edx;

L111ea10:;
{u16 a=M16(edi+ebx*2,0),b=0xfffeu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111ea6c;}
L111ea17:;
eax=M32(ebp,8);
ecx=M32(eax+ebx*4,0);
eax=edx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=M32(ebp-0x10u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0xcu,0);
esi=esi+edx;
{u32 b=M32(ebp,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp,12)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=esi;
M32(ebp-0x8u,0)=esi;
SG(eax);CP(0x111ea40)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x1=v_q(M64(ebp-0x20u,0));
x0=v_d(M32(ebp-0xcu,0));
x1=S_psrlq(x1,v_lo64(x0));
ecx=x1[0];
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ea7a;}
L111ea59:;
edx=M32(ebp-0x14u,0);
M16(edi+ebx*2,0)=(u16)eax;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x1cu,0)=esi;
L111ea6c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ea10;}
L111ea71:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111ea7a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111ea90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111ea90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=ecx;
ebx=0xbu;
if(!((i32)fr==0)){ebx=edx;}
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ec8c;}
L111eab2:;
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111eac3;}
L111eab7:;
eax=0xffffffd4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111eac3:;
eax=M32(ebp,16);
esi=M32(ebp,12);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=esi;if(a){ecx=31-__builtin_clz(a);}}
eax=eax+0x2u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ec8c;}
L111eae0:;
eax=0;
edi=0x3eu;
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=edi-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x40000000u;
esp-=4;M32(esp,0)=0x0u;
eax=(eax*2-0x1u);
M32(ebp-0x1cu,0)=edi;
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
CP(0x111eb0e)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M32(ebp-0x28u,0)=edx;
edx=0;
M32(ebp-0x2cu,0)=eax;
eax=(edi-0x14u);
M32(ebp-0x14u,0)=0x0u;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x1u;
if((ca>=cb)){edx=ecx;}
ecx=ecx^edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca>=cb)){edx=ecx;}
M32(ebp-0x34u,0)=ecx;
ecx=ebx;
M32(ebp-0x30u,0)=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=0;
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x38u,0)=edx;

L111eb60:;
ecx=M32(ecx+ebx*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111ec83;}
L111eb6b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111eb76;}
L111eb6f:;
edx=0;
goto L111ec20;
L111eb76:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111eb86;}
L111eb7a:;
ecx=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(u16)ecx;
goto L111ec1d;
L111eb86:;
eax=M32(ebp-0x28u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=M32(ebp-0x2cu,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0x1cu,0);
esi=esi+edx;
M32(ebp-0xcu,0)=eax;
edx=esi;
M32(ebp-0x8u,0)=esi;
SG(eax);CP(0x111eba4)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(u16)eax;
{u16 a=(u16)esi,b=0x8u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L111ebf0;}
L111ebad:;
ecx=M32(ebp-0x1cu,0);
edi=(u32)(i32)(i16)(u16)esi;
eax=edi;
edx=(u32)((i32)eax>>31);
SG(eax);CP(0x111ebbb)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0xcu);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edi*4+0x381dd40u,0);
{u32 t=(ebp-0x8u),c=(ca<cb)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
eax=M32(ebp-0x30u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
eax=M32(ebp-0x34u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edi+edx;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ebe9;}
L111ebdb:;
if((fa>fb)){goto L111ebe2;}
L111ebdd:;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ebe9;}
L111ebe2:;
eax=0x1u;
goto L111ebeb;
L111ebe9:;
eax=0;
L111ebeb:;
edi=M32(ebp-0x10u,0);
esi=esi+eax;
L111ebf0:;
eax=(u32)(i32)(i16)(u16)esi;
edi=edi-eax;
ecx=(u16)esi;
{u16 a=(u16)esi,b=M16(ebp-0x4u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
edx=(u16)esi;
if(((i16)fa<=(i16)fb)){eax=M32(ebp-0x14u,0);}
esi=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=(u16)eax;
if(((i16)fa<=(i16)fb)){ecx=eax;}
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x18u,0);
L111ec1d:;
M32(ebp-0x10u,0)=edi;
L111ec20:;
ecx=M32(ebp,8);
M16(eax+ebx*2,0)=(u16)edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x38u,0);
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111eb60;}
L111ec34:;
ecx=M32(ebp-0x14u,0);
ebx=M16(eax+ecx*2,0);
edx=(eax+ecx*2);
ecx=(u32)(i32)(i16)(u16)ebx;
eax=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L111ec71;}
L111ec4b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x24u,0);
edx=esi;
CP(0x111ec62)g_esp=esp;eax=f_111e830(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ec7a;}
L111ec6a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111ec71:;
esi=M32(ebp-0x24u,0);
ecx=(ebx+edi);
M16(edx,0)=(u16)ecx;
L111ec7a:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111ec83:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111ec8c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111eca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111eca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
ebx=ebx+ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ef04;}
L111ecbf:;
eax=(edx-0x4u);
M32(ebp-0xcu,0)=0x0u;
eax=eax+edi;
M32(ebp-0x44u,0)=edi;
esi=0;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ef04;}
L111ecdf:;
eax=M8(ebx-0x1u,0);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L111ed8a;}
L111ecf0:;
ecx=(ebp-0x28u);
CP(0x111ecf8)g_esp=esp;eax=f_110a650(ecx,edx);esp+=4;
eax=M8(ebx-0x2u,0);
ecx=(ebp-0x38u);
edx=M32(ebp,16);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x111ed0b)g_esp=esp;eax=f_110a650(ecx,edx);esp+=4;
esi=M8(ebx-0x3u,0);
ebx=ebx-0x3u;
eax=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
edx=M32(eax+esi*8,0);
esi=M32(eax+esi*8,4);
eax=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=esi;
esi=esi+eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=esi;
M32(ebp-0x48u,0)=esi;
ebx=M32(esi*4+0x29a9d20u,0);
ebx=ebx&eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x24u,0);
eax=eax+edx;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=ebx;
eax=M16(ecx+eax*2,0);
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L111ed6e;}
L111ed52:;
ecx=esi;
M32(edi,0)=ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi&0x7u;
edi=edi+ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
goto L111edb1;
L111ed6e:;
ecx=(ebp-0x4cu);
CP(0x111ed76)g_esp=esp;eax=f_110a3d0(ecx,0);esp+=4;
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0x4cu,0);
esi=M32(ebp-0x48u,0);
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=eax;
goto L111edb1;
L111ed8a:;
ecx=(ebp-0x38u);
CP(0x111ed92)g_esp=esp;eax=f_110a650(ecx,edx);esp+=4;
eax=M8(ebx-0x2u,0);
ecx=(ebp-0x28u);
edx=M32(ebp,16);
ebx=ebx-0x2u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x111eda8)g_esp=esp;eax=f_110a650(ecx,edx);esp+=4;
eax=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
L111edb1:;
ecx=M32(ebp-0x38u,0);
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111ee8e;}
L111edbd:;
M32(ebp-0x14u,0)=ecx;
L111edc0:;
eax=M8(ebx-0x1u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x30u,0);
edx=M32(ebx+eax*8,0);
eax=M32(ebx+eax*8,4);
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(ecx*4+0x29a9d20u,0);
ebx=(esi+ecx);
edi=edi&eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x34u,0);
eax=eax+edx;
eax=M16(ecx+eax*2,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M8(eax,0);
edx=M32(ecx+eax*8,0);
eax=M32(ecx+eax*8,4);
eax=eax+M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(eax*4+0x29a9d20u,0);
ecx=ecx&M32(ebp-0x10u,0);
M32(ebp,12)=ecx;
ecx=ebx;
{u32 t=(ebp+12);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=(ebx+eax);
ecx=M32(ebp,12);
ecx=ecx|edi;
ecx=ecx|M32(ebp-0xcu,0);
M32(ebp,12)=ecx;
edi=ecx;
ecx=eax;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x24u,0);
eax=eax+edx;
eax=M16(ecx+eax*2,0);
ecx=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L111ee60;}
L111ee52:;
eax=M32(ebp-0x4u,0);
edx=edi;
M32(eax,0)=edx;
eax=eax+ecx;
M32(ebp-0x4u,0)=eax;
goto L111ee74;
L111ee60:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp,12);
M32(edx,0)=eax;
edx=edx+ecx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=M32(ebp-0x3cu,0);}
M32(ebp-0x4u,0)=edx;
L111ee74:;
ebx=M32(ebp-0x8u,0);
esi=esi&0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=edi;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111edc0;}
L111ee8e:;
eax=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x4u,0);
edx=M32(ebp-0x1cu,0);
edi=M32(eax*4+0x29a9d20u,0);
edi=edi&ecx;
ecx=esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi+eax;
edi=edi|M32(ebp-0xcu,0);
ecx=esi;
eax=M32(edx*4+0x29a9d20u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebx,0)=edi;
ebx=ebx+ecx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x3cu,0);}
esi=esi&0x7u;
eax=eax&M32(ebp-0x10u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=(esi+edx);
ecx=eax;
M32(ebx,0)=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x3cu,0);}
eax=eax&0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ebp-0x4cu);
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x4cu,0)=edi;
CP(0x111eefd)g_esp=esp;eax=f_110a410(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111ef04:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_111ef10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111ef10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=esi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x8u;
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ef39;}
L111ef25:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x111ef33)g_esp=esp;eax=f_111eca0(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111ef39:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x111ef47)g_esp=esp;eax=f_111eca0(ecx,edx);esp+=4;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_111ef50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111ef50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
eax=eax+esi;
M32(ebp,12)=eax;
M32(ebp-0x4u,0)=edx;
eax=(edi*4+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x111ef79)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111ef8e;}
L111ef80:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L111ef8e:;
ecx=M32(ebp,8);
edx=M32(ebp,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111efa3;}
L111ef98:;
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111ef98;}
L111efa3:;
{u32 a=M32(ebx+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111efb7;}
L111efa9:;

L111efb0:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=M32(ebx+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111efb0;}
L111efb7:;
eax=M32(ebp-0x4u,0);
ecx=(edi+1);
M32(eax,0)=edi;
eax=0;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111f023;}
L111efc6:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L111f023;}
L111efcf:;
ecx=ecx&0x7u;
edx=edi;
edx=edx-ecx;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};

L111efe0:;
x0=MV(ebx+eax*4,0);
x1=S_pmaxud(x1,x0);
x0=MV(ebx+eax*4,16);
eax=eax+0x8u;
x2=S_pmaxud(x2,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111efe0;}
L111effa:;
x1=S_pmaxud(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_pmaxud(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_pmaxud(x1,x0);
edx=x1[0];
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f034;}
L111f021:;
goto L111f025;
L111f023:;
edx=0;
L111f025:;
ecx=M32(ebx+eax*4,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f025;}
L111f034:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_111f040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111f040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
eax=M32(edx,0);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x14u,0)=ecx;
edx=(eax*4+4);
eax=(ebx+1024);
M32(ebp-0x10u,0)=edx;
esi=(eax+1024);
eax=eax+0x800u;
M32(ebp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111f09a;}
L111f081:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x111f089)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=0;
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L111f09a:;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x111f0a7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
edx=(ebx+1024);
esp=esp+0xcu;
ecx=M32(eax,0);
edi=(eax+4);
M32(ebp,8)=ecx;
ecx=M32(ebp-0x8u,0);
eax=(ecx-0xfu);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f196;}
L111f0cc:;

L111f0d0:;
ecx=M32(edi,0);
eax=M32(ebp,8);
eax=(u8)eax;
{u32 t=(ebx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 t=(edx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp,8);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 t=(esi+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,12);
{u32 t=(eax+edx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(edi,4);
eax=(u8)ecx;
{u32 t=(ebx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 t=(ebx+eax*4+1024);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(esi+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,12);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,8);
eax=(u8)edx;
{u32 t=(ebx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 t=(ebx+eax*4+1024);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 t=(esi+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,12);
{u32 t=(eax+edx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebx+1024);
eax=M32(edi,12);
edi=edi+0x10u;
M32(ebp,8)=eax;
eax=(u8)ecx;
{u32 t=(ebx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 t=(edx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(esi+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,12);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111f0d0;}
L111f193:;
ecx=M32(ebp-0x8u,0);
L111f196:;
edi=edi-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f1ab;}
L111f19d:;

L111f1a0:;
eax=M8(edi,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111f1a0;}
L111f1ab:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L111f2a8;}
L111f1b8:;
eax=(edx+1020);
edi=(ebx+1020);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f1d0;}
L111f1c8:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f2a8;}
L111f1d0:;
eax=(edx+2044);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f1e2;}
L111f1da:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f2a8;}
L111f1e2:;
ecx=M32(ebp,12);
eax=(ecx+1020);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f1f7;}
L111f1ef:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f2a8;}
L111f1f7:;
eax=edx;
ecx=(edx+1040);
eax=eax-esi;
edi=ebx;
M32(ebp,8)=eax;
x2=(V){0,0,0,0};
eax=ebx;
x3=(V){0,0,0,0};
eax=eax-esi;
esi=M32(ebp,12);
esi=esi-edx;
M32(ebp-0xcu,0)=eax;
edx=edx-ebx;
ebx=0x20u;

L111f220:;
eax=(edx+edi);
edi=(edi+32);
ecx=(ecx+32);
x1=MV(eax+esi,0);
x0=MV(ecx-0x30u,0);
x1=S_paddd(x1,x0);
x0=MV(eax,0);
eax=M32(ebp,8);
x1=S_paddd(x1,x0);
x0=MV(edi-0x20u,0);
x1=S_paddd(x1,x0);
x0=MV(ecx-0x20u,0);
MV(edi-0x20u,0)=x1;
x2=S_pmaxud(x2,x1);
x1=MV(ecx,992);
x1=S_paddd(x1,x0);
x0=MV(eax+ecx-0x20u,0);
eax=M32(ebp-0xcu,0);
x1=S_paddd(x1,x0);
x0=MV(eax+ecx-0x20u,0);
x1=S_paddd(x1,x0);
MV(eax+ecx-0x20u,0)=x1;
x3=S_pmaxud(x3,x1);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L111f220;}
L111f283:;
x2=S_pmaxud(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_pmaxud(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_pmaxud(x2,x0);
edi=x2[0];
goto L111f2e3;
L111f2a8:;
eax=ebx;
edx=edx-esi;
eax=eax-esi;
ecx=0x100u;
edi=0;
ebx=eax;

L111f2c0:;
eax=M32(esi+edx,0);
esi=(esi+4);
eax=eax+M32(esi,1020);
eax=eax+M32(esi-0x4u,0);
{u32 t=(esi+ebx-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi+ebx-0x4u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L111f2c0;}
L111f2e3:;
ebx=M32(ebp,20);
eax=0xffu;
{u32 a=M32(ebx,1020),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111f2fb;}
L111f2f4:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111f2f4;}
L111f2fb:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if((fa==fb)){goto L111f314;}
L111f304:;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f314;}
L111f308:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffd0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L111f314:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x111f322)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
