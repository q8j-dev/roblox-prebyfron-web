#include "web.h"
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_8819f0(u32,u32);
u32 f_17ecf90(u32,u32);
u32 f_1937400(u32,u32);
u32 f_19438a0(u32,u32);
u32 f_1943ae0(u32,u32);
u32 f_1945fb0(u32,u32);
u32 f_194d560(u32,u32);
u32 f_194d5d0(u32,u32);
u32 f_194d640(u32,u32);
u32 f_194d830(u32,u32);
u32 f_194da70(u32,u32);
u32 f_194db20(u32,u32);
u32 f_194dc90(u32,u32);
u32 f_194de90(u32,u32);
u32 f_194df60(u32,u32);
u32 f_194e020(u32,u32);
u32 f_194ff50(u32,u32);
u32 f_1950520(u32,u32);
u32 f_1951370(u32,u32);
u32 f_19532c0(u32,u32);
u32 f_1953380(u32,u32);
u32 f_19541e0(u32,u32);
u32 f_19542b0(u32,u32);
u32 f_19544a0(u32,u32);
u32 f_1954700(u32,u32);
u32 f_1954910(u32,u32);
u32 f_1954a40(u32,u32);
u32 f_1956cb0(u32,u32);
u32 f_1956d90(u32,u32);
u32 f_1956ef0(u32,u32);
u32 f_1957250(u32,u32);
u32 f_1958e70(u32,u32);
u32 f_195df50(u32,u32);
u32 f_195ee40(u32,u32);
u32 f_195f180(u32,u32);
u32 f_1960010(u32,u32);
u32 f_1960a70(u32,u32);
u32 f_1960f60(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1950520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1950520:;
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
esp-=4;M32(esp,0)=0x27e30ebu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x114u,0)=x2[0];
x0=x1;
M32(ebp-0x38u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=x0[0];
eax=M32(esi,124);
M32(ebp-0x84u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195058e;}
L1950578:;
x0=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L195058e:;
{u32 t=(esi+100);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(esi,100);
M32(ebp-0xbcu,0)=ecx;
M8(ebp-0x118u,0)=0x1u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x4u;
M32(eax,104)=ecx;
{u32 t=M32(0x3d14e7cu,0);CP(0x19505d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,124);
esp=esp+0x8u;
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x118u,0)=0x1u;
M32(ebp-0x11cu,0)=eax;
M32(ebp-0x120u,0)=0x1u;
M32(eax,0)=ecx;
M8(ebp-0xa4u,0)=0x1u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(esi,124);
x0=MV(eax,88);
MV(ebp-0xf0u,0)=x0;
x0=(V){0,0,0,0};
M64(ebp-0xd8u,0)=v_lo64(x0);
eax=M32(ebp-0xd4u,0);
M32(ebp-0xccu,0)=eax;
edx=M32(ebp-0xd8u,0);
M64(ebp-0xc8u,0)=v_lo64(x0);
eax=M32(ebp-0xc4u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0xc8u,0);
M32(ebp-0x50u,0)=eax;
M64(ebp-0xf8u,0)=v_lo64(x0);
eax=M32(ebp-0xf4u,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0xf8u,0);
M32(ebp-0x30u,0)=eax;
M64(ebp-0x138u,0)=v_lo64(x0);
eax=M32(ebp-0x134u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x138u,0);
M32(ebp-0x4cu,0)=eax;
M64(ebp-0x130u,0)=v_lo64(x0);
eax=M32(ebp-0x12cu,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x130u,0);
M32(ebp-0x2cu,0)=eax;
M64(ebp-0x78u,0)=v_lo64(x0);
eax=M32(ebp-0x78u,0);
ecx=M32(ebp-0x74u,0);
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x5cu,0);
M64(ebp-0x18u,0)=v_lo64(x0);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x6cu,0)=esi;
esi=0x1u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x88u,0)=edx;
M32(ebp-0x24u,0)=ecx;
L19506f8:;
ecx=M32(eax+esi*4-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x124u,0)=esi;
ecx=M32(ecx,8);
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1950d50;}
L1950717:;
edx=M32(ebp-0xbcu,0);

L1950720:;
eax=M32(ecx,12);
{u32 a=M32(eax,104),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19507e0;}
L195072c:;
M32(eax,104)=edx;
eax=M32(ebp-0x120u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19507cd;}
L195073d:;
edi=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1950749;}
L1950744:;
edi=0x1u;
L1950749:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19507cd;}
L1950751:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1950770;}
L1950755:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195076b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1950772;
L1950770:;
eax=0;
L1950772:;
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1950794;}
L1950779:;
esi=M32(ebp-0x3cu,0);
ecx=eax;
edx=M32(ebp-0x54u,0);
esi=esi-eax;
L1950783:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1950783;}
L1950791:;
esi=M32(ebp-0x54u,0);
L1950794:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19507ab;}
L195079b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19507a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19507ab:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0xbcu,0);
M8(ebp-0x118u,0)=0x1u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x11cu,0)=eax;
M32(ebp-0x120u,0)=edi;
L19507cd:;
edi=M32(ebp-0x3cu,0);
eax=M32(ecx,12);
M32(edi+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x54u,0)=esi;
M32(ebp-0x124u,0)=esi;
L19507e0:;
{u32 a=M32(ecx,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1950d3c;}
L19507e9:;
eax=M32(ebp-0x38u,0);
edi=M32(eax,72);
M32(ebp-0xd0u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1950891;}
L19507fd:;
edi=eax;
esi=M32(edi,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195080e;}
L1950806:;
eax=M32(esi,8);
M32(edi,68)=eax;
goto L1950854;
L195080e:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(0x3d14e7cu,0);CP(0x195081e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,76);
esi=eax;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
M32(esi,4)=edx;
M32(esi,8)=0x0u;
{u32 t=M32(0x3d14e7cu,0);CP(0x1950846)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,0)=eax;
esp=esp+0x10u;
eax=M32(edi,64);
M32(esi,8)=eax;
M32(edi,64)=esi;
L1950854:;
edi=M32(esi,4);
edx=0;
eax=M32(esi,0);
M32(ebp-0x5cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1950886;}
L1950862:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x74u,0)=0x0u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+60);
edi=M32(ebp-0x5cu,0);
eax=ecx;
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x74u,0);}
M32(edi,0)=eax;
eax=ecx;
edi=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1950862;}
L1950886:;
edi=M32(esi,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0xd0u,0)=edi;
L1950891:;
eax=M32(edi,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x104u,0)=0xffffffffu;
M32(ebp-0x94u,0)=0xffffffffu;
M32(edx,72)=eax;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
eax=M32(ecx,8);
esi=M32(ecx,12);
eax=M32(eax,4);
eax=M32(eax,12);
M32(edi,4)=esi;
x0=MV(esi,88);
MV(edi,12)=x0;
edx=M32(eax,96);
ecx=M32(eax,92);
eax=M32(eax,88);
eax=eax-M32(esi,88);
edx=edx-M32(esi,96);
ecx=ecx-M32(esi,92);
M32(ebp-0x110u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x10cu,0)=ecx;
M32(ebp-0x108u,0)=edx;
x0=MV(ebp-0x110u,0);
MV(edi,28)=x0;
edx=M32(eax,96);
ecx=M32(eax,92);
eax=M32(eax,88);
eax=eax-M32(esi,88);
edx=edx-M32(esi,96);
ecx=ecx-M32(esi,92);
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x98u,0)=edx;
x0=MV(ebp-0xa0u,0);
MV(edi,44)=x0;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1950945;}
L1950940:;
M32(eax,8)=edi;
goto L1950948;
L1950945:;
M32(esi,12)=edi;
L1950948:;
edx=M32(ebp-0xacu,0);
M32(esi,16)=edi;
esi=M32(ebp-0xb0u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1950a04;}
L195095f:;
edi=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195096b;}
L1950966:;
edi=0x1u;
L195096b:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19509fe;}
L1950973:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1950992;}
L1950977:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195098d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1950994;
L1950992:;
eax=0;
L1950994:;
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19509c4;}
L195099b:;
esi=M32(ebp-0xa8u,0);
ecx=eax;
edx=M32(ebp-0xb0u,0);
esi=esi-eax;

L19509b0:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19509b0;}
L19509be:;
esi=M32(ebp-0xb0u,0);
L19509c4:;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19509de;}
L19509ce:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19509db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19509de:;
eax=M32(ebp-0x5cu,0);
edx=edi;
edi=M32(ebp-0xd0u,0);
M8(ebp-0xa4u,0)=0x1u;
M32(ebp-0xa8u,0)=eax;
M32(ebp-0xacu,0)=edx;
goto L1950a0a;
L19509fe:;
edi=M32(ebp-0xd0u,0);
L1950a04:;
eax=M32(ebp-0xa8u,0);
L1950a0a:;
M32(eax+esi*4,0)=edi;
ecx=0;
eax=M32(ebp-0x40u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xb0u,0)=esi;
edx=eax;
esi=0;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0xb8u,0)=esi;

L1950a30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1950d05;}
L1950a38:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1950d05;}
L1950a40:;
edx=M32(ebp-0x44u,0);
edi=M32(ecx,88);
edi=edi-M32(ebp-0xf0u,0);
eax=M32(edx,96);
eax=eax-M32(ebp-0xe8u,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(edx,92);
eax=eax-M32(ebp-0xecu,0);
edx=M32(ecx,92);
edx=edx-M32(ebp-0xecu,0);
M32(ebp-0xf4u,0)=eax;
eax=M32(ecx,96);
eax=eax-M32(ebp-0xe8u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,96);
eax=eax-M32(ebp-0xe8u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,92);
eax=eax-M32(ebp-0xecu,0);
esi=M32(esi,88);
esi=esi-M32(ebp-0xf0u,0);
M32(ebp-0x134u,0)=eax;
ecx=esi;
esi=esi*M32(ebp-0x1cu,0);
ecx=ecx*edx;
eax=eax*edi;
M32(ebp-0x12cu,0)=edx;
eax=eax-ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx*edi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
M32(ebp-0xd4u,0)=edx;
esi=esi-ecx;
ecx=M32(ebp-0x134u,0);
ecx=ecx*M32(ebp-0x1cu,0);
eax=esi;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x12cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=eax-ecx;
ecx=M32(ebp-0x44u,0);
ecx=M32(ecx,88);
ecx=ecx-M32(ebp-0xf0u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0xf4u,0);
M32(ebp-0x20u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1950b08)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xc4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1950b29)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebp-0x1cu,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=M32(ebp-0x44u,0);
M32(ebp-0x20u,0)=esi;
edi=edx;
esi=M32(ebp-0x5cu,0);
eax=M32(esi,96);
ecx=M32(esi,92);
esi=M32(ebp-0xb8u,0);
eax=eax+M32(edx,96);
ecx=ecx+M32(edi,92);
eax=eax+M32(esi,96);
ecx=ecx+M32(esi,92);
eax=eax+M32(ebp-0xe8u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x1cu,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0xecu,0);
eax=eax+ecx;
ecx=esi;
esi=M32(ebp-0x5cu,0);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,88);
ecx=edx;
eax=eax+M32(ebp-0xf0u,0);
eax=eax+M32(esi,88);
eax=eax+M32(ecx,88);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1950b8f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1950bb2;}
L1950b93:;
if(((i32)fr>0)){goto L1950b99;}
L1950b95:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1950bb2;}
L1950b99:;
x0=(V){0,0,0,0};
M64(ebp-0xc8u,0)=v_lo64(x0);
ecx=M32(ebp-0xc4u,0);
esi=M32(ebp-0xc8u,0);
goto L1950bb8;
L1950bb2:;
esi=esi|0xffffffffu;
ecx=ecx|0xffffffffu;
L1950bb8:;
{u32 b=M32(ebp-0x28u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x64u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1950bd5;}
L1950bc6:;
if((ca<cb)){goto L1950bcd;}
L1950bc8:;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1950bd5;}
L1950bcd:;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x24u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1950bd5:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x48u);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x24u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x64u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1950bf0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1950c0a;}
L1950bf4:;
if(((i32)fr>0)){goto L1950bfa;}
L1950bf6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1950c0a;}
L1950bfa:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
goto L1950c10;
L1950c0a:;
esi=esi|0xffffffffu;
ecx=ecx|0xffffffffu;
L1950c10:;
{u32 b=M32(ebp-0x2cu,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1950c2d;}
L1950c1e:;
if((ca<cb)){goto L1950c25;}
L1950c20:;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1950c2d;}
L1950c25:;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x7cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1950c2d:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4cu);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0xd4u,0);
{u32 t=(ebp-0x7cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(ebp-0x68u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1950c4b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1950c65;}
L1950c4f:;
if(((i32)fr>0)){goto L1950c55;}
L1950c51:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1950c65;}
L1950c55:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
goto L1950c6b;
L1950c65:;
esi=esi|0xffffffffu;
ecx=ecx|0xffffffffu;
L1950c6b:;
{u32 b=M32(ebp-0x30u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1950c88;}
L1950c79:;
if((ca<cb)){goto L1950c80;}
L1950c7b:;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1950c88;}
L1950c80:;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x80u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1950c88:;
{u32 t=(ebp-0x50u);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x30u,0)=eax;
{u32 t=(ebp-0x80u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x70u,0)=edx;
if(((i32)fa<(i32)fb)){goto L1950cb0;}
L1950c9a:;
if(((i32)fa>(i32)fb)){goto L1950ca0;}
L1950c9c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(0){goto L1950cb0;}
L1950ca0:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
goto L1950cb6;
L1950cb0:;
esi=esi|0xffffffffu;
edx=edx|0xffffffffu;
L1950cb6:;
eax=M32(ebp-0x88u,0);
ecx=M32(ebp-0xccu,0);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1950ce1;}
L1950ccf:;
if((ca<cb)){goto L1950cd9;}
L1950cd1:;
{u32 a=eax,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1950ce1;}
L1950cd9:;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x6cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L1950ce1:;
{u32 t=(ebp-0x34u);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(ebp-0xd0u,0);
{u32 t=(ebp-0x6cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(ebp-0xb8u,0);
edx=M32(ebp-0x40u,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0xccu,0)=ecx;
L1950d05:;
ecx=M32(ebp-0xbcu,0);
M32(eax,20)=ecx;
ecx=esi;
esi=M32(eax,12);
M32(eax,16)=edi;
eax=M32(eax,8);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0xb8u,0)=esi;
eax=M32(eax,4);
M32(ebp-0x74u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1950a30;}
L1950d30:;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0xbcu,0);
L1950d3c:;
eax=M32(ebp-0x44u,0);
ecx=M32(ecx,0);
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1950720;}
L1950d4d:;
eax=M32(ebp-0x3cu,0);
L1950d50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19506f8;}
L1950d58:;
esi=M32(ebp-0x6cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1951314;}
L1950d63:;
edi=M32(ebp-0x34u,0);
if(((i32)fr>0)){goto L1950d70;}
L1950d68:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(0){goto L1951314;}
L1950d70:;
eax=edi;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1950d88;}
L1950d76:;
eax=M32(ebp-0x88u,0);
{u32 b=M32(ebp-0xccu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1951314;}
L1950d88:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1950dcd;}
L1950d8f:;
if(((i32)fr>0)){goto L1950d98;}
L1950d91:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(0){goto L1950dd0;}
L1950d98:;
edx=ecx;
ecx=M32(ebp-0x48u,0);
CP(0x1950da2)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(ebp-0x64u,0);
ecx=M32(ebp-0x28u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990e50u,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x1950dbe)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_d(M32(ebp-0x14u,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
goto L1950e39;
L1950dcd:;
edx=M32(ebp-0x48u,0);
L1950dd0:;
eax=M32(ebp-0x28u,0);
{u32 b=M32(ebp-0x64u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1950de1;}
L1950dd8:;
eax=0x1u;
ecx=0;
goto L1950def;
L1950de1:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1950def:;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(ebp-0x24u,0);
M32(ebp-0x98u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;ca=0;cb=a;fa=0;fb=a;}
ecx=M32(ebp-0x64u,0);
edi=M32(ebp-0x28u,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0xa0u,0)=edi;
M32(ebp-0x9cu,0)=ecx;
ecx=(ebp-0xa0u);
M32(ebp-0x94u,0)=eax;
CP(0x1950e2c)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
edi=M32(ebp-0x34u,0);
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
L1950e39:;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x4cu,0);
eax=M32(eax,108);
M32(ebp-0xf4u,0)=eax;
M32(ebp+eax*4-0x110u,0)=x1[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1950e8e;}
L1950e58:;
if(((i32)fr>0)){goto L1950e5e;}
L1950e5a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L1950e8e;}
L1950e5e:;
CP(0x1950e63)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x2cu,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990e50u,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x1950e7f)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_d(M32(ebp-0x14u,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
goto L1950efc;
L1950e8e:;
eax=M32(ebp-0x2cu,0);
{u32 b=M32(ebp-0x68u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1950ea4;}
L1950e96:;
eax=0x1u;
M32(ebp-0x74u,0)=0x0u;
goto L1950eb5;
L1950ea4:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x18u,0);
L1950eb5:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x68u,0);
M32(ebp-0x98u,0)=ecx;
ecx=(ebp-0xa0u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x74u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;ca=0;cb=a;fa=0;fb=a;}
esi=M32(ebp-0x2cu,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0xa0u,0)=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x94u,0)=edx;
M32(ebp-0x9cu,0)=eax;
CP(0x1950eef)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
esi=M32(ebp-0x6cu,0);
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
L1950efc:;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x80u,0);
ecx=M32(ebp-0x50u,0);
eax=M32(eax,112);
M32(ebp-0xd4u,0)=eax;
M32(ebp+eax*4-0x110u,0)=x1[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1950f51;}
L1950f1b:;
if(((i32)fr>0)){goto L1950f21;}
L1950f1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L1950f51;}
L1950f21:;
CP(0x1950f26)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(ebp-0x70u,0);
ecx=M32(ebp-0x30u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990e50u,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x1950f42)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_d(M32(ebp-0x14u,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
goto L1950fbf;
L1950f51:;
eax=M32(ebp-0x30u,0);
{u32 b=M32(ebp-0x70u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1950f67;}
L1950f59:;
eax=0x1u;
M32(ebp-0x74u,0)=0x0u;
goto L1950f78;
L1950f67:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x18u,0);
L1950f78:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x70u,0);
M32(ebp-0x98u,0)=ecx;
ecx=(ebp-0xa0u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x74u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(ebp-0x30u,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0xa0u,0)=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x94u,0)=edx;
M32(ebp-0x9cu,0)=eax;
CP(0x1950fb2)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
edi=M32(ebp-0x34u,0);
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
L1950fbf:;
eax=M32(ebp-0x38u,0);
edx=esi;
ecx=edi;
eax=M32(eax,104);
M32(ebp-0xc4u,0)=eax;
M32(ebp+eax*4-0x110u,0)=x1[0];
CP(0x1950fdd)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(ebp-0xccu,0);
ecx=M32(ebp-0x88u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990e50u,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x1950fff)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_d(M32(ebp-0x14u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp-0x38u,0);
x6=MV(ebp-0x110u,0);
x1=S_addss(x1,x0);
x7=MV(eax,0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,v_d(M32(0x39908ecu,0)));
x0=S_divss(x0,x1);
x1=x0;
x0=v_d(M32(ebp-0x114u,0));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
x1=S_shufps(x1,x1,128);
x6=S_mulps(x6,x1);
x6=S_mulps(x6,x7);
if((!(da>db))){goto L1951211;}
L195104f:;
x5=v_d(M32(0x3990e64u,0));
ecx=0;
{u32 a=M32(ebp-0xb0u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19511ed;}
L1951065:;
edx=M32(ebp-0xd4u,0);
esi=M32(ebp-0xc4u,0);
edi=M32(ebp-0xf4u,0);

L1951080:;
eax=M32(ebp-0xa8u,0);
x0=(V){0,0,0,0};
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtsi2ss(x0,(i32)M32(eax,28));
M32(ebp+edi*4-0xa0u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,32));
M32(ebp+edx*4-0xa0u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,36));
M32(ebp+esi*4-0xa0u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,44));
x1=MV(ebp-0xa0u,0);
M32(ebp+edi*4-0x110u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,48));
x1=S_mulps(x1,x7);
M32(ebp+edx*4-0x110u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,52));
M32(ebp+esi*4-0x110u,0)=x0[0];
x0=x1;
x4=MV(ebp-0x110u,0);
x0=S_shufps(x0,x1,201);
x4=S_mulps(x4,x7);
x0=S_mulps(x0,x4);
x4=S_shufps(x4,x4,201);
x4=S_mulps(x4,x1);
x4=S_subps(x4,x0);
x4=S_shufps(x4,x4,201);
x1=x4;
x1=S_mulps(x1,x4);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x0=MV(0x399a050u,0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
x3=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x3=S_rsqrtss(x3,x3);
x2=S_mulss(x2,x3);
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
x3=S_mulss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,12));
x3=S_shufps(x3,x3,128);
M32(ebp+edi*4-0xf0u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,16));
x3=S_mulps(x3,x4);
M32(ebp+edx*4-0xf0u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(eax,20));
M32(ebp+esi*4-0xf0u,0)=x0[0];
x1=MV(ebp-0xf0u,0);
x0=MV(0x3994a30u,0);
x1=S_mulps(x1,x7);
x1=S_subps(x1,x6);
x0=S_andps(x0,x1);
x3=S_mulps(x3,x0);
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_movhlps(x1,x3);
x3=S_addss(x3,x0);
x3=S_addss(x3,x1);
x3=S_minss(x3,x5);
x5=x3;
{u32 a=ecx,b=M32(ebp-0xb0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1951080;}
L19511d9:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L1951317;}
L19511e5:;
x0=v_d(M32(ebp-0x114u,0));
L19511ed:;
x5=S_mulss(x5,x0);
eax=(ebp-0x84u);
ecx=(ebp-0x14u);
{double a=v_f(x5),b=MF(ebp-0x58u,0);da=a;db=b;}
M32(ebp-0x14u,0)=x5[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
M32(ebp-0x58u,0)=x0[0];
goto L1951216;
L1951211:;
x0=v_d(M32(ebp-0x58u,0));
L1951216:;
ecx=M32(ebp-0xb0u,0);
edi=0;
esi=0x3b7f7u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1951269;}
L1951227:;
eax=esi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x195122b);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0xa8u,0);
edx=(eax+edx*4);
esi=esi*0x19660du;
ecx=M32(eax+edi*4,0);
eax=M32(edx,0);
M32(ebp-0x84u,0)=ecx;
esi=esi+0x3c6ef35fu;
ecx=M32(ebp-0xa8u,0);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x84u,0);
M32(edx,0)=ecx;
ecx=M32(ebp-0xb0u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1951227;}
L1951269:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195131c;}
L1951273:;
esi=M32(ebp-0x54u,0);

