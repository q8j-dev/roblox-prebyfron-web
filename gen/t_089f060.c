#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718ac0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7f24c0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_8101c0(u32,u32);
u32 f_810d40(u32,u32);
u32 f_89d6d0(u32,u32);
u32 f_89e880(u32,u32);
u32 f_89ffc0(u32,u32);
u32 f_8a0d30(u32,u32);
u32 f_8a0df0(u32,u32);
u32 f_8a0eb0(u32,u32);
u32 f_189d690(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968b20(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19e7060(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_89f060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L89f060:;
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
esp-=4;M32(esp,0)=0x26e9e6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89f0b9;}
L89f09f:;
eax=M32(edi,28);
ecx=0x29b20e0u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=edx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L89f0d2;
L89f0b9:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L89f0cb;}
L89f0c1:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,12);
goto L89f0d2;
L89f0cb:;
CP(0x89f0d0)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L89f0d2:;
eax=M32(ecx,12);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L89f0fa;}
L89f0da:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L89f0ef;}
L89f0df:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L89f0e8;}
L89f0e4:;
ecx=0;
goto L89f104;
L89f0e8:;
eax=M32(ecx,0);
ecx=M32(eax,4);
goto L89f104;
L89f0ef:;
ecx=M32(ecx,0);
CP(0x89f0f6)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L89f104;
L89f0fa:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
L89f104:;
M32(ebp-0x20u,0)=ecx;
edx=(ebp-0x20u);
ecx=(ebp-0x3cu);
CP(0x89f112)g_esp=esp;eax=f_810d40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
CP(0x89f125)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f31b;}
L89f12d:;
{u32 a=M32(ebp-0x20u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x1u;
if(((i32)fa<(i32)fb)){goto L89f2d4;}
L89f13e:;
edx=0x48u;
M32(ebp-0x1cu,0)=0x10u;
M32(ebp-0x2cu,0)=edx;

L89f150:;
eax=M32(ebp-0x3cu,0);
eax=M32(eax,0);
eax=eax+0xffffffb8u;
eax=eax+edx;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
M32(ebp-0x34u,0)=eax;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L89f17c;}
L89f165:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L89f17c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89f19a;}
L89f180:;
eax=M32(edi,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L89f1b7;
L89f19a:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L89f1ac;}
L89f1a2:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,12);
goto L89f1b7;
L89f1ac:;
edx=esi;
ecx=edi;
CP(0x89f1b5)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L89f1b7:;
edx=M32(ebp-0x18u,0);
ecx=M32(ecx,0);
M32(ebp-0x24u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L89f1d7;}
L89f1c7:;
eax=M32(ecx,20);
edx=(ecx+4);
eax=eax+M32(ebp-0x1cu,0);
edx=edx+eax;
goto L89f290;
L89f1d7:;
eax=M32(ecx,24);
M32(ebp-0x30u,0)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L89f28b;}
L89f1ed:;
x1=v_d(edx);
edi=0x1u;
x1=S_cvtdq2pd(x1,x1);
M64(ebp-0x44u,0)=v_lo64(x1);
ecx=M32(ebp-0x40u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x44u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x24u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax*0x5bd1e995u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
eax=eax*0x5bd1e995u;
edx=edx+0x18u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x30u,0);
edx=edx+edi;
L89f254:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89f26f;}
L89f260:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L89f27d;}
L89f26f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f285;}
L89f276:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L89f254;
L89f27d:;
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
goto L89f290;
L89f285:;
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
L89f28b:;
edx=0x29b20e0u;
L89f290:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
ecx=edi;
x0=MV(edx,0);
edx=edx|0xffffffffu;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x89f2b0)g_esp=esp;eax=f_89d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x48u;
{u32 t=(ebp-0x1cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L89f150;}
L89f2d4:;
ecx=M32(ebx,8);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x89f2e0)g_esp=esp;eax=f_8a0d30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f308;}
L89f2e7:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L89f308;}
L89f2f3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x89f2f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L89f308;}
L89f301:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x89f308)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L89f308:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L89f31b:;
esp-=4;M32(esp,0)=0x377b0a4u;
SG(ebx);SG(edi);CP(0x89f325)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x89f325);
}
u32 f_89f330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L89f330:;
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
esp-=4;M32(esp,0)=0x26f7490u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x24u,0)=edx;
esi=ecx;
edx=0x3u;
M32(ebp-0x1cu,0)=esi;
CP(0x89f378)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f9fd;}
L89f380:;
ecx=(ebp-0x44u);
CP(0x89f388)g_esp=esp;eax=f_7f24c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L89f3a2;}
L89f393:;
eax=M32(esi,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
L89f3a2:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L89f3b0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L89f3cf;}
L89f3b8:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L89f3cf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89f3ed;}
L89f3d3:;
eax=M32(esi,28);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L89f40a;
L89f3ed:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L89f3ff;}
L89f3f5:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
goto L89f40a;
L89f3ff:;
edx=edi;
ecx=esi;
CP(0x89f408)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L89f40a:;
edi=M32(esi,12);
eax=M32(ecx,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x14u,0)=eax;
ecx=M32(edi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L89f424;}
L89f41c:;
esi=esi|0xffffffffu;
goto L89f5fd;
L89f424:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89f458;}
L89f429:;
edx=S_tt(MD(edi-0x10u,0));
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=MD(edi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89f455;}
L89f441:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89f458;}
L89f445:;
eax=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L89f458;}
L89f44d:;
esi=(edx-0x1u);
goto L89f5fd;
L89f455:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L89f462;
L89f458:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89f572;}
L89f462:;
switch(ecx){case 0:goto L89f54d;case 1:goto L89f4b4;case 2:goto L89f469;case 3:goto L89f572;case 4:goto L89f519;case 5:goto L89f5eb;case 6:goto L89f651;case 7:goto L89f619;case 8:goto L89f5db;case 9:goto L89f651;default:BADJMP(0x89f462,ecx);}
L89f469:;
x0=v_q(M64(edi-0x10u,0));
M64(ebp-0x58u,0)=v_lo64(x0);
edx=M32(ebp-0x54u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L89f595;
L89f4b4:;
x0=v_q(M64(edi-0x10u,0));
eax=0;
esi=M32(edi-0x8u,0);
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x4cu,0);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x50u,0)=edx;
eax=esi;
M32(ebp-0x4cu,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x4f9ffb7u;
M32(ebp-0x48u,0)=eax;
eax=edx*0x466f45du;
esi=esi^eax;
eax=ecx*0x127409fu;
goto L89f593;
L89f519:;
eax=M32(ebp-0x14u,0);
esi=0x1u;
edi=M32(eax,24);
ecx=(eax+24);
edx=M32(ebp-0x20u,0);
edi=edi+ecx;
M32(ebp-0x18u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(edx-0x10u,0);
edx=edx+0xcu;
ecx=(esi-0x1u);
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
edi=M32(ebp-0x20u,0);
goto L89f5b7;
L89f54d:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,24);
eax=(ecx+24);
edx=edx+eax;
M32(ebp-0x18u,0)=eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&M32(edi-0x10u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
goto L89f5c0;
L89f572:;
ecx=M32(edi-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L89f593:;
esi=esi^eax;
L89f595:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,24);
eax=(ecx+24);
edx=edx+eax;
M32(ebp-0x18u,0)=eax;
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
L89f5b7:;
esi=M32(ebp-0x1cu,0);

L89f5c0:;
eax=M32(ecx,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(edi-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89f660;}
L89f5cf:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89f651;}
L89f5d4:;
switch(eax){case 0:goto L89f5eb;case 1:goto L89f651;case 2:goto L89f619;case 3:goto L89f5db;case 4:goto L89f651;default:BADJMP(0x89f5d4,eax);}
L89f5db:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=MD(edi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89f660;}
L89f5eb:;
eax=M32(ebp-0x18u,0);
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
eax=M32(ebp-0x14u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=M32(eax,8);
esi=esi+ecx;
L89f5fd:;
ecx=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L89f6bb;}
L89f60c:;
eax=M32(ecx,20);
ecx=esi;
M32(ebp-0x18u,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto L89f696;
L89f619:;
x0=v_d(M32(ecx,16));
{double a=v_f(x0),b=MF(edi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89f64d;}
L89f628:;
x0=v_d(M32(ecx,20));
{double a=v_f(x0),b=MF(edi-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89f64d;}
L89f637:;
x0=v_d(M32(ecx,24));
{double a=v_f(x0),b=MF(edi-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89f64d;}
L89f646:;
edx=0x1u;
goto L89f65c;
L89f64d:;
edx=0;
goto L89f65c;
L89f651:;
eax=M32(ecx,16);
edx=0;
{u32 a=eax,b=M32(edi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L89f65c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L89f5eb;}
L89f660:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89f67e;}
L89f66c:;
{u32 a=M32(edi-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L89f67e;}
L89f672:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(edi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L89f5eb;}
L89f67e:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f9e7;}
L89f689:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L89f5c0;
L89f693:;
eax=M32(ebp-0x18u,0);
L89f696:;
edi=M32(ebp-0x14u,0);
edx=(esi+1);
eax=eax+ecx;
{u32 a=M32(eax+edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L89f94e;}
L89f6ac:;
esi=edx;
ecx=ecx+0x10u;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L89f693;}
L89f6bb:;
esi=esi-eax;
edx=0x1u;
eax=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L89f6fe;}
L89f6ce:;
eax=M32(eax,24);
ecx=esi;
M32(ebp-0x18u,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L89f6e0:;
edi=M32(ebp-0x14u,0);
eax=eax+ecx;
{u32 a=M32(eax+edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L89f972;}
L89f6f3:;
eax=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x20u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L89f6e0;}
L89f6fe:;
esi=M32(ebp-0x1cu,0);
eax=M32(esi,12);
eax=eax-0x10u;
ecx=0;
L89f709:;
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f9c0;}
L89f714:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x89f736)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xb4u,0)=0x0u;
esp-=4;M32(esp,0)=0xfffffffeu;
edx=esi;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x70u);
CP(0x89f756)g_esp=esp;eax=f_89ffc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=(ebp-0x3cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L89f7ce;}
L89f762:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89f79a;}
L89f76a:;
edx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89f789;}
L89f778:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89fa07;}
L89f789:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x89f793)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L89f79a:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
x0=MV(edi,0);
MV(ebp-0x3cu,0)=x0;
x0=v_q(M64(edi,16));
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
L89f7ce:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89f805;}
L89f7d6:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89f7f4;}
L89f7e3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89fa07;}
L89f7f4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x89f7fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L89f805:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb8u);
M32(ebp-0x60u,0)=0x0u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=edx|0xffffffffu;
M32(ebp-0x5cu,0)=0xfu;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M8(ebp-0x70u,0)=0x0u;
CP(0x89f82e)g_esp=esp;eax=f_89d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x44u,0);
eax=(ebp-0x3cu);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x89f83d)g_esp=esp;eax=f_8101c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xb8u,0);
edi=(eax+4);
M32(eax,0)=ecx;
eax=(ebp-0xb4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L89f8b2;}
L89f852:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f86a;}
L89f858:;
ecx=M32(ecx,8);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x89f861)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,0)=0x0u;
L89f86a:;
ecx=M32(ebp-0xb4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f8b2;}
L89f874:;
ecx=M32(ecx,4);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x89f884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xb4u,0);
esp=esp+0x8u;
M32(edi,0)=eax;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f8b2;}
L89f899:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x89f8a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0xb4u,0)=0x0u;
L89f8b2:;
SG(ebx);CP(0x89f8b7)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f8de;}
L89f8c7:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x89f8d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
M32(ebp-0xb4u,0)=eax;
L89f8de:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
M8(ebp-0x4u,0)=0x5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89f8f9;}
L89f8ea:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x89f8f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L89f8f9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89f934;}
L89f905:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89f923;}
L89f912:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89fa07;}
L89f923:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x89f92d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L89f934:;
edi=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
goto L89f3b0;
L89f94e:;
ecx=M32(ebp-0x14u,0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(edi-0x4u,0)=0x3u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M64(edi-0x10u,0)=v_lo64(x0);
esi=esi+M32(ecx,20);
x0=MV(esi+ecx,20);
goto L89f9aa;
L89f972:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx+esi;
eax=M32(edx+ecx,40);
ecx=M32(edx+ecx,44);
M32(edi-0xcu,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edi-0x10u,0)=eax;
eax=M32(edx+ecx,48);
M32(edi-0x8u,0)=eax;
eax=M32(edx+ecx,52);
ecx=ecx+0x18u;
eax=eax&0xfu;
M32(edi-0x4u,0)=eax;
eax=M32(ecx,0);
eax=eax+ecx;
x0=MV(eax+esi,0);
L89f9aa:;
esi=M32(ebp-0x1cu,0);
ecx=0x1u;
MV(edi,0)=x0;
eax=M32(esi,12);
eax=eax+0x10u;
goto L89f709;
L89f9c0:;
ecx=M32(ebx,8);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x89f9cc)g_esp=esp;eax=f_8a0df0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x44u);
CP(0x89f9d4)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L89f9e7:;
M32(ebp-0x24u,0)=0x3c0b126u;
eax=M32(ebp-0x24u,0);
eax=eax-0x3141d6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x89f9fd)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x89f9fd);
L89f9fd:;
esp-=4;M32(esp,0)=0x377b0a4u;
SG(ebx);SG(edi);CP(0x89fa07)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x89fa07);
L89fa07:;
SG(ebx);SG(edi);CP(0x89fa0c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x89fa0c);
}
u32 f_89fa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L89fa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0xcu,0)=esi;
ebx=0x29b20e0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89fa75;}
L89fa59:;
eax=ecx;
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ebx;
eax=M32(eax,28);
eax=eax+0xfffffff0u;
eax=eax+esi;
esi=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L89fa8e;
L89fa75:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L89fa87;}
L89fa7d:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
goto L89fa8e;
L89fa87:;
CP(0x89fa8c)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L89fa8e:;
eax=M32(ecx,12);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L89fabf;}
L89fa96:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L89fab3;}
L89fa9b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L89faa9;}
L89faa0:;
M32(ebp-0x10u,0)=0x0u;
goto L89facc;
L89faa9:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ebp-0x10u,0)=eax;
goto L89facc;
L89fab3:;
ecx=M32(ecx,0);
CP(0x89faba)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
goto L89facc;
L89fabf:;
eax=M32(ecx,0);
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
L89facc:;
edx=0x3u;
ecx=esi;
CP(0x89fad8)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89ff7f;}
L89fae0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L89faff;}
L89fae8:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L89faff:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89fb16;}
L89fb03:;
eax=M32(esi,28);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfffffff0u;
eax=eax+edi;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
goto L89fb33;
L89fb16:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L89fb28;}
L89fb1e:;
ebx=edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,12);
goto L89fb33;
L89fb28:;
edx=edi;
ecx=esi;
CP(0x89fb31)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
L89fb33:;
ecx=M32(esi,12);
x0=MV(ebx,0);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}

