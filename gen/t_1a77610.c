#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fcda0(u32,u32);
u32 f_704710(u32,u32);
u32 f_705b60(u32,u32);
u32 f_707950(u32,u32);
u32 f_718be0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_8bdd00(u32,u32);
u32 f_9be3e0(u32,u32);
u32 f_b63ca0(u32,u32);
u32 f_b63e40(u32,u32);
u32 f_1a776b0(u32,u32);
u32 f_1a77a90(u32,u32);
u32 f_1a78d10(u32,u32);
u32 f_1a908b0(u32,u32);
u32 f_1ab7b90(u32,u32);
u32 f_1ab9aa0(u32,u32);
u32 f_1aba1c0(u32,u32);
u32 f_1aba590(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2490360(u32,u32);
u32 f_2688384(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b380d(u32,u32);
u32 f_26c0160(u32,u32);
u32 f_1a77610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a77610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
{u32 a=M32(eax,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,24);
esp-=4;M32(esp,0)=esi;
esi=(eax+8);
M32(ebp-0x4u,0)=ecx;
if((ca<cb)){goto L1a7762a;}
L1a77628:;
esi=M32(esi,0);
L1a7762a:;
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0x811c9dc5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77647;}
L1a77636:;
ecx=M8(edx+esi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx^edi;
edi=ecx*0x1000193u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a77636;}
L1a77647:;
ebx=M32(ebp-0x4u,0);
edx=M32(ebx,24);
ecx=M32(ebx,12);
edx=edx&edi;
edi=M32(esp,0);esp+=4;
esi=M32(ecx+edx*8,0);
{u32 a=M32(ecx+edx*8,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a77675;}
L1a7765c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7766c;}
L1a77660:;
eax=M32(ebx,4);
M32(ecx+edx*8,0)=eax;
M32(ecx+edx*8,4)=eax;
goto L1a7767e;
L1a7766c:;
eax=M32(eax,4);
M32(ecx+edx*8,4)=eax;
goto L1a7767e;
L1a77675:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a77681;}
L1a77679:;
eax=M32(eax,0);
M32(ecx+edx*8,0)=eax;
L1a7767e:;
eax=M32(ebp,12);
L1a77681:;
esi=M32(eax,0);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(eax,4);
M32(eax,0)=esi;
eax=M32(ebp,12);
eax=M32(eax,4);
M32(esi,4)=eax;
edx=M32(ebp,12);
SG(edi);CP(0x1a7769c)g_esp=esp;eax=f_707950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1a776b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a776b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edx,20)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,16)=esi;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=ecx;
M32(edx,12)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1a776f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a776f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a77837;}
L1a7773a:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a777c3;}
L1a77762:;
ecx=0xaaaaaaau;
L1a77767:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1a77776)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=eax;
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+eax*2);
eax=(edi+eax*8);
edx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1a77791)g_esp=esp;eax=f_1a776b0(0,edx);esp+=4;ecx=RG(ecx);
edx=M32(esi,4);
esp=esp+0xcu;
ebx=M32(ebp,8);
eax=M32(esi,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a777d7;}
L1a777a0:;
ecx=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a777ef;}
L1a777a6:;
x0=MV(eax,0);
ecx=(ecx+24);
MV(ecx-0x18u,0)=x0;
x0=v_q(M64(eax,16));
eax=eax+0x18u;
M64(ecx-0x8u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a777a6;}
L1a777c1:;
goto L1a777ef;
L1a777c3:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a7783c;}
L1a777d5:;
goto L1a77767;
L1a777d7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1a777df)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1a777ef)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
L1a777ef:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77812;}
L1a777f5:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1a77812)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1a77812:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=(ecx+ecx*2);
ecx=(ecx+3);
ecx=(edi+ecx*8);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1a77837:;
CP(0x1a7783c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a7783c);
L1a7783c:;
CP(0x1a77841)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a77841);
}
u32 f_1a77850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a77850:;
eax=M32(ecx,344);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77862;}
L1a7785a:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a77862;}
L1a7785f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1a77862:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1a77870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a77870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,28);
edx=M32(ecx,24);
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
if((ca>=cb)){goto L1a778ae;}
L1a77896:;
ecx=M32(edx+esi*8,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a778a2;}
L1a7789e:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L1a778a2:;
ecx=M32(edx+esi*8,0);
M32(eax,0)=ecx;
ecx=M32(edx+esi*8,4);
M32(eax,4)=ecx;
L1a778ae:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1a778c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a778c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3901b74u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
CP(0x1a77908)g_esp=esp;eax=f_b63ca0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
M32(esi,0)=0x3901c20u;
M32(esi,248)=0x0u;
M32(esi,252)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77930;}
L1a77929:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
L1a77930:;
eax=M32(ebp,8);
M32(esi,248)=eax;
eax=(esi+308);
M32(esi,252)=ecx;
M32(esi,256)=0x0u;
M32(esi,260)=0x0u;
M32(esi,264)=0x0u;
M32(esi,268)=0x0u;
M32(esi,272)=0x0u;
M32(esi,276)=0x0u;
M32(esi,280)=0x0u;
M32(esi,284)=0x0u;
M32(esi,288)=0x0u;
esp-=4;M32(esp,0)=0x2u;
M32(esi,296)=0x0u;
M32(esi,300)=0x0u;
esp-=4;M32(esp,0)=eax;
M8(esi,304)=0x0u;
SG(ebx);SG(edi);CP(0x1a779c2)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,12);
esp=esp+0x8u;
M32(esi,356)=0x0u;
M32(esi,360)=0x0u;
M32(esi,364)=0x0u;
M32(esi,368)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77a15;}
L1a779f4:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a77a15;}
L1a77a00:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1a77a06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1a77a15;}
L1a77a0e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1a77a15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a77a15:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1a77a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a77a30:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,304));