L1951280:;
eax=M32(ebp-0xa8u,0);
esp=esp-0x14u;
edx=esp;
eax=M32(eax+edi*4,0);
M32(ebp-0x84u,0)=eax;
M8(edx,16)=0x1u;
M32(edx,12)=0x0u;
M32(edx,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19512bf;}
L19512aa:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19512bf;}
L19512b0:;
eax=M32(edx,12);
M32(eax+ecx*4,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19512b0;}
L19512bf:;
ecx=M32(edx,12);
M32(edx,4)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19512e2;}
L19512c9:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x54u,0);
esi=esi-ecx;
L19512d1:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19512d1;}
L19512df:;
esi=M32(ebp-0x54u,0);
L19512e2:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
x2=x0;
g_x2=x2;CP(0x19512f3)g_esp=esp;eax=f_1951370(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x58u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L195130b;}
L19512fc:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0xb0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1951280;}
L1951309:;
goto L195131c;
L195130b:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L1951317;
L1951314:;
x0=(V){0,0,0,0};
L1951317:;
M32(ebp-0x58u,0)=x0[0];
L195131c:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195133a;}
L195132a:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1951337)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195133a:;
M32(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1951358;}
L1951348:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1951355)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1951358:;
ecx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp-0x58u,0));
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1951370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 sf=0;u32 of=0;u32 df=0;
L1951370:;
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
esp-=4;M32(esp,0)=0x27e3110u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x488u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x4=x2;
M32(ebp-0x60u,0)=ecx;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
edi=M32(ecx,108);
esi=M32(ecx,112);
x0=v_d(M32(eax,28));
x0=S_cvtdq2ps(x0,x0);
edx=M32(ecx,104);
x4=S_xorps(x4,MV(0x399a9d0u,0));
M32(ebp+edi*4-0x140u,0)=x0[0];
x0=v_d(M32(eax,32));
x0=S_cvtdq2ps(x0,x0);
M32(ebp+esi*4-0x140u,0)=x0[0];
x0=v_d(M32(eax,36));
x0=S_cvtdq2ps(x0,x0);
M32(ebp+edx*4-0x140u,0)=x0[0];
x0=v_d(M32(eax,44));
x2=MV(ebp-0x140u,0);
x2=S_mulps(x2,MV(ecx,0));
x0=S_cvtdq2ps(x0,x0);
M32(ebp+edi*4-0x140u,0)=x0[0];
x0=v_d(M32(eax,48));
x0=S_cvtdq2ps(x0,x0);
M32(ebp+esi*4-0x140u,0)=x0[0];
x0=v_d(M32(eax,52));
x0=S_cvtdq2ps(x0,x0);
M32(ebp+edx*4-0x140u,0)=x0[0];
x0=x2;
x3=MV(ebp-0x140u,0);
x3=S_mulps(x3,MV(ecx,0));
x0=S_shufps(x0,x2,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x2);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x2=v_d(M32(ecx,0));
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=v_ss(x0,x4);
x0=S_shufps(x0,x0,128);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x3);
x1=S_mulps(x1,x0);
MV(ebp-0xa0u,0)=x1;
x1=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19514d7;}
L19514c3:;
x0=v_d(M32(ebp-0xa0u,0));
x0=S_divss(x0,x2);
M32(ebp-0xa0u,0)=x0[0];
L19514d7:;
x2=v_d(M32(ecx,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19514f9;}
L19514e5:;
x0=v_d(M32(ebp-0x9cu,0));
x0=S_divss(x0,x2);
M32(ebp-0x9cu,0)=x0[0];
L19514f9:;
x2=v_d(M32(ecx,8));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L195151b;}
L1951507:;
x0=v_d(M32(ebp-0x98u,0));
x0=S_divss(x0,x2);
M32(ebp-0x98u,0)=x0[0];
L195151b:;
eax=S_tt(MF(ebp+edx*4-0xa0u,0));
edx=S_tt(MF(ebp+edi*4-0xa0u,0));
M32(ebp-0xbcu,0)=eax;
ecx=S_tt(MF(ebp+esi*4-0xa0u,0));
M32(ebp-0xb4u,0)=edx;
M32(ebp-0xb8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1951558;}
L195154c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1951558;}
L1951550:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1951862;}
L1951558:;
edi=M32(ebx,8);
esi=M32(edi,44);
ecx=esi;
eax=M32(edi,32);
ecx=ecx*eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,28);
eax=eax*M32(edi,48);
edi=M32(edi,36);
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x78u,0)=eax;
eax=edi;
eax=eax*esi;
M32(ebp-0x74u,0)=edx;
edx=M32(ebx,8);
esi=M32(edx,52);
ecx=esi;
ecx=ecx*M32(edx,28);
esi=esi*M32(ebp-0x1cu,0);
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebp-0x70u,0)=edx;
eax=M32(ebx,8);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xacu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edi=edi*M32(eax,48);
M32(ebp-0x178u,0)=ecx;
esi=esi-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x80u,0)=eax;
M32(ebp-0x180u,0)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0x174u,0)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x170u,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0x16cu,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x17cu,0)=edx;
esi=M32(eax,20);
edi=M32(eax,16);
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19515f5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
eax=esi;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x195160b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x44u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,8);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x18u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1951625)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x44u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0xb4u,0);
{u32 t=(ebp-0x18u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ebp-0xb8u,0);
esi=esi+M32(ebp-0xbcu,0);
edx=edx+edi;
edi=M32(ebx,8);
M32(ebp-0x154u,0)=esi;
M32(ebp-0x160u,0)=edx;
ecx=ecx+M32(edi,12);
M32(ebp-0x194u,0)=ecx;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=edx;
M32(ebp-0x190u,0)=edx;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
M32(ebp-0xbcu,0)=eax;
eax=esi;
M32(ebp-0xb8u,0)=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0xb4u,0)=eax;
eax=ecx;
M32(ebp-0x158u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18cu,0)=esi;
M32(ebp-0x188u,0)=0xffffffffu;
CP(0x195169b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x158u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
CP(0x19516b6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
CP(0x19516d4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebp-0x144u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x84u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19516f7;}
L19516e9:;
if(((i32)fa>(i32)fb)){goto L19516f0;}
L19516eb:;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19516f7;}
L19516f0:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1951864;
L19516f7:;
eax=M32(ebx,8);
ecx=M32(eax,4);
eax=M32(ecx,8);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x1951716)g_esp=esp;eax=f_194d830(ecx,0);esp+=12;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x110u);
CP(0x1951723)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19517cd;}
L1951731:;
ecx=M32(esi,12);
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
CP(0x1951747)g_esp=esp;eax=f_194d830(ecx,0);esp+=12;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe8u);
CP(0x1951759)g_esp=esp;eax=f_194de90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19517ab;}
L195175d:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=edi;
CP(0x195176f)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,8);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=esi;
x0=MV(ebp-0xe8u,0);
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0xd8u,0);
MV(ebp-0x100u,0)=x0;
x0=v_q(M64(ebp-0xc8u,0));
M64(ebp-0xf0u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19517be;}
L19517a8:;
M32(ebp-0x5cu,0)=eax;
L19517ab:;
esi=M32(esi,4);
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1951731;}
L19517b7:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1951864;
L19517be:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19518a3;}
L19517c6:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1951864;
L19517cd:;
M32(ebp-0x2cu,0)=esi;
L19517d0:;
ecx=M32(esi,12);
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
CP(0x19517e6)g_esp=esp;eax=f_194d830(ecx,0);esp+=12;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe8u);
CP(0x19517f8)g_esp=esp;eax=f_194de90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1951851;}
L19517fc:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=edi;
CP(0x195180e)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x5cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19518a8;}
L195181b:;
x0=MV(ebp-0xe8u,0);
esi=M32(esi,8);
eax=esi;
M32(ebp-0x30u,0)=eax;
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0xd8u,0);
MV(ebp-0x100u,0)=x0;
x0=v_q(M64(ebp-0xc8u,0));
M64(ebp-0xf0u,0)=v_lo64(x0);
goto L1951854;
L1951851:;
eax=M32(ebp-0x30u,0);
L1951854:;
esi=M32(esi,4);
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19517d0;}
L1951862:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1951864:;
edi=M32(ebx,24);
L1951867:;
M8(ebp-0x11u,0)=(u8)eax;
M32(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195188e;}
L1951875:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195188e;}
L195187b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x1951888)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esp=esp+0x4u;
L195188e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L19518a3:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L19518a8:;
if(!((i32)fr==0)){goto L195191c;}
L19518aa:;
eax=M32(esi,8);
ecx=M32(eax,0);
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x490u);
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,12);
CP(0x19518c8)g_esp=esp;eax=f_194d830(ecx,0);esp+=12;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x19518d6)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951919;}
L19518da:;

L19518e0:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1951862;}
L19518f1:;
ecx=(ebp-0x180u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x490u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,12);
CP(0x1951907)g_esp=esp;eax=f_194d830(ecx,0);esp+=12;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1951915)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19518e0;}
L1951919:;
ecx=M32(ebp-0x5cu,0);
L195191c:;
edx=0;
edi=0;
M32(ebp-0x15cu,0)=edx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x58u,0)=edx;

L1951930:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1951c8f;}
L1951938:;
eax=M32(esi,8);
ecx=M32(eax,0);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0xb0u,0)=ecx;

L1951950:;
edi=M32(ecx,12);
M32(ebp-0x8cu,0)=edi;
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1951a92;}
L1951963:;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,92);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1951977)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x64u,0)=eax;
esi=edx;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,96);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x195198d)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x64u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,88);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19519a3)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x64u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^r)&(b^r))<0);}
if(sf){goto L19519d0;}
L19519ac:;
if(!(zf||sf!=of)){goto L19519b2;}
L19519ae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19519d0;}
L19519b2:;
M32(ebp-0xc8u,0)=0x1u;
x0=(V){0,0,0,0};
M32(ebp-0xe8u,0)=ecx;
M32(ebp-0xe4u,0)=esi;
goto L1951a59;
L19519d0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951a44;}
L19519d4:;
if(((i32)fr<0)){goto L19519da;}
L19519d6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1951a44;}
L19519da:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0xc8u,0)=0xffffffffu;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L1951a24;}
L19519ed:;
if(((i32)fa>(i32)fb)){goto L19519f3;}
L19519ef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L1951a24;}
L19519f3:;
x0=(V){0,0,0,0};
M32(ebp-0xe8u,0)=ecx;
M64(ebp-0x98u,0)=v_lo64(x0);
eax=M32(ebp-0x94u,0);
edx=M32(ebp-0x98u,0);
M32(ebp-0xe4u,0)=esi;
M32(ebp-0xe0u,0)=edx;
M32(ebp-0xdcu,0)=eax;
goto L1951a61;
L1951a24:;
edx=edx|0xffffffffu;
M32(ebp-0xe8u,0)=ecx;
eax=eax|0xffffffffu;
M32(ebp-0xe4u,0)=esi;
M32(ebp-0xe0u,0)=edx;
M32(ebp-0xdcu,0)=eax;
goto L1951a61;
L1951a44:;
x0=(V){0,0,0,0};
M32(ebp-0xc8u,0)=0x0u;
M64(ebp-0xe8u,0)=v_lo64(x0);
L1951a59:;
M64(ebp-0xe0u,0)=v_lo64(x0);
L1951a61:;
x0=(V){0,0,0,0};
M32(ebp-0xd8u,0)=0x1u;
M32(ebp-0xd4u,0)=0x0u;
eax=(ebp-0xe8u);
M64(ebp-0xd0u,0)=v_lo64(x0);
M8(ebp-0xc4u,0)=0x1u;
goto L1951c2a;
L1951a92:;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x448u);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
CP(0x1951aa7)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(edi+40);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3d8u);
esp-=4;M32(esp,0)=eax;
CP(0x1951ac1)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x438u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1951ad0)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(edi+56);
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x458u);
esp-=4;M32(esp,0)=eax;
CP(0x1951ae7)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x468u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1951af6)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
eax=M32(esi,12);
ecx=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951b78;}
L1951b05:;
if(((i32)fr<0)){goto L1951b0b;}
L1951b07:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1951b78;}
L1951b0b:;
eax=M32(esi,0);
edx=edx|0xffffffffu;
esi=M32(esi,4);
M32(ebp-0x20u,0)=eax;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0xf0u,0)=edx;
if(!((i32)fr==0)){goto L1951b28;}
L1951b20:;
edi=(edx+2);
M32(ebp-0x24u,0)=eax;
goto L1951b42;
L1951b28:;
x0=(V){0,0,0,0};
M64(ebp-0x98u,0)=v_lo64(x0);
eax=M32(ebp-0x94u,0);
edi=M32(ebp-0x98u,0);
M32(ebp-0x24u,0)=eax;
L1951b42:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 a=eax;u32 r=~a;eax=r;}
edi=M32(ebp-0x20u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x110u,0)=edi;
edi=M32(ebp-0x8cu,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x108u,0)=ecx;
M32(ebp-0x10cu,0)=esi;
M32(ebp-0x104u,0)=eax;
goto L1951b9c;
L1951b78:;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1951b87;}
L1951b7c:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1951b87;}
L1951b83:;
edx=0;
goto L1951b8c;
L1951b87:;
edx=0x1u;
L1951b8c:;
x0=MV(esi,0);
M32(ebp-0xf0u,0)=edx;
MV(ebp-0x110u,0)=x0;
L1951b9c:;
esi=M32(edi,84);
ecx=M32(edi,80);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951c12;}
L1951ba6:;
if(((i32)fr<0)){goto L1951bac;}
L1951ba8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1951c12;}
L1951bac:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0xf0u,0)=edx;
edx=M32(edi,76);
edi=M32(edi,72);
eax=edi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1951bce;}
L1951bc0:;
eax=0x1u;
M32(ebp-0x24u,0)=0x0u;
goto L1951be8;
L1951bce:;
x0=(V){0,0,0,0};
M64(ebp-0x98u,0)=v_lo64(x0);
eax=M32(ebp-0x94u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x98u,0);
L1951be8:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0xf8u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x100u,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0xf4u,0)=esi;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0xfcu,0)=edx;
goto L1951c1d;
L1951c12:;
x0=MV(edi,72);
MV(ebp-0x100u,0)=x0;
L1951c1d:;
M8(ebp-0xecu,0)=0x0u;
eax=(ebp-0x110u);
L1951c2a:;
x0=MV(eax,0);
ecx=(ebp-0x1e0u);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x1e0u,0)=x0;
x0=MV(eax,16);
{u32 t=M32(ebp-0x144u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x1d0u,0)=x0;
x0=v_q(M64(eax,32));
M64(ebp-0x1c0u,0)=v_lo64(x0);
CP(0x1951c63)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1951c86;}
L1951c67:;
ecx=M32(ebp-0x54u,0);
eax=M32(ecx,8);
ecx=M32(ecx,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xb0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1951950;}
L1951c81:;
goto L1951862;
L1951c86:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x5cu,0);
edx=M32(ebp-0x58u,0);
L1951c8f:;
esi=M32(ebp-0x15cu,0);
eax=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1951ca4;}
L1951c9c:;
M32(ebp-0x15cu,0)=eax;
goto L1951cac;
L1951ca4:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952c67;}
L1951cac:;
M32(ebp-0x94u,0)=eax;
eax=eax+0x8u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x64u,0)=edi;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=edi;
L1951cc3:;
eax=M32(eax,8);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
edi=M32(eax,12);
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1951e08;}
L1951cd9:;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,92);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1951ced)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
esi=edx;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,96);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1951d03)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x18u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,88);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1951d19)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^r)&(b^r))<0);}
if(sf){goto L1951d46;}
L1951d22:;
if(!(zf||sf!=of)){goto L1951d28;}
L1951d24:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1951d46;}
L1951d28:;
M32(ebp-0xc8u,0)=0x1u;
x0=(V){0,0,0,0};
M32(ebp-0xe8u,0)=ecx;
M32(ebp-0xe4u,0)=esi;
goto L1951dcf;
L1951d46:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951dba;}
L1951d4a:;
if(((i32)fr<0)){goto L1951d50;}
L1951d4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1951dba;}
L1951d50:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0xc8u,0)=0xffffffffu;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L1951d9a;}
L1951d63:;
if(((i32)fa>(i32)fb)){goto L1951d69;}
L1951d65:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L1951d9a;}
L1951d69:;
x0=(V){0,0,0,0};
M32(ebp-0xe8u,0)=ecx;
M64(ebp-0xa8u,0)=v_lo64(x0);
eax=M32(ebp-0xa4u,0);
edx=M32(ebp-0xa8u,0);
M32(ebp-0xe4u,0)=esi;
M32(ebp-0xe0u,0)=edx;
M32(ebp-0xdcu,0)=eax;
goto L1951dd7;
L1951d9a:;
edx=edx|0xffffffffu;
M32(ebp-0xe8u,0)=ecx;
eax=eax|0xffffffffu;
M32(ebp-0xe4u,0)=esi;
M32(ebp-0xe0u,0)=edx;
M32(ebp-0xdcu,0)=eax;
goto L1951dd7;
L1951dba:;
x0=(V){0,0,0,0};
M32(ebp-0xc8u,0)=0x0u;
M64(ebp-0xe8u,0)=v_lo64(x0);
L1951dcf:;
M64(ebp-0xe0u,0)=v_lo64(x0);
L1951dd7:;
x0=(V){0,0,0,0};
M32(ebp-0xd8u,0)=0x1u;
M32(ebp-0xd4u,0)=0x0u;
eax=(ebp-0xe8u);
M64(ebp-0xd0u,0)=v_lo64(x0);
M8(ebp-0xc4u,0)=0x1u;
goto L1951fb5;
L1951e08:;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x218u);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
CP(0x1951e1d)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(edi+40);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x228u);
esp-=4;M32(esp,0)=eax;
CP(0x1951e37)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x238u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1951e46)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(edi+56);
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x248u);
esp-=4;M32(esp,0)=eax;
CP(0x1951e5d)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x258u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1951e6c)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
eax=M32(esi,12);
ecx=M32(esi,8);
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951f03;}
L1951e82:;
if(((i32)fr<0)){goto L1951e88;}
L1951e84:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1951f03;}
L1951e88:;
eax=M32(esi,0);
edx=edx|0xffffffffu;
esi=M32(esi,4);
M32(ebp-0x20u,0)=eax;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0xf0u,0)=edx;
if(!((i32)fr==0)){goto L1951eac;}
L1951e9d:;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x90u,0)=eax;
goto L1951ecc;
L1951eac:;
x0=(V){0,0,0,0};
M64(ebp-0xa8u,0)=v_lo64(x0);
eax=M32(ebp-0xa4u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x40u,0)=eax;
L1951ecc:;
eax=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x110u,0)=eax;
eax=M32(ebp-0x8cu,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=eax;u32 r=~a;eax=r;}
{u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x90u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x108u,0)=ecx;
M32(ebp-0x104u,0)=eax;
goto L1951f27;
L1951f03:;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1951f12;}
L1951f07:;
eax=M32(esi,0);
{u32 b=M32(esi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1951f12;}
L1951f0e:;
edx=0;
goto L1951f17;
L1951f12:;
edx=0x1u;
L1951f17:;
x0=MV(esi,0);
M32(ebp-0xf0u,0)=edx;
MV(ebp-0x110u,0)=x0;
L1951f27:;
esi=M32(edi,84);
ecx=M32(edi,80);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1951f9d;}
L1951f31:;
if(((i32)fr<0)){goto L1951f37;}
L1951f33:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L1951f9d;}
L1951f37:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0xf0u,0)=edx;
edx=M32(edi,76);
edi=M32(edi,72);
eax=edi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1951f59;}
L1951f4b:;
eax=0x1u;
M32(ebp-0x40u,0)=0x0u;
goto L1951f73;
L1951f59:;
x0=(V){0,0,0,0};
M64(ebp-0xa8u,0)=v_lo64(x0);
eax=M32(ebp-0xa4u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0xa8u,0);
L1951f73:;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
M32(ebp-0x100u,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0xfcu,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0xf8u,0)=ecx;
M32(ebp-0xf4u,0)=esi;
goto L1951fa8;
L1951f9d:;
x0=MV(edi,72);
MV(ebp-0x100u,0)=x0;
L1951fa8:;
M8(ebp-0xecu,0)=0x0u;
eax=(ebp-0x110u);
L1951fb5:;
x0=MV(eax,0);
ecx=(ebp-0x208u);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x208u,0)=x0;
x0=MV(eax,16);
{u32 t=M32(ebp-0x144u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x1f8u,0)=x0;
x0=v_q(M64(eax,32));
M64(ebp-0x1e8u,0)=v_lo64(x0);
CP(0x1951fee)g_esp=esp;eax=f_194df60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x5cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1951cc3;}
L1951ffe:;
if(((i32)fr<=0)){goto L19529b9;}
L1952004:;
edx=eax;
esi=M32(edx,8);
eax=M32(edx,12);
M32(ebp-0xa4u,0)=eax;
M32(ebp-0x184u,0)=esi;
ecx=M32(esi,4);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952028;}
L195201f:;
M32(eax,8)=0x0u;
goto L195203a;
L1952028:;
M32(eax,8)=ecx;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
M32(eax,4)=ecx;
M32(esi,0)=esi;
M32(esi,4)=esi;
L195203a:;
edi=M32(edx,16);
eax=M32(edi,48);
ecx=eax;
esi=M32(edi,36);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,52);
eax=eax*M32(edi,32);
edi=M32(edi,44);
ecx=ecx*esi;
eax=eax-ecx;
ecx=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x124u,0)=eax;
eax=edi;
eax=eax*esi;
M32(ebp-0x118u,0)=edx;
edx=M32(ecx,16);
esi=M32(edx,28);
ecx=esi;
ecx=ecx*M32(edx,52);
esi=esi*M32(ebp-0x20u,0);
eax=eax-ecx;
ecx=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x3cu,0)=edx;
eax=M32(ecx,16);
ecx=M32(ecx,8);
edi=edi*M32(eax,32);
esi=esi-edi;
edi=M32(ecx,16);
eax=esi;
M32(ebp-0x18u,0)=edi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x11cu,0)=eax;
eax=M32(edi,48);
ecx=eax;
esi=M32(edi,36);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,52);
eax=eax*M32(edi,32);
edi=M32(edi,44);
ecx=ecx*esi;
M32(ebp-0x34u,0)=edx;
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x40u,0)=eax;
eax=edi;
eax=eax*esi;
M32(ebp-0x90u,0)=edx;
edx=M32(ebp-0x18u,0);
esi=M32(edx,28);
ecx=esi;
ecx=ecx*M32(edx,52);
esi=esi*M32(ebp-0x20u,0);
eax=eax-ecx;
ecx=M32(ebx,8);
edx=(u32)((i32)eax>>31);
M32(ebp-0x14cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x148u,0)=edx;
edi=edi*M32(eax,32);
esi=esi-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x120u,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x114u,0)=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x48u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x4cu,0)=edx;
edx=(u32)((i32)eax>>31);
edi=eax;
esi=edx;
eax=M32(ecx,28);
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x164u,0)=esi;
M32(ebp-0x50u,0)=ecx;
{u32 t=M32(ebp-0x118u,0);esp-=4;M32(esp,0)=t;}
eax=edx;
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1952145)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x88u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x195215b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x44u,0);
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x88u,0);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x195217c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x44u,0)=edi;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,52);
edx=(u32)((i32)eax>>31);
edi=eax;
M32(ebp-0x88u,0)=esi;
eax=M32(ecx,48);
esi=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0xb0u,0)=eax;
eax=M32(ecx,44);
M32(ebp-0x150u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8cu,0)=edx;
CP(0x19521c1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x6cu,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x68u,0)=edx;
{u32 t=M32(ebp-0x150u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
CP(0x19521de)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x118u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x6cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x68u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x19521fe)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x6cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x68u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
CP(0x1952218)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x148u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=eax;
{u32 t=M32(ebp-0x14cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x50u,0)=edx;
{u32 t=M32(ebp-0x164u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1952238)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x30u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x120u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x50u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x1952255)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x30u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x50u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x120u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x195226e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x148u,0);
edi=M32(ebp-0x14cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x150u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4cu,0)=eax;
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=edx;
CP(0x1952293)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x48u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x19522b0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x4cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x48u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
eax=M32(eax,16);
eax=eax-M32(ebp-0x160u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19522d3)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x3cu,0)=eax;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
M32(ebp-0x38u,0)=edx;
eax=M32(eax,20);
eax=eax-M32(ebp-0x154u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x19522f9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x3cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x118u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x38u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
eax=M32(eax,12);
eax=eax-M32(ebp-0x194u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1952322)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x3cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x38u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,16);
eax=eax-M32(ebp-0x160u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x195233e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
edi=edx;
{u32 t=M32(ebp-0x114u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=eax;
{u32 t=M32(ebp-0x120u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,20);
eax=eax-M32(ebp-0x154u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1952363)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x34u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax-M32(ebp-0x194u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1952382)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x34u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=(ebp-0x268u);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=edi;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x19523a4)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x278u);
esi=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
CP(0x19523bd)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x20u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
CP(0x19523cf)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x60u,0);
ecx=(ecx+32);
CP(0x19523da)g_esp=esp;eax=f_19541e0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x40u,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(eax,100)=0xffffffffu;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(eax,104)=0xffffffffu;
eax=M32(ebx,8);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,36);
edx=(u32)((i32)eax>>31);
edi=edx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x195240a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x288u);
CP(0x1952417)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
esi=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1952431)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x298u);
CP(0x195243e)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2a8u);
esp-=4;M32(esp,0)=eax;
CP(0x1952450)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(ebx,8);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,52);
edx=(u32)((i32)eax>>31);
M32(ebp-0x28u,0)=eax;
edi=edx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1952474)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b8u);
CP(0x1952481)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2c8u);
esp-=4;M32(esp,0)=eax;
CP(0x1952493)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x19524aa)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2d8u);
CP(0x19524b7)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2e8u);
esp-=4;M32(esp,0)=eax;
CP(0x19524c9)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x158u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(ebp-0x140u);
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2f8u);
esp-=4;M32(esp,0)=eax;
CP(0x19524e9)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x308u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19524f8)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
x0=MV(eax,0);
eax=M32(ebx,8);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x1b8u,0)=x0;
eax=M32(eax,32);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
edi=edx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1952521)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x318u);
CP(0x195252e)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
esi=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1952548)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x328u);
CP(0x1952555)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x338u);
esp-=4;M32(esp,0)=eax;
CP(0x1952567)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(ebx,8);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,48);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
edi=edx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x195258b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x348u);
CP(0x1952598)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x358u);
esp-=4;M32(esp,0)=eax;
CP(0x19525aa)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x19525c1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x368u);
CP(0x19525ce)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x378u);
esp-=4;M32(esp,0)=eax;
CP(0x19525e0)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
ecx=(ebp-0x140u);
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x388u);
esp-=4;M32(esp,0)=eax;
CP(0x1952600)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x398u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x195260f)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
x0=MV(eax,0);
eax=M32(ebx,8);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x1a8u,0)=x0;
eax=M32(eax,28);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
edi=edx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1952638)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3a8u);
CP(0x1952645)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
esi=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x195265f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3b8u);
CP(0x195266c)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3c8u);
esp-=4;M32(esp,0)=eax;
CP(0x195267e)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(ebx,8);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
edi=edx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19526a2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x428u);
CP(0x19526af)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3e8u);
esp-=4;M32(esp,0)=eax;
CP(0x19526c1)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x19526d8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3f8u);
CP(0x19526e5)g_esp=esp;eax=f_194dc90(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x408u);
esp-=4;M32(esp,0)=eax;
CP(0x19526f7)g_esp=esp;eax=f_194d5d0(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
ecx=(ebp-0x140u);
eax=M32(ebp-0x194u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x418u);
esp-=4;M32(esp,0)=eax;
CP(0x1952714)g_esp=esp;eax=f_194db20(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x178u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1952723)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x40u,0);
x1=MV(ebp-0x140u,0);
ecx=(edi+24);
x0=MV(eax,0);
esi=(ecx+48);
MV(ecx,0)=x0;
x0=MV(ebp-0x1a8u,0);
MV(ecx,16)=x0;
x0=MV(ebp-0x1b8u,0);
MV(ecx,32)=x0;
MV(ecx,48)=x1;
CP(0x1952758)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=esi;
M32(ebp-0x28u,0)=x0[0];
CP(0x1952764)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x28u,0));
x1=S_divss(x1,x0);
eax=S_tt(v_f(x1));
ecx=(edi+40);
M32(edi,88)=eax;
CP(0x195277c)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=esi;
M32(ebp-0x28u,0)=x0[0];
CP(0x1952788)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x28u,0));
ecx=(edi+56);
x1=S_divss(x1,x0);
eax=S_tt(v_f(x1));
M32(edi,92)=eax;
CP(0x19527a0)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=esi;
M32(ebp-0x28u,0)=x0[0];
CP(0x19527ac)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x28u,0));
x1=S_divss(x1,x0);
ecx=M32(ebp-0x40u,0);
eax=S_tt(v_f(x1));
M32(edi,96)=eax;
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x184u,0);
M32(edi,12)=ecx;
M32(ecx,8)=eax;
edx=M32(ebx,16);
ecx=M32(ebx,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952853;}
L19527d8:;
eax=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19527e4;}
L19527df:;
eax=0x1u;
L19527e4:;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952853;}
L19527eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195280b;}
L19527ef:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952801)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x8u;
esi=eax;
goto L195280d;
L195280b:;
esi=0;
L195280d:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952824;}
L1952813:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952813;}
L1952821:;
edx=M32(ebx,16);
L1952824:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952844;}
L195282b:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952844;}
L1952831:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195283e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1952844:;
eax=M32(ebp-0x20u,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=eax;
goto L1952856;
L1952853:;
esi=M32(ebx,24);
L1952856:;
eax=M32(ebp-0x40u,0);
M32(esi+edx*4,0)=eax;
eax=M32(ebx,16);
ecx=M32(ebx,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19528e0;}
L195286a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952872;}
L195286e:;
eax=eax+eax;
goto L1952877;
L1952872:;
eax=0x1u;
L1952877:;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19528e0;}
L195287e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195289b;}
L1952882:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952894)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
esi=eax;
goto L195289d;
L195289b:;
esi=0;
L195289d:;
edx=M32(ebx,16);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19528b4;}
L19528a6:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19528a6;}
L19528b4:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19528d1;}
L19528bb:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19528d1;}
L19528c1:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19528ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19528d1:;
eax=M32(ebp-0x20u,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=eax;
goto L19528e3;
L19528e0:;
esi=M32(ebx,24);
L19528e3:;
eax=M32(ebx,16);
ecx=M32(ebp-0xa4u,0);
M32(esi+eax*4,0)=ecx;
eax=M32(ebx,16);
ecx=M32(ebx,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195297a;}
L19528fd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952905;}
L1952901:;
eax=eax+eax;
goto L195290a;
L1952905:;
eax=0x1u;
L195290a:;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195297a;}
L1952911:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195292e;}
L1952915:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952927)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
esi=eax;
goto L1952930;
L195292e:;
esi=0;
L1952930:;
edx=M32(ebx,16);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195294e;}
L1952939:;