L89fb50:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L89fb6f;}
L89fb58:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L89fb6f:;
ebx=M32(esi,12);
edx=M32(ebx-0x4u,0);
edi=M32(ebx-0x20u,0);
M32(ebp-0x4u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L89fb8a;}
L89fb7f:;
eax=M32(ebp-0x4u,0);
edi=edi|0xffffffffu;
goto L89fd8a;
L89fb8a:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89fbc0;}
L89fb8f:;
ecx=S_tt(MD(ebx-0x10u,0));
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=MD(ebx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89fbbb;}
L89fba7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L89fbc0;}
L89fbab:;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L89fbc0;}
L89fbb0:;
eax=M32(ebp-0x4u,0);
edi=(ecx-0x1u);
goto L89fd8a;
L89fbbb:;
eax=(edx-0x1u);
goto L89fbcc;
L89fbc0:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89fd04;}
L89fbcc:;
switch(eax){case 0:goto L89fce1;case 1:goto L89fc41;case 2:goto L89fbd3;case 3:goto L89fd04;case 4:goto L89fccb;case 5:goto L89fd7a;case 6:goto L89fdde;case 7:goto L89fda6;case 8:goto L89fd6a;case 9:goto L89fdde;default:BADJMP(0x89fbcc,eax);}
L89fbd3:;
x0=v_q(M64(ebx-0x10u,0));
edi=edi+0x18u;
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
ecx=ecx&0x7fffffffu;
M32(ebp-0x8u,0)=edi;
eax=ecx;
edi=0x1u;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x18u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L89fd47;
L89fc41:;
x0=v_q(M64(ebx-0x10u,0));
eax=0;
esi=M32(ebx-0x8u,0);
M64(ebp-0x24u,0)=v_lo64(x0);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x20u,0);
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=ecx;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(ebp-0x24u,0)=edx;
eax=esi;
M32(ebp-0x20u,0)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=(edi+24);
edi=eax*0x4f9ffb7u;
M32(ebp-0x1cu,0)=eax;
eax=edx*0x466f45du;
M32(ebp-0x8u,0)=esi;
edi=edi^eax;
eax=ecx*0x127409fu;
ecx=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
esi=M32(ebp-0xcu,0);
goto L89fd47;
L89fccb:;
edx=M32(ebx-0x10u,0);
edi=edi+0x18u;
eax=M32(ebp-0x4u,0);
edx=edx+0xcu;
M32(ebp-0x8u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L89fd31;
L89fce1:;
eax=(edi+24);
edi=0x1u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L89fd50;
L89fd04:;
ecx=M32(ebx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=(edi+24);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L89fd31:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
L89fd47:;
edx=M32(ebx-0x4u,0);

L89fd50:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89fded;}
L89fd5e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L89fdde;}
L89fd63:;
switch(eax){case 0:goto L89fd7a;case 1:goto L89fdde;case 2:goto L89fda6;case 3:goto L89fd6a;case 4:goto L89fdde;default:BADJMP(0x89fd63,eax);}
L89fd6a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89fded;}
L89fd7a:;
eax=M32(ebp-0x8u,0);
edi=edi-M32(eax,0);
edi=edi-eax;
eax=M32(ebp-0x4u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+M32(eax,8);
L89fd8a:;
eax=M32(eax,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L89fe44;}
L89fd96:;
eax=M32(ebp-0x4u,0);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,20);
M32(ebp-0x8u,0)=eax;
goto L89fe23;
L89fda6:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(ebx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89fdda;}
L89fdb5:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(ebx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89fdda;}
L89fdc4:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(ebx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89fdda;}
L89fdd3:;
ecx=0x1u;
goto L89fde9;
L89fdda:;
ecx=0;
goto L89fde9;
L89fdde:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L89fde9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L89fd7a;}
L89fded:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89fe0a;}
L89fdf9:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L89fe0a;}
L89fdfe:;
eax=M32(edi,16);
{u32 a=eax,b=M32(ebx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L89fd7a;}
L89fe0a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L89ff69;}
L89fe15:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L89fd50;
L89fe20:;
eax=M32(ebp-0x8u,0);
L89fe23:;
esi=M32(ebp-0x4u,0);
edx=(edi+1);
eax=eax+ecx;
{u32 a=M32(eax+esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
if((fa!=fb)){goto L89fe86;}
L89fe35:;
edi=edx;
ecx=ecx+0x10u;
edx=M32(ebp-0x4u,0);
eax=M32(edx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L89fe20;}
L89fe44:;
edi=edi-eax;
edx=0x1u;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L89ff5c;}
L89fe5b:;
eax=M32(eax,24);
ecx=edi;
M32(ebp-0x8u,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L89fe66:;
esi=M32(ebp-0x4u,0);
eax=eax+ecx;
{u32 a=M32(eax+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
if((fa!=fb)){goto L89feaa;}
L89fe75:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x20u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L89ff5c;}
L89fe81:;
eax=M32(ebp-0x8u,0);
goto L89fe66;
L89fe86:;
ecx=M32(ebp-0x4u,0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(ebx-0x4u,0)=0x3u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M64(ebx-0x10u,0)=v_lo64(x0);
edi=edi+M32(ecx,20);
x0=MV(edi+ecx,20);
goto L89fee1;
L89feaa:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+edi;
eax=M32(edx+ecx,40);
ecx=M32(edx+ecx,44);
M32(ebx-0xcu,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx-0x10u,0)=eax;
eax=M32(edx+ecx,48);
M32(ebx-0x8u,0)=eax;
eax=M32(edx+ecx,52);
eax=eax&0xfu;
M32(ebx-0x4u,0)=eax;
eax=M32(ecx,24);
eax=eax+edi;
x0=MV(eax+ecx,24);
L89fee1:;
MV(ebx,0)=x0;
eax=M32(esi,12);
M32(esi,12)=eax;
edi=(eax-0x10u);
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L89ff4d;}
L89fef5:;
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L89ff4d;}
L89fefb:;
x0=v_q(M64(edi,0));
g_x0=x0;CP(0x89ff04)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
eax=edx;
ecx=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x89ff12)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L89ff40;}
L89ff1c:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L89ff40;}
L89ff23:;
if(((i32)fr>0)){goto L89ff2a;}
L89ff25:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L89ff40;}
L89ff2a:;
eax=M32(ebp-0x10u,0);
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L89fb50;}
L89ff36:;
if(((i32)fa>(i32)fb)){goto L89ff40;}
L89ff38:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L89fb50;}
L89ff40:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L89ff4d:;
eax=eax+0xffffffe0u;
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L89ff5c:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L89ff69:;
M32(ebp-0x10u,0)=0x3c0b126u;
eax=M32(ebp-0x10u,0);
eax=eax-0x3141d6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x89ff7f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x89ff7f);
L89ff7f:;
esp-=4;M32(esp,0)=0x377b0a4u;
SG(ebx);SG(edi);CP(0x89ff89)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x89ff89);
}
u32 f_89ffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L89ffc0:;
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
esp-=4;M32(esp,0)=0x26f74c9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
esi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x38u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a0047;}
L8a002f:;
eax=M32(edx,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8a097c;}
L8a0045:;
goto L8a0066;
L8a0047:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a0059;}
L8a004f:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,12);
goto L8a0066;
L8a0059:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a0063)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
L8a0066:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a097c;}
L8a0071:;
eax=M32(eax,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a097c;}
L8a007e:;
switch(eax){case 0:goto L8a0085;case 1:goto L8a0602;case 2:goto L8a03c4;case 3:goto L8a07df;case 4:goto L8a025b;case 5:goto L8a0689;case 6:goto L8a0734;case 7:goto L8a0469;case 8:goto L8a088a;case 9:case 10:case 11:case 12:goto L8a052c;case 13:goto L8a0530;case 14:goto L8a052c;case 15:case 16:case 17:case 18:goto L8a06d3;case 19:goto L8a06d7;case 20:goto L8a06d3;case 21:case 22:case 23:case 24:goto L8a077e;case 25:goto L8a0782;case 26:goto L8a077e;case 27:case 28:case 29:case 30:goto L8a0829;case 31:goto L8a082d;case 32:goto L8a0829;case 33:case 34:case 35:case 36:goto L8a08d4;case 37:goto L8a08d8;case 38:goto L8a08d4;default:BADJMP(0x8a007e,eax);}
L8a0085:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a00a1;}
L8a0089:;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8a00bd;
L8a00a1:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a00b1;}
L8a00a9:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,12);
goto L8a00bd;
L8a00b1:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a00bb)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8a00bd:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a0173;}
L8a00c8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8a00d6;}
L8a00cd:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a0173;}
L8a00d6:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a010d;}
L8a00de:;
eax=edi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a00e7;}
L8a00e5:;
eax=M32(edi,0);
L8a00e7:;
M32(edi,16)=0x4u;
M32(eax,0)=0x65757274u;
M8(eax,4)=0x0u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a010d:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8a012f;}
L8a011c:;
esp-=4;M32(esp,0)=0x80000000u;
SG(ebx);CP(0x8a0126)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,20)=0x7fffffffu;
goto L8a0148;
L8a012f:;
eax=(edx+ecx);
esi=0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8a0145)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,20)=esi;
L8a0148:;
M32(edi,16)=0x4u;
esp=esp+0x4u;
M32(eax,0)=0x65757274u;
M8(eax,4)=0x0u;
M32(edi,0)=eax;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a0173:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a01b4;}
L8a017b:;
esi=edi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0184;}
L8a0182:;
esi=M32(edi,0);
L8a0184:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x29607bcu;
esp-=4;M32(esp,0)=esi;
M32(edi,16)=0x5u;
CP(0x8a0198)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,5)=0x0u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a01b4:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8a020c;}
L8a01c3:;
esp-=4;M32(esp,0)=0x80000000u;
SG(ebx);CP(0x8a01cd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(edi,16)=0x5u;
M32(edi,20)=0x7fffffffu;
esp=esp+0x4u;
ecx=M32(0x29607bcu,0);
eax=edi;
M32(edx,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x29607c0u,0));
M8(edx,4)=(u8)ecx;
M8(edx,5)=0x0u;
M32(edi,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a020c:;
eax=(edx+ecx);
esi=0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8a0222)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(edi,16)=0x5u;
M32(edi,20)=esi;
esp=esp+0x4u;
eax=M32(0x29607bcu,0);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x29607c0u,0));
M8(edx,4)=(u8)eax;
eax=edi;
M8(edx,5)=0x0u;
M32(edi,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a025b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a0279;}
L8a025f:;
eax=M32(edx,28);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
eax=eax+ecx;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L8a029a;
L8a0279:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a028b;}
L8a0281:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edx,12);
goto L8a029a;
L8a028b:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a0295)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
ecx=eax;
L8a029a:;
{u32 a=M32(ecx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa==fb)){goto L8a0335;}
L8a02a7:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8a02c5;}
L8a02ad:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
{u32 t=(edx+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edx,56)=eax;
M32(ecx,28)=edx;
ecx=M32(ebp-0x18u,0);
L8a02c5:;
edx=ecx;
ecx=M32(ebp-0x14u,0);
CP(0x8a02cf)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8a02db;}
L8a02d3:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
goto L8a0348;
L8a02db:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a02fb;}
L8a02ee:;
ecx=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x8a02f8)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
L8a02fb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a0317;}
L8a02ff:;
eax=M32(edx,28);
ecx=0x29b20e0u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L8a0335;
L8a0317:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a0329;}
L8a031f:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edx,12);
goto L8a0335;
L8a0329:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a0333)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L8a0335:;
ecx=M32(ecx,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
M32(ebp-0x18u,0)=edx;
eax=(ecx+20);
M32(ebp-0x14u,0)=eax;
L8a0348:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0367;}
L8a0350:;
eax=edi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0359;}
L8a0357:;
eax=M32(edi,0);
L8a0359:;
M32(edi,16)=0x1u;
M16(eax,0)=0x22u;
goto L8a0394;
L8a0367:;
eax=ecx;
esi=0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8a0380)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,16)=0x1u;
esp=esp+0x4u;
M32(edi,20)=esi;
M16(eax,0)=0x22u;
M32(edi,0)=eax;
L8a0394:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x8a03a1)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37735e0u;
ecx=edi;
CP(0x8a03af)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a03c4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a03e0;}
L8a03c8:;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8a03fc;
L8a03e0:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a03f0;}
L8a03e8:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,12);
goto L8a03fc;
L8a03f0:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a03fa)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8a03fc:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a041a;}
L8a0402:;
edx=(ebp-0x98u);
ecx=esi;
SG(ebx);CP(0x8a040f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8a041a;}
L8a0415:;
x0=(V){0,0,0,0};
goto L8a041e;
L8a041a:;
x0=v_q(M64(esi,0));
L8a041e:;
x1=x0;
ecx=(ebp-0x34u);
SG(ebx);SG(edi);g_x1=x1;CP(0x8a0429)g_esp=esp;eax=f_8a0eb0(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a095f;}
L8a0433:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a092d;}
L8a043f:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a045d;}
L8a044a:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a045b:;
eax=ecx;
L8a045d:;
M32(ebp-0x4u,0)=0x4u;
goto L8a0924;
L8a0469:;
SG(ebx);CP(0x8a046e)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x88u,0)=eax;
M32(ebp-0x84u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=esi;
M32(ebp-0x4u,0)=0x5u;
CP(0x8a0498)g_esp=esp;eax=f_89e880(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x88u,0);
esp=esp+0x8u;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ecx,24),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8a04d3;}
L8a04aa:;
SG(ebx);CP(0x8a04af)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8a098b;}
L8a04b8:;
ecx=0;
eax=(ebp-0x80u);
{u32 a=M32(ebp-0x84u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x8a04ce)g_esp=esp;eax=f_718ac0(ecx,edx);esp+=8;edx=RG(edx);x4=g_x4;x6=g_x6;x7=g_x7;
goto L8a05cc;
L8a04d3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a04f5;}
L8a04d7:;
ecx=M32(ebp-0x14u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=M32(ecx,28);
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x18u,0);
if((ca<cb)){esi=eax;}
goto L8a051a;
L8a04f5:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a0508;}
L8a04fd:;
eax=M32(ebp-0x14u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,12);
goto L8a051a;
L8a0508:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a0512)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x88u,0);
esi=eax;
L8a051a:;
eax=M32(esi,12);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0537;}
L8a0525:;
switch(eax){case 0:case 1:case 2:case 3:goto L8a052c;case 4:goto L8a0530;case 5:goto L8a052c;case 6:case 7:case 8:case 9:goto L8a06d3;case 10:goto L8a06d7;case 11:goto L8a06d3;case 12:case 13:case 14:case 15:goto L8a077e;case 16:goto L8a0782;case 17:goto L8a077e;case 18:case 19:case 20:case 21:goto L8a0829;case 22:goto L8a082d;case 23:goto L8a0829;case 24:case 25:case 26:case 27:goto L8a08d4;case 28:goto L8a08d8;case 29:goto L8a08d4;default:BADJMP(0x8a0525,eax);}
L8a052c:;
eax=M32(esi,0);
goto L8a0539;
L8a0530:;
eax=M32(esi,0);
eax=eax+0x10u;
goto L8a0539;
L8a0537:;
eax=0;
L8a0539:;
ecx=M32(ecx,20);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0544;}
L8a0542:;
ecx=M32(ecx,0);
L8a0544:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x377afecu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8a0556)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x14u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a05c4;}
L8a055f:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0592;}
L8a0567:;
edx=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0585;}
L8a0572:;
ecx=M32(edx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a0583:;
edx=ecx;
L8a0585:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x8a058f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8a0592:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
L8a05c4:;
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0x8a05cc)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8a05cc:;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a0967;}
L8a05e1:;
eax=M32(eax,8);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x8a05ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a0602:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a060c)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x18u;
x0=v_d(M32(eax,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(eax,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(eax,0));
eax=(ebp-0x34u);
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377afccu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8a0645)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x20u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a095f;}
L8a0652:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a092d;}
L8a065e:;
edx=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a067c;}
L8a0669:;
ecx=M32(edx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a067a:;
edx=ecx;
L8a067c:;
M32(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=edx;
goto L8a0925;
L8a0689:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a06a5;}
L8a068d:;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8a06c1;
L8a06a5:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a06b5;}
L8a06ad:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,12);
goto L8a06c1;
L8a06b5:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a06bf)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8a06c1:;
eax=M32(esi,12);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a06de;}
L8a06cc:;
switch(eax){case 0:case 1:case 2:case 3:goto L8a06d3;case 4:goto L8a06d7;case 5:goto L8a06d3;case 6:case 7:case 8:case 9:goto L8a077e;case 10:goto L8a0782;case 11:goto L8a077e;case 12:case 13:case 14:case 15:goto L8a0829;case 16:goto L8a082d;case 17:goto L8a0829;case 18:case 19:case 20:case 21:goto L8a08d4;case 22:goto L8a08d8;case 23:goto L8a08d4;default:BADJMP(0x8a06cc,eax);}
L8a06d3:;
eax=M32(esi,0);
goto L8a06e0;
L8a06d7:;
eax=M32(esi,0);
eax=eax+0x10u;
goto L8a06e0;
L8a06de:;
eax=0;
L8a06e0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x377afc0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8a06f1)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a095f;}
L8a06fe:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a092d;}
L8a070a:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a0728;}
L8a0715:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a0726:;
eax=ecx;
L8a0728:;
M32(ebp-0x4u,0)=0xau;
goto L8a0924;
L8a0734:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a0750;}
L8a0738:;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8a076c;
L8a0750:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a0760;}
L8a0758:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,12);
goto L8a076c;
L8a0760:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a076a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8a076c:;
eax=M32(esi,12);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0789;}
L8a0777:;
switch(eax){case 0:case 1:case 2:case 3:goto L8a077e;case 4:goto L8a0782;case 5:goto L8a077e;case 6:case 7:case 8:case 9:goto L8a0829;case 10:goto L8a082d;case 11:goto L8a0829;case 12:case 13:case 14:case 15:goto L8a08d4;case 16:goto L8a08d8;case 17:goto L8a08d4;default:BADJMP(0x8a0777,eax);}
L8a077e:;
eax=M32(esi,0);
goto L8a078b;
L8a0782:;
eax=M32(esi,0);
eax=eax+0x10u;
goto L8a078b;
L8a0789:;
eax=0;
L8a078b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x377b044u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8a079c)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a095f;}
L8a07a9:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a092d;}
L8a07b5:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a07d3;}
L8a07c0:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a07d1:;
eax=ecx;
L8a07d3:;
M32(ebp-0x4u,0)=0xbu;
goto L8a0924;
L8a07df:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a07fb;}
L8a07e3:;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8a0817;
L8a07fb:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a080b;}
L8a0803:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,12);
goto L8a0817;
L8a080b:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a0815)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8a0817:;
eax=M32(esi,12);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0834;}
L8a0822:;
switch(eax){case 0:case 1:case 2:case 3:goto L8a0829;case 4:goto L8a082d;case 5:goto L8a0829;case 6:case 7:case 8:case 9:goto L8a08d4;case 10:goto L8a08d8;case 11:goto L8a08d4;default:BADJMP(0x8a0822,eax);}
L8a0829:;
eax=M32(esi,0);
goto L8a0836;
L8a082d:;
eax=M32(esi,0);
eax=eax+0x10u;
goto L8a0836;
L8a0834:;
eax=0;
L8a0836:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x377b030u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8a0847)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a095f;}
L8a0854:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a092d;}
L8a0860:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a087e;}
L8a086b:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a087c:;
eax=ecx;
L8a087e:;
M32(ebp-0x4u,0)=0xcu;
goto L8a0924;
L8a088a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8a08a6;}
L8a088e:;
eax=M32(edx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8a08c2;
L8a08a6:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8a08b6;}
L8a08ae:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edx,12);
goto L8a08c2;
L8a08b6:;
ecx=M32(ebp-0x14u,0);
edx=esi;
CP(0x8a08c0)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8a08c2:;
ecx=M32(esi,12);
ecx=ecx+0xfffffffcu;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a08df;}
L8a08cd:;
switch(ecx){case 0:case 1:case 2:case 3:goto L8a08d4;case 4:goto L8a08d8;case 5:goto L8a08d4;default:BADJMP(0x8a08cd,ecx);}
L8a08d4:;
eax=M32(esi,0);
goto L8a08e1;
L8a08d8:;
eax=M32(esi,0);
eax=eax+0x10u;
goto L8a08e1;
L8a08df:;
eax=0;
L8a08e1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x377b020u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8a08f2)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a095f;}
L8a08fb:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a092d;}
L8a0903:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8a091d;}
L8a090e:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8a0986;}
L8a091b:;
eax=ecx;
L8a091d:;
M32(ebp-0x4u,0)=0xdu;
L8a0924:;
esp-=4;M32(esp,0)=eax;
L8a0925:;
SG(ebx);CP(0x8a092a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8a092d:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
M32(esi,16)=0x0u;
M8(esi,0)=0x0u;
M32(esi,20)=0xfu;
L8a095f:;
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0x8a0967)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8a0967:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8a097c:;
esp-=4;M32(esp,0)=0x37747d8u;
SG(ebx);SG(edi);CP(0x8a0986)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8a0986);
L8a0986:;
SG(ebx);SG(edi);CP(0x8a098b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8a098b);
L8a098b:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x8a0995)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8a0995);
}