esp+=4;g_esp=esp;return eax;
}
u32 f_1a77a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a77a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1a77a60)g_esp=esp;eax=f_1a77a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a77a76;}
L1a77a66:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a77a73)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a77a76:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a77a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a77a90:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,356);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77acf;}
L1a77a9f:;
eax=M32(edi,364);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a77ab1)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,356)=0x0u;
M32(edi,360)=0x0u;
M32(edi,364)=0x0u;
L1a77acf:;
eax=(edi+308);
esp-=4;M32(esp,0)=eax;
CP(0x1a77adb)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,276);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77b18;}
L1a77ae8:;
eax=M32(edi,284);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a77afa)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,276)=0x0u;
M32(edi,280)=0x0u;
M32(edi,284)=0x0u;
L1a77b18:;
ecx=M32(edi,264);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77b74;}
L1a77b22:;
edx=M32(edi,268);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a77b2e)g_esp=esp;eax=f_1a78d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,264);
eax=0x2aaaaaabu;
ecx=M32(edi,272);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a77b56)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,264)=0x0u;
M32(edi,268)=0x0u;
M32(edi,272)=0x0u;
L1a77b74:;
esi=M32(edi,260);
ebx=ebx|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77ba0;}
L1a77b81:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a77ba0;}
L1a77b8a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a77b90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a77ba0;}
L1a77b99:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a77ba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a77ba0:;
esi=M32(edi,252);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77bc8;}
L1a77baa:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a77bc8;}
L1a77bb3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a77bb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1a77bc8;}
L1a77bc1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a77bc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a77bc8:;
ecx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
g_esp=esp;eax=f_b63e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;
}
u32 f_1a77be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a77be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+400);
SG(ebx);SG(edi);CP(0x1a77c08)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,392);
SG(ebx);CP(0x1a77c13)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,392);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a77c25)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
edi=M32(esi,384);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77c5a;}
L1a77c39:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a77c5a;}
L1a77c45:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1a77c4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1a77c5a;}
L1a77c53:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1a77c5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a77c5a:;
edi=M32(esi,376);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77c82;}
L1a77c64:;
ecx=edi;
SG(ebx);CP(0x1a77c6b)g_esp=esp;eax=f_1ab9aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a77c78)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a77c82:;
ecx=esi;
SG(ebx);CP(0x1a77c89)g_esp=esp;eax=f_1a77a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a77c9f;}
L1a77c8f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a77c9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a77c9f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a77cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a77cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e859cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x168u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a77d0a;}
L1a77d06:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a77d0a:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=edi;
SG(ebx);CP(0x1a77d1c)g_esp=esp;eax=f_1a908b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=ebx|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a77d2a;}
L1a77d23:;
edi=eax;
goto L1a7864b;
L1a77d2a:;
esp-=4;M32(esp,0)=0x948u;
SG(ebx);CP(0x1a77d34)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78685;}
L1a77d41:;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M8(esi,16)=0x1u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,24)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,28)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,32)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,36)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,40)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,104)=0x0u;
M32(esi,112)=0xf4240u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x80000000u;
M32(esi,136)=0xffffffffu;
M32(esi,140)=0xffffffffu;
x0=v_q(M64(0x3990fe8u,0));
M64(esi,96)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M8(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x0u;
M32(esi,188)=0x0u;
M32(esi,192)=0x0u;
M32(esi,196)=0x0u;
M8(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,236)=0x0u;
M8(esi,240)=0x0u;
M32(esi,244)=0x0u;
M32(esi,248)=0x0u;
M32(esi,252)=0x0u;
M16(esi,256)=0x0u;
M32(esi,264)=0x0u;
M32(esi,268)=0x0u;
M32(esi,272)=0x0u;
M32(esi,276)=0x0u;
M32(esi,2296)=0xfc23ac00u;
M32(esi,2300)=0x6u;
M32(esi,2304)=0x0u;
M32(esi,2308)=0x0u;
M32(esi,2312)=0x2u;
M32(esi,2316)=0x100u;
M8(esi,2320)=0x0u;
M32(esi,2328)=0x0u;
M32(esi,2332)=0x0u;
M32(esi,2336)=0x0u;
M32(esi,2340)=0x0u;
M32(esi,2344)=0x4u;
M32(esi,2348)=0x0u;
M64(esi,2352)=v_lo64(x0);
M32(esi,2360)=0x0u;
M32(esi,2364)=0x0u;
M32(esi,2368)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1a77ffd)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=edx;
M32(esi,0)=eax;
SG(esi);CP(0x1a78008)g_esp=esp;eax=f_26b380d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+376);
esp=esp+0x8u;
eax=(ebp-0x18u);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a78036;}
L1a7801b:;
eax=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
M32(ecx,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a7804e;}
L1a78026:;
ecx=eax;
SG(ebx);CP(0x1a7802d)g_esp=esp;eax=f_1ab9aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
goto L1a78042;
L1a78036:;
ecx=esi;
SG(ebx);CP(0x1a7803d)g_esp=esp;eax=f_1ab9aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=esi;
L1a78042:;
SG(ebx);CP(0x1a78047)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
L1a7804e:;
eax=M32(edi,256);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x1a7805e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78685;}
L1a7806b:;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x8u;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x3901c60u;
SG(ebx);CP(0x1a7808d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a786bb;}
L1a7809b:;
ecx=M32(ebp-0x14u,0);
M32(eax,0)=0x3903068u;
M32(eax,4)=ecx;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1a780c3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a786a5;}
L1a780d0:;
eax=M32(ebp-0x10u,0);
edx=(esi+12);
M32(ecx,12)=eax;
M32(ecx,4)=0x1u;
M32(ecx,8)=0x1u;
M32(ecx,0)=0x3903054u;
M32(edx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(edx,4)=ecx;
M32(edi,380)=edx;
edi=M32(edi,384);
M32(eax,384)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a7812a;}
L1a7810b:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a7812a;}
L1a78114:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1a7811a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a7812a;}
L1a78123:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1a7812a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a7812a:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
edi=M32(esi,380);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78146;}
L1a78142:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L1a78146:;
ecx=M32(edi,0);
edi=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78244;}
L1a78153:;
esp-=4;M32(esp,0)=0x7e0u;
M32(eax,2360)=ecx;
M32(eax,2364)=ecx;
M32(eax,2368)=ecx;
eax=eax+0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a78177)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x39043e8u;
eax=(ebp-0x174u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a78195)g_esp=esp;eax=f_718be0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x174u);
esp=esp+0x28u;
edx=(ecx+1);
L1a781a1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a781a1;}
L1a781a8:;
ecx=ecx-edx;
eax=(ecx+1);
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,104);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a781bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1a781cb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=M32(ebp-0x10u,0);
M32(eax,104)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78244;}
L1a781da:;
eax=(ebp-0x174u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a781ea)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x174u);
esp=esp+0xcu;
edx=(ecx+1);
L1a781f6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a781f6;}
L1a781fd:;
ecx=ecx-edx;
eax=(ecx+1);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x1a7820f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78244;}
L1a78219:;
ecx=(ebp-0x174u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a78229)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,120);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a78238)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x1cu,0);
M32(eax,120)=ecx;
L1a78244:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78267;}
L1a78248:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a78267;}
L1a78251:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1a78257)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a78267;}
L1a78260:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1a78267)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a78267:;
eax=M32(esi,376);
M8(eax,2320)=0x1u;
eax=M32(esi,376);
M32(eax,2312)=0x2u;
eax=M32(esi,376);
M8(eax,2318)=0x1u;
eax=M32(esi,376);
M8(eax,2317)=0x1u;
CP(0x1a782a3)g_esp=esp;eax=f_2490360(0,0);esp+=4;
x0=v_q(M64(0x3901bccu,0));
esp-=4;M32(esp,0)=eax;
eax=M32(0x3901bd4u,0);
M32(ebp-0x3cu,0)=0xfu;
M32(ebp-0x40u,0)=0xcu;
M64(ebp-0x50u,0)=v_lo64(x0);
M32(ebp-0x48u,0)=eax;
M8(ebp-0x44u,0)=0x0u;
edx=(ebp-0x50u);
M8(ebp-0x4u,0)=0xau;
ecx=(ebp-0x68u);
CP(0x1a782da)g_esp=esp;eax=f_705b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a78314;}
L1a782e9:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a78307;}
L1a782f6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a7869b;}
L1a78307:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x1a78311)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a78314:;
{u32 a=M32(ebp-0x54u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(ebp-0x68u);
eax=M32(esi,376);
M32(ebp-0x10u,0)=eax;
if((ca<cb)){goto L1a7832d;}
L1a78326:;
edi=M32(ebp-0x68u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a7837f;}
L1a7832d:;
ecx=edi;
edx=(ecx+1);
L1a78332:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a78332;}
L1a78339:;
ecx=ecx-edx;
eax=(ecx+1);
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x1a7834b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a7837c;}
L1a78355:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a7835f)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,120);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a7836e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x14u,0);
M32(eax,120)=ecx;
goto L1a7837f;
L1a7837c:;
eax=M32(ebp-0x10u,0);
L1a7837f:;
M32(eax,112)=0x3e8u;
M32(eax,116)=0x0u;
edx=M32(esi,248);
M32(ebp-0x10u,0)=0x0u;
eax=M32(edx,28);
eax=eax-M32(edx,24);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a785d4;}
L1a783ab:;
ecx=0;