L1952940:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952940;}
L195294e:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195296b;}
L1952955:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195296b;}
L195295b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952968)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195296b:;
eax=M32(ebp-0x20u,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=eax;
goto L195297d;
L195297a:;
esi=M32(ebx,24);
L195297d:;
eax=M32(ebx,16);
M32(esi+eax*4,0)=0x0u;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195298a:;
eax=M32(ebp-0x94u,0);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x60u,0);
ecx=esi;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
CP(0x19529a0)g_esp=esp;eax=f_194e020(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto L19529da;}
L19529ab:;
eax=M32(ebp-0x54u,0);
ecx=M32(eax,0);
ecx=M32(ecx,0);
M32(edx,0)=ecx;
M32(ecx,4)=edx;
goto L19529e3;
L19529b9:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195298a;}
L19529c3:;
eax=M32(ebp-0x54u,0);
eax=M32(eax,0);
edx=M32(eax,0);
M32(ebp-0x18u,0)=edx;
eax=M32(edx,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195298a;}
L19529d5:;
esi=M32(ebp-0x60u,0);
goto L1952a0c;
L19529da:;
{u32 a=M32(ebp-0x64u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19529ea;}
L19529e0:;
eax=M32(ebp-0x54u,0);
L19529e3:;
eax=M32(eax,0);
M32(eax,0)=edx;
M32(edx,4)=eax;
L19529ea:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19529fe;}
L19529f0:;
eax=M32(edi,8);
ecx=M32(eax,4);
eax=M32(edx,8);
M32(ecx,0)=eax;
M32(eax,4)=ecx;
L19529fe:;
ecx=M32(edx,8);
eax=M32(edi,8);
M32(ecx,0)=eax;
M32(eax,4)=ecx;
ecx=M32(ebp-0x24u,0);
L1952a0c:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952c3b;}
L1952a17:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x1cu,0);
if(((i32)fr<=0)){goto L1952a2b;}
L1952a1e:;
eax=M32(ecx,8);
M32(edx,0)=eax;
M32(eax,4)=edx;
goto L1952c3b;
L1952a2b:;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952c3b;}
L1952a34:;
edi=M32(ebx,16);
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952acc;}
L1952a40:;
ecx=(edi+edi);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952a4c;}
L1952a47:;
ecx=0x1u;
L1952a4c:;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebx,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952acc;}
L1952a54:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952a78;}
L1952a58:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952a6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebx,16);
esp=esp+0x8u;
edx=eax;
goto L1952a7a;
L1952a78:;
edx=0;
L1952a7a:;
ecx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952a94;}
L1952a83:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952a83;}
L1952a91:;
edi=M32(ebx,16);
L1952a94:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952ab4;}
L1952a9b:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952ab4;}
L1952aa1:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952aae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebx,16);
esp=esp+0x4u;
L1952ab4:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
M32(ebx,20)=eax;
eax=M32(ebp-0x64u,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=ecx;
goto L1952acf;
L1952acc:;
ecx=M32(ebx,24);
L1952acf:;
eax=M32(eax,12);
M32(ecx+edi*4,0)=eax;
ecx=M32(ebx,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,16)=ecx;
eax=M32(edx,0);
edx=M32(ebp-0x64u,0);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952baa;}
L1952aea:;

L1952af0:;
ecx=M32(eax,12);
M32(ebp-0x94u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1952b01)g_esp=esp;eax=f_194da70(ecx,0);esp+=8;
edx=M32(ebx,16);
ecx=M32(ebx,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952b86;}
L1952b0b:;
eax=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952b17;}
L1952b12:;
eax=0x1u;
L1952b17:;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952b86;}
L1952b1e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952b3e;}
L1952b22:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952b34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x8u;
edi=eax;
goto L1952b40;
L1952b3e:;
edi=0;
L1952b40:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952b57;}
L1952b46:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952b46;}
L1952b54:;
edx=M32(ebx,16);
L1952b57:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952b77;}
L1952b5e:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952b77;}
L1952b64:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952b71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1952b77:;
eax=M32(ebp-0x1cu,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=edi;
M32(ebx,20)=eax;
goto L1952b89;
L1952b86:;
edi=M32(ebx,24);
L1952b89:;
eax=M32(ebp-0x94u,0);
M32(edi+edx*4,0)=eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x64u,0);
M32(ebx,16)=ecx;
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952af0;}
L1952baa:;
eax=M32(ebx,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952c2e;}
L1952bb5:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952bc1;}
L1952bbc:;
edi=0x1u;
L1952bc1:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952c2e;}
L1952bc5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952be9;}
L1952bc9:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952bdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,16);
esp=esp+0x8u;
esi=eax;
goto L1952beb;
L1952be9:;
esi=0;
L1952beb:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952c02;}
L1952bf1:;
eax=M32(ebx,24);
eax=M32(eax+edx*4,0);
M32(esi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952bf1;}
L1952bff:;
ecx=M32(ebx,16);
L1952c02:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952c22;}
L1952c09:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952c22;}
L1952c0f:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952c1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,16);
esp=esp+0x4u;
L1952c22:;
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=edi;
goto L1952c31;
L1952c2e:;
esi=M32(ebx,24);
L1952c31:;
M32(esi+ecx*4,0)=0x0u;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1952c3b:;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
eax=M32(ebx,8);
ecx=M32(edi,8);
M32(edi,16)=eax;
eax=M32(esi,16);
M32(ecx,16)=eax;
eax=edi;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
ecx=M32(ebp-0x5cu,0);
edx=eax;
M32(ebp-0x58u,0)=eax;
goto L1951930;
L1952c67:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952ce8;}
L1952c6f:;
ecx=M32(edx,8);
eax=M32(edi,12);
M32(ecx,12)=eax;
eax=M32(esi,8);
M32(eax,0)=edx;
M32(edx,4)=eax;
eax=M32(edi,8);
M32(edx,0)=eax;
M32(eax,4)=edx;
L1952c88:;
edx=M32(ebx,16);
esi=M32(ebp-0x60u,0);
L1952c8e:;
edi=M32(ebx,24);
M32(ebp-0x18u,0)=edx;
eax=M32(edi,0);
M32(esi,124)=eax;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195325b;}
L1952ca3:;
eax=edx;
M32(ebp-0xa4u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953257;}
L1952cb3:;
eax=M32(edi+esi*4,4);
edx=M32(edi+esi*4,0);
esi=esi+0x2u;
M32(ebp-0x1cu,0)=edx;
M8(ebp-0x11u,0)=0x0u;
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953240;}
L1952ccf:;
M32(ebp-0x24u,0)=esi;
L1952cd2:;
edi=M32(edx,16);
ecx=M32(eax,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952f27;}
L1952ce0:;
M32(edi,8)=ecx;
goto L1952f2a;
L1952ce8:;
{u32 a=edx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952c88;}
L1952ced:;
edx=M32(ebx,16);
ecx=M32(ebx,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952d76;}
L1952cfb:;
eax=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952d07;}
L1952d02:;
eax=0x1u;
L1952d07:;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952d76;}
L1952d0e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952d2e;}
L1952d12:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952d24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x8u;
esi=eax;
goto L1952d30;
L1952d2e:;
esi=0;
L1952d30:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952d47;}
L1952d36:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952d36;}
L1952d44:;
edx=M32(ebx,16);
L1952d47:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952d67;}
L1952d4e:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952d67;}
L1952d54:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952d61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1952d67:;
eax=M32(ebp-0x1cu,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=eax;
goto L1952d79;
L1952d76:;
esi=M32(ebx,24);
L1952d79:;
eax=M32(edi,12);
M32(esi+edx*4,0)=eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x58u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp-0x60u,0);
M32(ebx,16)=ecx;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952e6e;}
L1952d97:;

L1952da0:;
ecx=M32(eax,12);
M32(ebp-0x94u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1952db1)g_esp=esp;eax=f_194da70(ecx,0);esp+=8;
edx=M32(ebx,16);
ecx=M32(ebx,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952e4d;}
L1952dbf:;
eax=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952dcb;}
L1952dc6:;
eax=0x1u;
L1952dcb:;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952e4d;}
L1952dd6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952df7;}
L1952dda:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952dec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x8u;
M32(ebp-0x24u,0)=eax;
goto L1952dfe;
L1952df7:;
M32(ebp-0x24u,0)=0x0u;
L1952dfe:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952e1b;}
L1952e04:;
esi=M32(ebp-0x24u,0);
L1952e07:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952e07;}
L1952e15:;
edx=M32(ebx,16);
esi=M32(ebp-0x60u,0);
L1952e1b:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952e3b;}
L1952e22:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952e3b;}
L1952e28:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952e35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1952e3b:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x1cu,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=eax;
M32(ebx,20)=ecx;
goto L1952e50;
L1952e4d:;
eax=M32(ebx,24);
L1952e50:;
ecx=M32(ebp-0x94u,0);
M32(eax+edx*4,0)=ecx;
ecx=M32(ebx,16);
eax=M32(ebp-0x58u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,16)=ecx;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952da0;}
L1952e6e:;
edx=M32(ebx,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952f11;}
L1952e79:;
eax=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952e85;}
L1952e80:;
eax=0x1u;
L1952e85:;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1952f11;}
L1952e90:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952eb0;}
L1952e94:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952ea6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,16);
esp=esp+0x8u;
edi=eax;
goto L1952eb2;
L1952eb0:;
edi=0;
L1952eb2:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952ed1;}
L1952eb8:;

L1952ec0:;
eax=M32(ebx,24);
eax=M32(eax+edx*4,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952ec0;}
L1952ece:;
ecx=M32(ebx,16);
L1952ed1:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952ef1;}
L1952ed8:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952ef1;}
L1952ede:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952eeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,16);
esp=esp+0x4u;
L1952ef1:;
eax=M32(ebp-0x1cu,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=edi;
M32(ebx,20)=eax;
M32(edi+ecx*4,0)=0x0u;
edx=M32(ebx,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebx,16)=edx;
goto L1952c8e;
L1952f11:;
edi=M32(ebx,24);
M32(edi+ecx*4,0)=0x0u;
edx=M32(ebx,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebx,16)=edx;
goto L1952c8e;
L1952f27:;
M32(edx,12)=ecx;
L1952f2a:;
ecx=M32(eax,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952f34;}
L1952f31:;
M32(edx,16)=ecx;
L1952f34:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952f4a;}
L1952f3b:;

L1952f40:;
M32(ecx,4)=edx;
ecx=M32(ecx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952f40;}
L1952f4a:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
if((fa==fb)){goto L195316d;}
L1952f62:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,16);
if((fa!=fb)){goto L1953010;}
L1952f6f:;
ecx=M32(ebx,20);
M8(ebp-0x11u,0)=0x1u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953000;}
L1952f7e:;
edi=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952f8a;}
L1952f85:;
edi=0x1u;
L1952f8a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953000;}
L1952f8e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952fb2;}
L1952f92:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1952fa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x8u;
esi=eax;
goto L1952fb4;
L1952fb2:;
esi=0;
L1952fb4:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1952fd1;}
L1952fba:;

L1952fc0:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952fc0;}
L1952fce:;
edx=M32(ebx,16);
L1952fd1:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1952ff1;}
L1952fd8:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1952ff1;}
L1952fde:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1952feb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1952ff1:;
eax=M32(ebp-0x58u,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=edi;
goto L1953003;
L1953000:;
esi=M32(ebx,24);
L1953003:;
ecx=M32(ebp-0x1cu,0);
M32(esi+edx*4,0)=ecx;
edx=M32(ebx,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebx,16)=edx;
L1953010:;
eax=M32(eax,8);
ecx=M32(ebx,20);
eax=eax+0xcu;
M32(ebp-0x94u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19530a6;}
L1953027:;
edi=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1953033;}
L195302e:;
edi=0x1u;
L1953033:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19530a6;}
L1953037:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195305b;}
L195303b:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1953051)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x8u;
esi=eax;
goto L195305d;
L195305b:;
esi=0;
L195305d:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1953074;}
L1953063:;
eax=M32(ebx,24);
eax=M32(eax+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1953063;}
L1953071:;
edx=M32(ebx,16);
L1953074:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953094;}
L195307b:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953094;}
L1953081:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195308e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1953094:;
eax=M32(ebp-0x94u,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=esi;
M32(ebx,20)=edi;
goto L19530a9;
L19530a6:;
esi=M32(ebx,24);
L19530a9:;
ecx=M32(ebp-0x58u,0);
eax=M32(eax,0);
M32(esi+edx*4,0)=eax;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ecx,8);
esi=M32(ecx,0);
edx=M32(ecx,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19530d3;}
L19530c0:;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=M32(ecx,4);
M32(eax,0)=esi;
eax=M32(edx,12);
M32(eax,8)=esi;
goto L19530dd;
L19530d3:;
eax=M32(edx,12);
M32(eax,8)=0x0u;
L19530dd:;
esi=M32(edx,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19530f6;}
L19530e3:;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(edx,4);
M32(eax,0)=esi;
eax=M32(ecx,12);
M32(eax,8)=esi;
goto L1953100;
L19530f6:;
eax=M32(ecx,12);
M32(eax,8)=0x0u;
L1953100:;
esi=M32(ebp-0x60u,0);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
eax=M32(esi,56);
M32(ecx,0)=eax;
M32(esi,56)=ecx;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(esi,56);
M32(edx,0)=eax;
eax=M32(ebp-0x58u,0);
M32(esi,56)=edx;
{u32 t=(esi+116);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1952f62;}
L1953167:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x24u,0);
L195316d:;
edi=M32(ebx,24);
eax=M32(edi+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x58u,0)=eax;
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1952cd2;}
L1953182:;
edx=M32(ebx,16);
{u8 a=M8(ebp-0x11u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195323b;}
L195318e:;
ecx=M32(ebx,20);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953225;}
L1953199:;
eax=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19531a5;}
L19531a0:;
eax=0x1u;
L19531a5:;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953225;}
L19531b0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19531d4;}
L19531b4:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19531c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebx,24);
esp=esp+0x8u;
edx=M32(ebx,16);
M32(ebp-0x54u,0)=eax;
goto L19531db;
L19531d4:;
M32(ebp-0x54u,0)=0x0u;
L19531db:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19531f8;}
L19531e1:;
esi=M32(ebp-0x54u,0);
L19531e4:;
eax=M32(edi+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebx,24);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19531e4;}
L19531f2:;
edx=M32(ebx,16);
esi=M32(ebp-0x24u,0);
L19531f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953215;}
L19531fc:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953215;}
L1953202:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x195320f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,16);
esp=esp+0x4u;
L1953215:;
edi=M32(ebp-0x54u,0);
eax=M32(ebp-0x1cu,0);
M8(ebx,28)=0x1u;
M32(ebx,24)=edi;
M32(ebx,20)=eax;
L1953225:;
M32(edi+edx*4,0)=0x0u;
edx=M32(ebx,16);
edi=M32(ebx,24);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
M32(ebx,16)=edx;
goto L1953243;
L195323b:;
M32(ebp-0x18u,0)=edx;
goto L1953243;
L1953240:;
edx=M32(ebp-0x18u,0);
L1953243:;
{u32 a=esi,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952cb3;}
L195324f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1952ca3;}
L1953257:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L195329c;}
L195325b:;
if(!((i32)fr<0)){goto L195329c;}
L195325d:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195328c;}
L1953263:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953280;}
L1953267:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953280;}
L195326d:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x195327a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L1953280:;
edi=0;
M8(ebx,28)=0x1u;
M32(ebx,24)=edi;
M32(ebx,20)=edi;
L195328c:;
ecx=edx*0xfffffffcu;
edi=(edi+edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebx,24);
L195329c:;
eax=M32(ebx,8);
x0=MV(ebp-0x194u,0);
M32(ebx,16)=0x0u;
MV(eax,12)=x0;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1951867;
}
u32 f_19532c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19532c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,104);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1953379;}
L19532d7:;
eax=M32(esi,4);
M32(ecx,104)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953366;}
L19532eb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19532f3;}
L19532ef:;
edi=edi+edi;
goto L19532f8;
L19532f3:;
edi=0x1u;
L19532f8:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953366;}
L19532fc:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195331e;}
L1953301:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1953317)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
ebx=eax;
goto L1953320;
L195331e:;
ebx=0;
L1953320:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195333e;}
L1953329:;

L1953330:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1953330;}
L195333e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195335b;}
L1953345:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195335b;}
L195334b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195335b:;
M32(esi,12)=ebx;
M8(esi,16)=0x1u;
M32(esi,8)=edi;
ebx=M32(esp,0);esp+=4;
L1953366:;
ecx=M32(esi,4);
eax=M32(esi,12);
edx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x8u,0);
L1953379:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1953380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1953380:;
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
esp-=4;M32(esp,0)=0x27e3138u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe8u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x28u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L195346e;}
L19533c4:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19533e1;}
L19533cb:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19533e1;}
L19533d1:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19533de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19533e1:;
M8(esi,16)=0x1u;
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953417;}
L1953401:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953417;}
L1953407:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953414)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953417:;
M8(esi,36)=0x1u;
M32(esi,32)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195344d;}
L1953437:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195344d;}
L195343d:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195344a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195344d:;
M8(esi,56)=0x1u;
x0=(V){0,0,0,0};
M32(esi,52)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
goto L1953d66;
L195346e:;
x0=MV(0x3996e20u,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(0x3996e20u,0);
MV(ebp-0xb0u,0)=x0;
x0=MV(0x3996e20u,0);
MV(ebp-0xa0u,0)=x0;
M8(ebp-0x80u,0)=0x1u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe0u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19534d5)g_esp=esp;eax=f_194ff50(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(ebx,24));
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x34u,0)=x0[0];
if((!(da>db))){goto L19535b6;}
L19534eb:;
x2=v_d(M32(ebx,28));
ecx=(ebp-0xe0u);
g_x1=x1;g_x2=x2;CP(0x19534fb)g_esp=esp;eax=f_1950520(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp-0x34u,0)=x2[0];
if((!(da>db))){goto L19535b6;}
L195350f:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195352c;}
L1953516:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195352c;}
L195351c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195352c:;
M8(esi,16)=0x1u;
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953562;}
L195354c:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953562;}
L1953552:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195355f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953562:;
M8(esi,36)=0x1u;
M32(esi,32)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953598;}
L1953582:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953598;}
L1953588:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953595)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953598:;
M8(esi,56)=0x1u;
M32(esi,52)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
goto L1953c17;
L19535b6:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L195361f;}
L19535bd:;
if(!((i32)fr<0)){goto L19535f9;}
L19535bf:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19535f9;}
L19535c5:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19535e2;}
L19535cc:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19535e2;}
L19535d2:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19535df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19535e2:;
M8(esi,16)=0x1u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x1cu,0)=edi;
goto L1953600;
L19535f9:;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L195361f;}
L1953600:;
x0=MV(ebp-0xf0u,0);
L1953607:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fr==0)){goto L1953617;}
L1953614:;
MV(eax,0)=x0;
L1953617:;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=edi;
if(((i32)fr<0)){goto L1953607;}
L195361f:;
M32(esi,4)=0x0u;
edx=0;
edi=M32(esi,24);
x0=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1953683;}
L1953632:;
if(!((i32)fr<0)){goto L1953683;}
L1953634:;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195366c;}
L1953639:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195365a;}
L1953640:;
{u8 a=M8(esi,36),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195365a;}
L1953645:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953652)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
x0=(V){0,0,0,0};
edx=0;
L195365a:;
M8(esi,36)=0x1u;
M32(esi,32)=0x0u;
M32(esi,28)=0x0u;
L195366c:;
ecx=(edi+edi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1953672:;
eax=M32(esi,32);
M64(eax+ecx,0)=v_lo64(x0);
M32(eax+ecx,8)=edx;
{u32 b=0xcu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1953672;}
L1953683:;
M32(esi,24)=0x0u;
edi=M32(esi,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19536df;}
L1953691:;
if(!((i32)fr<0)){goto L19536df;}
L1953693:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19536c8;}
L1953699:;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19536b6;}
L19536a0:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19536b6;}
L19536a6:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19536b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19536b6:;
M8(esi,56)=0x1u;
M32(esi,52)=0x0u;
M32(esi,48)=0x0u;
L19536c8:;
ecx=(edi*4);

L19536d0:;
eax=M32(esi,52);
M32(eax+ecx,0)=0x0u;
{u32 b=0x4u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L19536d0;}
L19536df:;
M32(esi,44)=0x0u;
M8(ebp-0x38u,0)=0x1u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edx=(ebp-0x48u);
ecx=M32(ebp-0x64u,0);
CP(0x195370e)g_esp=esp;eax=f_19532c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1953ad8;}
L195371c:;

L1953720:;
eax=M32(ebp-0x3cu,0);
edi=M32(eax+ecx*4,0);
M32(ebp-0x20u,0)=edi;
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L195375b;}
L195372f:;
x0=v_d(M32(edi,88));
eax=M32(ebp-0x74u,0);
x1=v_d(M32(edi,96));
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
M32(ebp+eax*4-0x60u,0)=x0[0];
x0=v_d(M32(edi,92));
eax=M32(ebp-0x70u,0);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+eax*4-0x60u,0)=x0[0];
goto L19537ca;
L195375b:;
ecx=(edi+24);
CP(0x1953763)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=(edi+72);
M32(ebp-0x18u,0)=x0[0];
CP(0x1953770)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x18u,0));
ecx=(edi+40);
eax=M32(ebp-0x74u,0);
x1=S_divss(x1,x0);
M32(ebp+eax*4-0x60u,0)=x1[0];
CP(0x195378a)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=(edi+72);
M32(ebp-0x18u,0)=x0[0];
CP(0x1953797)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x18u,0));
ecx=(edi+56);
eax=M32(ebp-0x70u,0);
x1=S_divss(x1,x0);
M32(ebp+eax*4-0x60u,0)=x1[0];
CP(0x19537b1)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
ecx=(edi+72);
M32(ebp-0x18u,0)=x0[0];
CP(0x19537be)g_esp=esp;eax=f_194d640(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x18u,0));
esi=M32(ebp-0x28u,0);
x1=S_divss(x1,x0);
L19537ca:;
eax=M32(ebp-0x78u,0);
ecx=M32(esi,8);
M32(ebp+eax*4-0x60u,0)=x1[0];
x0=MV(ebp-0x60u,0);
x0=S_mulps(x0,MV(ebp-0xe0u,0));
eax=M32(esi,4);
x0=S_addps(x0,MV(ebp-0xd0u,0));
MV(ebp-0xf0u,0)=x0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953890;}
L19537fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953802;}
L19537fe:;
eax=eax+eax;
goto L1953807;
L1953802:;
eax=0x1u;
L1953807:;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953890;}
L1953812:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195382d;}
L1953816:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1953828)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L195382f;
L195382d:;
eax=0;
L195382f:;
edi=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1953859;}
L1953839:;
edx=0;
ecx=eax;

L1953840:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195384e;}
L1953844:;
eax=M32(esi,12);
x0=MV(eax+edx,0);
MV(ecx,0)=x0;
L195384e:;
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1953840;}
L1953859:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953876;}
L1953860:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953876;}
L1953866:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953873)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953876:;
eax=M32(ebp-0x1cu,0);
x0=MV(ebp-0xf0u,0);
edi=M32(ebp-0x20u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x14u,0);
M8(esi,16)=0x1u;
M32(esi,8)=eax;
L1953890:;
eax=M32(esi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(esi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fr==0)){goto L19538a1;}
L195389e:;
MV(eax,0)=x0;
L19538a1:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,8);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953ac8;}
L19538b2:;
edi=edi|0xffffffffu;
M32(ebp-0x20u,0)=0xffffffffu;
M32(ebp-0x18u,0)=edi;
edx=eax;
M32(ebp-0x1cu,0)=eax;
L19538c4:;
{u32 a=M32(edx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953a8f;}
L19538ce:;
eax=M32(esi,24);
x0=(V){0,0,0,0};
ecx=M32(esi,28);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195397c;}
L19538e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19538ea;}
L19538e6:;
eax=eax+eax;
goto L19538ef;
L19538ea:;
eax=0x1u;
L19538ef:;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195397c;}
L19538fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195391a;}
L19538fe:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1953913)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edi=eax;
goto L195391c;
L195391a:;
edi=0;
L195391c:;
edx=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195394f;}
L1953923:;
ecx=0;

L1953930:;
eax=M32(esi,32);
ecx=(ecx+12);
x0=v_q(M64(eax+ecx-0xcu,0));
M64(ecx+edi-0xcu,0)=v_lo64(x0);
eax=M32(eax+ecx-0x4u,0);
M32(ecx+edi-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1953930;}
L195394f:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195396c;}
L1953956:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195396c;}
L195395c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953969)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195396c:;
eax=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
M8(esi,36)=0x1u;
M32(esi,32)=edi;
M32(esi,28)=eax;
L195397c:;
eax=M32(esi,24);
ecx=(eax+eax*2);
eax=M32(esi,32);
M64(eax+ecx*4,0)=v_lo64(x0);
M32(eax+ecx*4,8)=0x0u;
{u32 t=(esi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,24);
ecx=M32(esi,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953a2e;}
L19539a3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19539ab;}
L19539a7:;
eax=eax+eax;
goto L19539b0;
L19539ab:;
eax=0x1u;
L19539b0:;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953a2e;}
L19539b7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19539d7;}
L19539bb:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19539d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edi=eax;
goto L19539d9;
L19539d7:;
edi=0;
L19539d9:;
edx=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1953a01;}
L19539e0:;
ecx=0;
L19539e2:;
eax=M32(esi,32);
ecx=(ecx+12);
x0=v_q(M64(eax+ecx-0xcu,0));
M64(ecx+edi-0xcu,0)=v_lo64(x0);
eax=M32(eax+ecx-0x4u,0);
M32(ecx+edi-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19539e2;}
L1953a01:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953a1e;}
L1953a08:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953a1e;}
L1953a0e:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953a1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1953a1e:;
eax=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
M8(esi,36)=0x1u;
M32(esi,32)=edi;
M32(esi,28)=eax;
L1953a2e:;
eax=M32(esi,24);
edx=(ebp-0x48u);
ecx=(eax+eax*2);
eax=M32(esi,32);
M64(eax+ecx*4,0)=v_lo64(x0);
M32(eax+ecx*4,8)=0x0u;
{u32 t=(esi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x1cu,0);
esi=M32(esi,32);
ecx=M32(ebp-0x30u,0);
M32(eax,20)=ecx;
eax=M32(eax,8);
edi=(ecx+ecx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,20)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(esi+edi*4,4)=0x1u;
M32(esi+edi*4,16)=0xffffffffu;
ecx=M32(ecx,12);
CP(0x1953a7b)g_esp=esp;eax=f_19532c0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
M32(esi+edi*4,8)=eax;
eax=M32(ebp-0x24u,0);
M32(esi+edi*4,20)=eax;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
L1953a8f:;
eax=M32(edx,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1953aa6;}
L1953a96:;
edi=edi-eax;
ecx=(eax+eax*2);
eax=M32(esi,32);
M32(eax+ecx*4,0)=edi;
eax=M32(ebp-0x20u,0);
goto L1953aa9;
L1953aa6:;
M32(ebp-0x20u,0)=eax;
L1953aa9:;
edi=M32(edx,20);
edx=M32(edx,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19538c4;}
L1953abd:;
edi=edi-eax;
ecx=(eax+eax*2);
eax=M32(esi,32);
M32(eax+ecx*4,0)=edi;
L1953ac8:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1953720;}
L1953ad8:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1953bf6;}
L1953ae5:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x24u,0);

L1953af0:;
eax=M32(ecx+eax*4,0);
eax=M32(eax,8);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953be7;}
L1953b01:;
edi=eax;
M32(ebp-0x28u,0)=eax;
L1953b06:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1953bd4;}
L1953b10:;
eax=M32(esi,44);
ecx=M32(esi,48);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953ba3;}
L1953b1e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953b26;}
L1953b22:;
eax=eax+eax;
goto L1953b2b;
L1953b26:;
eax=0x1u;
L1953b2b:;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1953ba3;}
L1953b32:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953b52;}
L1953b36:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1953b48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
edx=eax;
goto L1953b57;
L1953b52:;
edx=0;
M32(ebp-0x18u,0)=edx;
L1953b57:;
eax=M32(esi,44);
ecx=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1953b76;}
L1953b63:;
edi=eax;
L1953b65:;
eax=M32(esi,52);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1953b65;}
L1953b73:;
edi=M32(ebp-0x28u,0);
L1953b76:;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953b93;}
L1953b7d:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953b93;}
L1953b83:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953b90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1953b93:;
eax=M32(ebp-0x18u,0);
M32(esi,52)=eax;
eax=M32(ebp-0x20u,0);
M8(esi,56)=0x1u;
M32(esi,48)=eax;
L1953ba3:;
edx=M32(esi,44);
ecx=M32(esi,52);
eax=M32(edi,20);
M32(ecx+edx*4,0)=eax;
eax=edi;
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}


L1953bc0:;
M32(eax,20)=0xffffffffu;
eax=M32(eax,8);
eax=M32(eax,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953bc0;}
L1953bd1:;
eax=M32(ebp-0x30u,0);
L1953bd4:;
edi=M32(edi,0);
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1953b06;}
L1953be1:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x24u,0);
L1953be7:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1953af0;}
L1953bf6:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953c17;}
L1953c01:;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953c17;}
L1953c07:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953c14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953c17:;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953c3e;}
L1953c28:;
{u8 a=M8(ebp-0x80u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1953c3e;}
L1953c2e:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953c3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953c3e:;
M8(ebp-0x80u,0)=0x1u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x4u,0)=0x4u;
esi=M32(ebp-0xa0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953cb2;}
L1953c71:;
eax=M32(esi,8);
M32(ebp-0xa0u,0)=eax;
M8(ebp-0x4u,0)=0x5u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953c94;}
L1953c84:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953c91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953c94:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1953ca5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0xa0u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1953c71;}
L1953cb2:;
M32(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0xb0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953d04;}
L1953cc3:;
eax=M32(esi,8);
M32(ebp-0xb0u,0)=eax;
M8(ebp-0x4u,0)=0x8u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953ce6;}
L1953cd6:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953ce3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953ce6:;
M8(ebp-0x4u,0)=0x7u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1953cf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0xb0u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1953cc3;}
L1953d04:;
M32(ebp-0x4u,0)=0xau;
esi=M32(ebp-0xc0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953d61;}
L1953d15:;

L1953d20:;
eax=M32(esi,8);
M32(ebp-0xc0u,0)=eax;
M8(ebp-0x4u,0)=0xbu;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1953d43;}
L1953d33:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1953d40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1953d43:;
M8(ebp-0x4u,0)=0xau;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1953d54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0xc0u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1953d20;}
L1953d61:;
x0=v_d(M32(ebp-0x34u,0));
L1953d66:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1953e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1953e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
eax=M32(ebp,28);
M32(ebp-0x40u,0)=edx;
{u64 r=(u64)eax*M32(ebp,8);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=ebx;
ebx=eax;
M32(ebp-0x34u,0)=ecx;
eax=M32(ebp,24);
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edx;
eax=M32(ebp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x38u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1953e7e;}
L1953e6e:;
if((ca<cb)){goto L1953e74;}
L1953e70:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L1953e7e;}
L1953e74:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0xcu,0)=ecx;
L1953e7e:;
eax=M32(ebp,36);
ecx=0;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
edi=edx;
eax=M32(ebp,32);
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edx;
eax=M32(ebp,36);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp,8);eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x4u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x24u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1953ed7;}
L1953ec7:;
if((ca<cb)){goto L1953ecd;}
L1953ec9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L1953ed7;}
L1953ecd:;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x4u,0)=ecx;
L1953ed7:;
eax=M32(ebp,28);
ecx=0;
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
edi=edx;
eax=M32(ebp,24);
{u64 r=(u64)eax*M32(ebp,20);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edx;
eax=M32(ebp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp,20);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(ebp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x8u,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x2cu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1953f33;}
L1953f23:;
if((ca<cb)){goto L1953f29;}
L1953f25:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L1953f33;}
L1953f29:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x8u,0)=ecx;
L1953f33:;
eax=M32(ebp,36);
ecx=0;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
edi=edx;
eax=M32(ebp,32);
{u64 r=(u64)eax*M32(ebp,20);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edx;
eax=M32(ebp,36);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u64 r=(u64)eax*M32(ebp,20);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x20u,0)=edx;
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=0x0u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
M32(ebp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp,20)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1953f8c;}
L1953f80:;
if((ca<cb)){goto L1953f86;}
L1953f82:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L1953f8c;}
L1953f86:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
L1953f8c:;
eax=M32(ebp-0x24u,0);
ecx=(ebp-0x80u);
M32(ebp-0x80u,0)=eax;
x0=(V){0,0,0,0};
eax=M32(ebp-0x28u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x48u,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=edi;
M64(ebp-0x78u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
CP(0x1953fc7)g_esp=esp;eax=f_194d560(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp,36);
ecx=eax;
{u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(ebp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1953fec;}
L1953fda:;
if((ca<cb)){goto L1953fe0;}
L1953fdc:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1953fec;}
L1953fe0:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x48u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x44u,0)=edi;
L1953fec:;
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0x8u,0);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195400c;}
L1953ffa:;
if((ca<cb)){goto L1954000;}
L1953ffc:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195400c;}
L1954000:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x48u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x44u,0)=edi;
L195400c:;
ecx=M32(ebp-0x58u,0);
edx=M32(ebp-0x54u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195402c;}
L195401a:;
if((ca<cb)){goto L1954020;}
L195401c:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195402c;}
L1954020:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x48u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x44u,0)=edi;
L195402c:;
ebx=M32(ebp-0x60u,0);
{u32 b=M32(ebp-0x18u,0),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp-0x5cu,0);
M32(ebp,36)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=(ebp+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebp-0x5cu,0);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=edx;
{u32 a=M32(ebp,36),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L195406e;}
L195404c:;
if((ca<cb)){goto L1954053;}
L195404e:;
{u32 a=ebx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L195406e;}
L1954053:;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x50u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp-0x4cu,0)=edx;
if(!((i32)fr==0)){goto L195406e;}
L1954063:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x48u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x44u,0)=edi;
L195406e:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x38u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ecx,4)=eax;
M32(ecx,8)=ebx;
eax=M32(ebp,36);
M32(ecx,12)=eax;
eax=M32(ebp-0x40u,0);
x0=MV(ebp-0x50u,0);
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19540a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19540a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954102;}
L19540c3:;
eax=M32(esi,8);
M32(edi,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19540e5;}
L19540d5:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19540e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19540e5:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x19540f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(edi,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19540c3;}
L1954102:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1954120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1954120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19541c5;}
L1954137:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954148;}
L1954140:;
eax=M32(esi,8);
M32(edi,4)=eax;
goto L1954188;
L1954148:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(0x3d14e7cu,0);CP(0x1954158)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=eax;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x10u;
M32(esi,4)=eax;
eax=(eax+eax*2);
M32(esi,8)=0x0u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195417c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,0)=eax;
esp=esp+0x10u;
eax=M32(edi,0);
M32(esi,8)=eax;
M32(edi,0)=esi;
L1954188:;
ebx=M32(esi,4);
edx=0;
eax=M32(esi,0);
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19541c1;}
L1954196:;
edi=eax;

L19541a0:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+24);
edi=(edi+24);
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x4u,0);}
M32(edi-0x18u,0)=eax;
ebx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19541a0;}
L19541be:;
edi=M32(ebp-0x8u,0);
L19541c1:;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L19541c5:;
ecx=M32(eax,0);
x0=(V){0,0,0,0};
M32(edi,8)=ecx;
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
M64(eax,16)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19541e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19541e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195427a;}
L19541f7:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954208;}
L1954200:;
eax=M32(esi,8);
M32(edi,4)=eax;
goto L1954245;
L1954208:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(0x3d14e7cu,0);CP(0x1954218)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=eax;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x10u;
M32(esi,4)=eax;
eax=eax*0x70u;
M32(esi,8)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1954239)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,0)=eax;
esp=esp+0x10u;
eax=M32(edi,0);
M32(esi,8)=eax;
M32(edi,0)=esi;
L1954245:;
ebx=M32(esi,4);
edx=0;
eax=M32(esi,0);
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1954276;}
L1954253:;
edi=eax;
L1954255:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+112);
edi=(edi+112);
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x4u,0);}
M32(edi-0x70u,0)=eax;
ebx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954255;}
L1954273:;
edi=M32(ebp-0x8u,0);
L1954276:;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L195427a:;
ecx=M32(eax,0);
M32(edi,8)=ecx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,104)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19542b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L19542b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebp,12);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
L19542c2:;
edi=eax;
M32(ebp-0x10u,0)=edx;
eax=eax+edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,12);
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
goto L19542e6;
L19542e3:;
ecx=M32(ebp-0x4u,0);
L19542e6:;
ecx=M32(ecx,12);
eax=edi;
ebx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x8u;
M32(ebp-0x8u,0)=ecx;
eax=eax+ecx;

L1954300:;
{u32 a=M32(eax-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954312;}
L1954305:;
if((fa!=fb)){goto L1954318;}
L1954307:;
{u32 a=M32(eax-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954312;}
L195430c:;
if((fa!=fb)){goto L1954318;}
L195430e:;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1954318;}
L1954312:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x10u;
goto L1954300;
L1954318:;
ebx=M32(ebp-0x10u,0);
eax=ebx;
ecx=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x8u;
M32(ebp-0xcu,0)=edi;
eax=eax+ecx;
edi=M32(ebp-0x18u,0);

L1954330:;
{u32 a=edx,b=M32(eax-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954342;}
L1954335:;
if((fa!=fb)){goto L1954348;}
L1954337:;
{u32 a=esi,b=M32(eax-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954342;}
L195433c:;
if((fa!=fb)){goto L1954348;}
L195433e:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1954348;}
L1954342:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax-0x10u;
goto L1954330;
L1954348:;
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1954383;}
L195434f:;
ecx=M32(ebp-0x8u,0);
eax=edi;
edx=M32(ebp-0x8u,0);
eax=eax+eax;
{u32 a=edi;u32 r=a+1;edi=r;}
x1=MV(ecx+eax*8,0);
ecx=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=ecx+ecx;
M32(ebp-0x10u,0)=ebx;
x0=MV(edx+ecx*8,0);
MV(edx+eax*8,0)=x0;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x1cu,0);
eax=M32(eax,12);
MV(eax+ecx*8,0)=x1;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19542e3;}
L1954383:;
eax=M32(ebp,12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1954397;}
L195438a:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1954397)g_esp=esp;eax=f_19542b0(ecx,0);esp+=16;edx=RG(edx);
L1954397:;
edx=M32(ebp,16);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19543ab;}
L195439e:;
ecx=M32(ebp-0x4u,0);
eax=edi;
M32(ebp,12)=eax;
goto L19542c2;
L19543ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_19543c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19543c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195447d;}
L19543da:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edi=edi+0x8u;
L19543e1:;
eax=M32(edi-0x8u,0);
ecx=(eax+eax*2);
eax=M32(edi-0x4u,0);
x3=v_d(M32(esi+ecx*4,0));
x4=v_d(M32(esi+ecx*4,4));
x2=x3;
edx=(eax+eax*2);
eax=M32(edi,0);
x0=v_d(M32(esi+edx*4,0));
edi=edi+0xcu;
x2=S_mulss(x2,v_d(M32(esi+edx*4,4)));
eax=(eax+eax*2);
x0=S_mulss(x0,v_d(M32(esi+eax*4,4)));
x2=S_mulss(x2,v_d(M32(esi+eax*4,8)));
x6=v_d(M32(esi+eax*4,0));
x0=S_mulss(x0,v_d(M32(esi+ecx*4,8)));
x3=S_mulss(x3,v_d(M32(esi+eax*4,4)));
x2=S_addss(x2,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(esi+edx*4,4)));
x3=S_mulss(x3,v_d(M32(esi+edx*4,8)));
x0=S_mulss(x0,x4);
x4=S_mulss(x4,v_d(M32(esi+edx*4,0)));
x6=S_mulss(x6,v_d(M32(esi+ecx*4,8)));
x0=S_mulss(x0,v_d(M32(esi+edx*4,8)));
x4=S_mulss(x4,v_d(M32(esi+eax*4,8)));
x0=S_addss(x0,x2);
x0=S_subss(x0,x3);
x0=S_subss(x0,x4);
x0=S_subss(x0,x6);
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4u,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19543e1;}
L195447c:;
edi=M32(esp,0);esp+=4;
L195447d:;
x0=S_mulss(x0,v_d(M32(0x398fa7cu,0)));
x1=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1954497;}
L195448f:;
x0=S_mulss(x0,v_d(M32(0x3990f4cu,0)));
L1954497:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_19544a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L19544a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19544b1;}
L19544ac:;
edx=M32(ebp,12);
goto L19544bf;
L19544b1:;
eax=M32(ebp,12);
ecx=(ecx+ecx*2);
eax=M32(eax,12);
eax=M32(eax,0);
edx=(eax+ecx*4);
L19544bf:;
ecx=M32(ebp,16);
eax=M32(ebp,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19544d5;}
L19544ca:;
eax=M32(eax,12);
ecx=(ecx+ecx*2);
eax=M32(eax,0);
eax=(eax+ecx*4);
L19544d5:;
x0=v_d(M32(edx,0));
x1=v_d(M32(0x3990d68u,0));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
esi=S_tt(v_f(x0));
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954540;}
L19544f9:;
if(((i32)fa>(i32)fb)){goto L1954539;}
L19544fb:;
x0=v_d(M32(edx,4));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
esi=S_tt(v_f(x0));
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954540;}
L1954519:;
if(((i32)fa>(i32)fb)){goto L1954539;}
L195451b:;
x0=v_d(M32(edx,8));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954540;}
L1954539:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1954540:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1954550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1954550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2b44u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x24u;
SG(ebx);CP(0x1954573)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19545de;}
L195457c:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x195459a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19545f4;}
L19545a1:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
eax=esi;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,32)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19545de:;
ecx=(ebp-0x2cu);
CP(0x19545e6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x19545f4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19545f4:;
ecx=(ebp-0x20u);
CP(0x19545fc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x195460a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x195460a);
}
u32 f_1954610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1954610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=0xffffffffu;
x0=v_q(M64(eax,0));
ecx=(edi+20);
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(edi+8);
M32(ecx,12)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
M32(esp,32)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1954654)g_esp=esp;eax=f_1954910(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954673;}
L195465e:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x195466f)g_esp=esp;eax=f_19544a0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1954675;}
L1954673:;
esi=M32(edi,0);
L1954675:;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1954684;}
L1954679:;
eax=M32(esi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1954684:;
ecx=M32(edi,12);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,8);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,12);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,24)=eax;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19546bd;}
L19546a6:;
eax=M32(ebp,8);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
{u32 t=(edi+12),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L19546c9;
L19546bd:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(edi+8);
CP(0x19546c9)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19546c9:;
esi=M32(esp,24);
eax=(edi+20);
M32(esp,28)=eax;
ecx=edi;
eax=(esp+24);
M32(esp,24)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x19546e9)g_esp=esp;eax=f_1954700(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1954700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1954700:;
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
esp-=4;M32(esp,0)=0x2704a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x34u);
edi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x195473f)g_esp=esp;eax=f_1954910(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x28u,0)=v_lo64(x0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954786;}
L1954751:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1954764)g_esp=esp;eax=f_19544a0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1954786;}
L1954768:;
eax=M32(ebx,8);
M32(eax,0)=esi;
M8(eax,4)=0x0u;
L1954771:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1954786:;
{u32 a=M32(edi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19548fe;}
L1954793:;
esi=M32(edi,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x19547ad)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19548e8;}
L19547bb:;
edx=M32(ebx,12);
ecx=M32(edx,0);
edx=M32(edx,4);
M32(eax,20)=edx;
edx=M32(ebp-0x28u,0);
M32(eax,16)=ecx;
M32(eax,0)=esi;
M32(eax,4)=esi;
M32(eax,8)=esi;
M16(eax,12)=0x0u;
ecx=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x14u,0)=ecx;
M32(eax,4)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954806;}
L19547e9:;
M32(ecx,0)=eax;
M32(ecx,4)=eax;
M32(ecx,8)=eax;
ecx=M32(ebp-0x1cu,0);
M8(eax,12)=0x1u;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
goto L1954771;
L1954806:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954819;}
L195480c:;
M32(edx,8)=eax;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954821;}
L1954814:;
M32(ecx,8)=eax;
goto L1954821;
L1954819:;
M32(edx,0)=eax;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954821;}
L195481f:;
M32(ecx,0)=eax;
L1954821:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19548d0;}
L1954830:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954874;}
L195483c:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195487a;}
L1954845:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954854;}
L195484a:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1954854)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1954854:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1954872)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L19548c0;
L1954874:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954894;}
L195487a:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L19548c0;
L1954894:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19548a2;}
L1954898:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19548a2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L19548a2:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x19548c0)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L19548c0:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1954830;}
L19548cd:;
ecx=M32(ebp-0x14u,0);
L19548d0:;
eax=M32(ecx,4);
ecx=M32(ebp-0x1cu,0);
M8(eax,12)=0x1u;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
goto L1954771;
L19548e8:;
ecx=(ebp-0x34u);
CP(0x19548f0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x19548fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19548fe:;
CP(0x1954903)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x1954903);
}
u32 f_1954910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1954910:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ecx,0);
esp=esp-0x10u;
edx=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=edx;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
if((fa!=fb)){goto L1954a30;}
L1954949:;
eax=M32(ebx,12);
x1=v_d(M32(0x3990d68u,0));
M32(ebp-0xcu,0)=0x0u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=ecx;

L1954970:;
ecx=M32(edx,16);
edi=M32(edx,20);
M32(esi,0)=edx;
esi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1954991;}
L1954983:;
eax=M32(edi,12);
ecx=(ecx+ecx*2);
eax=M32(eax,0);
edi=(eax+ecx*4);
eax=M32(ebp-0x4u,0);
L1954991:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19549a1;}
L1954996:;
eax=M32(eax,12);
ecx=(esi+esi*2);
eax=M32(eax,0);
eax=(eax+ecx*4);
L19549a1:;
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
esi=S_tt(v_f(x0));
M32(ebp-0xcu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
if(((i32)fa<(i32)fb)){goto L1954a1b;}
L19549c3:;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1954a0f;}
L19549c8:;
x0=v_d(M32(edi,4));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
esi=S_tt(v_f(x0));
M32(ebp-0xcu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
if(((i32)fa<(i32)fb)){goto L1954a1b;}
L19549ec:;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1954a0f;}
L19549f1:;
x0=v_d(M32(edi,8));
x0=S_mulss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954a1b;}
L1954a0f:;
M32(esi,8)=edx;
eax=0x1u;
edx=M32(edx,0);
goto L1954a20;
L1954a1b:;
edx=M32(edx,8);
eax=0;
L1954a20:;
M32(esi,4)=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa==fb)){goto L1954970;}
L1954a30:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1954a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1954a40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=edi;
x1=v_d(M32(esi,8));
x3=v_d(M32(esi,4));
x0=x1;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398fcb0u,0);da=a;db=b;}
if((!(da>db))){goto L1954ad2;}
L1954a83:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1954a9a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0x30u,0)=0x0u;
x0=v_d(M32(esi,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(ebp-0x28u,0)=x0[0];
goto L1954b1f;
L1954ad2:;
x1=v_d(M32(esi,0));
x0=x3;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1954aea)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0x28u,0)=0x0u;
x0=v_d(M32(esi,4));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(ebp-0x2cu,0)=x0[0];
L1954b1f:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,4);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1954c3d;}
L1954b2e:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955059;}
L1954b3d:;