L1a783b0:;
eax=M32(edx,28);
edi=M32(edx,24);
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a783c5;}
L1a783bf:;
eax=0;
edi=0;
goto L1a783d8;
L1a783c5:;
eax=M32(edi+ecx*8,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a783d1;}
L1a783cd:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a783d1:;
eax=M32(edi+ecx*8,0);
edi=M32(edi+ecx*8,4);
L1a783d8:;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x30u,0)=eax;
eax=M32(eax,344);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78593;}
L1a783ec:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a7851a;}
L1a783f5:;
ecx=M32(eax,32);
edx=M32(eax,28);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,36);
eax=M32(eax,4);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 b=0x81u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a7842d;}
L1a78411:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a78426;}
L1a78416:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a78602;}
L1a7841f:;
esi=0x3901b6cu;
goto L1a78432;
L1a78426:;
esi=0x3901298u;
goto L1a78432;
L1a7842d:;
esi=0x39012a0u;
L1a78432:;
ebx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a78441)g_esp=esp;eax=f_1aba1c0(ecx,edx);esp+=16;
ecx=M32(ebx,0);
edx=eax;
M32(ebp-0x18u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
ecx=(ecx+144);
esp-=4;M32(esp,0)=eax;
CP(0x1a78456)g_esp=esp;eax=f_1ab7b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M8(ebp-0x4u,0)=0x11u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a78464)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esp=esp+0x4u;
edx=(ecx+1);