L1954b40:;
esi=M32(edi,4);
eax=M32(edi,8);
edx=M32(ecx,12);
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954bfe;}
L1954b54:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954b5c;}
L1954b58:;
esi=esi+esi;
goto L1954b61;
L1954b5c:;
esi=0x1u;
L1954b61:;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1954bfe;}
L1954b6c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954b8e;}
L1954b70:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1954b84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
ecx=eax;
goto L1954b93;
L1954b8e:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
L1954b93:;
eax=M32(edi,4);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1954bd1;}
L1954b9d:;
esi=0;
edx=ecx;
L1954ba1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954bc0;}
L1954ba5:;
ecx=M32(edi,12);
x0=MV(ecx+esi,0);
MV(edx,0)=x0;
eax=M32(ecx+esi,16);
M32(edx,16)=eax;
eax=M32(ecx+esi,20);
M32(edx,20)=eax;
eax=M32(ebp-0xcu,0);
L1954bc0:;
esi=esi+0x20u;
edx=edx+0x20u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L1954ba1;}
L1954bce:;
esi=M32(ebp-0x8u,0);
L1954bd1:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954bee;}
L1954bd8:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1954bee;}
L1954bde:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1954beb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1954bee:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
M8(edi,16)=0x1u;
M32(edi,12)=eax;
M32(edi,8)=esi;
L1954bfe:;
ecx=M32(edi,4);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=M32(edi,12),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L1954c1e;}
L1954c0c:;
x0=MV(edx,0);
MV(ecx,0)=x0;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
L1954c1e:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954b40;}
L1954c34:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1954c3d:;
x4=MV(ebp-0x30u,0);
eax=0;
M32(ebp-0x14u,0)=eax;
esi=0;

L1954c50:;
edx=M32(ecx,12);
x1=x4;
x5=MV(edx+esi,0);
x6=MV(edx,0);
x1=S_mulps(x1,x5);
x2=x6;
x2=S_mulps(x2,x4);
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x0=x2;
x0=S_shufps(x0,x2,85);
x3=S_addss(x3,x1);
x1=x2;
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1954cc8;}
L1954c95:;
ecx=M32(edx,20);
x0=v_d(M32(edx,16));
MV(edx,0)=x5;
eax=M32(edx+esi,16);
M32(edx,16)=eax;
eax=M32(edx+esi,20);
M32(edx,20)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,12);
M32(eax+esi,20)=ecx;
ecx=M32(ebp-0x4u,0);
MV(eax+esi,0)=x6;
M32(eax+esi,16)=x0[0];
eax=M32(ebp-0x14u,0);
L1954cc8:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x20u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954c50;}
L1954cd8:;
eax=M32(ecx,12);
M32(ebp-0x14u,0)=0x1u;
M32(eax,16)=0xf149f2cau;
edx=M32(ecx,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1954d9d;}
L1954cf5:;
x2=x4;
edi=0x20u;
x2=S_shufps(x2,x4,201);
MV(ebp-0x50u,0)=x2;
L1954d05:;
esi=M32(ecx,12);
eax=M32(ebx,8);
x1=MV(esi+edi,0);
x1=S_subps(x1,MV(esi,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x3=x1;
x0=x1;
x3=S_shufps(x3,x1,201);
x0=S_mulps(x0,x2);
x3=S_mulps(x3,x4);
x1=S_mulps(x1,x1);
x3=S_subps(x3,x0);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,MV(eax,0));
x2=S_addss(x2,x1);
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,85);
x0=S_addss(x0,x1);
x3=S_movhlps(x3,x3);
x0=S_addss(x0,x3);
MV(ebp-0x40u,0)=x0;
x0=x2;
g_x0=x0;CP(0x1954d6c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(ebp-0x40u,0);
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x14u,0);
x1=S_divss(x1,x0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
x4=MV(ebp-0x30u,0);
x2=MV(ebp-0x50u,0);
M32(esi+edi,16)=x1[0];
edi=edi+0x20u;
edx=M32(ecx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954d05;}
L1954d9a:;
edi=M32(ebp-0x18u,0);
L1954d9d:;
eax=M32(ecx,12);
x0=MV(eax,0);
eax=(edx-0x1u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x60u);
MV(ebp-0x60u,0)=x0;
esp-=4;M32(esp,0)=eax;
CP(0x1954db6)g_esp=esp;eax=f_1956ef0(ecx,0);esp+=16;
ecx=0;
M32(ebp-0xcu,0)=0x2u;
M32(ebp-0x18u,0)=ecx;
L1954dc2:;
eax=M32(ebp-0x4u,0);
esi=M32(edi,4);
edx=M32(eax,12);
eax=M32(edi,8);
edx=edx+ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954e85;}
L1954ddb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954de3;}
L1954ddf:;
esi=esi+esi;
goto L1954de8;
L1954de3:;
esi=0x1u;
L1954de8:;
M32(ebp-0x10u,0)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1954e85;}
L1954df3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954e15;}
L1954df7:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1954e0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
ecx=eax;
goto L1954e1a;
L1954e15:;
ecx=0;
M32(ebp-0x8u,0)=ecx;
L1954e1a:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1954e58;}
L1954e24:;
esi=0;
edx=ecx;
L1954e28:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954e47;}
L1954e2c:;
ecx=M32(edi,12);
x0=MV(ecx+esi,0);
MV(edx,0)=x0;
eax=M32(ecx+esi,16);
M32(edx,16)=eax;
eax=M32(ecx+esi,20);
M32(edx,20)=eax;
eax=M32(ebp-0x14u,0);
L1954e47:;
esi=esi+0x20u;
edx=edx+0x20u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1954e28;}
L1954e55:;
esi=M32(ebp-0x10u,0);
L1954e58:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954e75;}
L1954e5f:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1954e75;}
L1954e65:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1954e72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1954e75:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
M8(edi,16)=0x1u;
M32(edi,12)=eax;
M32(edi,8)=esi;
L1954e85:;
ecx=M32(edi,4);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=M32(edi,12),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L1954ea5;}
L1954e93:;
x0=MV(edx,0);
MV(ecx,0)=x0;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
L1954ea5:;
ecx=M32(ebp-0x18u,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x20u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1954dc2;}
L1954eba:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,4),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1955059;}
L1954ec7:;
esi=0x40u;
M32(ebp-0x10u,0)=esi;
ecx=(esi-0x3eu);
L1954ed2:;
edx=M32(edi,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1955046;}
L1954ede:;
eax=M32(eax,12);
ecx=M32(edi,12);
M32(ebp-0x14u,0)=eax;
eax=(edx-0x2u);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
x2=MV(eax+ecx,0);
eax=M32(ebp-0x14u,0);
x0=x2;
x0=S_subps(x0,MV(esi+eax,0));
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=S_andps(x0,MV(0x3994a30u,0));
x2=S_subps(x2,MV(eax+ecx-0x20u,0));
eax=M32(ebx,8);
x3=x0;
x3=S_shufps(x3,x0,201);
x2=S_andps(x2,MV(0x3994a30u,0));
x3=S_mulps(x3,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x0);
x3=S_subps(x3,x2);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,MV(eax,0));
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_addss(x1,x0);
x3=S_movhlps(x3,x3);
x1=S_addss(x1,x3);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1954f68;}
L1954f57:;
ecx=M32(ebp-0xcu,0);
eax=(edx-0x1u);
M32(edi,4)=eax;
eax=M32(ebp-0x4u,0);
goto L1954ed2;
L1954f68:;
{u32 a=edx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1955015;}
L1954f71:;
eax=(edx+edx);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955015;}
L1954f83:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954fa3;}
L1954f87:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1954f99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
ecx=eax;
goto L1954fa8;
L1954fa3:;
ecx=0;
M32(ebp-0x8u,0)=ecx;
L1954fa8:;
eax=M32(edi,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1954fe6;}
L1954fb2:;
esi=0;
edx=ecx;
L1954fb6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1954fd5;}
L1954fba:;
ecx=M32(edi,12);
x0=MV(ecx+esi,0);
MV(edx,0)=x0;
eax=M32(ecx+esi,16);
M32(edx,16)=eax;
eax=M32(ecx+esi,20);
M32(edx,20)=eax;
eax=M32(ebp-0x18u,0);
L1954fd5:;
esi=esi+0x20u;
edx=edx+0x20u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L1954fb6;}
L1954fe3:;
esi=M32(ebp-0x10u,0);
L1954fe6:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955003;}
L1954fed:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1955003;}
L1954ff3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1955000)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1955003:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x1cu,0);
M8(edi,16)=0x1u;
M32(edi,12)=eax;
M32(edi,8)=ecx;
goto L1955018;
L1955015:;
eax=M32(ebp-0x8u,0);
L1955018:;
ecx=M32(edi,4);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L195503d;}
L1955025:;
edx=M32(ebp-0x14u,0);
x0=MV(esi+edx,0);
MV(ecx,0)=x0;
eax=M32(esi+edx,16);
M32(ecx,16)=eax;
eax=M32(esi+edx,20);
M32(ecx,20)=eax;
L195503d:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
L1955046:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x20u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=esi;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1954ed2;}
L1955059:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19550d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19550d0:;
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
esp-=4;M32(esp,0)=0x27e31e3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1b8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=esi;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195512d;}
L1955110:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1955116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195512d;}
L195511d:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195512a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195512d:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xa0u;
{u32 t=M32(0x3d14e7cu,0);CP(0x1955140)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195519a;}
L1955147:;
M32(eax,0)=0x38f59b4u;
M8(eax,32)=0x1u;
M32(eax,28)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M8(eax,52)=0x1u;
M32(eax,48)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M8(eax,72)=0x1u;
M32(eax,68)=0x0u;
M32(eax,60)=0x0u;
M32(eax,64)=0x0u;
goto L195519c;
L195519a:;
eax=0;
L195519c:;
M32(esi,64)=eax;
edi=0;
esi=0;
M8(ebp-0xd0u,0)=0x1u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xdcu,0)=esi;
M32(ebp-0xd8u,0)=edi;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x14u,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,100);
{u32 t=eax;CP(0x19551d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19552da;}
L19551d8:;
x0=MV(ebp-0xf0u,0);

L19551e0:;
eax=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1955295;}
L19551ed:;
edi=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19551f9;}
L19551f4:;
edi=0x1u;
L19551f9:;
{u32 a=M32(ebp-0xd8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195528f;}
L1955205:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955227;}
L1955209:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195521d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x44u,0)=eax;
ecx=eax;
goto L195522c;
L1955227:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
L195522c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955253;}
L1955230:;
edx=M32(ebp-0xd4u,0);
eax=ecx;
edx=edx-ecx;
ecx=esi;

L1955240:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195524b;}
L1955244:;
x0=MV(edx+eax,0);
MV(eax,0)=x0;
L195524b:;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955240;}
L1955253:;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195526d;}
L195525d:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195526a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L195526d:;
eax=M32(ebp-0x44u,0);
x0=MV(ebp-0xf0u,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0xd0u,0)=0x1u;
M32(ebp-0xd8u,0)=edi;
goto L1955295;
L195528f:;
edi=M32(ebp-0xd8u,0);
L1955295:;
ecx=M32(ebp-0xd4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xdcu,0)=esi;
M32(ebp-0x18u,0)=ecx;
if(((i32)fr==0)){goto L19552af;}
L19552ac:;
MV(ecx,0)=x0;
L19552af:;
edx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
eax=M32(edx,0);
{u32 t=M32(eax,112);CP(0x19552bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
eax=M32(eax,100);
{u32 t=eax;CP(0x19552ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebp-0xf0u,0);
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19551e0;}
L19552da:;
M8(ebp-0x15cu,0)=0x1u;
M32(ebp-0x160u,0)=0x0u;
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x164u,0)=0x0u;
M8(ebp-0x148u,0)=0x1u;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x154u,0)=0x0u;
M32(ebp-0x150u,0)=0x0u;
M8(ebp-0x134u,0)=0x1u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x1u;
if((fa==fb)){goto L1955579;}
L1955357:;
M8(ebp-0x5cu,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
edx=(ebp-0x6cu);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0xe0u);
CP(0x1955382)g_esp=esp;eax=f_195ee40(ecx,edx);esp+=4;edx=RG(edx);
esi=0;
M8(ebp-0x84u,0)=0x1u;
edi=0;
M32(ebp-0x90u,0)=esi;
M32(ebp-0x88u,0)=edi;
M32(ebp-0x8cu,0)=esi;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x68u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19554b5;}
L19553b1:;
eax=M32(ebp-0x60u,0);
M32(ebp-0x40u,0)=eax;

L19553c0:;
ecx=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(ebp-0x100u,0)=x0;
MV(ebp-0xf0u,0)=x0;
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x19553db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp-0xf4u,0));
ecx=M32(ebp-0x8cu,0);
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0xe4u,0)=x0[0];
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1955485;}
L1955401:;
eax=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L195540d;}
L1955408:;
eax=0x1u;
L195540d:;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955485;}
L1955414:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955434;}
L1955418:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195542a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x44u,0)=eax;
ecx=eax;
goto L1955439;
L1955434:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
L1955439:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955458;}
L195543d:;
edx=edi;
eax=ecx;
edx=edx-ecx;
ecx=esi;
L1955445:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955450;}
L1955449:;
x0=MV(edx+eax,0);
MV(eax,0)=x0;
L1955450:;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955445;}
L1955458:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195546c;}
L195545c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x1955469)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195546c:;
edi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x14u,0);
M8(ebp-0x84u,0)=0x1u;
M32(ebp-0x88u,0)=edi;
M32(ebp-0x8cu,0)=ecx;
L1955485:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto L195549b;}
L1955491:;
x0=MV(ebp-0xf0u,0);
MV(eax,0)=x0;
L195549b:;
eax=M32(ebp-0x40u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x10u;
M32(ebp-0x90u,0)=esi;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=eax;
if((fa!=fb)){goto L19553c0;}
L19554b5:;
M8(ebp-0xbcu,0)=0x1u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
edx=(ebp-0xccu);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x94u);
CP(0x19554ef)g_esp=esp;eax=f_195f180(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0xc0u,0);
ecx=(ebp-0x16cu);
esp=esp-0x8u;
M32(esp,4)=0x0u;
M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x195551d)g_esp=esp;eax=f_1953380(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195553e;}
L1955525:;
{u8 a=M8(ebp-0xbcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195553e;}
L195552e:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x195553b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195553e:;
M8(ebp-0x4u,0)=0x6u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955556;}
L1955546:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x1955553)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1955556:;
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19555a1;}
L1955561:;
{u8 a=M8(ebp-0x5cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19555a1;}
L1955567:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1955574)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
goto L19555a1;
L1955579:;
esp=esp-0x8u;
ecx=(ebp-0x16cu);
M32(esp,4)=0x0u;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
CP(0x19555a1)g_esp=esp;eax=f_1953380(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
L19555a1:;
edx=0;
M8(ebp-0x104u,0)=0x1u;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x108u,0)=edx;
M32(ebp-0x110u,0)=edx;
M32(ebp-0x10cu,0)=edx;
M8(ebp-0x4u,0)=0x8u;
edi=M32(ebp-0x140u,0);
M32(ebp-0x40u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1955628;}
L19555d0:;
if(((i32)fr<=0)){goto L1955601;}
L19555d2:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19555e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M8(ebp-0x104u,0)=0x1u;
esp=esp+0x8u;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x108u,0)=edx;
M32(ebp-0x10cu,0)=edi;
L1955601:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955628;}
L195560a:;
x0=MV(ebp-0x130u,0);
L1955611:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto L1955620;}
L195561d:;
MV(eax,0)=x0;
L1955620:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955611;}
L1955628:;
eax=0;
M32(ebp-0x110u,0)=edi;
M8(ebp-0xbcu,0)=0x1u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0xc0u,0)=eax;
M32(ebp-0xc8u,0)=eax;
M32(ebp-0xc4u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x98u,0)=eax;
MV(ebp-0xb8u,0)=x0;
M32(ebp-0xacu,0)=eax;
MV(ebp-0xa8u,0)=x0;
M8(ebp-0xa8u,0)=0x1u;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xb0u,0)=eax;
M8(ebp-0x4u,0)=0xau;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19556d2;}
L1955684:;
eax=(edi+edi*8);
esi=(eax*4+12);

L1955690:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19556b0;}
L195569a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19556b0;}
L19556a0:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19556ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19556b0:;
M8(esi,4)=0x1u;
M32(esi,0)=0x0u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
esi=esi+0x24u;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955690;}
L19556d0:;
goto L1955734;
L19556d2:;
if(((i32)fr<=0)){goto L1955702;}
L19556d4:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi+edi*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19556e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x38u,0)=eax;
M8(ebp-0xbcu,0)=0x1u;
M32(ebp-0xc0u,0)=eax;
M32(ebp-0xc4u,0)=edi;
L1955702:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955734;}
L1955706:;
esi=eax;

L1955710:;
eax=(ebp-0xb8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x195571e)g_esp=esp;eax=f_1956d90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0xa4u,0);
MV(esi,20)=x0;
esi=esi+0x24u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955710;}
L1955731:;
edi=M32(ebp-0x40u,0);
L1955734:;
M32(ebp-0xc8u,0)=edi;
ecx=M32(ebp-0x3cu,0);
M8(ebp-0x4u,0)=0x9u;
edi=M32(ebp-0x168u,0);
ecx=M32(ecx,64);
M32(ebp-0x28u,0)=ecx;
esi=M32(ecx,20);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955818;}
L1955758:;
if(((i32)fa<=(i32)fb)){goto L19557ef;}
L195575e:;
{u32 a=M32(ecx,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19557ef;}
L1955767:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195578c;}
L195576b:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x195577f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x8u;
edx=eax;
M32(ebp-0x2cu,0)=eax;
goto L1955791;
L195578c:;
edx=0;
M32(ebp-0x2cu,0)=edx;
L1955791:;
eax=M32(ecx,20);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19557c2;}
L195579b:;
eax=0;
M32(ebp-0x14u,0)=eax;
L19557a0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19557b3;}
L19557a4:;
eax=M32(ecx,28);
eax=eax+M32(ebp-0x14u,0);
x0=MV(eax,0);
eax=M32(ebp-0x14u,0);
MV(edx,0)=x0;
L19557b3:;
eax=eax+0x10u;
edx=edx+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L19557a0;}
L19557c2:;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19557e2;}
L19557c9:;
{u8 a=M8(ecx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19557e2;}
L19557cf:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19557dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
L19557e2:;
eax=M32(ebp-0x2cu,0);
M8(ecx,32)=0x1u;
M32(ecx,28)=eax;
M32(ecx,24)=edi;
L19557ef:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955818;}
L19557f6:;
x0=MV(ebp-0x130u,0);

L1955800:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(ecx,28),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto L1955810;}
L195580d:;
MV(eax,0)=x0;
L1955810:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955800;}
L1955818:;
M32(ecx,20)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955842;}
L195581f:;
edx=0;
L1955821:;
eax=M32(ebp-0x3cu,0);
edx=(edx+16);
ecx=M32(ebp-0x160u,0);
eax=M32(eax,64);
x0=MV(edx+ecx-0x10u,0);
eax=M32(eax,28);
MV(eax+edx-0x10u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955821;}
L1955842:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1955b03;}
L1955850:;
esi=M32(ebp-0x38u,0);
eax=M32(ebp-0x44u,0);
esi=esi+0x8u;
x5=MV(0x397eeb0u,0);
x6=MV(0x399a050u,0);
M32(ebp-0x28u,0)=eax;

L1955870:;
eax=M32(ebp-0x138u,0);
edi=(ebp-0x1c0u);
M32(ebp-0x30u,0)=edi;
eax=M32(eax+ecx*4,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x14cu,0);
eax=(eax+ecx*4);
edx=eax;
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=eax;

L19558a0:;
eax=M32(edx,4);
ecx=M32(esi,0);
eax=(eax+eax*2);
eax=M32(edx+eax*4,8);
M32(ebp-0x24u,0)=eax;
eax=M32(esi-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195593e;}
L19558ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19558c2;}
L19558be:;
eax=eax+eax;
goto L19558c7;
L19558c2:;
eax=0x1u;
L19558c7:;
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195593e;}
L19558ce:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19558eb;}
L19558d2:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19558e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edi=eax;
goto L19558ed;
L19558eb:;
edi=0;
L19558ed:;
edx=M32(esi-0x4u,0);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955904;}
L19558f6:;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19558f6;}
L1955904:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955921;}
L195590b:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1955921;}
L1955911:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195591e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1955921:;
eax=M32(ebp-0x2cu,0);
x5=MV(0x397eeb0u,0);
x6=MV(0x399a050u,0);
edx=M32(ebp-0x1cu,0);
M8(esi,8)=0x1u;
M32(esi,4)=edi;
M32(esi,0)=eax;
L195593e:;
ecx=M32(esi-0x4u,0);
eax=M32(esi,4);
edi=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
x3=MV(0x3994a30u,0);
M32(eax+ecx*4,0)=edi;
{u32 t=(esi-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edx,8);
eax=M32(ebp-0x160u,0);
ecx=ecx+ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x30u,0);
x0=MV(eax+ecx*8,0);
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
x0=S_subps(x0,MV(eax,0));
x3=S_andps(x3,x0);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x0);
x0=x6;
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,x5);
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x3);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19559cd;}
L19559be:;
eax=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x30u,0)=edi;
MV(eax,0)=x1;
L19559cd:;
eax=M32(edx,4);
eax=(eax+eax*2);
ecx=(edx+eax*4);
eax=M32(ecx,0);
eax=(eax+eax*2);
edx=(ecx+eax*4);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19558a0;}
L19559ea:;
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(0x3990e5cu,0));
if((fa!=fb)){goto L1955a82;}
L19559fc:;
x0=MV(ebp-0x1c0u,0);
x3=MV(ebp-0x1b0u,0);
x1=x0;
x1=S_shufps(x1,x0,201);
x1=S_mulps(x1,x3);
ecx=M32(ebp-0x28u,0);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x0);
x3=S_subps(x3,x1);
x3=S_shufps(x3,x3,201);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=x6;
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,x5);
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x3);
MV(ecx,0)=x1;
eax=M32(ecx,0);
M32(esi,12)=eax;
eax=M32(ecx,4);
M32(esi,16)=eax;
eax=M32(ecx,8);
M32(esi,20)=eax;
M32(esi,24)=0x7149f2cau;
goto L1955a8b;
L1955a82:;
eax=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
MV(eax,0)=x0;
L1955a8b:;
edx=M32(esi-0x4u,0);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955ae0;}
L1955a94:;
eax=M32(ebp-0x3cu,0);
edi=M32(esi,4);
eax=M32(eax,64);
eax=M32(eax,28);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x28u,0);
x3=MV(eax,0);

L1955ab0:;
eax=M32(edi+ecx*4,0);
x2=x3;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+M32(ebp-0x20u,0);
x2=S_mulps(x2,MV(eax,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_movhlps(x1,x2);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x2=S_minss(x2,x4);
x4=x2;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955ab0;}
L1955ae0:;
ecx=M32(ebp-0x18u,0);
x4=S_xorps(x4,MV(0x399a9d0u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x28u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,24)=x4[0];
esi=esi+0x24u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955870;}
L1955b03:;
edi=0;
M8(ebp-0x5cu,0)=0x1u;
ecx=0;
M32(ebp-0x24u,0)=edi;
eax=0;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x64u,0)=eax;
edx=M32(ebp-0x40u,0);
esi=0;
M8(ebp-0x4u,0)=0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956644;}
L1955b2d:;

L1955b30:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1955bbd;}
L1955b38:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955b40;}
L1955b3c:;
edi=edi+edi;
goto L1955b45;
L1955b40:;
edi=0x1u;
L1955b45:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955bba;}
L1955b49:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955b68;}
L1955b4d:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1955b63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1955b6a;
L1955b68:;
eax=0;
L1955b6a:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955b91;}
L1955b74:;
esi=M32(ebp-0x60u,0);
ecx=eax;
esi=esi-eax;

L1955b80:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955b80;}
L1955b8e:;
esi=M32(ebp-0x1cu,0);
L1955b91:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955ba8;}
L1955b98:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1955ba5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1955ba8:;
ecx=M32(ebp-0x18u,0);
eax=edi;
edx=M32(ebp-0x40u,0);
M8(ebp-0x5cu,0)=0x1u;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x64u,0)=eax;
L1955bba:;
edi=M32(ebp-0x24u,0);
L1955bbd:;
M32(ecx+edi*4,0)=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955b30;}
L1955bd3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956644;}
L1955bdb:;
M32(ebp-0x184u,0)=0x0u;
L1955be5:;
M8(ebp-0x70u,0)=0x1u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M8(ebp-0x4u,0)=0x11u;
esi=M32(ecx+edi*4-0x4u,0);
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(0x3d14e7cu,0);CP(0x1955c16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x28u,0)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x74u,0)=eax;
ecx=0x1u;
esp=esp+0x8u;
M8(ebp-0x70u,0)=0x1u;
M32(eax,0)=esi;
edx=ecx;
eax=(esi+esi*8);
M32(ebp-0x78u,0)=ecx;
esi=M32(ebp-0x38u,0);
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x68u,0)=edi;
x0=v_d(M32(esi+eax*4,20));
M32(ebp-0x190u,0)=x0[0];
x0=v_d(M32(esi+eax*4,24));
M32(ebp-0x18cu,0)=x0[0];
x0=v_d(M32(esi+eax*4,28));
esi=(edi-0x1u);
M32(ebp-0x188u,0)=x0[0];
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1955db0;}
L1955c77:;
edi=M32(ebp-0x60u,0);
M32(ebp-0x174u,0)=0x0u;
L1955c84:;
ecx=M32(ebp-0x38u,0);
edi=M32(edi+esi*4,0);
eax=(edi+edi*8);
x0=v_d(M32(ecx+eax*4,20));
M32(ebp-0x180u,0)=x0[0];
x0=v_d(M32(ecx+eax*4,24));
M32(ebp-0x17cu,0)=x0[0];
x0=v_d(M32(ecx+eax*4,28));
ecx=M32(ebp-0x78u,0);
M32(ebp-0x178u,0)=x0[0];
x2=MV(ebp-0x180u,0);
x2=S_mulps(x2,MV(ebp-0x190u,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_movhlps(x1,x2);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(0x398fe44u,0);da=a;db=b;}
if((!(da>db))){goto L1955da1;}
L1955cea:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1955d77;}
L1955cf2:;
esi=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1955cfe;}
L1955cf9:;
esi=0x1u;
L1955cfe:;
M32(ebp-0x18u,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955d74;}
L1955d05:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955d27;}
L1955d09:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(esi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1955d1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x7cu,0);
esp=esp+0x8u;
goto L1955d29;
L1955d27:;
eax=0;
L1955d29:;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955d48;}
L1955d30:;
esi=M32(ebp-0x28u,0);
ecx=eax;
esi=esi-eax;
L1955d37:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955d37;}
L1955d45:;
esi=M32(ebp-0x18u,0);
L1955d48:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955d5f;}
L1955d4f:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1955d5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1955d5f:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x7cu,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x74u,0)=ecx;
ecx=esi;
M8(ebp-0x70u,0)=0x1u;
M32(ebp-0x78u,0)=ecx;
L1955d74:;
esi=M32(ebp-0x14u,0);
L1955d77:;
eax=M32(ebp-0x28u,0);
M32(eax+edx*4,0)=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x24u,0);
M32(ebp-0x7cu,0)=edx;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955d9e;}
L1955d8a:;
ecx=M32(ebp-0x60u,0);

L1955d90:;
{u32 a=M32(ecx+edx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1955eda;}
L1955d99:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955d90;}
L1955d9e:;
edx=M32(ebp-0x7cu,0);
L1955da1:;
edi=M32(ebp-0x60u,0);
L1955da4:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if(!((i32)(fa-fb)<0)){goto L1955c84;}
L1955db0:;
M8(ebp-0x31u,0)=0x0u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1956442;}
L1955dbd:;
edi=0;
M8(ebp-0x48u,0)=0x1u;
edx=0;
M32(ebp-0x4cu,0)=edi;
esi=0;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=esi;
ecx=0;
M8(ebp-0x4u,0)=0x12u;
x3=(V){0,0,0,0};
M32(ebp-0x14u,0)=ecx;
MV(ebp-0xf0u,0)=x3;
{u32 a=M32(ebp-0x7cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1955fc5;}
L1955dec:;
M32(ebp-0xf4u,0)=ecx;
L1955df2:;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x38u,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x38u,0);
eax=(eax+eax*8);
x0=v_d(M32(ecx+eax*4,20));
M32(ebp-0x100u,0)=x0[0];
x0=v_d(M32(ecx+eax*4,24));
M32(ebp-0xfcu,0)=x0[0];
x0=v_d(M32(ecx+eax*4,28));
ecx=0;
M32(ebp-0xf8u,0)=x0[0];
x3=S_addps(x3,MV(ebp-0x100u,0));
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xf0u,0)=x3;
{u32 a=M32(esi+eax*4,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1955fb5;}
L1955e4b:;

L1955e50:;
esi=M32(ebp-0x38u,0);
eax=M32(esi+eax*4,12);
esi=M32(ebp-0x50u,0);
eax=M32(eax+ecx*4,0);
ecx=eax;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,64);
ecx=ecx+M32(eax,28);
x0=MV(ecx,0);
ecx=0;
MV(ebp-0x130u,0)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955e97;}
L1955e7e:;
eax=(edi+20);
L1955e81:;
esi=M32(ebp-0x30u,0);
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x50u,0);
if((fa==fb)){goto L1955f97;}
L1955e8f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x20u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955e81;}
L1955e97:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1955f6e;}
L1955e9f:;
esi=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1955eab;}
L1955ea6:;
esi=0x1u;
L1955eab:;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(ebp-0x50u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955f6e;}
L1955eb7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955eff;}
L1955ebb:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1955ecf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x4cu,0);
esp=esp+0x8u;
edx=M32(ebp-0x54u,0);
goto L1955f01;
L1955eda:;
edi=M32(ebp-0x60u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1955ef7;}
L1955ee1:;
ecx=M32(edi+edx*4,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(edi+eax*4,0);
M32(edi+edx*4,0)=eax;
edx=M32(ebp-0x24u,0);
M32(ebp-0x68u,0)=edx;
M32(edi+edx*4,0)=ecx;
L1955ef7:;
edx=M32(ebp-0x7cu,0);
goto L1955da4;
L1955eff:;
eax=0;
L1955f01:;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1955f3d;}
L1955f08:;
esi=0;
ecx=eax;

L1955f10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955f2c;}
L1955f14:;
x0=MV(edi+esi,0);
MV(ecx,0)=x0;
eax=M32(edi+esi,16);
M32(ecx,16)=eax;
eax=M32(edi+esi,20);
M32(ecx,20)=eax;
edi=M32(ebp-0x4cu,0);
L1955f2c:;
esi=esi+0x20u;
ecx=ecx+0x20u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1955f10;}
L1955f37:;
edx=M32(ebp-0x54u,0);
esi=M32(ebp-0x18u,0);
L1955f3d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1955f5a;}
L1955f41:;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1955f5a;}
L1955f47:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3d14e80u,0);CP(0x1955f54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x54u,0);
esp=esp+0x4u;
L1955f5a:;
edi=M32(ebp-0x1cu,0);
x0=MV(ebp-0x130u,0);
M8(ebp-0x48u,0)=0x1u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x50u,0)=esi;
L1955f6e:;
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L1955f93;}
L1955f7a:;
ecx=M32(ebp-0x30u,0);
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
M32(eax,16)=x0[0];
M32(eax,20)=ecx;
edi=M32(ebp-0x4cu,0);
edx=M32(ebp-0x54u,0);
L1955f93:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x54u,0)=edx;
L1955f97:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(esi+eax*4,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955e50;}
L1955fae:;
x3=MV(ebp-0xf0u,0);
L1955fb5:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1955df2;}
L1955fc5:;
esi=0;
M8(ebp-0xa8u,0)=0x1u;
edi=0;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xb4u,0)=esi;
M32(ebp-0xb0u,0)=edi;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x38u,0);
eax=M32(eax,0);
eax=(eax+eax*8);
x0=MV(ecx+eax*4,20);
M8(ebp-0x84u,0)=0x1u;
M32(ebp-0x88u,0)=edi;
MV(ebp-0xa4u,0)=x0;
M32(ebp-0x90u,0)=edi;
M32(ebp-0x8cu,0)=edi;
x1=x3;
M8(ebp-0x4u,0)=0x14u;
x1=S_mulps(x1,x3);
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x94u);
ecx=(ebp-0x58u);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_shufps(x1,x1,128);
x3=S_mulps(x3,x1);
MV(ebp-0xf0u,0)=x3;
CP(0x195607e)g_esp=esp;eax=f_1954a40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x30u,0)=edi;
{u32 a=M32(ebp-0x90u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19561ab;}
L1956090:;
eax=0;
M32(ebp-0x14u,0)=eax;
L1956095:;
ecx=M32(ebp-0x88u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1956144;}
L19560a6:;
edi=(esi+esi);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19560b2;}
L19560ad:;
edi=0x1u;
L19560b2:;
M32(ebp-0x18u,0)=edi;
{u32 a=M32(ebp-0xb0u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195613e;}
L19560c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19560e0;}
L19560c5:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19560db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L19560e2;
L19560e0:;
eax=0;
L19560e2:;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956106;}
L19560e9:;
edi=M32(ebp-0xacu,0);
ecx=eax;
edi=edi-eax;
edx=esi;
L19560f5:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19560f5;}
L1956103:;
edi=M32(ebp-0x18u,0);
L1956106:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956120;}
L1956110:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195611d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956120:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0xa8u,0)=0x1u;
M32(ebp-0xb0u,0)=edi;
goto L1956144;
L195613e:;
edi=M32(ebp-0xb0u,0);
L1956144:;
eax=M32(ecx+eax,20);
ecx=M32(ebp-0xacu,0);
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=0;
M32(ebp-0xb4u,0)=esi;
{u32 a=M32(ebp-0x54u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L195618f;}
L195615f:;
eax=M32(ebp-0x88u,0);
edx=M32(ebp-0x14u,0);
edx=M32(eax+edx,20);
eax=M32(ebp-0x4cu,0);
eax=eax+0x14u;
L1956172:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956181;}
L1956176:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x20u;
{u32 a=ecx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956172;}
L195617f:;
goto L195618f;
L1956181:;
eax=M32(ebp-0x4cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ecx+eax,20)=0xffffffffu;
L195618f:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x20u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956095;}
L19561ab:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x54u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1956239;}
L19561b9:;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x54u,0);
ecx=ecx+0x14u;
M32(ebp-0x1cu,0)=ecx;
L19561c5:;
edi=M32(ecx,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195622b;}
L19561cc:;
esi=M32(ebp-0x38u,0);
edx=0;
ecx=M32(ebp-0x7cu,0);
M32(ebp-0x14u,0)=esi;
L19561d7:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19561f0;}
L19561dd:;

L19561e0:;
esi=M32(ebp-0x28u,0);
{u32 a=M32(esi+eax*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa==fb)){goto L1956216;}
L19561eb:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19561e0;}
L19561f0:;
esi=M32(esi,4);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956210;}
L19561f9:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,12);

L1956200:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195638d;}
L1956208:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956200;}
L1956210:;
ecx=M32(ebp-0x7cu,0);
esi=M32(ebp-0x14u,0);
L1956216:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x24u;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19561d7;}
L1956222:;
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
L195622b:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x20u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19561c5;}
L1956239:;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x31u,0)=0x1u;
edi=M32(eax,64);
eax=M32(edi,40);
ecx=M32(edi,44);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1956365;}
L1956251:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956259;}
L1956255:;
eax=eax+eax;
goto L195625e;
L1956259:;
eax=0x1u;
L195625e:;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1956365;}
L1956269:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195628c;}
L195626d:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1956282)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x2cu,0)=eax;
edx=eax;
goto L1956291;
L195628c:;
edx=0;
M32(ebp-0x2cu,0)=edx;
L1956291:;
eax=M32(edi,40);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19562d2;}
L195629b:;
ecx=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=ecx;
eax=edx;
L19562a5:;
esi=M32(edi,48);
esi=esi+ecx;
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19562b2)g_esp=esp;eax=f_1956d90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
x0=MV(esi,20);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x24u;
MV(eax,20)=x0;
eax=eax+0x24u;
M32(ebp-0x18u,0)=ecx;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L19562a5;}
L19562d2:;
edx=M32(edi,40);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956338;}
L19562dc:;
eax=0;
M32(ebp-0x18u,0)=eax;
L19562e1:;
esi=M32(edi,48);
esi=esi+eax;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195630d;}
L19562f1:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195630d;}
L19562f7:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3d14e80u,0);CP(0x1956304)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
edx=M32(ebp-0x1cu,0);
L195630d:;
eax=eax+0x24u;
M8(esi,16)=0x1u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(ebp-0x4u,0)=0x14u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L19562e1;}
L1956338:;
eax=M32(edi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956355;}
L195633f:;
{u8 a=M8(edi,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956355;}
L1956345:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1956352)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956355:;
eax=M32(ebp-0x2cu,0);
M32(edi,48)=eax;
eax=M32(ebp-0x14u,0);
M8(edi,52)=0x1u;
M32(edi,44)=eax;
L1956365:;
eax=M32(edi,40);
ecx=(eax+eax*8);
eax=M32(edi,48);
esi=(eax+ecx*4);
eax=(ebp-0xb8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x195637f)g_esp=esp;eax=f_1956d90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0xa4u,0);
MV(esi,20)=x0;
{u32 t=(edi+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L195638d:;
M8(ebp-0x4u,0)=0x17u;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19563b4;}
L195639b:;
{u8 a=M8(ebp-0x84u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19563b4;}
L19563a4:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19563b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19563b4:;
M8(ebp-0x84u,0)=0x1u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M8(ebp-0x4u,0)=0x18u;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19563f7;}
L19563e7:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19563f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19563f7:;
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956418;}
L1956402:;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956418;}
L1956408:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1956415)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956418:;
{u8 a=M8(ebp-0x31u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x48u,0)=0x1u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x4u,0)=0x11u;
if((fa!=fb)){goto L1956617;}
L195643f:;
edx=M32(ebp-0x7cu,0);
L1956442:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956617;}
L195644f:;

L1956450:;
ecx=M32(ebp-0x28u,0);
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x38u,0);
eax=(eax+eax*8);
esi=(ecx+eax*4);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb8u);
CP(0x195646b)g_esp=esp;eax=f_1956d90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(esi,20);
MV(ebp-0x130u,0)=x0;
MV(ebp-0xa4u,0)=x0;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x4u,0)=0x1au;
edi=M32(eax,64);
eax=M32(edi,40);
ecx=M32(edi,44);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19565b4;}
L1956495:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195649d;}
L1956499:;
eax=eax+eax;
goto L19564a2;
L195649d:;
eax=0x1u;
L19564a2:;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19565b4;}
L19564ad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19564d0;}
L19564b1:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19564c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x2cu,0)=eax;
edx=eax;
goto L19564d5;
L19564d0:;
edx=0;
M32(ebp-0x2cu,0)=edx;
L19564d5:;
eax=M32(edi,40);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195651d;}
L19564df:;
ecx=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=ecx;
eax=edx;

L19564f0:;
esi=M32(edi,48);
esi=esi+ecx;
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19564fd)g_esp=esp;eax=f_1956d90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
x0=MV(esi,20);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x24u;
MV(eax,20)=x0;
eax=eax+0x24u;
M32(ebp-0x18u,0)=ecx;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L19564f0;}
L195651d:;
edx=M32(edi,40);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956587;}
L1956527:;
eax=0;
M32(ebp-0x18u,0)=eax;

L1956530:;
esi=M32(edi,48);
esi=esi+eax;
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195655c;}
L1956540:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195655c;}
L1956546:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3d14e80u,0);CP(0x1956553)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
edx=M32(ebp-0x1cu,0);
L195655c:;
eax=eax+0x24u;
M8(esi,16)=0x1u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(ebp-0x4u,0)=0x1au;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L1956530;}
L1956587:;
eax=M32(edi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19565a4;}
L195658e:;
{u8 a=M8(edi,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19565a4;}
L1956594:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19565a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19565a4:;
eax=M32(ebp-0x2cu,0);
M32(edi,48)=eax;
eax=M32(ebp-0x14u,0);
M8(edi,52)=0x1u;
M32(edi,44)=eax;
L19565b4:;
eax=M32(edi,40);
ecx=(eax+eax*8);
eax=M32(edi,48);
esi=(eax+ecx*4);
eax=(ebp-0xb8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19565ce)g_esp=esp;eax=f_1956d90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x130u,0);
MV(esi,20)=x0;
{u32 t=(edi+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x1du;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956603;}
L19565ea:;
{u8 a=M8(ebp-0xa8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956603;}
L19565f3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1956600)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956603:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x4u,0)=0x11u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956450;}
L1956617:;
M8(ebp-0x4u,0)=0x1eu;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956632;}
L1956622:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195662f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956632:;
M8(ebp-0x4u,0)=0x10u;
edi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x60u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1955be5;}
L1956644:;
eax=M32(ebp-0x3cu,0);
ecx=M32(eax,64);
CP(0x195664f)g_esp=esp;eax=f_195df50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1fu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195666a;}
L195665a:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1956667)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L195666a:;
ecx=(ebp-0xccu);
CP(0x1956675)g_esp=esp;eax=f_1956cb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x20u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956690;}
L1956680:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x195668d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956690:;
ecx=(ebp-0x16cu);
CP(0x195669b)g_esp=esp;eax=f_1937400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x21u;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19566bc;}
L19566ac:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19566b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19566bc:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19566e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19566e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x828u;
x0=v_d(M32(0x39911b0u,0));
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(esp,24)=x0[0];
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
x0=MV(esi,0);
x1=x0;
MV(esp,28)=x0;
x1=S_mulps(x1,x0);
M32(eax,8)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
M32(eax,12)=0x0u;
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(0x398f7b0u,0));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L195675a;}
L1956751:;
x0=MV(0x3993a10u,0);
goto L1956778;
L195675a:;
x0=x2;
g_x0=x0;CP(0x1956762)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esi,0));
L1956778:;
esi=M32(esp,12);
edi=0;
ecx=esi;
MV(esp,32)=x0;
M32(esp,16)=edi;
eax=M32(esi,0);
eax=M32(eax,100);
{u32 t=eax;CP(0x1956790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19568a7;}
L1956798:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,100);
{u32 t=eax;CP(0x19567a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-edi;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19567bf;}
L19567aa:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,100);
{u32 t=eax;CP(0x19567b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
edi=edi-M32(esp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19567f1;}
L19567bd:;
goto L19567c4;
L19567bf:;
edi=0x80u;
L19567c4:;
ecx=(esp+48);
esi=0;
M32(esp,20)=ecx;

L19567d0:;
edx=M32(esp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
eax=M32(edx,0);
{u32 t=M32(eax,112);CP(0x19567dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(esp,20)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19567d0;}
L19567ed:;
esi=M32(esp,12);
L19567f1:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1956853;}
L19567f6:;
x3=v_d(M32(0x39911bcu,0));
edx=edx|0xffffffffu;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195684b;}
L1956807:;
x5=MV(esp,32);

L1956810:;
eax=ecx;
x1=x5;
eax=eax+eax;
x4=x3;
x1=S_mulps(x1,MV(esp+eax*8,48));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L195683c;}
L1956839:;
x3=x2;
L195683c:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956810;}
L195684b:;
M32(esp,24)=x3[0];
goto L1956871;
L1956853:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(esp+40);
ecx=(esp+56);
CP(0x1956866)g_esp=esp;eax=f_1943ae0(ecx,edx);esp+=4;edx=RG(edx);
x3=v_d(M32(esp,32));
esp=esp+0x8u;
edx=eax;
L1956871:;
{double a=v_f(x3),b=MF(esp,28);da=a;db=b;}
if((!(da>db))){goto L195688b;}
L1956878:;
eax=M32(ebp,8);
edx=edx+edx;
M32(esp,28)=x3[0];
x0=MV(esp+edx*8,48);
MV(eax,0)=x0;
L195688b:;
edx=M32(esi,0);
ecx=esi;
edi=M32(esp,16);
edi=edi-0xffffff80u;
M32(esp,16)=edi;
edx=M32(edx,100);
{u32 t=edx;CP(0x195689f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956798;}
L19568a7:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_19568c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19568c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x818u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,16);
M32(esp,16)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956a46;}
L19568df:;
edi=M32(ebp,12);
eax=(edi+12);

L19568f0:;
M32(eax,0)=0xdd5e0b6bu;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19568f0;}
L19568fe:;
{u32 t=(ebp+8),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L1956901:;
eax=M32(esi,0);
ecx=esi;
M32(esp,16)=0x0u;
eax=M32(eax,100);
{u32 t=eax;CP(0x1956912)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956a36;}
L195691a:;

L1956920:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,100);
{u32 t=eax;CP(0x1956929)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-M32(esp,16);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1956949;}
L1956934:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,100);
{u32 t=eax;CP(0x195693d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
edi=edi-M32(esp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956979;}
L1956947:;
goto L195694e;
L1956949:;
edi=0x80u;
L195694e:;
ecx=(esp+32);
esi=0;
M32(esp,24)=ecx;
L1956958:;
edx=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
eax=M32(edx,0);
{u32 t=M32(eax,112);CP(0x1956965)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(esp,24)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956958;}
L1956975:;
esi=M32(esp,20);
L1956979:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19569e6;}
L195697e:;
x3=v_d(M32(0x39911bcu,0));
edx=edx|0xffffffffu;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19569db;}
L195698f:;
esi=M32(ebp,8);
eax=M32(ebp,12);
x5=MV(esi+eax,0);
esi=M32(esp,20);

L19569a0:;
eax=ecx;
x1=x5;
eax=eax+eax;
x4=x3;
x1=S_mulps(x1,MV(esp+eax*8,32));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L19569cc;}
L19569c9:;
x3=x2;
L19569cc:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19569a0;}
L19569db:;
edi=M32(ebp,12);
M32(esp,28)=x3[0];
goto L1956a09;
L19569e6:;
edx=M32(ebp,8);
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=(esp+40);
edx=(edx+edi);
CP(0x19569fe)g_esp=esp;eax=f_1943ae0(ecx,edx);esp+=4;edx=RG(edx);
x3=v_d(M32(esp,36));
esp=esp+0x8u;
edx=eax;
L1956a09:;
{double a=v_f(x3),b=MF(edi,12);da=a;db=b;}
if((!(da>db))){goto L1956a1e;}
L1956a0f:;
edx=edx+edx;
x0=MV(esp+edx*8,32);
MV(edi,0)=x0;
M32(edi,12)=x3[0];
L1956a1e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esp+16),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(eax,100);
{u32 t=eax;CP(0x1956a2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956920;}
L1956a36:;
edi=edi+0x10u;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=edi;
if((fa!=fb)){goto L1956901;}
L1956a46:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1956a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};
L1956a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1956a63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(esp+48);
MF(esp,12)=(float)ST(0);fp_pop();
CP(0x1956a70)g_esp=esp;f_8819f0(ecx,0);esp+=4;
eax=M32(esi,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+36);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ecx;
ecx=(esp+56);
MV(esp,104)=x0;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x1956a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x4=MV(esp,16);
x4=S_subps(x4,MV(esp,32));
x1=v_d(M32(0x398fc00u,0));
x0=v_d(M32(esp,12));
x1=S_shufps(x1,x1,128);
eax=M32(ebp,12);
x4=S_andps(x4,MV(0x3994a30u,0));
x4=S_mulps(x4,x1);
M32(esp,28)=0x0u;
x1=v_d(M32(ebp,8));
x1=S_mulss(x1,v_d(M32(0x398f9dcu,0)));
esi=M32(esp,0);esp+=4;
x2=x4;
x3=x4;
x2=S_shufps(x2,x4,85);
x3=S_addss(x3,x0);
x4=S_shufps(x4,x4,170);
x2=S_addss(x2,x0);
x4=S_addss(x4,x0);
x3=S_addss(x3,x3);
x2=S_addss(x2,x2);
x4=S_addss(x4,x4);
x3=S_mulss(x3,x3);
x4=S_mulss(x4,x4);
x2=S_mulss(x2,x2);
x0=x4;
x4=S_addss(x4,x3);
x0=S_addss(x0,x2);
x2=S_addss(x2,x3);
M32(esp,16)=x4[0];
M32(esp,12)=x0[0];
x0=x1;
x0=S_shufps(x0,x0,128);
M32(esp,20)=x2[0];
x0=S_mulps(x0,MV(esp,12));
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1956b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1956b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x6cu;
eax=M32(ebp,8);
x0=MV(0x3994940u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+16);
x0=S_andps(x0,MV(eax,0));
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
MV(esi,16)=x0;
ecx=esi;
eax=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x3d1e3d0u;
M8(esi,112)=0x1u;
MV(esp,28)=x0;
MV(esp,44)=x0;
MV(esp,60)=x0;
MV(esp,76)=x0;
MV(esp,92)=x0;
MV(esp,108)=x0;
{u32 t=M32(eax,76);CP(0x1956b95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(esi,48));
x0=x1;
x0=S_addss(x0,v_d(M32(esp,16)));
M32(esi,96)=x0[0];
x0=v_d(M32(esp,64));
x0=S_subss(x0,x1);
M32(esi,80)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esp,36)));
M32(esi,100)=x0[0];
x0=v_d(M32(esp,84));
x0=S_subss(x0,x1);
M32(esi,84)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esp,56)));
M32(esi,104)=x0[0];
x0=v_d(M32(esp,104));
x0=S_subss(x0,x1);
M32(esi,88)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1956c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1956c00:;
M32(ecx,4)=0x20u;
eax=ecx;
M32(ecx,8)=0x0u;
M32(ecx,16)=0x3f800000u;
M32(ecx,20)=0x3f800000u;
M32(ecx,24)=0x3f800000u;
M32(ecx,28)=0x0u;
M32(ecx,48)=0x3d23d70au;
M32(ecx,64)=0x0u;
M32(ecx,0)=0x38f5708u;
M32(ecx,80)=0x3f800000u;
M32(ecx,84)=0x3f800000u;
M32(ecx,88)=0x3f800000u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0xbf800000u;
M32(ecx,100)=0xbf800000u;
M32(ecx,104)=0xbf800000u;
M32(ecx,108)=0x0u;
M8(ecx,112)=0x0u;
esp+=4;return eax;
}
u32 f_1956c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1956c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1956c8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1956ca1)g_esp=esp;eax=f_1945fb0(ecx,0);esp+=20;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1956cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1956cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956d37;}
L1956cda:;
ebx=0;