L1a78470:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a78470;}
L1a78477:;
ecx=ecx-edx;
eax=(ecx+1);
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x1a78489)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x10u;
M32(ebx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a784a4;}
L1a78497:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a784a1)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1a784a4:;
eax=M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebx,184)=0x0u;
eax=M32(ebp-0x14u,0);
esi=edx;
edx=(u32)((i32)eax>>31);
M32(ebx,104)=eax;
M32(ebx,120)=eax;
eax=M32(ebp-0x28u,0);
M32(ebx,112)=ecx;
M32(ebx,116)=esi;
M32(ebx,108)=edx;
M32(ebx,128)=ecx;
M32(ebx,132)=esi;
M32(ebx,124)=edx;
M32(ebx,188)=0x0u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a784ef;}
L1a784ea:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a78503;}
L1a784ef:;
M32(ebx,192)=0x1u;
M32(ebx,196)=0x0u;
L1a78503:;
esi=M32(ebp-0x20u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+388);
SG(ebx);CP(0x1a78515)g_esp=esp;eax=f_8bdd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=ebx|0xffffffffu;
goto L1a7858e;
L1a7851a:;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a78593;}
L1a7851f:;
esi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
SG(ebx);CP(0x1a78530)g_esp=esp;eax=f_1aba590(ecx,edx);esp+=16;
ecx=M32(esi,0);
edx=eax;
M32(ebp-0x18u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
ecx=(ecx+144);
esp-=4;M32(esp,0)=eax;
CP(0x1a78545)g_esp=esp;eax=f_1ab7b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x13u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a78553)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x7u;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x1a7855e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x10u;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a7857c;}
L1a7856c:;
esp-=4;M32(esp,0)=0x29c87a8u;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a78579)g_esp=esp;eax=f_26c0160(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1a7857c:;
esi=M32(ebp-0x20u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+388);
SG(ebx);CP(0x1a7858e)g_esp=esp;eax=f_8bdd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a7858e:;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
L1a78593:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a785b6;}
L1a78597:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a785b6;}
L1a785a0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1a785a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a785b6;}
L1a785af:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1a785b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a785b6:;
ecx=M32(ebp-0x10u,0);
edx=M32(esi,248);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
eax=M32(edx,28);
eax=eax-M32(edx,24);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a783b0;}
L1a785d4:;
edi=0;
L1a785d6:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a78639;}
L1a785e2:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a7862c;}
L1a785ef:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a786a0;}
L1a78600:;
goto L1a7862c;
L1a78602:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78625;}
L1a78606:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a78625;}
L1a7860f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1a78615)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a78625;}
L1a7861e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1a78625)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a78625:;
edi=0x80000003u;
goto L1a785d6;
L1a7862c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x1a78636)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a78639:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
L1a7864b:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a78670;}
L1a78652:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a78670;}
L1a7865b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a78661)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1a78670;}
L1a78669:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1a78670)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a78670:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a78685:;
ecx=(ebp-0x44u);
CP(0x1a7868d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1a7869b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a7869b:;
SG(ebx);SG(edi);CP(0x1a786a0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a786a0);
L1a786a0:;
SG(ebx);SG(edi);CP(0x1a786a5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a786a5);
L1a786a5:;
ecx=(ebp-0x34u);
CP(0x1a786ad)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1a786bb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a786bb:;
ecx=(ebp-0x74u);
CP(0x1a786c3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0x1a786d1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a786d1);
}