L1956ce0:;
esi=M32(edi,12);
esi=esi+ebx;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956d0c;}
L1956cf3:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956d0c;}
L1956cf9:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3d14e80u,0);CP(0x1956d06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L1956d0c:;
ebx=ebx+0x24u;
M8(esi,16)=0x1u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L1956ce0;}
L1956d37:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956d54;}
L1956d3e:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956d54;}
L1956d44:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1956d51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1956d54:;
ecx=M32(ebp-0xcu,0);
M8(edi,16)=0x1u;
M32(edi,12)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1956d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1956d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+12);
M32(ebp-0x4u,0)=edi;
M32(esi,0)=0x0u;
M32(ebp-0xcu,0)=esi;
M8(edi,16)=0x1u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
ebx=M32(ebx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1956dd4;}
L1956dc6:;
M32(edi,4)=ebx;
L1956dc9:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1956dd4:;
if(((i32)fr<=0)){goto L1956eaa;}
L1956dda:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebx*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1956df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
eax=M32(edi,4);
ecx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956e13;}
L1956e01:;
edi=eax;
L1956e03:;
eax=M32(esi,0);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956e03;}
L1956e10:;
edi=M32(ebp-0x4u,0);
L1956e13:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1956e32;}
L1956e19:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1956e32;}
L1956e1f:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1956e2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
L1956e32:;
M32(esi,0)=edx;
ecx=(edi+12);
esi=0;
M8(edi,16)=0x1u;
M32(edi,8)=ebx;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1956e92;}
L1956e45:;
eax=(ebx-0x1u);
eax=(edx+eax*4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1956e53;}
L1956e4f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1956e92;}
L1956e53:;
eax=ebx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1956e61;}
L1956e5c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1956e61:;
ecx=ebx;
ecx=ecx-eax;
esi=0;
L1956e67:;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956e67;}
L1956e6e:;
edi=M32(ebp-0x8u,0);
eax=(ecx+3);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x4u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1956ea7;}
L1956e8f:;
ecx=M32(ebp-0xcu,0);
L1956e92:;
eax=M32(ecx,0);
M32(eax+esi*4,0)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956e92;}
L1956ea0:;
edx=M32(ecx,0);
M32(edi,4)=ebx;
goto L1956eb7;
L1956ea7:;
esi=M32(ebp-0xcu,0);
L1956eaa:;
edx=M32(esi,0);
M32(edi,4)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1956dc9;}
L1956eb7:;
edi=M32(ebp,8);
ecx=0;

L1956ec0:;
eax=M32(edi,12);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1956ec0;}
L1956ece:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1956ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1956ef0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebx,12);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
L1956f14:;
edi=eax;
M32(ebp-0x8u,0)=edx;
eax=eax+edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,12);
edx=M32(eax,20);
x7=MV(eax,0);
x4=v_d(M32(eax,16));
M32(ebp-0x14u,0)=edx;
goto L1956f39;
L1956f36:;
ecx=M32(ebp-0xcu,0);
L1956f39:;
ecx=M32(ecx,12);
eax=edi;
esi=M32(ebx,8);
M32(ebp-0x4u,0)=ecx;
ecx=ecx+0x14u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;

L1956f50:;
x5=v_d(M32(ecx-0x4u,0));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1956f66;}
L1956f5e:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto L1956fc7;
L1956f66:;
x1=MV(ecx-0x14u,0);
x1=S_subps(x1,MV(esi,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x1);
x0=x1;
x6=x1;
x0=S_shufps(x0,x1,85);
x6=S_addss(x6,x0);
x1=S_movhlps(x1,x1);
x6=S_addss(x6,x1);
x1=x7;
x1=S_subps(x1,MV(esi,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x1);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1956fc2;}
L1956fba:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto L1956fc7;
L1956fc2:;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
L1956fc7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1956fd4;}
L1956fcb:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x20u;
goto L1956f50;
L1956fd4:;
esi=M32(ebp-0x8u,0);
eax=esi;
ecx=M32(ebp-0x4u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x14u;
M32(ebp-0x10u,0)=edi;
ecx=ecx+eax;
edi=M32(ebx,8);

L1956ff0:;
x0=v_d(M32(ecx-0x4u,0));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1957006;}
L1956ffe:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto L1957067;
L1957006:;
x1=x7;
x1=S_subps(x1,MV(edi,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x1);
x0=x1;
x6=x1;
x0=S_shufps(x0,x1,85);
x6=S_addss(x6,x0);
x1=S_movhlps(x1,x1);
x6=S_addss(x6,x1);
x1=MV(ecx-0x14u,0);
x1=S_subps(x1,MV(edi,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x1);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1957062;}
L195705a:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
goto L1957067;
L1957062:;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
L1957067:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1957074;}
L195706b:;
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=ecx-0x20u;
goto L1956ff0;
L1957074:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19570de;}
L195707e:;
eax=M32(ebp-0x4u,0);
edx=edi;
ecx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=M32(edx+eax,20);
x1=MV(edx+eax,0);
x0=MV(ecx+eax,0);
MV(edx+eax,0)=x0;
eax=M32(ecx+eax,16);
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x4u,0);
M32(edx+esi,16)=eax;
eax=esi;
eax=M32(ecx+eax,20);
M32(edx+esi,20)=eax;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
eax=M32(eax,12);
M32(eax+ecx,20)=esi;
esi=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
MV(eax+ecx,0)=x1;
M32(eax+ecx,16)=x5[0];
M32(ebp-0x8u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1956f36;}
L19570de:;
eax=M32(ebx,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19570f2;}
L19570e5:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19570f2)g_esp=esp;eax=f_1956ef0(ecx,0);esp+=16;
L19570f2:;
edx=M32(ebx,16);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1957106;}
L19570f9:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(ebx,12)=eax;
goto L1956f14;
L1957106:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1957120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1957120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19571da;}
L1957133:;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19571da;}
L195713d:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,8);
edi=M32(esi,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19571c9;}
L195714c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1957154;}
L1957150:;
edi=edi+edi;
goto L1957159;
L1957154:;
edi=0x1u;
L1957159:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19571c9;}
L195715d:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195717f;}
L1957162:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1957178)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
ebx=eax;
goto L1957181;
L195717f:;
ebx=0;
L1957181:;
edx=M32(esi,4);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L195719e;}
L195718a:;

L1957190:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1957190;}
L195719e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19571bb;}
L19571a5:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19571bb;}
L19571ab:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19571b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19571bb:;
eax=M32(ebp-0x4u,0);
M32(esi,12)=ebx;
M8(esi,16)=0x1u;
M32(esi,8)=edi;
ebx=M32(esp,0);esp+=4;
L19571c9:;
edx=M32(esi,4);
ecx=M32(esi,12);
eax=M32(eax,12);
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
L19571da:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19571e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19571e0:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19571ed;}
L19571e7:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19571ef;}
L19571ed:;
eax=0;
L19571ef:;
esp+=4;g_esp=esp;return eax;
}
u32 f_19571f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19571f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=0xd0u;
ecx=M32(edi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1957206)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1957223)g_esp=esp;eax=f_1957250(ecx,edx);esp+=36;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1957230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1957230:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14e98u;
esp-=4;M32(esp,0)=0x38f580cu;
SG(edi);CP(0x1957248)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1957250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
L1957250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3205u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=0x38f5344u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(ecx,4)=eax;
eax=M32(ebp,8);
edi=(ecx+32);
esi=M32(ebp,20);
M32(ebp-0x4u,0)=0x0u;
M32(ecx,12)=eax;
eax=M32(ebp,32);
M32(ecx,20)=eax;
eax=M32(ebp,36);
M32(ecx,0)=0x38f5878u;
M8(ecx,8)=0x0u;
M8(ecx,16)=0x0u;
M32(ecx,24)=eax;
ecx=M32(ebp,16);
esi=M32(esi,4);
M32(ebp,12)=edi;
ecx=M32(ecx,4);
eax=M32(ebp,28);
M8(ebp-0x4u,0)=0x1u;
M32(edi,0)=0x38f5520u;
M32(edi,32)=eax;
eax=M32(ebp,24);
M32(edi,36)=eax;
M32(edi,16)=0x0u;
M32(edi,20)=0x3f800000u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,40)=ecx;
M32(edi,44)=esi;
eax=M32(ecx,4);
M32(edi,48)=eax;
eax=M32(esi,4);
M32(edi,52)=eax;
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1957300)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
MF(edi,56)=(float)ST(0);fp_pop();
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,48);
{u32 t=eax;CP(0x195730c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,16);
x1=(V){0,0,0,0};
ecx=M32(ebp,20);
MF(edi,60)=(float)ST(0);fp_pop();
x0=v_d(M32(edx,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1957370;}
L1957326:;
x0=v_d(M32(edx,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1957370;}
L1957334:;
x0=v_d(M32(edx,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1957370;}
L1957342:;
x0=v_d(M32(ecx,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1957370;}
L1957350:;
x0=v_d(M32(ecx,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1957370;}
L195735e:;
x0=v_d(M32(ecx,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1957370;}
L195736c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1957372;
L1957370:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1957372:;
M8(edi,64)=(u8)eax;
x0=MV(edx,32);
eax=M32(ebp-0x10u,0);
MV(edi,80)=x0;
x0=MV(ecx,32);
ecx=M32(ebp-0xcu,0);
MV(edi,96)=x0;
M8(edi,112)=0x0u;
M32(edi,120)=0x0u;
M32(edi,128)=0x0u;
M32(edi,132)=0x0u;
M32(edi,136)=0x0u;
M32(edi,140)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_19573d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19573d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x38f5878u;
if((fa==fb)){goto L195740e;}
L19573fe:;
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195740e;}
L1957405:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x195740e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L195740e:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,32)=0x38f552cu;
M32(esi,0)=0x38f5344u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1957436;}
L1957428:;
ecx=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1957436)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1957436:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19574c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19574c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
x1=v_d(M32(ebp,16));
esp=esp-0x8cu;
{u8 a=M8(ecx,240),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
eax=M32(ebp,12);
x4=MV(0x399a9d0u,0);
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L1957726;}
L19574ec:;
x7=MV(0x3994a30u,0);
x4=S_xorps(x4,MV(ecx,96));
x6=x7;
x6=S_andps(x6,MV(ecx,80));
x4=S_andps(x4,x7);
x3=MV(ecx,48);
x2=x4;
x0=MV(ecx,64);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(edx,0));
x1=S_addps(x1,MV(eax,0));
MV(esp,64)=x1;
x1=x3;
x3=S_unpcklps(x3,x0);
x1=S_unpckhps(x1,x0);
x5=x3;
x3=S_shufps(x3,x6,196);
x0=x4;
x2=S_mulps(x2,x3);
x5=S_shufps(x5,x6,222);
x6=v_sd(x6,x1);
x0=S_mulps(x0,x5);
x4=S_mulps(x4,x6);
MV(esp,16)=x3;
x3=x2;
x2=S_unpckhps(x2,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x1=x4;
MV(esp,32)=x5;
x1=S_unpcklps(x1,x0);
x0=x7;
x5=MV(ecx,176);
x0=S_andps(x0,x4);
x0=v_sd(x0,x2);
x7=MV(ecx,208);
x2=x3;
MV(esp,48)=x6;
x6=MV(ecx,192);
x4=x5;
x2=S_movlhps(x2,x1);
x1=S_movhlps(x1,x3);
x3=x5;
x2=S_addps(x2,x1);
x4=S_shufps(x4,x5,0);
x1=x7;
x5=x6;
x5=S_shufps(x5,x6,0);
x2=S_addps(x2,x0);
x0=x6;
x6=x7;
x6=S_shufps(x6,x7,0);
x0=S_mulps(x0,x2);
x3=S_mulps(x3,x2);
x1=S_mulps(x1,x2);
x2=x3;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
MV(esp,80)=x2;
x0=x1;
x2=(V){0,0,0,0};
x0=S_unpcklps(x0,x2);
x2=MV(0x3994a30u,0);
MV(esp,96)=x0;
x0=x2;
x0=S_andps(x0,x1);
x0=v_sd(x0,x3);
x3=MV(ecx,192);
MV(esp,112)=x0;
x0=x2;
x0=S_andps(x0,MV(esp,16));
x6=S_mulps(x6,x0);
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x0=x2;
x2=MV(ecx,176);
x0=S_andps(x0,MV(esp,32));
x1=x2;
x1=S_shufps(x1,x2,85);
MV(esp,16)=x6;
x1=S_mulps(x1,x0);
x6=MV(ecx,176);
x1=S_addps(x1,x4);
x2=x3;
x6=S_shufps(x6,x6,170);
x2=S_shufps(x2,x3,85);
x3=x7;
x2=S_mulps(x2,x0);
x3=S_shufps(x3,x7,85);
x3=S_mulps(x3,x0);
x0=MV(0x3994a30u,0);
x2=S_addps(x2,x5);
x0=S_andps(x0,MV(esp,48));
x6=S_mulps(x6,x0);
x3=S_addps(x3,MV(esp,16));
x5=MV(esp,64);
x7=S_shufps(x7,x7,170);
x7=S_mulps(x7,x0);
MV(esp,48)=x6;
x4=MV(esp,48);
x4=S_addps(x4,x1);
x1=MV(ecx,192);
x1=S_shufps(x1,x1,170);
x7=S_addps(x7,x3);
x1=S_mulps(x1,x0);
x3=x5;
x0=x5;
x3=S_mulps(x3,x4);
x1=S_addps(x1,x2);
x5=S_mulps(x5,x7);
x4=x3;
x0=S_mulps(x0,x1);
x2=x5;
x1=MV(0x3994a30u,0);
x1=S_andps(x1,x5);
x5=MV(esp,80);
x3=S_unpckhps(x3,x0);
x4=S_unpcklps(x4,x0);
x1=v_sd(x1,x3);
x0=(V){0,0,0,0};
x3=x5;
x2=S_unpcklps(x2,x0);
x0=MV(esp,96);
x3=S_movlhps(x3,x0);
x0=S_movhlps(x0,x5);
x3=S_addps(x3,x0);
x0=x4;
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x4);
x0=S_addps(x0,x2);
x3=S_addps(x3,MV(esp,112));
x0=S_addps(x0,x1);
x3=S_addps(x3,MV(ecx,224));
x3=S_addps(x3,x0);
x1=x3;
x1=S_subps(x1,MV(eax,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,MV(edx,0));
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x0=(V){0,0,0,0};
x4=S_addss(x4,x1);
x0=v_ss(x0,x4);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(edx,0));
x0=S_addps(x0,x3);
MV(esp,16)=x0;
goto L195795c;
L1957726:;
x4=S_xorps(x4,MV(ecx,160));
x7=(V){0,0,0,0};
x0=MV(eax,0);
x4=S_andps(x4,MV(0x3994a30u,0));
x5=MV(ecx,112);
x3=x4;
x6=MV(0x3994a30u,0);
x6=S_andps(x6,MV(ecx,144));
MV(esp,80)=x0;
x0=MV(ecx,128);
MV(esp,128)=x1;
x1=x5;
x1=S_unpckhps(x1,x0);
x5=S_unpcklps(x5,x0);
x0=x4;
x2=x5;
x5=S_shufps(x5,x6,196);
x3=S_mulps(x3,x5);
x2=S_shufps(x2,x6,222);
x6=v_sd(x6,x1);
x0=S_mulps(x0,x2);
x4=S_mulps(x4,x6);
MV(esp,112)=x2;
x2=x3;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x1=x4;
x0=S_andps(x0,x4);
x1=S_unpcklps(x1,x7);
x0=v_sd(x0,x3);
MV(esp,96)=x6;
x6=MV(ecx,208);
x3=x2;
x3=S_movlhps(x3,x1);
x1=S_movhlps(x1,x2);
x2=MV(ecx,192);
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(ecx,176));
x0=S_mulps(x0,x2);
x3=S_mulps(x3,x6);
x4=x1;
x4=S_unpcklps(x4,x0);
x1=S_unpckhps(x1,x0);
x0=x3;
MV(esp,64)=x4;
x0=S_unpcklps(x0,x7);
x7=MV(0x3994a30u,0);
x7=S_andps(x7,x3);
MV(esp,48)=x0;
x3=MV(ecx,208);
x7=v_sd(x7,x1);
x1=MV(ecx,176);
MV(esp,32)=x7;
x4=x1;
x7=MV(0x3994a30u,0);
x0=x7;
x4=S_shufps(x4,x1,0);
x1=S_shufps(x1,MV(ecx,176),85);
x0=S_andps(x0,x5);
x5=x2;
x6=S_shufps(x6,x3,0);
x3=S_shufps(x3,MV(ecx,208),85);
x5=S_shufps(x5,x2,0);
x2=S_shufps(x2,MV(ecx,192),85);
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x6=S_mulps(x6,x0);
x0=x7;
x0=S_andps(x0,MV(esp,112));
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x3=S_mulps(x3,x0);
x0=x7;
x7=MV(ecx,176);
x0=S_andps(x0,MV(esp,96));
x7=S_shufps(x7,x7,170);
x7=S_mulps(x7,x0);
x1=S_addps(x1,x4);
MV(esp,16)=x7;
x4=MV(esp,16);
x2=S_addps(x2,x5);
x5=MV(ecx,208);
x3=S_addps(x3,x6);
x5=S_shufps(x5,x5,170);
x5=S_mulps(x5,x0);
x4=S_addps(x4,x1);
x1=MV(ecx,192);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x3);
MV(esp,16)=x4;
x0=MV(esp,16);
x1=S_addps(x1,x2);
x2=MV(esp,80);
x0=S_mulps(x0,x2);
x1=S_mulps(x1,x2);
x5=S_mulps(x5,x2);
x4=x0;
x0=S_unpckhps(x0,x1);
x4=S_unpcklps(x4,x1);
x1=(V){0,0,0,0};
x2=x5;
x2=S_unpcklps(x2,x1);
x1=MV(0x3994a30u,0);
x1=S_andps(x1,x5);
x5=MV(esp,64);
x1=v_sd(x1,x0);
x3=x5;
x0=MV(esp,48);
x3=S_movlhps(x3,x0);
x0=S_movhlps(x0,x5);
x3=S_addps(x3,x0);
x0=x4;
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x4);
x0=S_addps(x0,x2);
x2=MV(esp,128);
x2=S_shufps(x2,x2,128);
x3=S_addps(x3,MV(esp,32));
x2=S_mulps(x2,MV(edx,0));
x0=S_addps(x0,x1);
x3=S_addps(x3,MV(ecx,224));
x2=S_addps(x2,MV(eax,0));
x3=S_addps(x3,x0);
x2=S_subps(x2,x3);
MV(esp,16)=x3;
x2=S_andps(x2,MV(0x3994a30u,0));
x2=S_mulps(x2,MV(edx,0));
x0=x2;
x4=x2;
x0=S_shufps(x0,x2,85);
x4=S_addss(x4,x0);
x2=S_movhlps(x2,x2);
x4=S_addss(x4,x2);
L195795c:;
ecx=M32(ecx,32);
esi=(esp+16);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x1957970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1957980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1957980:;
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
M32(esi,0)=0x38f5864u;
if(((i8)fr==0)){goto L19579b3;}
L19579a7:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19579b3)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19579b3:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19579d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19579d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x14cu;
{u8 a=M8(0x3d14e98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L1957a2e;}
L19579f4:;
eax=0xfff0u;
M32(esp,336)=0x38d1b717u;
{u32 t=(esp+304),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)&b);}
eax=(esp+32);
M32(esi,68)=eax;
eax=M32(esi,0);
M8(esp,346)=0x0u;
{u32 t=M32(eax,8);CP(0x1957a20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,68)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1957a2e:;
eax=M32(ebp,24);
M32(esi,68)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,8);CP(0x1957a39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1957a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1957a40:;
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
esp-=4;M32(esp,0)=0x27e3256u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2f8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=esi;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1957aa7;}
L1957a7f:;
ecx=M32(esi,4);
edi=M32(ebx,12);
eax=M32(ecx,0);
edx=M32(eax,8);
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1957aa0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,12)=eax;
M8(esi,8)=0x1u;
L1957aa7:;
edi=M32(ebx,20);
eax=M32(esi,12);
edx=M32(ebx,12);
M32(edi,4)=eax;
eax=M32(ebx,8);
edx=M32(edx,4);
M32(ebp-0x24u,0)=edx;
ecx=M32(eax,4);
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ecx,4),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1957ed3;}
L1957acc:;
{u32 a=M32(edx,4),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1957ed3;}
L1957ad6:;
eax=M32(esi,12);
x2=(V){0,0,0,0};
esi=M32(edx,64);
ecx=M32(ecx,64);
M32(ebp-0x14u,0)=0x3u;
x0=v_d(M32(eax,392));
eax=M32(ebx,12);
x7=v_d(M32(edx+esi*4,32));
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x64u,0)=0x0u;
eax=M32(eax,16);
M32(ebp-0x58u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x94u,0)=0x0u;
edi=M32(eax,16);
eax=(ecx+2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1957b20);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x28u,0);
x0=v_d(M32(eax+edx*4,32));
x6=v_d(M32(eax+ecx*4,32));
eax=(esi+2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1957b36);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax+edx*4,32));
eax=M32(ebp-0x58u,0);
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edi+ecx*4,0));
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi+ecx*4,16));
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(edi+ecx*4,32));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(eax+esi*4,0));
x1=MV(ebp-0x70u,0);
x5=MV(eax,48);
x5=S_subps(x5,MV(edi,48));
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(eax+esi*4,16));
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(eax+esi*4,32));
x5=S_andps(x5,MV(0x3994a30u,0));
M32(ebp-0x98u,0)=x0[0];
x1=S_mulps(x1,MV(ebp-0xa0u,0));
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x3=S_addss(x3,x1);
x1=MV(ebp-0x70u,0);
x1=S_mulps(x1,x5);
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x4=S_addss(x4,x1);
x1=MV(ebp-0xa0u,0);
x1=S_mulps(x1,x5);
MV(ebp-0x90u,0)=x4;
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
MV(ebp-0xd0u,0)=x4;
x0=MV(ebp-0xd0u,0);
x0=S_addss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
MV(ebp-0xd0u,0)=x0;
x0=x3;
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(ebp-0x24u,0)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
x1=v_d(M32(0x399a9d0u,0));
x4=MV(ebp-0x90u,0);
if(!parity((u8)fr)){goto L1957c7a;}
L1957c53:;
x0=v_d(M32(ebp-0xd0u,0));
x2=x6;
x0=S_mulss(x0,x3);
x2=S_xorps(x2,x1);
x4=S_subss(x4,x0);
x4=S_divss(x4,v_d(M32(ebp-0x24u,0)));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1957c7a;}
L1957c73:;
x2=x6;
x2=S_minss(x2,x4);
L1957c7a:;
x4=x3;
x0=x7;
x4=S_mulss(x4,x2);
x0=S_xorps(x0,x1);
x4=S_subss(x4,v_d(M32(ebp-0xd0u,0)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1957c9d;}
L1957c94:;
x4=x0;
x3=S_mulss(x3,x0);
goto L1957ca9;
L1957c9d:;
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1957cc3;}
L1957ca2:;
x4=x7;
x3=S_mulss(x3,x7);
L1957ca9:;
x3=S_addss(x3,v_d(M32(ebp-0x90u,0)));
x2=x6;
x2=S_xorps(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1957cc3;}
L1957cbc:;
x2=x6;
x2=S_minss(x2,x3);
L1957cc3:;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=v_ss(x0,x2);
x1=v_ss(x1,x4);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0x70u,0));
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(ebp-0xa0u,0));
x5=S_subps(x5,x0);
MV(ebp-0x130u,0)=x1;
x5=S_andps(x5,MV(0x3994a30u,0));
x5=S_addps(x5,x1);
x1=x5;
MV(ebp-0xc0u,0)=x5;
x1=S_mulps(x1,x5);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
x0=x2;
MV(ebp-0x80u,0)=x2;
g_x0=x0;CP(0x1957d26)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
x1=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x28u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x18u,0)=x0[0];
if((da>db)){goto L1957e82;}
L1957d43:;
x1=MV(ebp-0x80u,0);
x0=v_d(M32(0x398f724u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1957e1c;}
L1957d58:;
x1=v_d(M32(ebp-0x68u,0));
x2=v_d(M32(ebp-0x6cu,0));
x0=x1;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398fcb0u,0);da=a;db=b;}
x2=S_mulss(x2,x2);
if((!(da>db))){goto L1957dcd;}
L1957d79:;
x0=x1;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1957d89)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0xb0u,0)=0x0u;
x0=v_d(M32(ebp-0x68u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(ebp-0x6cu,0));
x0=S_mulss(x0,x1);
M32(ebp-0xa8u,0)=x0[0];
goto L1957e50;
L1957dcd:;
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1957ddf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0xa8u,0)=0x0u;
x0=v_d(M32(ebp-0x6cu,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
M32(ebp-0xb0u,0)=x0[0];
M32(ebp-0xacu,0)=x1[0];
goto L1957e50;
L1957e1c:;
x0=x1;
g_x0=x0;CP(0x1957e24)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_ss(x0,x1);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0xc0u,0));
MV(ebp-0xb0u,0)=x0;
L1957e50:;
eax=M32(ebp-0x58u,0);
x0=v_d(M32(ebp-0x28u,0));
x1=MV(ebp-0x130u,0);
x0=S_shufps(x0,x0,128);
x1=S_addps(x1,MV(eax,48));
x0=S_mulps(x0,MV(ebp-0xb0u,0));
x0=S_addps(x0,x1);
x1=v_d(M32(ebp-0x1cu,0));
MV(ebp-0x1f0u,0)=x0;
x0=v_d(M32(ebp-0x18u,0));
L1957e82:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
esi=M32(ebx,20);
if((!(da>db))){goto L1957ea5;}
L1957e8a:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0x1f0u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1957ea5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1957ea5:;
ecx=M32(esi,4);
{u32 a=M32(ecx,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cce;}
L1957eb5:;
eax=M32(esi,8);
edx=M32(esi,12);
L1957ebb:;
eax=M32(eax,8);
{u32 a=M32(ecx,384),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cc5;}
L1957eca:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
goto L1958cc9;
L1957ed3:;
M32(esi,72)=ecx;
ecx=edx;
M32(esi,76)=edx;
eax=M32(edx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1957ee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1957eef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ST(0)=ST(0)+(double)MF(ebp-0x18u,0);
eax=M32(esi,12);
edx=M32(ebp-0x28u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(eax,392)));
eax=M32(ebx,8);
eax=M32(eax,16);
x0=S_mulss(x0,x0);
M32(ebp-0x140u,0)=x0[0];
x0=MV(eax,0);
MV(ebp-0x1c0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x1b0u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x1a0u,0)=x0;
x0=MV(eax,48);
eax=M32(ebx,12);
MV(ebp-0x190u,0)=x0;
eax=M32(eax,16);
x0=MV(eax,0);
MV(ebp-0x180u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x170u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x160u,0)=x0;
x0=MV(eax,48);
eax=M32(edx,4);
MV(ebp-0x150u,0)=x0;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1958584;}
L1957f82:;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(ecx,4),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1958584;}
L1957f8f:;
M32(ebp-0x5cu,0)=0x38f5828u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1957fab;}
L1957fa1:;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x0[0];
goto L1957fc7;
L1957fab:;
eax=M32(edx,0);
ecx=edx;
eax=M32(eax,48);
{u32 t=eax;CP(0x1957fb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=(V){0,0,0,0};
L1957fc7:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1957fdf;}
L1957fcd:;
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1957fd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
L1957fdf:;
x1=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x120u,0)=0x38f5850u;
M32(ebp-0x11cu,0)=edi;
M32(ebp-0x100u,0)=x1[0];
M32(ebp-0xfcu,0)=x0[0];
M8(ebp-0xf4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
M8(ebp-0x4u,0)=0x1u;
eax=M32(eax,64);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195857d;}
L1958020:;
edx=M32(ecx,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195811d;}
L195802b:;
eax=M32(esi,12);
x0=v_d(M32(eax,392));
eax=M32(ebx,16);
M32(ebp-0x1cu,0)=x0[0];
{u8 a=M8(eax,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958075;}
L1958044:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
CP(0x1958060)g_esp=esp;eax=f_1960010(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19580f8;}
L195806b:;
x0=v_d(M32(0x39911b8u,0));
goto L19580ba;
L1958075:;
edx=M32(ebx,16);
ecx=(esi+32);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x120u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x1c0u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1958093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0xf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(ebp-0x110u,0);
MV(ebp-0x90u,0)=x0;
x0=v_d(M32(ebp-0xf8u,0));
if((fa==fb)){goto L19580f8;}
L19580b2:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19580f8;}
L19580ba:;
x1=v_d(M32(ebp-0x1cu,0));
ecx=(ebp-0x90u);
eax=M32(ebx,12);
x0=S_subss(x0,x1);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(esp,4)=x1[0];
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x24u,0);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
edx=M32(eax,64);
CP(0x19580f5)g_esp=esp;eax=f_1960f60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
L19580f8:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cce;}
L1958102:;
ecx=M32(edi,4);
{u32 a=M32(ecx,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cce;}
L1958112:;
eax=M32(edi,8);
edx=M32(edi,12);
goto L1957ebb;
L195811d:;
{u32 a=M32(ecx,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195857d;}
L1958127:;
M8(ebp-0x40u,0)=0x1u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
eax=M32(ebx,12);
M8(ebp-0x4u,0)=0x2u;
x3=MV(ecx,80);
x2=x3;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(eax,16);
x0=x3;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x10u;
x0=S_mulps(x0,MV(eax,16));
x2=S_mulps(x2,MV(eax,0));
x3=S_mulps(x3,MV(eax,32));
x4=x2;
x2=S_unpckhps(x2,x0);
x4=S_unpcklps(x4,x0);
x0=(V){0,0,0,0};
x1=x3;
x3=S_andps(x3,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x0);
x3=v_sd(x3,x2);
x0=x1;
x0=S_movhlps(x0,x4);
x4=S_movlhps(x4,x1);
x4=S_addps(x4,x0);
x4=S_addps(x4,x3);
x4=S_addps(x4,MV(eax,48));
MV(ebp-0x80u,0)=x4;
{u32 t=M32(0x3d14e7cu,0);CP(0x19581a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4cu,0);
esp=esp+0x8u;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19581dd;}
L19581af:;
eax=0;
ecx=esi;
M32(ebp-0x14u,0)=eax;
L19581b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19581c9;}
L19581ba:;
eax=M32(ebp-0x44u,0);
edi=M32(ebp-0x14u,0);
x0=MV(eax+edi,0);
eax=edi;
MV(ecx,0)=x0;
L19581c9:;
eax=eax+0x10u;
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19581b6;}
L19581d7:;
edx=M32(ebp-0x4cu,0);
edi=M32(ebx,20);
L19581dd:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19581fd;}
L19581e4:;
{u8 a=M8(ebp-0x40u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19581fd;}
L19581ea:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19581f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4cu,0);
esp=esp+0x4u;
L19581fd:;
eax=0x1u;
M8(ebp-0x40u,0)=0x1u;
M32(ebp-0x48u,0)=eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x44u,0)=esi;
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L1958225;}
L1958218:;
x0=MV(ebp-0x80u,0);
MV(eax,0)=x0;
esi=M32(ebp-0x44u,0);
edx=M32(ebp-0x4cu,0);
L1958225:;
eax=M32(ebx,12);
ecx=(edx+1);
edx=M32(ebp-0x24u,0);
x6=(V){0,0,0,0};
x5=MV(0x3994a30u,0);
M32(ebp-0x4cu,0)=ecx;
eax=M32(eax,16);
x2=MV(edx,96);
x3=x2;
x0=x2;
x0=S_mulps(x0,MV(eax,16));
x2=S_mulps(x2,MV(eax,32));
x3=S_mulps(x3,MV(eax,0));
x1=x2;
x1=S_unpcklps(x1,x6);
x4=x3;
x3=S_unpckhps(x3,x0);
x4=S_unpcklps(x4,x0);
x0=x1;
x0=S_movhlps(x0,x4);
x4=S_movlhps(x4,x1);
x4=S_addps(x4,x0);
x0=x5;
x0=S_andps(x0,x2);
x0=v_sd(x0,x3);
x4=S_addps(x4,x0);
x4=S_addps(x4,MV(eax,48));
eax=M32(ebp-0x48u,0);
MV(ebp-0x80u,0)=x4;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L195833a;}
L195828e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L195829d;}
L1958292:;
edi=(ecx+ecx);
M32(ebp-0x14u,0)=edi;
edi=M32(ebx,20);
goto L19582a4;
L195829d:;
M32(ebp-0x14u,0)=0x1u;
L19582a4:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L195833a;}
L19582ad:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19582d1;}
L19582b4:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19582c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x44u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x4cu,0);
goto L19582d3;
L19582d1:;
eax=0;
L19582d3:;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19582fc;}
L19582da:;
edx=0;

L19582e0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19582ee;}
L19582e4:;
x0=MV(esi+edx,0);
MV(eax,0)=x0;
esi=M32(ebp-0x44u,0);
L19582ee:;
edx=edx+0x10u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19582e0;}
L19582f9:;
ecx=M32(ebp-0x4cu,0);
L19582fc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1958319;}
L1958300:;
{u8 a=M8(ebp-0x40u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958319;}
L1958306:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x1958313)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x4u;
L1958319:;
esi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};
eax=M32(ebp-0x14u,0);
x4=MV(ebp-0x80u,0);
x5=MV(0x3994a30u,0);
edx=M32(ebp-0x24u,0);
M8(ebp-0x40u,0)=0x1u;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x48u,0)=eax;
L195833a:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L195834f;}
L1958346:;
MV(eax,0)=x4;
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x4cu,0);
L195834f:;
eax=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=MV(edx,112);
M32(ebp-0x4cu,0)=ecx;
x4=x3;
x0=x3;
eax=M32(eax,16);
x3=S_mulps(x3,MV(eax,32));
x4=S_mulps(x4,MV(eax,0));
x0=S_mulps(x0,MV(eax,16));
x1=x3;
x5=S_andps(x5,x3);
x2=x4;
x1=S_unpcklps(x1,x6);
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x0=x1;
x0=S_movhlps(x0,x2);
x5=v_sd(x5,x4);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,MV(eax,48));
eax=M32(ebp-0x48u,0);
MV(ebp-0x80u,0)=x5;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1958434;}
L19583a6:;
edx=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19583b2;}
L19583ad:;
edx=0x1u;
L19583b2:;
M32(ebp-0x58u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1958434;}
L19583b9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19583dc;}
L19583bd:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19583d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x44u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x4cu,0);
goto L19583de;
L19583dc:;
eax=0;
L19583de:;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1958403;}
L19583e5:;
edx=0;
L19583e7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19583f5;}
L19583eb:;
x0=MV(esi+edx,0);
MV(eax,0)=x0;
esi=M32(ebp-0x44u,0);
L19583f5:;
edx=edx+0x10u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19583e7;}
L1958400:;
ecx=M32(ebp-0x4cu,0);
L1958403:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1958420;}
L1958407:;
{u8 a=M8(ebp-0x40u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958420;}
L195840d:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d14e80u,0);CP(0x195841a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x4u;
L1958420:;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x58u,0);
x5=MV(ebp-0x80u,0);
M8(ebp-0x40u,0)=0x1u;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x48u,0)=eax;
L1958434:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L1958446;}
L1958440:;
MV(eax,0)=x5;
ecx=M32(ebp-0x4cu,0);
L1958446:;
esi=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
ecx=(esi+32);
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,12);
x0=v_d(M32(eax,392));
eax=M32(ecx,0);
M32(ebp-0x18u,0)=x0[0];
edx=M32(eax,4);
eax=M32(ebx,16);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x195847a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x3=MV(esi,48);
x2=x3;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_movhlps(x1,x2);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(0x398f754u,0);da=a;db=b;}
if((!(da>db))){goto L195851d;}
L19584a2:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,0);
eax=M32(eax,48);
x1=x0;
x1=S_shufps(x1,x1,128);
x3=S_mulps(x3,x1);
MV(ebp-0xc0u,0)=x3;
{u32 t=eax;CP(0x19584c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
ST(0)=(double)MF(esi,148)-ST(0);
eax=M32(ecx,0);
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
eax=M32(eax,48);
{u32 t=eax;CP(0x19584dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ST(0)=(double)MF(ebp-0x54u,0)-ST(0);
eax=(ebp-0x50u);
ecx=(ebp-0xc0u);
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(ebp-0x18u,0));
esp=esp-0x8u;
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x54u,0));
x0=S_subss(x0,x1);
M32(esp,4)=x1[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
edx=M32(eax,64);
CP(0x195851a)g_esp=esp;eax=f_1960a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L195851d:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195854f;}
L1958523:;
ecx=M32(edi,4);
{u32 a=M32(ecx,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L195854f;}
L195852f:;
eax=M32(edi,8);
edx=M32(edi,12);
eax=M32(eax,8);
{u32 a=M32(ecx,384),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958546;}
L1958540:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
goto L195854a;
L1958546:;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L195854a:;
CP(0x195854f)g_esp=esp;eax=f_19438a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L195854f:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1958cce;}
L195855e:;
{u8 a=M8(ebp-0x40u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cce;}
L1958568:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1958575)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1958cce;
L195857d:;
M32(ebp-0x4u,0)=0xffffffffu;
L1958584:;
edx=M32(ebx,16);
ecx=(esi+32);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x1c0u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x195859c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958ca8;}
L19585a6:;
eax=M32(edi,4);
eax=M32(eax,388);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1958ca8;}
L19585b8:;
x2=MV(esi,48);
x3=x2;
x3=S_mulps(x3,x2);
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_movhlps(x1,x3);
x3=S_addss(x3,x0);
x3=S_addss(x3,x1);
{double a=v_f(x3),b=MF(0x398f754u,0);da=a;db=b;}
if((!(da>db))){goto L1958ca8;}
L19585e4:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x3);
x1=x0;
x1=S_shufps(x1,x1,128);
x2=S_mulps(x2,x1);
x3=x2;
MV(ebp-0xc0u,0)=x2;
x3=S_shufps(x3,x2,170);
x0=x3;
MV(ebp-0x90u,0)=x2;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398fcb0u,0);da=a;db=b;}
MV(ebp-0x80u,0)=x3;
if((!(da>db))){goto L195867c;}
L1958626:;
x0=v_d(M32(ebp-0x8cu,0));
x1=x3;
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1958642)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0x70u,0)=0x0u;
x0=MV(ebp-0x80u,0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ebp-0x8cu,0));
x0=S_mulss(x0,x1);
M32(ebp-0x68u,0)=x0[0];
goto L19586d2;
L195867c:;
x1=x2;
x1=S_shufps(x1,x2,85);
x0=x1;
x0=S_mulss(x0,x1);
MV(ebp-0x80u,0)=x1;
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x195869e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
M32(ebp-0x68u,0)=0x0u;
x0=MV(ebp-0x80u,0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(ebp-0xc0u,0)));
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x6cu,0)=x1[0];
L19586d2:;
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x19586dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x19586e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=v_d(M32(ebp-0x54u,0));
x0=v_d(M32(0x3cf097cu,0));
MF(ebp-0x5cu,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x5cu,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L195870b;}
L1958703:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=S_divss(x0,x2);
goto L1958711;
L195870b:;
eax=(eax&0xffffff00u)|(u8)(0);
x0=S_divss(x0,x1);
L1958711:;
{double a=v_f(x0),b=MF(0x398fb84u,0);da=a;db=b;}
M8(ebp-0x1du,0)=(u8)eax;
M32(ebp-0x1cu,0)=x0[0];
if((!(da>db))){goto L1958729;}
L1958722:;
M32(ebp-0x1cu,0)=0x3ec90fdbu;
L1958729:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1958760;}
L195872d:;
x0=MV(ebp-0x1c0u,0);
MV(ebp-0x1e0u,0)=x0;
x0=MV(ebp-0x1b0u,0);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x1a0u,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0x190u,0);
goto L1958791;
L1958760:;
x0=MV(ebp-0x180u,0);
MV(ebp-0x1e0u,0)=x0;
x0=MV(ebp-0x170u,0);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x160u,0);
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0x150u,0);
L1958791:;
eax=0;
MV(ebp-0x80u,0)=x0;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(esi,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1958ca8;}
L19587a3:;
x1=MV(ebp-0x70u,0);
x1=S_mulps(x1,x1);
MV(ebp-0x50u,0)=x1;

L19587b0:;
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_movhlps(x2,x1);
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=MF(0x398f754u,0);da=a;db=b;}
if((!(da>db))){goto L1958c97;}
L19587d2:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
g_x3=x3;g_x4=x4;g_x7=x7;CP(0x19587e5)g_esp=esp;eax=f_1958e70(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,20));
eax=(ebp-0x5cu);
x1=v_d(M32(0x3990980u,0));
ecx=(ebp-0xd0u);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
M32(ebp-0x5cu,0)=x1[0];
g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1958820)g_esp=esp;eax=f_1958e70(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x7=g_x7;
{u8 a=M8(ebp-0x1du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
x7=MV(0x3994950u,0);
edx=M32(eax,16);
if((fa==fb)){goto L19589f4;}
L1958837:;
x6=MV(ebp-0xd0u,0);
eax=(ebp-0xe0u);
x3=MV(ebp-0xa0u,0);
ecx=(ebp-0x120u);
x7=S_xorps(x7,x6);
x2=x3;
x2=S_shufps(x2,x3,82);
x0=x7;
x0=S_shufps(x0,x7,73);
x5=x7;
x2=S_mulps(x2,x0);
x1=x7;
esp-=4;M32(esp,0)=eax;
x5=S_shufps(x5,x7,255);
x0=x3;
x0=S_shufps(x0,x3,137);
x5=S_mulps(x5,x3);
x1=S_shufps(x1,x7,146);
x1=S_mulps(x1,x0);
x0=x6;
x3=S_shufps(x3,x3,63);
x7=S_shufps(x7,x7,36);
x3=S_mulps(x3,x7);
x5=S_subps(x5,x1);
x0=S_shufps(x0,x6,82);
x3=S_addps(x3,x2);
x3=S_xorps(x3,MV(0x399a960u,0));
x5=S_addps(x5,x3);
x2=x5;
x1=x5;
x2=S_shufps(x2,x5,73);
x2=S_mulps(x2,x0);
x0=x6;
x0=S_shufps(x0,x6,137);
x1=S_shufps(x1,x5,146);
x1=S_mulps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,255);
x0=S_mulps(x0,x6);
x5=S_shufps(x5,x5,36);
x6=S_shufps(x6,x6,63);
x5=S_mulps(x5,x6);
x0=S_subps(x0,x1);
x5=S_addps(x5,x2);
x5=S_xorps(x5,MV(0x399a960u,0));
x0=S_addps(x0,x5);
MV(ebp-0xe0u,0)=x0;
CP(0x19588ef)g_esp=esp;eax=f_17ecf90(ecx,0);esp+=8;
x5=MV(ebp-0x110u,0);
x7=MV(0x3994a30u,0);
x1=x5;
x4=MV(ebp-0x100u,0);
x0=x7;
x0=S_andps(x0,MV(edx,0));
x2=x4;
x6=MV(ebp-0x120u,0);
x1=S_shufps(x1,x5,0);
x3=x6;
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x6,0);
x3=S_mulps(x3,x0);
MV(ebp-0x1d0u,0)=x1;
x1=x4;
x1=S_shufps(x1,x4,0);
x1=S_mulps(x1,x0);
x0=x7;
x0=S_andps(x0,MV(edx,16));
x7=S_andps(x7,MV(edx,32));
x2=S_shufps(x2,x4,85);
MV(ebp-0xf0u,0)=x1;
x1=x6;
x1=S_shufps(x1,x6,85);
x1=S_mulps(x1,x0);
x6=S_shufps(x6,x6,170);
x2=S_mulps(x2,x0);
MV(ebp-0xe0u,0)=x1;
x1=x5;
x1=S_shufps(x1,x5,85);
x1=S_mulps(x1,x0);
x6=S_mulps(x6,x7);
x5=S_shufps(x5,x5,170);
x0=MV(ebp-0xe0u,0);
eax=M32(ebx,12);
x0=S_addps(x0,x3);
x3=MV(ebp-0x1d0u,0);
x3=S_addps(x3,x1);
x5=S_mulps(x5,x7);
x1=MV(ebp-0xf0u,0);
eax=M32(eax,16);
x1=S_addps(x1,x2);
x4=S_shufps(x4,x4,170);
x0=S_addps(x0,x6);
x4=S_mulps(x4,x7);
x3=S_addps(x3,x5);
MV(ebp-0x1c0u,0)=x0;
x1=S_addps(x1,x4);
MV(ebp-0x1b0u,0)=x3;
MV(ebp-0x1a0u,0)=x1;
x7=MV(eax,0);
MV(ebp-0x180u,0)=x7;
x6=MV(eax,16);
MV(ebp-0x170u,0)=x6;
x5=MV(eax,32);
MV(ebp-0x160u,0)=x5;
x2=MV(eax,48);
MV(ebp-0x150u,0)=x2;
goto L1958bd3;
L19589f4:;
x0=MV(edx,0);
ecx=(ebp-0x120u);
x4=MV(ebp-0xd0u,0);
x5=MV(ebp-0xa0u,0);
x7=S_xorps(x7,x4);
MV(ebp-0x1c0u,0)=x0;
x2=x5;
x0=MV(edx,16);
x1=x7;
MV(ebp-0x1b0u,0)=x0;
x0=MV(edx,32);
MV(ebp-0x1a0u,0)=x0;
x0=MV(edx,48);
MV(ebp-0x190u,0)=x0;
x0=x7;
x0=S_shufps(x0,x7,73);
x2=S_shufps(x2,x5,82);
x2=S_mulps(x2,x0);
x0=x5;
eax=M32(ebx,12);
x0=S_shufps(x0,x5,137);
x1=S_shufps(x1,x7,146);
x1=S_mulps(x1,x0);
x0=x7;
edx=M32(eax,16);
eax=(ebp-0xf0u);
x0=S_shufps(x0,x7,255);
x0=S_mulps(x0,x5);
esp-=4;M32(esp,0)=eax;
x5=S_shufps(x5,x5,63);
x7=S_shufps(x7,x7,36);
x5=S_mulps(x5,x7);
x0=S_subps(x0,x1);
x5=S_addps(x5,x2);
x5=S_xorps(x5,MV(0x399a960u,0));
x5=S_addps(x5,x0);
x0=x4;
x0=S_shufps(x0,x4,82);
x2=x5;
x1=x5;
x2=S_shufps(x2,x5,73);
x2=S_mulps(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,137);
x1=S_shufps(x1,x5,146);
x1=S_mulps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,255);
x0=S_mulps(x0,x4);
x5=S_shufps(x5,x5,36);
x4=S_shufps(x4,x4,63);
x5=S_mulps(x5,x4);
x0=S_subps(x0,x1);
x5=S_addps(x5,x2);
x5=S_xorps(x5,MV(0x399a960u,0));
x0=S_addps(x0,x5);
MV(ebp-0xf0u,0)=x0;
CP(0x1958add)g_esp=esp;eax=f_17ecf90(ecx,0);esp+=8;
x6=MV(ebp-0x120u,0);
x7=MV(0x3994a30u,0);
x1=x6;
x5=MV(ebp-0x110u,0);
x0=x7;
x0=S_andps(x0,MV(edx,0));
x3=x5;
x4=MV(ebp-0x100u,0);
x1=S_shufps(x1,x6,0);
x2=x4;
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x5,0);
x3=S_mulps(x3,x0);
MV(ebp-0xf0u,0)=x1;
x1=x6;
x2=S_shufps(x2,x4,0);
x2=S_mulps(x2,x0);
x0=x7;
x0=S_andps(x0,MV(edx,16));
x1=S_shufps(x1,x6,85);
MV(ebp-0x1d0u,0)=x3;
x3=x5;
x1=S_mulps(x1,x0);
x7=S_andps(x7,MV(edx,32));
x3=S_shufps(x3,x5,85);
x3=S_mulps(x3,x0);
x6=S_shufps(x6,x6,170);
x6=S_mulps(x6,x7);
MV(ebp-0xe0u,0)=x3;
x3=x4;
x3=S_shufps(x3,x4,85);
x5=S_shufps(x5,x5,170);
x5=S_mulps(x5,x7);
x4=S_shufps(x4,x4,170);
x4=S_mulps(x4,x7);
x7=MV(ebp-0xf0u,0);
x7=S_addps(x7,x1);
x3=S_mulps(x3,x0);
x1=MV(ebp-0x1a0u,0);
x0=MV(ebp-0x1c0u,0);
x7=S_addps(x7,x6);
MV(ebp-0x200u,0)=x3;
x6=MV(ebp-0xe0u,0);
x6=S_addps(x6,MV(ebp-0x1d0u,0));
x3=MV(ebp-0x1b0u,0);
MV(ebp-0x180u,0)=x7;
x6=S_addps(x6,x5);
x5=MV(ebp-0x200u,0);
x5=S_addps(x5,x2);
x2=MV(ebp-0x150u,0);
MV(ebp-0x170u,0)=x6;
x5=S_addps(x5,x4);
MV(ebp-0x160u,0)=x5;
L1958bd3:;
eax=M32(ebx,16);
ecx=M32(eax,20);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
MV(ebp-0x2d0u,0)=x0;
x0=MV(ebp-0x190u,0);
MV(ebp-0x2a0u,0)=x0;
x0=MV(ebp-0x1e0u,0);
MV(ebp-0x250u,0)=x0;
x0=MV(ebp-0x130u,0);
MV(ebp-0x240u,0)=x0;
x0=MV(ebp-0xc0u,0);
MV(ebp-0x230u,0)=x0;
x0=MV(ebp-0x80u,0);
M32(ebp-0x300u,0)=0x38f583cu;
M32(ebp-0x2e0u,0)=edi;
MV(ebp-0x2c0u,0)=x3;
MV(ebp-0x2b0u,0)=x1;
MV(ebp-0x290u,0)=x7;
MV(ebp-0x280u,0)=x6;
MV(ebp-0x270u,0)=x5;
MV(ebp-0x260u,0)=x2;
MV(ebp-0x220u,0)=x0;
M8(ebp-0x210u,0)=(u8)eax;
M32(ebp-0x20cu,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x300u);
M32(ebp-0x4u,0)=0x5u;
eax=M32(esi,32);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1c0u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+32);
{u32 t=M32(eax,4);CP(0x1958c8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0xffffffffu;
L1958c97:;
x1=MV(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19587b0;}
L1958ca8:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cce;}
L1958cae:;
ecx=M32(edi,4);
{u32 a=M32(ecx,388),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1958cce;}
L1958cba:;
eax=M32(edi,8);
edx=M32(edi,12);
goto L1957ebb;
L1958cc5:;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L1958cc9:;
CP(0x1958cce)g_esp=esp;eax=f_19438a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1958cce:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
