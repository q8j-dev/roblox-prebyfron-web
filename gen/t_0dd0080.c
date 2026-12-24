#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_79f110(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_852360(u32,u32);
u32 f_9b9930(u32,u32);
u32 f_9b99a0(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_9ffc20(u32,u32);
u32 f_a02070(u32,u32);
u32 f_a02420(u32,u32);
u32 f_a0a470(u32,u32);
u32 f_a0a740(u32,u32);
u32 f_a0b9d0(u32,u32);
u32 f_a0d4e0(u32,u32);
u32 f_a0ded0(u32,u32);
u32 f_a0ed40(u32,u32);
u32 f_a0fda0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bfd770(u32,u32);
u32 f_c30ff0(u32,u32);
u32 f_d49a80(u32,u32);
u32 f_d49d20(u32,u32);
u32 f_d4b950(u32,u32);
u32 f_d4bba0(u32,u32);
u32 f_dbc350(u32,u32);
u32 f_dd00cd(u32,u32);
u32 f_dd00dc(u32,u32);
u32 f_dd3660(u32,u32);
u32 f_dd4420(u32,u32);
u32 f_dd4ab0(u32,u32);
u32 f_dd4ba0(u32,u32);
u32 f_dd4de0(u32,u32);
u32 f_dd5a50(u32,u32);
u32 f_ddac50(u32,u32);
u32 f_ddada0(u32,u32);
u32 f_ddadd0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc5070(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b76fd(u32,u32);
u32 f_dd0080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd0080:;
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
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd00ae;}
Ldd00aa:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldd00bf;
Ldd00ae:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd00bd;}
Ldd00b8:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldd00bf;
Ldd00bd:;
edx=0;
Ldd00bf:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){SG(eax);SG(ebx);SG(ebp);g_esp=esp;eax=f_dd00cd(ecx,edx);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;}
Ldd00c9:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd00de;
Ldd00de:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd00ef;}
Ldd00e8:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0107;
Ldd00ef:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0100;}
Ldd00f8:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0107;
Ldd0100:;
M32(ebp-0xcu,0)=0x0u;
Ldd0107:;
eax=M32(ebx,16);
edi=M32(ebx,12);
x4=MV(0x399a340u,0);
x0=v_d(edx);
eax=M32(eax,0);
eax=eax-M32(edi,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,16);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=0x0u;
esi=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
esi=esi-M32(edi,4);
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,24);
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x34u,0);
x3=v_d(M32(eax,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x1=v_d(M32(eax,4));
x3=S_addss(x3,x0);
x2=v_d(M32(eax,8));
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x3cu,0)=x2[0];
x0=x3;
M32(ebp-0x38u,0)=x3[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
MV(ebp-0x80u,0)=x4;
if(((i32)fr<0)){goto Ldd04c5;}
Ldd0182:;
eax=M32(ebx,16);
edx=M32(eax,4);
edx=edx-M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0194;}
Ldd018f:;
x0=(V){0,0,0,0};
goto Ldd01a3;
Ldd0194:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldd01a3:;
x1=x0;
M32(ebp-0x34u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd04ac;}
Ldd01c1:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=edx;

Ldd01e0:;
ecx=M32(ebx,16);
ecx=M32(ecx,8);
ecx=ecx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd01f1;}
Ldd01ec:;
x5=(V){0,0,0,0};
goto Ldd0200;
Ldd01f1:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd0200:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldd020d;}
Ldd0208:;
x2=(V){0,0,0,0};
goto Ldd0214;
Ldd020d:;
x2=x3;
x2=S_mulss(x2,x3);
Ldd0214:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x1cu,0)=eax;
eax=eax+edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x22u;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd0254;}
Ldd0243:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd0254;}
Ldd0249:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0254;}
Ldd024d:;
edx=0xffu;
goto Ldd02af;
Ldd0254:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=M8(eax+esi+0x4df56u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldd02af:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0480;}
Ldd02f5:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x24u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};

Ldd0310:;
ecx=M32(ebx,12);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x2=S_maxss(x2,x1);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x24u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0310;}
Ldd047c:;
x4=MV(ebp-0x80u,0);
Ldd0480:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x34u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x3cu,0));
edi=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd01e0;}
Ldd04a9:;
ecx=M32(ebp-0x4u,0);
Ldd04ac:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0182;}
Ldd04c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd00cd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd00cd:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){SG(eax);SG(ebx);SG(ebp);g_esp=esp;eax=f_dd00dc(ecx,edx);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;}
Ldd00d7:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd00de;
Ldd00de:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd00ef;}
Ldd00e8:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0107;
Ldd00ef:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0100;}
Ldd00f8:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0107;
Ldd0100:;
M32(ebp-0xcu,0)=0x0u;
Ldd0107:;
eax=M32(ebx,16);
edi=M32(ebx,12);
x4=MV(0x399a340u,0);
x0=v_d(edx);
eax=M32(eax,0);
eax=eax-M32(edi,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,16);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=0x0u;
esi=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
esi=esi-M32(edi,4);
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,24);
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x34u,0);
x3=v_d(M32(eax,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x1=v_d(M32(eax,4));
x3=S_addss(x3,x0);
x2=v_d(M32(eax,8));
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x3cu,0)=x2[0];
x0=x3;
M32(ebp-0x38u,0)=x3[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
MV(ebp-0x80u,0)=x4;
if(((i32)fr<0)){goto Ldd04c5;}
Ldd0182:;
eax=M32(ebx,16);
edx=M32(eax,4);
edx=edx-M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0194;}
Ldd018f:;
x0=(V){0,0,0,0};
goto Ldd01a3;
Ldd0194:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldd01a3:;
x1=x0;
M32(ebp-0x34u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd04ac;}
Ldd01c1:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=edx;

Ldd01e0:;
ecx=M32(ebx,16);
ecx=M32(ecx,8);
ecx=ecx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd01f1;}
Ldd01ec:;
x5=(V){0,0,0,0};
goto Ldd0200;
Ldd01f1:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd0200:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldd020d;}
Ldd0208:;
x2=(V){0,0,0,0};
goto Ldd0214;
Ldd020d:;
x2=x3;
x2=S_mulss(x2,x3);
Ldd0214:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x1cu,0)=eax;
eax=eax+edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x22u;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd0254;}
Ldd0243:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd0254;}
Ldd0249:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0254;}
Ldd024d:;
edx=0xffu;
goto Ldd02af;
Ldd0254:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=M8(eax+esi+0x4df56u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldd02af:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0480;}
Ldd02f5:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x24u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};

Ldd0310:;
ecx=M32(ebx,12);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x2=S_maxss(x2,x1);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x24u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0310;}
Ldd047c:;
x4=MV(ebp-0x80u,0);
Ldd0480:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x34u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x3cu,0));
edi=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd01e0;}
Ldd04a9:;
ecx=M32(ebp-0x4u,0);
Ldd04ac:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0182;}
Ldd04c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd00dc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd00dc:;
ecx=0;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd00ef;}
Ldd00e8:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0107;
Ldd00ef:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0100;}
Ldd00f8:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0107;
Ldd0100:;
M32(ebp-0xcu,0)=0x0u;
Ldd0107:;
eax=M32(ebx,16);
edi=M32(ebx,12);
x4=MV(0x399a340u,0);
x0=v_d(edx);
eax=M32(eax,0);
eax=eax-M32(edi,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,16);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=0x0u;
esi=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
esi=esi-M32(edi,4);
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebx,24);
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x34u,0);
x3=v_d(M32(eax,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x1=v_d(M32(eax,4));
x3=S_addss(x3,x0);
x2=v_d(M32(eax,8));
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x3cu,0)=x2[0];
x0=x3;
M32(ebp-0x38u,0)=x3[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
MV(ebp-0x80u,0)=x4;
if(((i32)fr<0)){goto Ldd04c5;}
Ldd0182:;
eax=M32(ebx,16);
edx=M32(eax,4);
edx=edx-M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0194;}
Ldd018f:;
x0=(V){0,0,0,0};
goto Ldd01a3;
Ldd0194:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldd01a3:;
x1=x0;
M32(ebp-0x34u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd04ac;}
Ldd01c1:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=edx;

Ldd01e0:;
ecx=M32(ebx,16);
ecx=M32(ecx,8);
ecx=ecx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd01f1;}
Ldd01ec:;
x5=(V){0,0,0,0};
goto Ldd0200;
Ldd01f1:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd0200:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldd020d;}
Ldd0208:;
x2=(V){0,0,0,0};
goto Ldd0214;
Ldd020d:;
x2=x3;
x2=S_mulss(x2,x3);
Ldd0214:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x1cu,0)=eax;
eax=eax+edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x22u;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd0254;}
Ldd0243:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd0254;}
Ldd0249:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0254;}
Ldd024d:;
edx=0xffu;
goto Ldd02af;
Ldd0254:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=M8(eax+esi+0x4df56u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldd02af:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0480;}
Ldd02f5:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x24u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};

Ldd0310:;
ecx=M32(ebx,12);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x2=S_maxss(x2,x1);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x24u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0310;}
Ldd047c:;
x4=MV(ebp-0x80u,0);
Ldd0480:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x34u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x3cu,0));
edi=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd01e0;}
Ldd04a9:;
ecx=M32(ebp-0x4u,0);
Ldd04ac:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0182;}
Ldd04c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd04d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd04d0:;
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
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd04fe;}
Ldd04fa:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldd050f;
Ldd04fe:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd050d;}
Ldd0508:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldd050f;
Ldd050d:;
esi=0;
Ldd050f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd051d;}
Ldd0519:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd052e;
Ldd051d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd052c;}
Ldd0527:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd052e;
Ldd052c:;
ecx=0;
Ldd052e:;
edx=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd053f;}
Ldd0538:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
goto Ldd0557;
Ldd053f:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0550;}
Ldd0548:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
goto Ldd0557;
Ldd0550:;
M32(ebp-0x10u,0)=0x0u;
Ldd0557:;
eax=M32(ebx,16);
x7=MV(0x399a340u,0);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
edi=M32(eax,0);
eax=M32(ebx,12);
edi=edi-M32(eax,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,16);
edx=M32(edi,4);
edx=edx-M32(eax,4);
M32(ebp-0x44u,0)=edx;
edx=M32(edi,8);
edx=edx-M32(eax,8);
eax=M32(ebx,24);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0xcu,0);
x1=v_d(M32(eax,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x3=v_d(M32(eax,4));
x1=S_addss(x1,x0);
x2=v_d(M32(eax,8));
eax=0;
M32(ebp-0x4cu,0)=x3[0];
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x40u,0)=eax;
x0=x1;
M32(ebp-0x38u,0)=x1[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
MV(ebp-0x80u,0)=x7;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd098f;}
Ldd05d1:;
x6=v_d(M32(0x398fc00u,0));

Ldd05e0:;
esi=M32(edi,4);
esi=esi-eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd05f1;}
Ldd05ec:;
x4=(V){0,0,0,0};
goto Ldd0600;
Ldd05f1:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldd0600:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd097b;}
Ldd061e:;
edi=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=ecx;
Ldd0630:;
ecx=M32(ebx,16);
esi=M32(ecx,8);
esi=esi-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0641;}
Ldd063c:;
x5=(V){0,0,0,0};
goto Ldd0650;
Ldd0641:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd0650:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
ecx=M32(eax,0);
if((fa!=fb)){goto Ldd0660;}
Ldd065b:;
x2=(V){0,0,0,0};
goto Ldd0667;
Ldd0660:;
x2=x1;
x2=S_mulss(x2,x1);
Ldd0667:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x20u,0)=eax;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x22u;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd06ac;}
Ldd0696:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd06ac;}
Ldd069c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd06ac;}
Ldd06a0:;
edx=0xffu;
eax=0;
goto Ldd077a;
Ldd06ac:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x18u,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df56u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldd0717;}
Ldd0709:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd0717;}
Ldd070f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0717;}
Ldd0713:;
eax=0;
goto Ldd077a;
Ldd0717:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldd077a:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0xcu,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0952;}
Ldd07ae:;
edx=M32(ebp-0x1cu,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

Ldd07d0:;
ecx=M32(ebx,12);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,20);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,16404);
x1=S_mulps(x1,x4);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x4=S_divps(x4,x2);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0xcu,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd07d0;}
Ldd093c:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldd0952:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0630;}
Ldd0970:;
x3=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebx,16);
Ldd097b:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd05e0;}
Ldd098f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd09a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd09a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd09c3;}
Ldd09b4:;
ebx=0x1afu;
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x8u,0)=ebx;
goto Ldd09e2;
Ldd09c3:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd09db;}
Ldd09cd:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x8u,0)=eax;
goto Ldd09e2;
Ldd09db:;
M32(ebp-0x8u,0)=0x6bcu;
Ldd09e2:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd09f0;}
Ldd09e9:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldd0a08;
Ldd09f0:;
eax=M32(0x3d00048u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0a01;}
Ldd09f9:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldd0a08;
Ldd0a01:;
M32(ebp,20)=0x0u;
Ldd0a08:;
ebx=M32(ecx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0a16;}
Ldd0a0f:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp-0x4u,0)=ebx;
goto Ldd0a2e;
Ldd0a16:;
eax=M32(0x3d0004cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0a27;}
Ldd0a1f:;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=ebx;
goto Ldd0a2e;
Ldd0a27:;
M32(ebp-0x4u,0)=0x0u;
Ldd0a2e:;
edi=M32(ebp,16);
eax=M32(ebp,12);
ecx=M32(edi,0);
ecx=ecx-M32(eax,0);
ebx=M32(edi,4);
ebx=ebx-M32(eax,4);
edx=M32(edi,8);
edx=edx-M32(eax,8);
eax=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0b9c;}
Ldd0a5a:;
esp-=4;M32(esp,0)=esi;

Ldd0a60:;
ebx=M32(ebp,20);
esi=M32(edi,4);
ebx=ebx+eax;
esi=esi-eax;
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0b8e;}
Ldd0a7d:;

Ldd0a80:;
eax=M32(edi,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0b7c;}
Ldd0a92:;
edx=(esi+1);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x24u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=(edx+1);
edx=edx*0x26u;
ecx=ecx*0x26u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x8u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldd0ae4:;
eax=M32(ebp,12);
ebx=(ebx+4);
esi=M32(eax,0);
eax=M32(ebp-0x24u,0);
esi=esi+edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df56u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0xcu,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0xcu,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0ae4;}
Ldd0b70:;
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
Ldd0b7c:;
edi=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0a80;}
Ldd0b8b:;
eax=M32(ebp-0x1cu,0);
Ldd0b8e:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0a60;}
Ldd0b9b:;
esi=M32(esp,0);esp+=4;
Ldd0b9c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd0bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd0bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0bd4;}
Ldd0bc5:;
ebx=0x1afu;
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
goto Ldd0bf3;
Ldd0bd4:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0bec;}
Ldd0bde:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0xcu,0)=eax;
goto Ldd0bf3;
Ldd0bec:;
M32(ebp-0xcu,0)=0x6bcu;
Ldd0bf3:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0c01;}
Ldd0bfa:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldd0c19;
Ldd0c01:;
eax=M32(0x3d00048u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0c12;}
Ldd0c0a:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldd0c19;
Ldd0c12:;
M32(ebp,20)=0x0u;
Ldd0c19:;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0c27;}
Ldd0c20:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x8u,0)=eax;
goto Ldd0c40;
Ldd0c27:;
ecx=M32(0x3d0004cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0c39;}
Ldd0c31:;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
goto Ldd0c40;
Ldd0c39:;
M32(ebp-0x8u,0)=0x0u;
Ldd0c40:;
edi=M32(ebp,16);
ebx=0;
ecx=M32(ebp,12);
M32(ebp-0x28u,0)=ebx;
eax=M32(edi,4);
eax=eax-M32(ecx,4);
edx=M32(edi,0);
edx=edx-M32(ecx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,8);
eax=eax-M32(ecx,8);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0de4;}
Ldd0c6d:;

Ldd0c70:;
ecx=M32(edi,4);
esi=M32(ebp-0x4u,0);
ecx=ecx-ebx;
ebx=ebx+M32(ebp,20);
M32(ebp-0x30u,0)=ebx;
ebx=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0dd4;}
Ldd0c8e:;

Ldd0c90:;
eax=M32(edi,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x1cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0dc2;}
Ldd0ca2:;
edx=(ecx+1);
esi=esi+0x2u;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x10u,0);
edx=(eax+ecx*2);
ecx=(edx+1);
ecx=ecx*0x26u;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
Ldd0cf7:;
eax=M32(ebp,12);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x14u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df56u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x20u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x20u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x40u,0);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x44u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0cf7;}
Ldd0db9:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
Ldd0dc2:;
eax=M32(ebp-0x48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(ebp,16);
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0c90;}
Ldd0dd4:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0c70;}
Ldd0de4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd0df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd0df0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,20);
esp=esp-0x88u;
edx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0e1d;}
Ldd0e19:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldd0e2e;
Ldd0e1d:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0e2c;}
Ldd0e27:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldd0e2e;
Ldd0e2c:;
edx=0;
Ldd0e2e:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0e3c;}
Ldd0e38:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd0e4d;
Ldd0e3c:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0e4b;}
Ldd0e46:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd0e4d;
Ldd0e4b:;
ecx=0;
Ldd0e4d:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd0e5e;}
Ldd0e57:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0e76;
Ldd0e5e:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd0e6f;}
Ldd0e67:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd0e76;
Ldd0e6f:;
M32(ebp-0xcu,0)=0x0u;
Ldd0e76:;
eax=M32(ebx,16);
edi=M32(ebx,12);
x4=MV(0x399a340u,0);
x0=v_d(edx);
eax=M32(eax,0);
eax=eax-M32(edi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,16);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=eax-M32(edi,4);
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,16);
eax=M32(eax,8);
eax=eax-M32(edi,8);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,24);
x3=v_d(M32(eax,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x1=v_d(M32(eax,4));
x3=S_addss(x3,x0);
x2=v_d(M32(eax,8));
eax=0;
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x38u,0)=x2[0];
x0=x3;
M32(ebp-0x34u,0)=x3[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
M32(ebp-0x3cu,0)=eax;
MV(ebp-0x80u,0)=x4;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd122a;}
Ldd0ef7:;
edx=M32(ebx,16);
edx=M32(edx,4);
edx=edx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0f08;}
Ldd0f03:;
x0=(V){0,0,0,0};
goto Ldd0f17;
Ldd0f08:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldd0f17:;
x1=x0;
M32(ebp-0x30u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1211;}
Ldd0f35:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=edx;

Ldd0f50:;
ecx=M32(edi,8);
ecx=ecx+eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0f5e;}
Ldd0f59:;
x5=(V){0,0,0,0};
goto Ldd0f6d;
Ldd0f5e:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd0f6d:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldd0f7a;}
Ldd0f75:;
x2=(V){0,0,0,0};
goto Ldd0f81;
Ldd0f7a:;
x2=x3;
x2=S_mulss(x2,x3);
Ldd0f81:;
eax=M32(ebp-0x10u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x18u,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x22u;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd0fc1;}
Ldd0fb0:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd0fc1;}
Ldd0fb6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd0fc1;}
Ldd0fba:;
edx=0xffu;
goto Ldd101c;
Ldd0fc1:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x14u,0);
eax=M8(eax+esi+0x4df56u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldd101c:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd11e5;}
Ldd1062:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x18u,0);
x6=(V){0,0,0,0};
Ldd1075:;
ecx=M32(ebx,12);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x2=S_maxss(x2,x1);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1075;}
Ldd11e1:;
x4=MV(ebp-0x80u,0);
Ldd11e5:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x38u,0));
edi=M32(ebx,12);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0f50;}
Ldd120e:;
ecx=M32(ebp-0x4u,0);
Ldd1211:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd0ef7;}
Ldd122a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd1240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd1240:;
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
eax=M32(ebx,20);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1270;}
Ldd126c:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldd1281;
Ldd1270:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd127f;}
Ldd127a:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldd1281;
Ldd127f:;
esi=0;
Ldd1281:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd128f;}
Ldd128b:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd12a0;
Ldd128f:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd129e;}
Ldd1299:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd12a0;
Ldd129e:;
ecx=0;
Ldd12a0:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd12b1;}
Ldd12aa:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd12c9;
Ldd12b1:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd12c2;}
Ldd12ba:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd12c9;
Ldd12c2:;
M32(ebp-0xcu,0)=0x0u;
Ldd12c9:;
eax=M32(ebx,16);
x7=MV(0x399a340u,0);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
edi=M32(eax,0);
eax=M32(ebx,12);
edi=edi-M32(eax,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,16);
edi=M32(edi,4);
edi=edi-M32(eax,4);
M32(ebp-0x44u,0)=edi;
edi=M32(ebx,16);
edi=M32(edi,8);
edi=edi-M32(eax,8);
eax=M32(ebx,24);
M32(ebp-0x3cu,0)=edi;
x1=v_d(M32(eax,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x3=v_d(M32(eax,4));
x1=S_addss(x1,x0);
x2=v_d(M32(eax,8));
eax=0;
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(ebp-0x4cu,0)=x3[0];
M32(ebp-0x38u,0)=x2[0];
x0=x1;
M32(ebp-0x34u,0)=x1[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
M32(ebp-0x40u,0)=eax;
MV(ebp-0x80u,0)=x7;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd16ff;}
Ldd134a:;
x6=v_d(M32(0x398fc00u,0));
Ldd1352:;
esi=M32(ebx,16);
esi=M32(esi,4);
esi=esi-eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd1366;}
Ldd1361:;
x4=(V){0,0,0,0};
goto Ldd1375;
Ldd1366:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldd1375:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd16eb;}
Ldd1392:;
edi=M32(ebp-0xcu,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=ecx;
Ldd13a4:;
ecx=M32(ebx,12);
esi=M32(ecx,8);
esi=esi+eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd13b5;}
Ldd13b0:;
x5=(V){0,0,0,0};
goto Ldd13c4;
Ldd13b5:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd13c4:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,0);
if((fa!=fb)){goto Ldd13d1;}
Ldd13cc:;
x2=(V){0,0,0,0};
goto Ldd13d8;
Ldd13d1:;
x2=x1;
x2=S_mulss(x2,x1);
Ldd13d8:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x20u,0)=eax;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x22u;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd141d;}
Ldd1407:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd141d;}
Ldd140d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd141d;}
Ldd1411:;
edx=0xffu;
eax=0;
goto Ldd14eb;
Ldd141d:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x18u,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df56u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldd1488;}
Ldd147a:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd1488;}
Ldd1480:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd1488;}
Ldd1484:;
eax=0;
goto Ldd14eb;
Ldd1488:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldd14eb:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x10u,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd16c2;}
Ldd151f:;
edx=M32(ebp-0x1cu,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

Ldd1540:;
ecx=M32(ebx,12);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,20);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,16404);
x1=S_mulps(x1,x4);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x4=S_divps(x4,x2);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0x10u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1540;}
Ldd16ac:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldd16c2:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x34u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x38u,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd13a4;}
Ldd16e0:;
x3=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x3cu,0);
Ldd16eb:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1352;}
Ldd16ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd1710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd1710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1731;}
Ldd1722:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldd1750;
Ldd1731:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1749;}
Ldd173b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldd1750;
Ldd1749:;
M32(ebp-0x4u,0)=0x6bcu;
Ldd1750:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd175e;}
Ldd175a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldd176e;
Ldd175e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd176c;}
Ldd1767:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldd176e;
Ldd176c:;
edi=0;
Ldd176e:;
edx=M32(ecx,8);
M32(ebp-0x10u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd177f;}
Ldd1778:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldd1797;
Ldd177f:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1790;}
Ldd1788:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldd1797;
Ldd1790:;
M32(ebp,20)=0x0u;
Ldd1797:;
eax=M32(ebp,16);
ebx=0;
esi=M32(ebp,12);
M32(ebp-0x20u,0)=ebx;
ecx=M32(eax,0);
edx=M32(eax,4);
edx=edx-M32(esi,4);
eax=M32(eax,8);
ecx=ecx-M32(esi,0);
eax=eax-M32(esi,8);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd18fc;}
Ldd17c3:;
edx=M32(ebp,16);
edx=M32(edx,4);
edx=edx-ebx;
ebx=ebx+edi;
M32(ebp-0x24u,0)=ebx;
ebx=0;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd18ec;}
Ldd17e0:;
eax=M32(esi,8);
edi=0;
eax=eax+ebx;
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd18da;}
Ldd17f2:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0xcu,0);
edx=(eax+ecx*2);
ecx=edx*0x26u;
edx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x34u,0)=edx;
eax=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldd1845:;
esi=M32(esi,0);
ebx=(ebx+4);
eax=M32(ebp-0x28u,0);
esi=esi+edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df56u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x30u,0);
eax=eax+esi;
esi=M32(ebp,12);
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x34u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1845;}
Ldd18d1:;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0xcu,0);
Ldd18da:;
eax=M32(ebp-0x38u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd17e0;}
Ldd18e9:;
edi=M32(ebp-0x10u,0);
Ldd18ec:;
ebx=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd17c3;}
Ldd18fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd1910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd1910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1934;}
Ldd1925:;
ebx=0x1afu;
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
goto Ldd1953;
Ldd1934:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd194c;}
Ldd193e:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0xcu,0)=eax;
goto Ldd1953;
Ldd194c:;
M32(ebp-0xcu,0)=0x6bcu;
Ldd1953:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1961;}
Ldd195a:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldd1979;
Ldd1961:;
eax=M32(0x3d00048u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1972;}
Ldd196a:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldd1979;
Ldd1972:;
M32(ebp,20)=0x0u;
Ldd1979:;
ecx=M32(ecx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1987;}
Ldd1980:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto Ldd199f;
Ldd1987:;
eax=M32(0x3d0004cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1998;}
Ldd1990:;
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto Ldd199f;
Ldd1998:;
M32(ebp-0x8u,0)=0x0u;
Ldd199f:;
ebx=M32(ebp,16);
eax=M32(ebp,12);
ecx=M32(ebx,4);
edx=M32(ebx,0);
edi=M32(ebx,8);
ebx=0;
ecx=ecx-M32(eax,4);
edx=edx-M32(eax,0);
edi=edi-M32(eax,8);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x28u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd1b45;}
Ldd19cb:;

Ldd19d0:;
ecx=M32(ebp,16);
esi=M32(ebp-0x4u,0);
ecx=M32(ecx,4);
ecx=ecx-ebx;
ebx=ebx+M32(ebp,20);
M32(ebp-0x2cu,0)=ebx;
ebx=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd1b35;}
Ldd19f1:;
eax=M32(eax,8);
edi=0;
eax=eax+ebx;
M32(ebp-0x1cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd1b23;}
Ldd1a03:;
edx=(ecx+1);
esi=esi+0x2u;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x10u,0);
edx=(eax+ecx*2);
ecx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
Ldd1a58:;
eax=M32(ebp,12);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x38u,0);
ecx=ecx*M32(ebp-0x14u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df56u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x20u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x20u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x3cu,0);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x40u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1a58;}
Ldd1b1a:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
Ldd1b23:;
edi=M32(ebp-0x44u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp,12);
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd19f1;}
Ldd1b35:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd19d0;}
Ldd1b45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd1b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd1b50:;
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
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1b7e;}
Ldd1b7a:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldd1b8f;
Ldd1b7e:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1b8d;}
Ldd1b88:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldd1b8f;
Ldd1b8d:;
edx=0;
Ldd1b8f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1b9d;}
Ldd1b99:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd1bae;
Ldd1b9d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1bac;}
Ldd1ba7:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd1bae;
Ldd1bac:;
ecx=0;
Ldd1bae:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1bbf;}
Ldd1bb8:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd1bd7;
Ldd1bbf:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1bd0;}
Ldd1bc8:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldd1bd7;
Ldd1bd0:;
M32(ebp-0xcu,0)=0x0u;
Ldd1bd7:;
eax=M32(ebx,16);
edi=M32(ebx,12);
x4=MV(0x399a340u,0);
x0=v_d(edx);
eax=M32(eax,0);
eax=eax-M32(edi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,16);
x0=S_cvtdq2ps(x0,x0);
esi=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
esi=esi-M32(edi,4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x40u,0)=esi;
x3=v_d(M32(eax,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x1=v_d(M32(eax,4));
x3=S_addss(x3,x0);
x2=v_d(M32(eax,8));
eax=0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=x1[0];
x0=x3;
M32(ebp-0x38u,0)=x2[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x3cu,0)=eax;
MV(ebp-0x80u,0)=x4;
if(((i32)fr<0)){goto Ldd1f95;}
Ldd1c57:;
edx=M32(edi,4);
edx=edx+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd1c65;}
Ldd1c60:;
x0=(V){0,0,0,0};
goto Ldd1c74;
Ldd1c65:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldd1c74:;
x1=x0;
M32(ebp-0x30u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1f7c;}
Ldd1c92:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=edx;

Ldd1cb0:;
ecx=M32(ebx,16);
ecx=M32(ecx,8);
ecx=ecx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd1cc1;}
Ldd1cbc:;
x5=(V){0,0,0,0};
goto Ldd1cd0;
Ldd1cc1:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd1cd0:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldd1cdd;}
Ldd1cd8:;
x2=(V){0,0,0,0};
goto Ldd1ce4;
Ldd1cdd:;
x2=x3;
x2=S_mulss(x2,x3);
Ldd1ce4:;
eax=M32(ebp-0x10u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x18u,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xffffffdeu;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd1d24;}
Ldd1d13:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd1d24;}
Ldd1d19:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd1d24;}
Ldd1d1d:;
edx=0xffu;
goto Ldd1d7f;
Ldd1d24:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x14u,0);
eax=M8(eax+esi+0x4df56u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldd1d7f:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1f50;}
Ldd1dc5:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x18u,0);
x6=(V){0,0,0,0};

Ldd1de0:;
ecx=M32(ebx,12);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x2=S_maxss(x2,x1);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1de0;}
Ldd1f4c:;
x4=MV(ebp-0x80u,0);
Ldd1f50:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x38u,0));
edi=M32(ebx,12);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1cb0;}
Ldd1f79:;
ecx=M32(ebp-0x4u,0);
Ldd1f7c:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd1c57;}
Ldd1f95:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd1fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd1fa0:;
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
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1fce;}
Ldd1fca:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldd1fdf;
Ldd1fce:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1fdd;}
Ldd1fd8:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldd1fdf;
Ldd1fdd:;
esi=0;
Ldd1fdf:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd1fed;}
Ldd1fe9:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd1ffe;
Ldd1fed:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd1ffc;}
Ldd1ff7:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd1ffe;
Ldd1ffc:;
ecx=0;
Ldd1ffe:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd200f;}
Ldd2008:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x10u,0)=edi;
goto Ldd2027;
Ldd200f:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2020;}
Ldd2018:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
goto Ldd2027;
Ldd2020:;
M32(ebp-0x10u,0)=0x0u;
Ldd2027:;
eax=M32(ebx,16);
edi=M32(ebx,12);
x7=MV(0x399a340u,0);
x0=v_d(esi);
eax=M32(eax,0);
eax=eax-M32(edi,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,16);
x0=S_cvtdq2ps(x0,x0);
edx=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
edx=edx-M32(edi,4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x44u,0)=edx;
x1=v_d(M32(eax,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x3=v_d(M32(eax,4));
x1=S_addss(x1,x0);
x2=v_d(M32(eax,8));
eax=0;
x3=S_xorps(x3,MV(0x399a9d0u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0xcu,0);
M32(ebp-0x4cu,0)=x3[0];
x0=x1;
M32(ebp-0x3cu,0)=x2[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x40u,0)=eax;
MV(ebp-0x80u,0)=x7;
if(((i32)fr<0)){goto Ldd245f;}
Ldd20a7:;
x6=v_d(M32(0x398fc00u,0));

Ldd20b0:;
esi=M32(edi,4);
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd20c1;}
Ldd20bc:;
x4=(V){0,0,0,0};
goto Ldd20d0;
Ldd20c1:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldd20d0:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd244b;}
Ldd20ee:;
edi=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=ecx;
Ldd2100:;
ecx=M32(ebx,16);
esi=M32(ecx,8);
esi=esi-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2111;}
Ldd210c:;
x5=(V){0,0,0,0};
goto Ldd2120;
Ldd2111:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd2120:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
ecx=M32(eax,0);
if((fa!=fb)){goto Ldd2130;}
Ldd212b:;
x2=(V){0,0,0,0};
goto Ldd2137;
Ldd2130:;
x2=x1;
x2=S_mulss(x2,x1);
Ldd2137:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x20u,0)=eax;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xffffffdeu;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd217c;}
Ldd2166:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd217c;}
Ldd216c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd217c;}
Ldd2170:;
edx=0xffu;
eax=0;
goto Ldd224a;
Ldd217c:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x18u,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df56u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldd21e7;}
Ldd21d9:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd21e7;}
Ldd21df:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd21e7;}
Ldd21e3:;
eax=0;
goto Ldd224a;
Ldd21e7:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldd224a:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0xcu,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2422;}
Ldd227e:;
edx=M32(ebp-0x1cu,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

Ldd22a0:;
ecx=M32(ebx,12);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,20);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,16404);
x1=S_mulps(x1,x4);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x4=S_divps(x4,x2);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0xcu,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd22a0;}
Ldd240c:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldd2422:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2100;}
Ldd2440:;
x3=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebx,12);
Ldd244b:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd20b0;}
Ldd245f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd2470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd2470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd2491;}
Ldd2482:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldd24b0;
Ldd2491:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd24a9;}
Ldd249b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldd24b0;
Ldd24a9:;
M32(ebp-0x4u,0)=0x6bcu;
Ldd24b0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd24be;}
Ldd24ba:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldd24ce;
Ldd24be:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd24cc;}
Ldd24c7:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldd24ce;
Ldd24cc:;
edi=0;
Ldd24ce:;
edx=M32(ecx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd24df;}
Ldd24d8:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldd24f7;
Ldd24df:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd24f0;}
Ldd24e8:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldd24f7;
Ldd24f0:;
M32(ebp,20)=0x0u;
Ldd24f7:;
edx=M32(ebp,16);
ebx=0;
eax=M32(ebp,12);
M32(ebp-0x1cu,0)=ebx;
ecx=M32(edx,0);
esi=M32(edx,4);
esi=esi-M32(eax,4);
edx=M32(edx,8);
ecx=ecx-M32(eax,0);
edx=edx-M32(eax,8);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd2661;}
Ldd2523:;
esi=M32(eax,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd2651;}
Ldd253d:;

Ldd2540:;
eax=M32(ebp,16);
edi=0;
M32(ebp-0x10u,0)=edi;
eax=M32(eax,8);
eax=eax-ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd263f;}
Ldd2555:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x24u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=(edx+1);
edx=edx*0x26u;
ecx=ecx*0x26u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldd25a7:;
eax=M32(ebp,12);
ebx=(ebx+4);
esi=M32(eax,0);
eax=M32(ebp-0x24u,0);
esi=esi+edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df56u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd25a7;}
Ldd2633:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x38u,0);
Ldd263f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2540;}
Ldd264b:;
eax=M32(ebp,12);
edi=M32(ebp-0xcu,0);
Ldd2651:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2523;}
Ldd2661:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd2670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd2670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd2694;}
Ldd2685:;
ebx=0x1afu;
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
goto Ldd26b3;
Ldd2694:;
ecx=M32(0x3d00044u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd26ac;}
Ldd269e:;
eax=eax-ecx;
eax=(eax*4+1728);
M32(ebp-0xcu,0)=eax;
goto Ldd26b3;
Ldd26ac:;
M32(ebp-0xcu,0)=0x6bcu;
Ldd26b3:;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd26c1;}
Ldd26ba:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp,20)=ecx;
goto Ldd26d9;
Ldd26c1:;
eax=M32(0x3d00048u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd26d2;}
Ldd26ca:;
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,20)=ecx;
goto Ldd26d9;
Ldd26d2:;
M32(ebp,20)=0x0u;
Ldd26d9:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd26e7;}
Ldd26e0:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x8u,0)=edx;
goto Ldd26ff;
Ldd26e7:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd26f8;}
Ldd26f0:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x8u,0)=edx;
goto Ldd26ff;
Ldd26f8:;
M32(ebp-0x8u,0)=0x0u;
Ldd26ff:;
edi=M32(ebp,16);
ebx=0;
eax=M32(ebp,12);
M32(ebp-0x28u,0)=ebx;
esi=M32(edi,4);
ecx=M32(edi,0);
esi=esi-M32(eax,4);
edx=M32(edi,8);
ecx=ecx-M32(eax,0);
edx=edx-M32(eax,8);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd28a5;}
Ldd272b:;

Ldd2730:;
esi=M32(eax,4);
ecx=M32(ebp,20);
esi=esi+ebx;
ecx=ecx+ebx;
M32(ebp-0x40u,0)=esi;
ebx=0;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd2895;}
Ldd2750:;
eax=M32(edi,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd2883;}
Ldd2762:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x34u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=(edx+1);
ecx=ecx*0x26u;
M32(ebp-0x38u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x2u;
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
Ldd27b7:;
eax=M32(ebp,12);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x38u,0);
ecx=ecx*M32(ebp-0x14u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df56u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x20u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x20u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x3cu,0);
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd27b7;}
Ldd2877:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x44u,0);
Ldd2883:;
edi=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2750;}
Ldd2892:;
eax=M32(ebp,12);
Ldd2895:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2730;}
Ldd28a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd28b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd28b0:;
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
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd28de;}
Ldd28da:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldd28ef;
Ldd28de:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd28ed;}
Ldd28e8:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldd28ef;
Ldd28ed:;
edx=0;
Ldd28ef:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd28fd;}
Ldd28f9:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd290e;
Ldd28fd:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd290c;}
Ldd2907:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd290e;
Ldd290c:;
ecx=0;
Ldd290e:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd291f;}
Ldd2918:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x10u,0)=edi;
goto Ldd2937;
Ldd291f:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2930;}
Ldd2928:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
goto Ldd2937;
Ldd2930:;
M32(ebp-0x10u,0)=0x0u;
Ldd2937:;
eax=M32(ebx,16);
x0=v_d(M32(0x399a9d0u,0));
x4=MV(0x399a340u,0);
edi=M32(eax,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebx,12);
eax=M32(ebp-0xcu,0);
eax=eax-M32(edi,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,16);
esi=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
esi=esi-M32(edi,4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x40u,0)=esi;
x3=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x3=S_xorps(x3,x0);
x2=v_d(M32(eax,8));
x1=S_xorps(x1,x0);
x2=S_xorps(x2,x0);
M32(ebp-0x4cu,0)=x1[0];
x0=v_d(edx);
eax=0;
x0=S_cvtdq2ps(x0,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=x2[0];
x3=S_addss(x3,x0);
x0=x3;
M32(ebp-0x34u,0)=x3[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
MV(ebp-0x80u,0)=x4;
if(((i32)fr<0)){goto Ldd2cf6;}
Ldd29c0:;
edx=M32(edi,4);
edx=edx+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd29ce;}
Ldd29c9:;
x0=(V){0,0,0,0};
goto Ldd29dd;
Ldd29ce:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldd29dd:;
x1=x0;
M32(ebp-0x30u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2cdd;}
Ldd29fb:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=edx;
Ldd2a13:;
ecx=M32(edi,8);
ecx=ecx+eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2a21;}
Ldd2a1c:;
x5=(V){0,0,0,0};
goto Ldd2a30;
Ldd2a21:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd2a30:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldd2a3d;}
Ldd2a38:;
x2=(V){0,0,0,0};
goto Ldd2a44;
Ldd2a3d:;
x2=x3;
x2=S_mulss(x2,x3);
Ldd2a44:;
eax=M32(ebp-0x18u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x1cu,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0xffffffdeu;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldd2a84;}
Ldd2a73:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd2a84;}
Ldd2a79:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2a84;}
Ldd2a7d:;
edx=0xffu;
goto Ldd2adf;
Ldd2a84:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x14u,0);
eax=M8(eax+esi+0x4df56u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldd2adf:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edx;
M32(ebp-0x14u,0)=0x1u;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
{u32 a=M32(ebp-0xcu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ecx+esi+0x4df57u,0)=(u8)eax;
if(((i32)fa<(i32)fb)){goto Ldd2cb1;}
Ldd2b25:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};

Ldd2b40:;
eax=M32(ebx,12);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(eax,0);
ecx=ecx+M32(ebp-0x14u,0);
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x2=S_maxss(x2,x1);
x0=MV(ebp-0x70u,0);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2b40;}
Ldd2cad:;
x4=MV(ebp-0x80u,0);
Ldd2cb1:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x38u,0));
edi=M32(ebx,12);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2a13;}
Ldd2cda:;
ecx=M32(ebp-0x4u,0);
Ldd2cdd:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd29c0;}
Ldd2cf6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd2d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd2d10:;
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
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd2d3e;}
Ldd2d3a:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldd2d4f;
Ldd2d3e:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2d4d;}
Ldd2d48:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldd2d4f;
Ldd2d4d:;
esi=0;
Ldd2d4f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd2d5d;}
Ldd2d59:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldd2d6e;
Ldd2d5d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2d6c;}
Ldd2d67:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd2d6e;
Ldd2d6c:;
ecx=0;
Ldd2d6e:;
edx=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd2d7f;}
Ldd2d78:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x14u,0)=edx;
goto Ldd2d97;
Ldd2d7f:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd2d90;}
Ldd2d88:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
goto Ldd2d97;
Ldd2d90:;
M32(ebp-0x14u,0)=0x0u;
Ldd2d97:;
eax=M32(ebx,16);
x0=v_d(M32(0x399a9d0u,0));
x7=MV(0x399a340u,0);
edi=M32(eax,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebx,12);
edx=M32(ebp-0xcu,0);
edx=edx-M32(edi,0);
M32(ebp-0xcu,0)=edx;
edx=M32(eax,4);
eax=M32(eax,8);
eax=eax-M32(edi,8);
edx=edx-M32(edi,4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x4cu,0)=edx;
x1=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x1=S_xorps(x1,x0);
x2=v_d(M32(eax,8));
x3=S_xorps(x3,x0);
x2=S_xorps(x2,x0);
M32(ebp-0x48u,0)=x3[0];
x0=v_d(esi);
eax=0;
x0=S_cvtdq2ps(x0,x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x10u,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=x2[0];
x1=S_addss(x1,x0);
x0=x1;
M32(ebp-0x38u,0)=x1[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
MV(ebp-0x80u,0)=x7;
if(((i32)fr<0)){goto Ldd31cf;}
Ldd2e1d:;
x6=v_d(M32(0x398fc00u,0));
Ldd2e25:;
esi=M32(edi,4);
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2e36;}
Ldd2e31:;
x4=(V){0,0,0,0};
goto Ldd2e45;
Ldd2e36:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldd2e45:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd31bb;}
Ldd2e63:;
edi=M32(ebp-0x14u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x18u,0)=ecx;
Ldd2e75:;
ecx=M32(ebx,12);
esi=M32(ecx,8);
esi=esi+eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2e86;}
Ldd2e81:;
x5=(V){0,0,0,0};
goto Ldd2e95;
Ldd2e86:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldd2e95:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,0);
if((fa!=fb)){goto Ldd2ea2;}
Ldd2e9d:;
x2=(V){0,0,0,0};
goto Ldd2ea9;
Ldd2ea2:;
x2=x1;
x2=S_mulss(x2,x1);
Ldd2ea9:;
eax=M32(ebp-0x18u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x24u,0)=eax;
eax=eax+ecx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0xffffffdeu;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
if((fa!=fb)){goto Ldd2eee;}
Ldd2ed8:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd2eee;}
Ldd2ede:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2eee;}
Ldd2ee2:;
edx=0xffu;
eax=0;
goto Ldd2fbc;
Ldd2eee:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x1cu,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df56u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x24u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldd2f59;}
Ldd2f4b:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd2f59;}
Ldd2f51:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd2f59;}
Ldd2f55:;
eax=0;
goto Ldd2fbc;
Ldd2f59:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebx,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldd2fbc:;
ecx=M32(ebp-0x1cu,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x10u,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3192;}
Ldd2ff0:;
edx=M32(ebp-0x20u,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x24u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

Ldd3010:;
ecx=M32(ebx,12);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx+eax;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,20);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,16404);
x1=S_mulps(x1,x4);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x4=S_divps(x4,x2);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0x10u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x44u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df56u,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,0);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x4=S_shufps(x4,x4,255);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3010;}
Ldd317c:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldd3192:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2e75;}
Ldd31b0:;
x3=v_d(M32(ebp-0x48u,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebx,12);
Ldd31bb:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd2e25;}
Ldd31cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dd31e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd31e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd3201;}
Ldd31f2:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldd3220;
Ldd3201:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3219;}
Ldd320b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldd3220;
Ldd3219:;
M32(ebp-0x4u,0)=0x6bcu;
Ldd3220:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd322e;}
Ldd322a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldd323e;
Ldd322e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd323c;}
Ldd3237:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldd323e;
Ldd323c:;
edi=0;
Ldd323e:;
ebx=M32(ecx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd324f;}
Ldd3248:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp,20)=ebx;
goto Ldd3267;
Ldd324f:;
eax=M32(0x3d0004cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3260;}
Ldd3258:;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,20)=ebx;
goto Ldd3267;
Ldd3260:;
M32(ebp,20)=0x0u;
Ldd3267:;
eax=M32(ebp,16);
ebx=0;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=ebx;
edx=M32(eax,0);
esi=M32(eax,4);
esi=esi-M32(ecx,4);
eax=M32(eax,8);
edx=edx-M32(ecx,0);
eax=eax-M32(ecx,8);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd33cc;}
Ldd3293:;
esi=M32(ecx,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x18u,0)=ebx;
ebx=0;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd33bc;}
Ldd32ad:;

Ldd32b0:;
eax=M32(ecx,8);
edi=0;
eax=eax+ebx;
M32(ebp,16)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd33aa;}
Ldd32c2:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x20u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x24u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
ebx=(ecx+2);
eax=eax+M32(ebp,20);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=ebx+eax;
Ldd3314:;
eax=M32(ebp,12);
ebx=(ebx+4);
esi=M32(eax,0);
eax=M32(ebp-0x20u,0);
esi=esi+edi;
edi=M32(ebp-0x1cu,0);
eax=eax+esi;
edi=edi+esi;
edi=edi+ecx;
edx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df56u,0);
ecx=ecx*eax;
eax=M32(ebp-0x24u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,16)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3314;}
Ldd33a1:;
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x30u,0);
ecx=M32(ebp,12);
Ldd33aa:;
eax=M32(ebp-0x34u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd32b0;}
Ldd33b9:;
edi=M32(ebp-0xcu,0);
Ldd33bc:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3293;}
Ldd33cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd33e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldd33e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd3404;}
Ldd33f5:;
ecx=0x1afu;
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto Ldd3423;
Ldd3404:;
ecx=M32(0x3d00044u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd341c;}
Ldd340e:;
eax=eax-ecx;
eax=(eax*4+1728);
M32(ebp-0x8u,0)=eax;
goto Ldd3423;
Ldd341c:;
M32(ebp-0x8u,0)=0x6bcu;
Ldd3423:;
edi=M32(ebx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd342e;}
Ldd342a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldd343e;
Ldd342e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd343c;}
Ldd3437:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldd343e;
Ldd343c:;
edi=0;
Ldd343e:;
ebx=M32(ebx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldd344f;}
Ldd3448:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp,20)=ebx;
goto Ldd3467;
Ldd344f:;
eax=M32(0x3d0004cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3460;}
Ldd3458:;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,20)=ebx;
goto Ldd3467;
Ldd3460:;
M32(ebp,20)=0x0u;
Ldd3467:;
eax=M32(ebp,16);
ebx=0;
ecx=M32(ebp,12);
M32(ebp-0x20u,0)=ebx;
edx=M32(eax,0);
esi=M32(eax,4);
esi=esi-M32(ecx,4);
eax=M32(eax,8);
edx=edx-M32(ecx,0);
eax=eax-M32(ecx,8);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd3604;}
Ldd3493:;
esi=M32(ecx,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x24u,0)=ebx;
ebx=0;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd35f4;}
Ldd34ad:;

Ldd34b0:;
eax=M32(ecx,8);
edi=0;
eax=eax+ebx;
M32(ebp-0x14u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd35e2;}
Ldd34c2:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x2cu,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x30u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x2u;
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x8u,0);
esi=esi+eax;
M32(ebp-0x18u,0)=esi;
Ldd3517:;
eax=M32(ebp,12);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx+edi;
M32(ebp,16)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x30u,0);
ecx=ecx*M32(ebp,16);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df56u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x18u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp,16);
ecx=ecx+0x3fu;
edi=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x18u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x34u,0);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x38u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3517;}
Ldd35d9:;
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x3cu,0);
ecx=M32(ebp,12);
Ldd35e2:;
eax=M32(ebp-0x40u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd34b0;}
Ldd35f1:;
edi=M32(ebp-0xcu,0);
Ldd35f4:;
ebx=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3493;}
Ldd3604:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dd360d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldd360d:;
ecx=ecx-0x4u;
SG(ebx);g_esp=esp;eax=f_dbc350(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_dd3620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldd3620:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d003c0u;
esp-=4;M32(esp,0)=0x37d7fd0u;
SG(edi);CP(0xdd3638)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dd3640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldd3640:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d003b0u;
esp-=4;M32(esp,0)=0x37d7fb8u;
SG(edi);CP(0xdd3658)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dd3660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldd3660:;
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
esp-=4;M32(esp,0)=0x273aea4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
esi=M32(eax,0);
eax=M32(0x42bdcf0u,0);
M32(ebp-0x74u,0)=ecx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd3dd0;}
Ldd36b3:;
{u32 t=M32(0x42bdcfcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa0u);
{u32 t=M32(0x42bdcf8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd36ca)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x18u,0);
edx=M8(ebx,8);
M32(ebp-0x4u,0)=0x1u;
x1=MV(esi,16);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,40));
x0=v_q(M64(esi,32));
edi=(u8)eax;
M8(ebp-0x4au,0)=(u8)eax;
ecx=edi;
eax=M8(esi,12);
ecx=ecx-eax;
M32(ebp-0x28u,0)=edi;
eax=0;
M64(ebp-0xdcu,0)=v_lo64(x0);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x58u,0)=v_lo64(x1);
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
MV(ebp-0xecu,0)=x1;
M32(ebp-0x1cu,0)=edx;
x0=v_q(M64(ebp-0xe0u,0));
edi=M32(edx+esi,0);
eax=(eax*2+1);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=0x1u,a=edi;u32 r=a&b;edi=r;fr=r;}
ecx=M32(ebp-0xd8u,0);
x1=S_psrldq(x1,8);
M32(ebp+edx-0x70u,0)=eax;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x50u,0)=x1[0];
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=ecx;
if((0||((i32)fr==0))){goto Ldd3777;}
Ldd3767:;
eax=M32(ebp+edx-0x34u,0);
M32(ebp+edx-0x58u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=eax;
goto Ldd3782;
Ldd3777:;
eax=M32(ebp+edx-0x58u,0);
M32(ebp+edx-0x34u,0)=eax;
ecx=M32(ebp-0x2cu,0);
Ldd3782:;
edx=M32(ebp-0x68u,0);
esi=M32(ebp-0x58u,0);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x68u,0)=0x0u;
eax=(ecx+edx);
ecx=M32(ebp-0x70u,0);
{u32 t=(ebp-0x34u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi-ecx;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x54u,0);
edx=edx-M32(ebp-0x6cu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+M32(ebp-0x6cu,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=0x2u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=edx;
M32(ebp+ecx-0x70u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd37f5;}
Ldd37db:;
eax=M32(ebp-0x14u,0);
edx=edx-M32(ebp-0x6cu,0);
eax=eax-M32(ebp-0x68u,0);
esi=esi-M32(ebp-0x70u,0);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
goto Ldd3810;
Ldd37f5:;
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x20u,0);
edx=edx+M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x6cu,0);
eax=M32(ebp-0x70u,0);
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x50u,0)=edx;
Ldd3810:;
x0=v_q(M64(ebp-0x58u,0));
edx=0;
ecx=M32(ebp-0x18u,0);
M64(ebp-0x64u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x34u,0));
M32(ebp-0x5cu,0)=eax;
ecx=M32(ecx,84);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=MV(ebp-0x64u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x8cu,0)=x0;
x0=v_q(M64(ebp-0x54u,0));
M64(ebp-0x7cu,0)=v_lo64(x0);
{u8 a=M8(ecx,101),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x78u,0);
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=0;
{u8 a=M8(ecx,100),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edx+eax;
eax=M32(ebp-0x80u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x7cu,0);
eax=eax+edx;
ecx=ecx+edx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x8cu,0);
esi=esi+edx;
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x88u,0);
M32(ebp-0x48u,0)=edx;
edi=M32(ebp-0x48u,0);
ecx=ecx-edi;
edx=M32(ebp-0x84u,0);
eax=eax-edi;
M32(ebp-0x58u,0)=eax;
edx=edx-edi;
edi=M32(ebp-0x18u,0);
eax=(ebp-0x8cu);
M32(ebp-0x54u,0)=ecx;
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x64u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x34u,0));
ecx=M32(edi,84);
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x5cu,0)=edx;
x0=MV(ebp-0x64u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x50u,0)=esi;
MV(ebp-0x8cu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(ebp-0x54u,0));
M64(ebp-0x7cu,0)=v_lo64(x0);
CP(0xdd38dc)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3921;}
Ldd38e7:;
eax=M32(ebp-0x74u,0);
edi=M32(ebp-0x2cu,0);
M8(eax,52)=(u8)edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3915;}
Ldd38f4:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd3915;}
Ldd3900:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdd3906)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ldd3915;}
Ldd390e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdd3915)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd3915:;
M32(ebp-0x4u,0)=0x3u;
goto Ldd3d9a;
Ldd3921:;
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(edi,84);
M32(ebp-0x58u,0)=esi;
{u8 a=M8(eax,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd398b;}
Ldd3942:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,101));
eax=0;
M8(ebp-0x49u,0)=(u8)ecx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3962;}
Ldd394f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ecx=0;
eax=eax+0x2u;
{u8 a=M8(ebp-0x49u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldd3996;
Ldd3962:;
edi=M32(ebp-0x1cu,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
edi=M32(ebp+edi-0x58u,0);
edi=edi-eax;
eax=0;
edi=edi-0x3u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
M32(ebp-0x44u,0)=edi;
ecx=M32(ebp+ecx-0x58u,0);
ecx=ecx-eax;
ecx=ecx-0x2u;
goto Ldd3999;
Ldd398b:;
ecx=M32(ebp-0x24u,0);
ecx=ecx^0x1u;
ecx=ecx+ecx;
eax=(ecx+1);
Ldd3996:;
M32(ebp-0x44u,0)=eax;
Ldd3999:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,8));
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldd3abb;}
Ldd39a7:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3cd2;}
Ldd39b5:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x28u,0);

Ldd39c0:;
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldd3aa9;}
Ldd39cf:;

Ldd39d0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd39eb;}
Ldd39d4:;
eax=edi;
eax=eax*ecx;
ecx=esi;
ecx=ecx*M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto Ldd39f0;
Ldd39eb:;
eax=0x3f35058u;
Ldd39f0:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3a31;}
Ldd39f5:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd3a31;}
Ldd39fb:;
M16(ebp-0x1cu,0)=0x0u;
M8(ebp-0x1au,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3a1a;}
Ldd3a09:;
ecx=(ebp-0x40u);
SG(ebx);CP(0xdd3a11)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x40u,0);
Ldd3a1a:;
eax=edi;
ecx=esi;
eax=eax*M32(ebp-0x14u,0);
ecx=ecx*M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
M32(edx+ecx*4,0)=eax;
Ldd3a31:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3a4d;}
Ldd3a35:;
eax=edi;
ecx=esi;
eax=eax*M32(ebp-0x14u,0);
ecx=ecx*M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x44u,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto Ldd3a52;
Ldd3a4d:;
eax=0x3f35058u;
Ldd3a52:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3a93;}
Ldd3a57:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd3a93;}
Ldd3a5d:;
M16(ebp-0x20u,0)=0x0u;
M8(ebp-0x1eu,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3a7c;}
Ldd3a6b:;
ecx=(ebp-0x40u);
SG(ebx);CP(0xdd3a73)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x40u,0);
Ldd3a7c:;
eax=edi;
ecx=esi;
eax=eax*M32(ebp-0x14u,0);
ecx=ecx*M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x44u,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
M32(edx+ecx*4,0)=eax;
Ldd3a93:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd39d0;}
Ldd3aa6:;
eax=M32(ebp-0x28u,0);
Ldd3aa9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd39c0;}
Ldd3ab6:;
goto Ldd3cd5;
Ldd3abb:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd3bc9;}
Ldd3ac3:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldd3cd2;}
Ldd3ad0:;
edi=M32(ebp-0x34u,0);
Ldd3ad3:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3bb7;}
Ldd3ae1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3afc;}
Ldd3ae5:;
eax=esi;
eax=eax*ecx;
ecx=edi;
ecx=ecx*M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x14u,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto Ldd3b01;
Ldd3afc:;
eax=0x3f35058u;
Ldd3b01:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3b42;}
Ldd3b06:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd3b42;}
Ldd3b0c:;
M16(ebp-0x20u,0)=0x0u;
M8(ebp-0x1eu,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3b2b;}
Ldd3b1a:;
ecx=(ebp-0x40u);
SG(ebx);CP(0xdd3b22)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x40u,0);
Ldd3b2b:;
eax=esi;
ecx=edi;
eax=eax*M32(ebp-0x18u,0);
ecx=ecx*M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
M32(edx+ecx*4,0)=eax;
Ldd3b42:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3b5e;}
Ldd3b46:;
eax=esi;
ecx=edi;
eax=eax*M32(ebp-0x18u,0);
ecx=ecx*M32(ebp-0x44u,0);
eax=eax+M32(ebp-0x14u,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto Ldd3b63;
Ldd3b5e:;
eax=0x3f35058u;
Ldd3b63:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3ba4;}
Ldd3b68:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd3ba4;}
Ldd3b6e:;
M16(ebp-0x1cu,0)=0x0u;
M8(ebp-0x1au,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3b8d;}
Ldd3b7c:;
ecx=(ebp-0x40u);
SG(ebx);CP(0xdd3b84)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x40u,0);
Ldd3b8d:;
eax=esi;
ecx=edi;
eax=eax*M32(ebp-0x18u,0);
ecx=ecx*M32(ebp-0x44u,0);
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
M32(edx+ecx*4,0)=eax;
Ldd3ba4:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3ae1;}
Ldd3bb4:;
eax=M32(ebp-0x14u,0);
Ldd3bb7:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3ad3;}
Ldd3bc4:;
goto Ldd3cd5;
Ldd3bc9:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldd3cd2;}
Ldd3bd6:;
edi=M32(ebp-0x34u,0);

Ldd3be0:;
esi=0;
{u32 a=M32(ebp-0x48u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldd3cbd;}
Ldd3beb:;

Ldd3bf0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3c0b;}
Ldd3bf4:;
eax=M32(ebp-0x40u,0);
eax=eax*ecx;
ecx=edi;
ecx=ecx*esi;
eax=eax+M32(ebp-0x14u,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto Ldd3c10;
Ldd3c0b:;
eax=0x3f35058u;
Ldd3c10:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3c4e;}
Ldd3c15:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd3c4e;}
Ldd3c1b:;
M16(ebp-0x20u,0)=0x0u;
M8(ebp-0x1eu,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3c37;}
Ldd3c29:;
ecx=(ebp-0x40u);
SG(ebx);CP(0xdd3c31)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
Ldd3c37:;
eax=M32(ebp-0x40u,0);
ecx=edi;
eax=eax*M32(ebp-0x24u,0);
ecx=ecx*esi;
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
M32(edx+ecx*4,0)=eax;
Ldd3c4e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3c6a;}
Ldd3c52:;
eax=M32(ebp-0x40u,0);
ecx=edi;
eax=eax*M32(ebp-0x44u,0);
ecx=ecx*esi;
eax=eax+M32(ebp-0x14u,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto Ldd3c6f;
Ldd3c6a:;
eax=0x3f35058u;
Ldd3c6f:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd3cad;}
Ldd3c74:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd3cad;}
Ldd3c7a:;
M16(ebp-0x1cu,0)=0x0u;
M8(ebp-0x1au,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd3c96;}
Ldd3c88:;
ecx=(ebp-0x40u);
SG(ebx);CP(0xdd3c90)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
Ldd3c96:;
eax=M32(ebp-0x40u,0);
ecx=edi;
eax=eax*M32(ebp-0x44u,0);
ecx=ecx*esi;
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
M32(edx+ecx*4,0)=eax;
Ldd3cad:;
ecx=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3bf0;}
Ldd3cba:;
eax=M32(ebp-0x14u,0);
Ldd3cbd:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd3be0;}
Ldd3ccd:;
esi=M32(ebp-0x40u,0);
goto Ldd3cd5;
Ldd3cd2:;
edi=M32(ebp-0x34u,0);
Ldd3cd5:;
x0=MV(ebp-0x8cu,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0xb0u,0)=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xbcu,0)=esi;
M32(ebp-0xb4u,0)=eax;
MV(ebp-0xd4u,0)=x0;
x0=v_q(M64(ebp-0x7cu,0));
M64(ebp-0xc4u,0)=v_lo64(x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3d19;}
Ldd3d15:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Ldd3d19:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4au,0));
esi=M32(ebp-0x74u,0);
ecx=esi;
M8(ebp-0xa4u,0)=(u8)eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xacu,0)=edx;
M32(ebp-0xa8u,0)=edi;
CP(0xdd3d3f)g_esp=esp;eax=f_d49d20(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xa8u,0);
M8(esi,52)=0x1u;
esi=esi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3d71;}
Ldd3d50:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd3d71;}
Ldd3d59:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdd3d5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xa8u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd3d71;}
Ldd3d6c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdd3d71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd3d71:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3d93;}
Ldd3d75:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd3d93;}
Ldd3d7e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdd3d84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ldd3d93;}
Ldd3d8c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdd3d93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd3d93:;
M32(ebp-0x4u,0)=0x4u;
Ldd3d9a:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd3db7)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=M32(ebp-0x74u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldd3dd0:;
esp-=4;M32(esp,0)=0x42bdcf0u;
CP(0xdd3dda)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdcf0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd36b3;}
Ldd3dea:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7fa8u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdd3e02)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdcf8u,0)=eax;
M32(0x42bdcfcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdcf0u;
CP(0xdd3e21)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd36b3;
}
u32 f_dd3e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldd3e30:;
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
esp-=4;M32(esp,0)=0x273aeeau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1b8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=ecx;
esi=M32(eax,0);
eax=M32(0x42bdd00u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd434f;}
Ldd3e85:;
{u32 t=M32(0x42bdd0cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42bdd08u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd3e99)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
edx=0;
ecx=M32(edi,84);
esi=M32(edi,36);
esp-=4;M32(esp,0)=0x1u;
{u8 a=M8(ecx,100),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=0;
edx=edx+0x2u;
{u8 a=M8(ecx,101),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edx+eax;
eax=M8(edi,13);
ecx=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(edi,28);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,32);
eax=eax+edx;
M32(ebp-0x90u,0)=eax;
ecx=ecx+edx;
eax=M32(ebp-0x18u,0);
esi=esi+edx;
M32(ebp-0x8cu,0)=ecx;
M32(ebp-0x14u,0)=edx;
edx=M32(edi,24);
ecx=M32(eax,20);
eax=M32(eax,16);
edi=M32(ebp-0x14u,0);
edx=edx-edi;
eax=eax-edi;
M32(ebp-0x94u,0)=esi;
esi=M32(ebp-0x18u,0);
ecx=ecx-edi;
M32(ebp-0x84u,0)=eax;
eax=(ebp-0xa8u);
M32(ebp-0x80u,0)=ecx;
x0=v_q(M64(ebp-0x84u,0));
ecx=M32(esi,84);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa8u,0)=v_lo64(x0);
eax=(ebp-0xc0u);
x0=v_q(M64(ebp-0x90u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa0u,0)=edx;
M64(ebp-0x9cu,0)=v_lo64(x0);
CP(0xdd3f49)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0xb0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd3f93;}
Ldd3f52:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0xacu,0);
M8(eax,260)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd3f87;}
Ldd3f66:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd3f87;}
Ldd3f72:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdd3f78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ldd3f87;}
Ldd3f80:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdd3f87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd3f87:;
M32(ebp-0x4u,0)=0x3u;
goto Ldd4325;
Ldd3f93:;
x0=(V){0,0,0,0};
MV(ebp-0x1c8u,0)=x0;
MV(ebp-0x1b8u,0)=x0;
MV(ebp-0x1a8u,0)=x0;
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0x160u);
x0=MV(0x399d9c0u,0);
MV(ebp-0x198u,0)=x0;
esp-=4;M32(esp,0)=0x9cu;
x0=MV(0x3993c70u,0);
MV(ebp-0x188u,0)=x0;
M32(ebp-0x168u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x164u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x178u,0)=x0;
CP(0xdd3ffc)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=0x79ebc0u;
esp-=4;M32(esp,0)=0xdd43c0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd4019)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
eax=(ebp-0xc0u);
x0=MV(ebp-0xa8u,0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1b0u);
MV(ebp-0x1c8u,0)=x0;
x0=v_q(M64(ebp-0x98u,0));
M64(ebp-0x1b8u,0)=v_lo64(x0);
CP(0xdd404d)g_esp=esp;eax=f_a02420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x3=MV(esi,16);
x0=v_q(M64(esi,32));
x6=v_d(M32(0x39908ecu,0));
M64(ebp-0x48u,0)=v_lo64(x0);
x0=x3;
x0=S_psrldq(x0,12);
eax=x0[0];
x0=v_d(M32(ebp-0x44u,0));
x0=S_cvtdq2ps(x0,x0);
x4=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,x6);
x5=v_d(eax);
eax=x3[0];
M32(ebp-0x7cu,0)=x0[0];
x0=x3;
x0=S_psrldq(x0,4);
x3=S_psrldq(x3,8);
x5=S_cvtdq2ps(x5,x5);
x2=v_d(eax);
eax=x0[0];
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=x3[0];
x4=S_cvtdq2ps(x4,x4);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x6);
x5=S_mulss(x5,x6);
x4=S_mulss(x4,x6);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x6);
M32(ebp-0x88u,0)=x0[0];
eax=M32(ebp-0x88u,0);
x2=S_unpcklps(x2,x1);
x5=S_unpcklps(x5,x4);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x7cu,0);
M64(ebp-0x4cu,0)=v_lo64(x5);
M64(ebp-0x58u,0)=v_lo64(x2);
x0=MV(ebp-0x58u,0);
M32(ebp-0x44u,0)=eax;
MV(ebp-0x198u,0)=x0;
x0=v_q(M64(ebp-0x48u,0));
x2=v_d(M32(ebp-0xa0u,0));
x1=v_d(M32(ebp-0xa4u,0));
M64(ebp-0x188u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xa8u,0));
x0=S_cvtdq2ps(x0,x0);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x6);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x20u,0)=x0[0];
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
x1=S_mulss(x1,x6);
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x14u,0)=x1[0];
g_x0=x0;CP(0xdd4163)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
g_x0=x0;CP(0xdd4181)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
g_x0=x0;CP(0xdd419f)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esi=esi|0xffffffffu;
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x38u,0));
eax=M8(ecx,12);
M32(ebp-0x58u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x54u,0)=0x42800000u;
M32(ebp-0x44u,0)=0x3d800000u;
x0=MV(ebp-0x60u,0);
MV(ebp-0x180u,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ebp-0x170u,0)=x0;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd429c;}
Ldd420e:;
eax=0;
edi=(ebp-0x130u);
M32(ebp-0x14u,0)=eax;

Ldd4220:;
edx=ecx;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0xdd422b)g_esp=esp;eax=f_dd3660(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4287;}
Ldd4234:;
x0=MV(ebp-0x78u,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
MV(edi-0x30u,0)=x0;
ecx=(edi-0x18u);
x0=v_q(M64(ebp-0x68u,0));
M64(edi-0x20u,0)=v_lo64(x0);
CP(0xdd4252)g_esp=esp;eax=f_a02420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x48u,0));
M8(edi,0)=(u8)eax;
if((fa==fb)){goto Ldd4287;}
Ldd425d:;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd4287;}
Ldd4264:;
eax=0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd4287;}
Ldd4270:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd4276)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd4287;}
Ldd4280:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd4287)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ldd4287:;
eax=M32(ebp-0x14u,0);
edi=edi+0x34u;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd4220;}
Ldd4299:;
esi=esi|0xffffffffu;
Ldd429c:;
edi=M32(ebp-0x1cu,0);
eax=(ebp-0x1c8u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xdd42ad)g_esp=esp;eax=f_d49a80(ecx,0);esp+=8;edx=RG(edx);
M8(edi,260)=0x1u;
esp-=4;M32(esp,0)=0x79ebc0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x160u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd42cd)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x19cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd42f6;}
Ldd42d7:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd42f6;}
Ldd42e0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdd42e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd42f6;}
Ldd42ef:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdd42f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd42f6:;
edi=M32(ebp-0xacu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd431e;}
Ldd4300:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd431e;}
Ldd4309:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdd430f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ldd431e;}
Ldd4317:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdd431e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd431e:;
M32(ebp-0x4u,0)=0x8u;
Ldd4325:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd4336)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=M32(ebp-0x1cu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldd434f:;
esp-=4;M32(esp,0)=0x42bdd00u;
CP(0xdd4359)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdd00u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd3e85;}
Ldd4369:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f9cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdd4381)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdd08u,0)=eax;
M32(0x42bdd0cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdd00u;
CP(0xdd43a0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd3e85;
}
u32 f_dd43c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldd43c0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_dd4420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
Ldd4420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,80)=edx;
eax=M32(ebx,0);
M32(ebx,4)=eax;
eax=0xaaaaaaabu;
M32(esp,56)=edi;
ecx=M32(edi,16);
esi=M32(edi,12);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,44)=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
M32(esp,52)=0x0u;
if(zf){goto Ldd49d4;}
Ldd4468:;
edx=0;
M32(esp,40)=edx;

Ldd4470:;
ecx=M32(esp,52);
eax=M32(edi,24);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd499c;}
Ldd4483:;
eax=M32(edi,0);
edi=M32(esi+edx,0);
ebx=M32(esi+edx,4);
esi=M32(esi+edx,8);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx+eax;
esi=esi+eax;
M32(esp,76)=esi;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4990;}
Ldd44ad:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4990;}
Ldd44b7:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4990;}
Ldd44c1:;
eax=0;
Ldd44c3:;
{u32 a=M32(eax*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd44d8;}
Ldd44d0:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd44c3;}
Ldd44d6:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Ldd44d8:;
{u8 a=M8(edi,13),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd451e;}
Ldd44dd:;
eax=0;

Ldd44e0:;
{u32 a=M32(eax*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd44f5;}
Ldd44ed:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd44e0;}
Ldd44f3:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Ldd44f5:;
{u8 a=M8(ebx,13),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd451e;}
Ldd44fa:;
eax=0;

Ldd4500:;
{u32 a=M32(eax*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4515;}
Ldd450d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4500;}
Ldd4513:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Ldd4515:;
{u8 a=M8(esi,13),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4990;}
Ldd451e:;
x7=v_d(M32(esi,4));
x1=v_d(M32(esi,8));
x1=S_subss(x1,v_d(M32(edi,8)));
x7=S_subss(x7,v_d(M32(edi,4)));
x5=v_d(M32(ebx,4));
x3=v_d(M32(ebx,8));
x5=S_subss(x5,v_d(M32(edi,4)));
x3=S_subss(x3,v_d(M32(edi,8)));
x4=v_d(M32(esi,0));
x2=x1;
x4=S_subss(x4,v_d(M32(edi,0)));
x6=v_d(M32(ebx,0));
x0=x7;
x6=S_subss(x6,v_d(M32(edi,0)));
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
x7=S_mulss(x7,x6);
M32(esp,48)=x2[0];
x2=x4;
x0=v_d(M32(esp,48));
x2=S_mulss(x2,x3);
x4=S_mulss(x4,x5);
x2=S_subss(x2,x1);
x0=S_mulss(x0,x0);
x7=S_subss(x7,x4);
x1=x2;
M32(esp,60)=x2[0];
x1=S_mulss(x1,x2);
M32(esp,64)=x7[0];
x0=S_addss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdd45ba)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
x2=S_divss(x2,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x2);
x3=x2;
x2=S_mulss(x2,v_d(M32(esp,64)));
x3=S_mulss(x3,v_d(M32(esp,60)));
x1=x0;
x1=S_mulss(x1,x4);
M32(esp,48)=x0[0];
M32(esp,104)=x0[0];
x0=x2;
x1=S_addss(x1,x3);
x0=S_mulss(x0,x4);
M32(esp,60)=x3[0];
M32(esp,108)=x3[0];
M32(esp,84)=x2[0];
x1=S_addss(x1,x0);
M32(esp,112)=x2[0];
x0=v_d(M32(0x398fc9cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ldd4995;}
Ldd462d:;
esi=M16(esi,14);
ecx=0;
eax=M16(ebx,14);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M16(edi,14);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=esi;
{u32 b=0x69u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,92)=ecx;
ecx=(esp+88);
CP(0xdd465d)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,44);
ecx=edx;
eax=edx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+esi;
eax=eax+0x9e3779b9u;
eax=eax+ecx;
ecx=(esp+88);
edx=edx^eax;
M32(esp,44)=edx;
CP(0xdd4683)g_esp=esp;eax=f_1cc5070(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffc0u;
ecx=eax;
CP(0xdd468c)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0xdd4699)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
esp=esp+0xcu;
x2=v_q(M64(0x3990148u,0));
x3=v_q(M64(0x39902c0u,0));
MD(esp,64)=ST(0);fp_pop();
x0=v_q(M64(esp,64));
x1=S_subsd(x1,x0);
x0=S_mulsd(x0,x3);
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldd46d9;}
Ldd46d4:;
x0=x2;
goto Ldd46e0;
Ldd46d9:;
x0=x3;
x0=S_minsd(x0,x1);
Ldd46e0:;
x0=S_cvtpd2ps(x0,x0);
ecx=(esp+88);
M32(esp,64)=x0[0];
CP(0xdd46f3)g_esp=esp;eax=f_1cc5070(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffc0u;
ecx=eax;
CP(0xdd46fc)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0xdd4709)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
esp=esp+0xcu;
x2=v_q(M64(0x3990148u,0));
x3=v_q(M64(0x39902c0u,0));
MD(esp,96)=ST(0);fp_pop();
x0=v_q(M64(esp,96));
x1=S_subsd(x1,x0);
x0=S_mulsd(x0,x3);
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldd4749;}
Ldd4744:;
x0=x2;
goto Ldd4750;
Ldd4749:;
x0=x3;
x0=S_minsd(x0,x1);
Ldd4750:;
x1=v_d(M32(esp,64));
edx=0;
x7=v_d(M32(0x398fe6cu,0));
x3=x1;
x6=S_cvtpd2ps(x6,x0);
esi=M32(esp,76);
eax=M32(esp,80);
x5=x7;
x3=S_mulss(x3,v_d(M32(edi,4)));
x5=S_subss(x5,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,0)));
x2=x6;
x2=S_mulss(x2,v_d(M32(ebx,0)));
x4=x1;
x5=S_subss(x5,x6);
x4=S_mulss(x4,v_d(M32(edi,8)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,12));
x0=S_addss(x0,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebx,4)));
x3=S_addss(x3,x0);
M32(esp,116)=x2[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,4)));
x3=S_addss(x3,x0);
x0=v_d(M32(eax,16));
x0=S_addss(x0,v_d(M32(eax,4)));
x3=S_mulss(x3,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_subss(x3,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebx,8)));
x4=S_addss(x4,x0);
M32(esp,120)=x3[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,8)));
x4=S_addss(x4,x0);
x0=v_d(M32(eax,20));
x0=S_addss(x0,v_d(M32(eax,8)));
x4=S_mulss(x4,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=S_subss(x4,x0);
M32(esp,124)=x4[0];

Ldd4840:;
{u32 a=M32(edx*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4855;}
Ldd484d:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4840;}
Ldd4853:;
edx=(edx&0xffffff00u)|(u8)(0x2u);
Ldd4855:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,13));
ecx=0;
M8(esp,39)=(u8)eax;

Ldd4860:;
{u32 a=M32(ecx*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4875;}
Ldd486d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4860;}
Ldd4873:;
ecx=(ecx&0xffffff00u)|(u8)(0x2u);
Ldd4875:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebx,13))<<8);
eax=0;

Ldd4880:;
{u32 a=M32(eax*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4895;}
Ldd488d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4880;}
Ldd4893:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Ldd4895:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,13));
{u8 a=M8(esp,39),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd48a3;}
Ldd489e:;
x0=x7;
goto Ldd48a6;
Ldd48a3:;
x0=(V){0,0,0,0};
Ldd48a6:;
x0=S_mulss(x0,x1);
{u8 a=(u8)(ebx>>8),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd48b3;}
Ldd48ae:;
x1=x7;
goto Ldd48b6;
Ldd48b3:;
x1=(V){0,0,0,0};
Ldd48b6:;
x1=S_mulss(x1,x6);
x1=S_addss(x1,x0);
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd48c7;}
Ldd48c2:;
x0=x7;
goto Ldd48ca;
Ldd48c7:;
x0=(V){0,0,0,0};
Ldd48ca:;
ebx=M32(ebp,8);
x0=S_mulss(x0,x5);
ecx=M32(ebx,4);
x0=S_addss(x0,x1);
M32(esp,76)=x0[0];
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4977;}
Ldd48e7:;
x1=v_d(M32(0x3990c8cu,0));
x0=S_mulss(x0,v_d(M32(0x3990d7cu,0)));
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
eax=S_tt(v_f(x2));
x2=v_d(M32(0x3990bfcu,0));
M16(ecx,0)=(u16)eax;
eax=S_tt(v_f(x3));
x4=S_mulss(x4,x1);
M16(ecx,2)=(u16)eax;
x1=v_d(M32(0x3990c04u,0));
eax=S_tt(v_f(x4));
M16(ecx,4)=(u16)eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x1);
M16(ecx,6)=(u16)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,60));
x0=S_mulss(x0,x1);
M8(ecx,8)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x1);
M8(ecx,9)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(ecx,10)=(u8)eax;
{u32 t=(ebx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ldd4998;
Ldd4977:;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0xdd498e)g_esp=esp;eax=f_ddac50(ecx,0);esp+=20;
goto Ldd4998;
Ldd4990:;
ebx=M32(ebp,8);
goto Ldd499c;
Ldd4995:;
ebx=M32(ebp,8);
Ldd4998:;
edx=M32(esp,40);
Ldd499c:;
eax=M32(esp,56);
edx=edx+0xcu;
edi=M32(esp,52);
M32(esp,40)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,52)=edi;
ecx=M32(eax,16);
esi=M32(eax,12);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,40);
edi=M32(esp,56);
if((ca<cb)){goto Ldd4470;}
Ldd49d4:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
{u32 b=0x69u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,88)=ecx;
ecx=(esp+88);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,92)=eax;
CP(0xdd49f1)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(esp,80)=eax;
M32(esp,76)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4a97;}
Ldd4a06:;
eax=eax+0xcu;
edi=0x1u;
M32(esp,52)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4a97;}
Ldd4a1a:;

Ldd4a20:;
ebx=(edi+1);
Ldd4a23:;
esi=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd4a39;}
Ldd4a2b:;
ecx=(esp+88);
CP(0xdd4a34)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=eax|0xffffffffu;
Ldd4a39:;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdd4a3b);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
M32(esp,84)=edx;
edx=0;
eax=esi;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdd4a47);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4a53;}
Ldd4a4d:;
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4a23;}
Ldd4a53:;
eax=esi;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdd4a57);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(esp,52);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4a88;}
Ldd4a61:;
edi=M32(esp,80);
edx=(edx+edx*2);
x1=v_q(M64(esi,0));
ecx=M32(esi,8);
x0=v_q(M64(edi+edx*4,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edi+edx*4,8);
M32(esi,8)=eax;
M64(edi+edx*4,0)=v_lo64(x1);
M32(edi+edx*4,8)=ecx;
Ldd4a88:;
esi=esi+0xcu;
edi=ebx;
M32(esp,52)=esi;
{u32 a=esi,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4a20;}
Ldd4a97:;
eax=M32(esp,44);
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dd4ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldd4ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esi=M32(eax,40);
esi=esi-M32(eax,36);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=M32(ecx,0);
ecx=M32(ecx,4);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ldd4b8f;}
Ldd4afe:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=0;
Ldd4b02:;
edi=(ebx+esi);
esi=M16(edi,6);
eax=(u32)(i32)(i16)(u16)esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=(u32)(i32)(i16)eax;
eax=M8(eax+edi,11);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldd4b60;}
Ldd4b1c:;
ecx=eax*0x4cu;
eax=M32(ebp-0xcu,0);
ecx=ecx+M32(eax,36);
eax=0;

Ldd4b30:;
{u32 a=M32(eax*4+0x29a32a0u,0),b=0x500u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4b45;}
Ldd4b3d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4b30;}
Ldd4b43:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Ldd4b45:;
{u8 a=M8(ecx,36),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4b60;}
Ldd4b4a:;
eax=0;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i16)fr>0)?1:0));
eax=(eax*8-0x4u);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)esi);
M16(edi,6)=(u16)eax;
Ldd4b60:;
eax=M32(ebp-0x10u,0);
ebx=ebx+0x14u;
edi=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=edi;
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4b02;}
Ldd4b8d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Ldd4b8f:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_dd4ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldd4ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273af24u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x78u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=M32(eax,0);
eax=M32(0x42bdd10u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
edi=ecx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd4d80;}
Ldd4bde:;
{u32 t=M32(0x42bdd1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42bdd18u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd4bf2)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M8(ebp,12);
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,84);
M32(ebp-0x20u,0)=esi;
{u8 a=M8(edi+esi*4,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x1cu,0)=(!(0||((i8)fr==0))?1:0);
ecx=M8(eax,101);
edx=M8(eax,100);
eax=M32(edi,80);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x3cu,0)=eax;
eax=(esi+2);
esi=eax*0x34u;
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x84u);
M32(ebp-0x44u,0)=0x1u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x34u,0)=edx;
esi=esi+ebx;
CP(0xdd4c46)g_esp=esp;eax=f_9b9930(ecx,0);esp+=4;
ecx=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
eax=M8(esi,48);
edx=(esi+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x84u);
CP(0xdd4c62)g_esp=esp;eax=f_a0a470(ecx,edx);esp+=4;
ebx=M32(ebp,8);
esp=esp+0xcu;
ecx=M32(ebx,28);
eax=(ebx+24);
ecx=ecx-M32(eax,0);
edi=M32(ebp-0x10u,0);
esi=M32(ebx,52);
edi=edi+0x48u;
esi=esi-M32(ebx,48);
M32(ebp-0x14u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(ebx+24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x18u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(ebp-0x84u);
M32(ebp,12)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xdd4cac)g_esp=esp;eax=f_a0ded0(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x84u);
ecx=(ebx+24);
CP(0xdd4cbf)g_esp=esp;eax=f_a0ed40(ecx,edx);esp+=4;
ecx=M32(ebx,28);
eax=0x66666667u;
ecx=ecx-M32(ebx,24);
esp=esp+0x10u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd4d23;}
Ldd4cde:;
ebx=M32(ebp,12);
esi=M32(ebp-0x14u,0);
edi=(ebx+ebx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}

Ldd4cf0:;
ecx=M32(esi,0);
edi=(edi+20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edi-0xeu,0));
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx+edi-0xeu,0)=(u16)eax;
eax=0x66666667u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4cf0;}
Ldd4d1d:;
esi=M32(ebp-0x18u,0);
ebx=M32(ebp,8);
Ldd4d23:;
eax=M32(ebx,52);
eax=eax-M32(ebx,48);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd4d49;}
Ldd4d30:;
ecx=ecx|0xffffffffu;
Ldd4d33:;
eax=M32(ebx,48);
M16(eax+esi*8,6)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebx,52);
eax=eax-M32(ebx,48);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd4d33;}
Ldd4d49:;
ecx=(ebp-0x84u);
SG(ebx);CP(0xdd4d54)g_esp=esp;eax=f_9b99a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd4d6c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldd4d80:;
esp-=4;M32(esp,0)=0x42bdd10u;
CP(0xdd4d8a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdd10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4bde;}
Ldd4d9a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f8cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdd4db2)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdd18u,0)=eax;
M32(0x42bdd1cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdd10u;
CP(0xdd4dd1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd4bde;
}
u32 f_dd4de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldd4de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273af5cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=edx;
M32(ebp-0x24u,0)=eax;
ebx=ecx;
eax=M32(0x42bdd20u,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x20u,0)=ebx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd516b;}
Ldd4e27:;
{u32 t=M32(0x42bdd2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
{u32 t=M32(0x42bdd28u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd4e3b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,84);
ecx=M8(eax,101);
edx=M8(eax,100);
eax=M32(ebx,80);
M32(ebp-0x3cu,0)=ecx;
ecx=(ebp-0xa8u);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=0x1u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=edx;
CP(0xdd4e79)g_esp=esp;eax=f_9b9930(ecx,0);esp+=4;
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x2u;
eax=M8(ebx,13);
edx=(edi+24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xa8u);
CP(0xdd4e95)g_esp=esp;eax=f_a0a470(ecx,edx);esp+=4;
ebx=M32(ebp,8);
eax=(ebp-0x4cu);
esp=esp+0xcu;
esi=(edi+72);
edx=(ebp-0xa8u);
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xdd4eb1)g_esp=esp;eax=f_a0ed40(ecx,edx);esp+=4;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0xa8u);
ecx=(ebx+24);
CP(0xdd4ec4)g_esp=esp;eax=f_a0ded0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xa4u,0);
esp=esp+0x10u;
ecx=M32(ebp-0xa8u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd4fad;}
Ldd4ede:;
x5=v_d(M32(0x39908ecu,0));
edx=(ebx+12);
eax=(edx+8);
M32(ebp-0x2cu,0)=eax;
edi=(ebx+4);
eax=(edx+4);
esi=(ebx+8);
M32(ebp-0x30u,0)=eax;

Ldd4f00:;
x2=v_d(M32(ecx,8));
eax=(ebp-0x14u);
x3=v_d(M32(ecx,4));
x4=v_d(M32(ecx,0));
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x5);
{double a=v_f(x2),b=MF(esi,0);da=a;db=b;}
x4=S_mulss(x4,x5);
if((da>db)){eax=esi;}
M32(ebp-0x18u,0)=x3[0];
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x1cu,0)=x4[0];
M32(ebp-0x14u,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((da>db)){eax=edi;}
{double a=v_f(x4),b=MF(ebx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
if((da>db)){eax=ebx;}
eax=M32(eax,0);
M32(ebx,0)=eax;
eax=(ebp-0x14u);
M32(edi,0)=x0[0];
M32(esi,0)=x1[0];
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,4));
if((da>db)){eax=M32(ebp-0x2cu,0);}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x18u);
x0=v_d(M32(edx,0));
if((da>db)){eax=M32(ebp-0x30u,0);}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x50u,0)=x2[0];
if((da>db)){eax=edx;}
ecx=ecx+0x10u;
x0=v_d(M32(eax,0));
eax=M32(ebp-0x50u,0);
x0=S_unpcklps(x0,x1);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4f00;}
Ldd4fad:;
edi=M32(ebp-0x20u,0);
{u8 a=M8(edi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd5134;}
Ldd4fba:;
ecx=M32(ebp-0x24u,0);
eax=M32(0x40c2fd8u,0);
ecx=M32(ecx,0);
esi=M32(ecx,180);
M32(ebp-0x20u,0)=esi;
M32(ecx,180)=eax;
M32(ebp-0x28u,0)=esi;
M8(ebp-0x4u,0)=0x3u;
edx=M32(edi,0)*0x466f45du;
ecx=M32(edi,8)*0x4f9ffb7u;
eax=M32(edi,4)*0x127409fu;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx^edx;
edx=M32(ebp-0x34u,0);
ecx=ecx^eax;
edx=edx+0x30u;
esp-=4;M32(esp,0)=ecx;
eax=(ebx+236);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
CP(0xdd500d)g_esp=esp;eax=f_dd4420(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx,248)=eax;
ecx=(ebx+20);
M32(ebx,252)=edx;
eax=(ebp-0x14u);
x2=v_d(M32(ecx,0));
edx=(ebx+16);
x6=v_d(M32(ebx,12));
x7=(V){0,0,0,0};
x4=v_d(M32(0x40c3208u,0));
x2=S_addss(x2,x7);
x4=S_addss(x4,v_d(M32(edx,0)));
edi=M32(ebp,8);
ebx=ebx+0x8u;
esi=M32(ebp,8);
esp=esp+0xcu;
x5=x6;
x5=S_addss(x5,x7);
M32(ebp-0x14u,0)=x2[0];
{double a=v_f(x2),b=MF(ebx,0);da=a;db=b;}
M32(ebp-0x1cu,0)=x5[0];
M32(ebp-0x18u,0)=x4[0];
if((da>db)){eax=ebx;}
edi=edi+0x4u;
{double a=v_f(x4),b=MF(edi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((da>db)){eax=edi;}
{double a=v_f(x5),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
if((da>db)){eax=esi;}
x3=v_d(M32(eax,0));
eax=esi;
M32(eax,0)=x3[0];
eax=(ebp-0x14u);
M32(edi,0)=x0[0];
M32(ebx,0)=x1[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x18u);
M32(ebp-0x50u,0)=x2[0];
if((da>db)){eax=edx;}
edx=esi;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
ecx=(edx+12);
x1=v_d(M32(eax,0));
eax=(ebp-0x1cu);
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x50u,0);
x0=S_unpcklps(x0,x1);
x1=v_d(M32(0x40c320cu,0));
M64(ecx,0)=v_lo64(x0);
x3=S_subss(x3,x1);
M32(ecx,8)=eax;
x0=v_d(M32(edi,0));
eax=M32(ebp-0x24u,0);
x0=S_subss(x0,x7);
esi=M32(ebp-0x20u,0);
M32(edx,0)=x3[0];
eax=M32(eax,0);
M32(edi,0)=x0[0];
x0=v_d(M32(ebx,0));
x0=S_subss(x0,x1);
M32(eax,180)=esi;
M32(ebx,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,v_d(M32(ecx,8)));
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_addss(x0,x7);
M32(ecx,8)=x1[0];
M32(ecx,4)=x0[0];
Ldd5134:;
ecx=(ebp-0xa8u);
SG(ebx);CP(0xdd513f)g_esp=esp;eax=f_9b99a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd5157)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldd516b:;
esp-=4;M32(esp,0)=0x42bdd20u;
CP(0xdd5175)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdd20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd4e27;}
Ldd5185:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d81a0u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdd519d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdd28u,0)=eax;
M32(0x42bdd2cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdd20u;
CP(0xdd51bc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd4e27;
}
u32 f_dd51d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldd51d0:;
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
esp-=4;M32(esp,0)=0x273afe4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x128u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edx;
esi=M32(eax,0);
eax=M32(0x42bdd30u,0);
M32(ebp-0x134u,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd59ee;}
Ldd5228:;
{u32 t=M32(0x42bdd3cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x130u);
{u32 t=M32(0x42bdd38u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd523f)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
x0=MV(0x399d9c0u,0);
MV(ebp-0x120u,0)=x0;
M32(ebp-0x110u,0)=0xff7fffffu;
M32(ebp-0x10cu,0)=0xff7fffffu;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xb4u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd5358)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xdd5368)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=0x0u;
eax=0;
M32(ebp-0x30u,0)=0x0u;
esp=esp+0xcu;
M32(ebp-0x2cu,0)=0x0u;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x20u,0)=eax;
M64(ebp-0x28u,0)=v_lo64(x0);
edx=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
CP(0xdd53a8)g_esp=esp;eax=f_dd4ba0(ecx,edx);esp+=4;
ecx=M32(ebp-0x104u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x108u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xf8u,0);
ecx=ecx-M32(ebp-0xfcu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x84u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebx,8);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0xc8u,0);
eax=eax-M32(ebp-0xccu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
CP(0xdd540f)g_esp=esp;eax=f_dd4de0(ecx,edx);esp+=4;
ecx=M32(ebp-0x104u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x108u,0);
esp=esp+0xcu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xf8u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0xfcu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0xc8u,0);
eax=eax-M32(ebp-0xccu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x60u,0)=eax;
{u32 a=esi,b=M32(ebp-0x84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd569d;}
Ldd5470:;
{u32 a=ecx,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd569d;}
Ldd5479:;
esi=M32(ebp-0x34u,0);
M8(edi,264)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd54b8;}
Ldd5487:;
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd54a3)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
Ldd54b8:;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xb4u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd54d1)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xc0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd550b;}
Ldd54db:;
eax=M32(ebp-0xb8u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd54ed)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
Ldd550b:;
ecx=M32(ebp-0xccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5545;}
Ldd5515:;
eax=M32(ebp-0xc4u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd5527)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
Ldd5545:;
ecx=M32(ebp-0xd8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd557f;}
Ldd554f:;
eax=M32(ebp-0xd0u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd5561)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
Ldd557f:;
esi=M32(ebp-0xe4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd55c7;}
Ldd5589:;
ecx=M32(ebp-0xdcu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd55a9)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
Ldd55c7:;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5601;}
Ldd55d1:;
eax=M32(ebp-0xe8u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd55e3)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
Ldd5601:;
esi=M32(ebp-0xfcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5649;}
Ldd560b:;
ecx=M32(ebp-0xf4u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd562b)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
Ldd5649:;
esi=M32(ebp-0x108u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5691;}
Ldd5653:;
ecx=M32(ebp-0x100u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd5673)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
Ldd5691:;
M32(ebp-0x4u,0)=0xbu;
goto Ldd59b9;
Ldd569d:;
esi=M32(ebp-0x14u,0);
eax=(ebp-0x120u);
edx=M32(ebx,8);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0xdd56b3)g_esp=esp;eax=f_dd4ba0(ecx,edx);esp+=4;
ecx=M32(ebp-0x104u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x108u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xf8u,0);
ecx=ecx-M32(ebp-0xfcu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x7cu,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x1u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebx,8);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0xc8u,0);
eax=eax-M32(ebp-0xccu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
CP(0xdd5718)g_esp=esp;eax=f_dd4ba0(ecx,edx);esp+=4;
ecx=M32(ebp-0x104u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x108u,0);
esp=esp+0x10u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xf8u,0);
ecx=ecx-M32(ebp-0xfcu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x78u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0xc8u,0);
eax=eax-M32(ebp-0xccu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x58u,0)=eax;
if((fa==fb)){goto Ldd5781;}
Ldd5773:;
edx=M32(esi,80);
ecx=(ebp-0x108u);
CP(0xdd5781)g_esp=esp;eax=f_dd4ab0(ecx,edx);esp+=4;
Ldd5781:;
eax=M32(ebx,8);
ecx=edi;
x0=MV(eax,88);
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x44u,0)=x0;
CP(0xdd579a)g_esp=esp;eax=f_d4b950(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x34u,0);
M8(edi,264)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd57d9;}
Ldd57a8:;
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd57c4)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
Ldd57d9:;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xb4u);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd57f2)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xc0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd582c;}
Ldd57fc:;
eax=M32(ebp-0xb8u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd580e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
Ldd582c:;
ecx=M32(ebp-0xccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5866;}
Ldd5836:;
eax=M32(ebp-0xc4u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd5848)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
Ldd5866:;
ecx=M32(ebp-0xd8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd58a0;}
Ldd5870:;
eax=M32(ebp-0xd0u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd5882)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
Ldd58a0:;
esi=M32(ebp-0xe4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd58e8;}
Ldd58aa:;
ecx=M32(ebp-0xdcu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd58ca)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
Ldd58e8:;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5922;}
Ldd58f2:;
eax=M32(ebp-0xe8u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd5904)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
Ldd5922:;
esi=M32(ebp-0xfcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd596a;}
Ldd592c:;
ecx=M32(ebp-0xf4u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd594c)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
Ldd596a:;
esi=M32(ebp-0x108u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd59b2;}
Ldd5974:;
ecx=M32(ebp-0x100u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdd5994)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
Ldd59b2:;
M32(ebp-0x4u,0)=0xdu;
Ldd59b9:;
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x128u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x12cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x130u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd59d6)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldd59ee:;
esp-=4;M32(esp,0)=0x42bdd30u;
CP(0xdd59f8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdd30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd5228;}
Ldd5a08:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d8194u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdd5a20)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdd38u,0)=eax;
M32(0x42bdd3cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdd30u;
CP(0xdd5a3f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd5228;
}
u32 f_dd5a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldd5a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
eax=0x66666667u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,28);
ecx=ecx-M32(esi,24);
ebx=M32(esi,76);
edi=M32(esi,52);
ebx=ebx-M32(esi,72);
edi=edi-M32(esi,48);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(esi+24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=ebx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
CP(0xdd5a9e)g_esp=esp;eax=f_a0ded0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=(esi+24);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0xdd5aaf)g_esp=esp;eax=f_a0ed40(ecx,edx);esp+=4;
eax=M32(ebp,16);
esp=esp+0x10u;
{u8 a=M8(0x3cf926cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd5ad9;}
Ldd5abe:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xdd5ad3)g_esp=esp;eax=f_a0fda0(ecx,edx);esp+=4;
eax=M32(ebp,16);
esp=esp+0x10u;
Ldd5ad9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5b99;}
Ldd5ae1:;
ecx=M32(esi,28);
eax=0x66666667u;
ecx=ecx-M32(esi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd5b3e;}
Ldd5afd:;
ebx=M32(ebp-0x8u,0);
edx=(ebx+ebx*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
Ldd5b06:;
ecx=M32(esi,24);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edx,6));
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx+edx,6)=(u16)eax;
edx=edx+0x14u;
ecx=M32(esi,28);
eax=0x66666667u;
ecx=ecx-M32(esi,24);
M32(ebp,16)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,16);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd5b06;}
Ldd5b3b:;
ebx=M32(ebp-0x10u,0);
Ldd5b3e:;
eax=M32(esi,52);
eax=eax-M32(esi,48);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd5b66;}
Ldd5b4b:;
ecx=ecx|0xffffffffu;

Ldd5b50:;
eax=M32(esi,48);
M16(eax+edi*8,6)=(u16)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,52);
eax=eax-M32(esi,48);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd5b50;}
Ldd5b66:;
eax=M32(esi,76);
eax=eax-M32(esi,72);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldd5b99;}
Ldd5b73:;
edx=ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
Ldd5b78:;
ecx=M32(esi,72);
edx=(edx+16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax&0xffff0000u)|(u16)(M16(ecx+edx-0xau,0));
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx+edx-0xau,0)=(u16)eax;
eax=M32(esi,76);
eax=eax-M32(esi,72);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd5b78;}
Ldd5b99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_dd5ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldd5ba0:;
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
esp-=4;M32(esp,0)=0x273b0c7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x3b8u;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x44u,0)=0x0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
ecx=M32(eax,0);
eax=M32(0x42bdd40u,0);
M32(ebp-0x164u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd7225;}
Ldd5c00:;
{u32 t=M32(0x42bdd4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x160u);
{u32 t=M32(0x42bdd48u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd5c17)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
x0=MV(0x399d9c0u,0);
MV(ebp-0x150u,0)=x0;
M32(ebp-0x140u,0)=0xff7fffffu;
M32(ebp-0x13cu,0)=0xff7fffffu;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
M32(ebp-0x12cu,0)=0x0u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xe4u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd5d30)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xdd5d40)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
M32(ebp-0x64u,0)=0x0u;
eax=0;
M32(ebp-0x60u,0)=0x0u;
esp=esp+0xcu;
M32(ebp-0x5cu,0)=0x0u;
MV(ebp-0x74u,0)=x0;
M32(ebp-0x50u,0)=eax;
M64(ebp-0x58u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x9b99a0u;
esp-=4;M32(esp,0)=0x9b9930u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x3c8u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd5d87)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0xdd7290u;
esp-=4;M32(esp,0)=0x81d9a0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x278u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd5da5)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x1e8u,0)=0x0u;
M8(ebp-0x1e4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
edi=M32(ebx,8);
M32(ebp-0x1e0u,0)=0x0u;
M32(ebp-0x1d8u,0)=0x1u;
{u8 a=M8(ecx,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(edi,24);
M8(ebp-0x1dcu,0)=(!(0||((i8)fr==0))?1:0);
M32(ebp-0x1c8u,0)=eax;
{u8 a=M8(ecx,4),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(edi,28);
M32(ebp-0x1c4u,0)=eax;
M8(ebp-0x1d4u,0)=(!(0||((i8)fr==0))?1:0);
eax=M32(edi,32);
{u8 a=M8(ecx,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x1c0u,0)=eax;
eax=M32(edi,36);
M8(ebp-0x1ccu,0)=(!(0||((i8)fr==0))?1:0);
M32(ebp-0x1bcu,0)=eax;
eax=M32(edi,44);
M32(ebp-0x1d0u,0)=0x2u;
M32(ebp-0x1b8u,0)=0x0u;
M32(ebp-0x1b4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5e3d;}
Ldd5e39:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldd5e3d:;
eax=M32(edi,40);
M32(ebp-0x1b8u,0)=eax;
eax=M32(edi,44);
M32(ebp-0x1b4u,0)=eax;
eax=M32(edi,128);
M32(ebp-0x1b0u,0)=eax;
eax=M32(edi,132);
M32(ebp-0x1acu,0)=eax;
eax=M32(edi,136);
M32(ebp-0x1a8u,0)=eax;
eax=M32(edi,140);
M32(ebp-0x1a4u,0)=eax;
eax=M32(edi,148);
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x19cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5ea1;}
Ldd5e9d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldd5ea1:;
eax=M32(edi,144);
M32(ebp-0x1a0u,0)=eax;
eax=M32(edi,148);
M32(ebp-0x19cu,0)=eax;
eax=M32(edi,180);
M32(ebp-0x198u,0)=eax;
eax=M32(edi,184);
M32(ebp-0x194u,0)=eax;
eax=M32(edi,188);
M32(ebp-0x190u,0)=eax;
eax=M32(edi,192);
M32(ebp-0x18cu,0)=eax;
eax=M32(edi,200);
M32(ebp-0x188u,0)=0x0u;
M32(ebp-0x184u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5f0b;}
Ldd5f07:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldd5f0b:;
eax=M32(edi,196);
M32(ebp-0x188u,0)=eax;
eax=M32(edi,200);
M32(ebp-0x184u,0)=eax;
eax=M32(edi,232);
M32(ebp-0x180u,0)=eax;
eax=M32(edi,236);
M32(ebp-0x17cu,0)=eax;
eax=M32(edi,240);
M32(ebp-0x178u,0)=eax;
eax=M32(edi,244);
M32(ebp-0x174u,0)=eax;
eax=M32(edi,252);
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd5f75;}
Ldd5f71:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldd5f75:;
eax=M32(edi,248);
M32(ebp-0x170u,0)=eax;
eax=M32(edi,252);
M32(ebp-0x16cu,0)=eax;
M8(ebp-0x4u,0)=0xdu;
eax=M32(edi,8);
x0=v_q(M64(edi,0));
M32(ebp-0x210u,0)=eax;
eax=M32(edi,112);
M32(ebp-0x204u,0)=eax;
eax=M32(edi,164);
M32(ebp-0x1f8u,0)=eax;
eax=M32(edi,216);
M32(ebp-0x1ecu,0)=eax;
eax=M8(ecx,13);
M8(ebp-0x1cu,0)=(u8)eax;
eax=M8(edi,152);
M8(ebp-0x1bu,0)=(u8)eax;
eax=M8(edi,204);
M8(ebp-0x1au,0)=(u8)eax;
eax=M8(edi,256);
M64(ebp-0x218u,0)=v_lo64(x0);
x0=v_q(M64(edi,104));
M8(ebp-0x19u,0)=(u8)eax;
eax=(ebp-0x3c8u);
M64(ebp-0x20cu,0)=v_lo64(x0);
x0=v_q(M64(edi,156));
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x218u);
M64(ebp-0x200u,0)=v_lo64(x0);
x0=v_q(M64(edi,208));
edi=0;
M32(ebp-0x3cu,0)=eax;
esi=0;
eax=(ebp-0x1e8u);
M64(ebp-0x1f4u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
goto Ldd6043;
Ldd6040:;
ecx=M32(ebp-0x18u,0);
Ldd6043:;
eax=M32(ecx,84);
M32(ebp-0x30u,0)=0x1u;
edx=M8(eax,100);
ecx=M8(eax,101);
eax=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
edx=(ebp-0x1c8u);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=M32(eax,80);
M32(ebp-0x34u,0)=eax;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
edx=edx+esi;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x2d8u);
x0=MV(ebp-0x34u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x24u,0));
M64(eax,16)=v_lo64(x0);
eax=M8(ebp+edi-0x1cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0xdd60a7)g_esp=esp;eax=f_a0a470(ecx,edx);esp+=4;
{u32 t=(ebp-0x38u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x18u;
{u32 t=(ebp-0x3cu),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
{u32 t=(ebp-0x14u),b=0x3cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=0x60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd6040;}
Ldd60bf:;
{u8 a=M8(0x3cf926cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,8);
if((fa==fb)){goto Ldd6187;}
Ldd60cf:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
Ldd60d4:;
eax=ecx;
esi=(ebp-0x3c8u);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
esi=(esi+eax*4);
ecx=esi;
CP(0xdd60eb)g_esp=esp;eax=f_a0a740(ecx,0);esp+=4;
eax=M32(ebp-0x14u,0);
edx=esi;
ecx=(eax+eax*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebp-0x2d8u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x278u);
esp-=4;M32(esp,0)=ecx;
ecx=ecx+eax;
CP(0xdd610d)g_esp=esp;eax=f_a0d4e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldd6129;}
Ldd6117:;
eax=M32(ebp-0x278u,0);
{u32 a=eax,b=M32(ebp-0x274u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd6673;}
Ldd6129:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldd60d4;}
Ldd6132:;
x0=v_d(M32(0x40c3028u,0));
eax=(ebp-0x2d8u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
eax=(edi+72);
edx=(ebp-0x138u);
ecx=(ebp-0x14u);
M32(esp,4)=x0[0];
x0=v_d(M32(0x40c302cu,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3c8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x278u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M8(eax,12);
esp-=4;M32(esp,0)=eax;
CP(0xdd617f)g_esp=esp;eax=f_a0b9d0(ecx,edx);esp+=4;
esp=esp+0x1cu;
eax=M32(eax,0);
M32(ebp-0x50u,0)=eax;
Ldd6187:;
esi=(edi+72);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x2c0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x260u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x38cu);
ecx=(ebp-0x150u);
CP(0xdd61ac)g_esp=esp;eax=f_dd5a50(ecx,edx);esp+=4;
ecx=M32(ebp-0x134u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x138u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x128u,0);
ecx=ecx-M32(ebp-0x12cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xb4u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ebp-0x150u);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(ebp-0x3c8u);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0xf8u,0);
eax=eax-M32(ebp-0xfcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0xecu,0);
eax=eax-M32(ebp-0xf0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x2d8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x278u);
esp-=4;M32(esp,0)=eax;
CP(0xdd623e)g_esp=esp;eax=f_dd5a50(ecx,edx);esp+=4;
ecx=M32(ebp-0x134u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x138u,0);
esp=esp+0x20u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x128u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x12cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0xf8u,0);
eax=eax-M32(ebp-0xfcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x90u,0)=eax;
ecx=edx;
eax=M32(ebp-0xecu,0);
eax=eax-M32(ebp-0xf0u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xb0u,0)=esi;
M32(ebp-0xa0u,0)=ecx;
M32(ebp-0x80u,0)=eax;
{u32 a=esi,b=M32(ebp-0xb4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd6a20;}
Ldd62ba:;
{u32 a=ecx,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd6a20;}
Ldd62c6:;
edi=M32(ebp-0x40u,0);
eax=(ebp-0x1c8u);
esp-=4;M32(esp,0)=0x79ea10u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
M8(edi,264)=0x0u;
M32(ebp-0x44u,0)=0x1u;
M8(ebp-0x4u,0)=0xcu;
SG(ebp);CP(0xdd62f0)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0xdd7290u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x278u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd6309)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x9b99a0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x3c8u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd6322)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6384;}
Ldd632d:;
ecx=M32(ebp-0x5cu,0);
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
if((ca<cb)){goto Ldd6362;}
Ldd6351:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6362:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0xdd636c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ldd6384:;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xe4u);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd639d)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd63fb;}
Ldd63a7:;
eax=M32(ebp-0xe8u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd63cc;}
Ldd63bb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd63cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0xdd63d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
Ldd63fb:;
ecx=M32(ebp-0xfcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6459;}
Ldd6405:;
eax=M32(ebp-0xf4u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd642a;}
Ldd6419:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd642a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1bu;
SG(ebx);CP(0xdd6434)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
Ldd6459:;
ecx=M32(ebp-0x108u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd64b7;}
Ldd6463:;
eax=M32(ebp-0x100u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6488;}
Ldd6477:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6488:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0xdd6492)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
Ldd64b7:;
esi=M32(ebp-0x114u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6529;}
Ldd64c1:;
ecx=M32(ebp-0x10cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd64fa;}
Ldd64e9:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd64fa:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0xdd6504)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
Ldd6529:;
ecx=M32(ebp-0x120u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6587;}
Ldd6533:;
eax=M32(ebp-0x118u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6558;}
Ldd6547:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6558:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1eu;
SG(ebx);CP(0xdd6562)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
Ldd6587:;
esi=M32(ebp-0x12cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd65f9;}
Ldd6591:;
ecx=M32(ebp-0x124u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd65ca;}
Ldd65b9:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd65ca:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1fu;
SG(ebx);CP(0xdd65d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x12cu,0)=0x0u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
Ldd65f9:;
esi=M32(ebp-0x138u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6667;}
Ldd6603:;
ecx=M32(ebp-0x130u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd663c;}
Ldd662b:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd663c:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0xdd6646)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
Ldd6667:;
M32(ebp-0x4u,0)=0x21u;
goto Ldd71f0;
Ldd6673:;
edi=M32(ebp-0x40u,0);
M8(edi,264)=0x0u;
esp-=4;M32(esp,0)=0x79ea10u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x1c8u);
M32(ebp-0x44u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xcu;
SG(ebp);CP(0xdd669d)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0xdd7290u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x278u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd66b6)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x9b99a0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x3c8u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd66cf)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6731;}
Ldd66da:;
ecx=M32(ebp-0x5cu,0);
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
if((ca<cb)){goto Ldd670f;}
Ldd66fe:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd670f:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xdd6719)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ldd6731:;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xe4u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd674a)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd67a8;}
Ldd6754:;
eax=M32(ebp-0xe8u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6779;}
Ldd6768:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6779:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xdd6783)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
Ldd67a8:;
ecx=M32(ebp-0xfcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6806;}
Ldd67b2:;
eax=M32(ebp-0xf4u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd67d7;}
Ldd67c6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd67d7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xdd67e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
Ldd6806:;
ecx=M32(ebp-0x108u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6864;}
Ldd6810:;
eax=M32(ebp-0x100u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6835;}
Ldd6824:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6835:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xdd683f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
Ldd6864:;
esi=M32(ebp-0x114u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd68d6;}
Ldd686e:;
ecx=M32(ebp-0x10cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd68a7;}
Ldd6896:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd68a7:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0xdd68b1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
Ldd68d6:;
ecx=M32(ebp-0x120u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6934;}
Ldd68e0:;
eax=M32(ebp-0x118u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6905;}
Ldd68f4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6905:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0xdd690f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
Ldd6934:;
esi=M32(ebp-0x12cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd69a6;}
Ldd693e:;
ecx=M32(ebp-0x124u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6977;}
Ldd6966:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6977:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0xdd6981)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
esp=esp+0x4u;
M32(ebp-0x12cu,0)=0x0u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
Ldd69a6:;
esi=M32(ebp-0x138u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6a14;}
Ldd69b0:;
ecx=M32(ebp-0x130u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd69e9;}
Ldd69d8:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd69e9:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0xdd69f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
Ldd6a14:;
M32(ebp-0x4u,0)=0x17u;
goto Ldd71f0;
Ldd6a20:;
esi=(edi+72);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x290u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x230u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x314u);
ecx=(ebp-0x150u);
CP(0xdd6a45)g_esp=esp;eax=f_dd5a50(ecx,edx);esp+=4;
ecx=M32(ebp-0x134u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x138u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x128u,0);
ecx=ecx-M32(ebp-0x12cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xacu,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ebp-0x150u);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(ebp-0x350u);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0xf8u,0);
eax=eax-M32(ebp-0xfcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0xecu,0);
eax=eax-M32(ebp-0xf0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x2a8u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x248u);
esp-=4;M32(esp,0)=eax;
CP(0xdd6ad4)g_esp=esp;eax=f_dd5a50(ecx,edx);esp+=4;
ecx=M32(ebp-0x134u,0);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x138u,0);
esp=esp+0x20u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x128u,0);
ecx=ecx-M32(ebp-0x12cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xa8u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x3c8u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x3c4u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0xf8u,0);
eax=eax-M32(ebp-0xfcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0xecu,0);
eax=eax-M32(ebp-0xf0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x78u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd6c7d;}
Ldd6b58:;
x0=v_d(M32(ebp-0x14cu,0));
x3=v_d(M32(0x39908ecu,0));
x4=v_d(M32(ebp-0x13cu,0));
x5=v_d(M32(ebp-0x140u,0));
x6=v_d(M32(ebp-0x144u,0));
x7=v_d(M32(ebp-0x148u,0));
M32(ebp-0x14u,0)=x0[0];

Ldd6b90:;
x0=v_d(M32(ecx,8));
esi=(ebp-0x20u);
x1=v_d(M32(ecx,4));
eax=(ebp-0x148u);
x2=v_d(M32(ecx,0));
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x2=S_mulss(x2,x3);
if((!(da>db))){eax=esi;}
M32(ebp-0x24u,0)=x1[0];
{double a=v_f(x1),b=MF(ebp-0x14u,0);da=a;db=b;}
esi=(ebp-0x24u);
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x20u,0)=x0[0];
x7=v_d(M32(eax,0));
eax=(ebp-0x14cu);
if((!(da>db))){eax=esi;}
esi=(ebp-0x28u);
{double a=v_f(x2),b=MF(ebp-0x150u,0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x150u);
M32(ebp-0x14u,0)=x3[0];
if((!(da>db))){eax=esi;}
esi=(ebp-0x20u);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x13cu);
M32(ebp-0x150u,0)=x3[0];
x3=v_d(M32(ebp-0x14u,0));
if((!(da>db))){eax=esi;}
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
esi=(ebp-0x24u);
M32(ebp-0x14cu,0)=x3[0];
x3=v_d(M32(0x39908ecu,0));
M32(ebp-0x148u,0)=x7[0];
x4=v_d(M32(eax,0));
eax=(ebp-0x140u);
if((!(da>db))){eax=esi;}
esi=(ebp-0x28u);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x144u);
if((!(da>db))){eax=esi;}
ecx=ecx+0x10u;
x6=v_d(M32(eax,0));
M32(ebp-0x144u,0)=x6[0];
M32(ebp-0x140u,0)=x5[0];
M32(ebp-0x13cu,0)=x4[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd6b90;}
Ldd6c7d:;
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd6e32;}
Ldd6c8a:;
edx=M32(ebp-0x164u,0);
eax=M32(0x40c2fd8u,0);
esi=M32(edx,180);
M32(edx,180)=eax;
M32(ebp-0x14u,0)=esi;
M8(ebp-0x4u,0)=0x22u;
edx=M32(ecx,0)*0x466f45du;
eax=M32(ecx,4)*0x127409fu;
ecx=M32(ecx,8)*0x4f9ffb7u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx^edx;
edx=(edi+48);
ecx=ecx^eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3c8u);
CP(0xdd6cd5)g_esp=esp;eax=f_dd4420(ecx,edx);esp+=4;edx=RG(edx);
x1=v_d(M32(ebp-0x13cu,0));
ecx=(ebp-0x20u);
x6=v_d(M32(ebp-0x140u,0));
x4=(V){0,0,0,0};
x3=v_d(M32(ebp-0x144u,0));
x0=x1;
x0=S_addss(x0,x4);
M32(ebp-0x58u,0)=eax;
esp=esp+0xcu;
M32(ebp-0x54u,0)=edx;
x2=x6;
x3=S_addss(x3,x4);
x2=S_addss(x2,v_d(M32(0x40c3208u,0)));
eax=(ebp-0x148u);
{double a=v_f(x0),b=MF(ebp-0x148u,0);da=a;db=b;}
M32(ebp-0x28u,0)=x3[0];
M32(ebp-0x20u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x24u,0)=x2[0];
{double a=v_f(x2),b=MF(ebp-0x14cu,0);da=a;db=b;}
ecx=(ebp-0x24u);
M32(ebp-0x14u,0)=x3[0];
x7=v_d(M32(eax,0));
eax=(ebp-0x14cu);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x28u);
{double a=v_f(x3),b=MF(ebp-0x150u,0);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x150u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x20u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x13cu);
x0=v_d(M32(ebp-0x144u,0));
x1=v_d(M32(0x40c320cu,0));
if((!(da>db))){eax=ecx;}
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
ecx=(ebp-0x24u);
M32(ebp-0x150u,0)=x3[0];
x3=S_subss(x3,x1);
M32(ebp-0x14cu,0)=x5[0];
M32(ebp-0x148u,0)=x7[0];
x7=S_subss(x7,x1);
x4=v_d(M32(eax,0));
eax=(ebp-0x140u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x28u);
{double a=v_f(x0),b=MF(ebp-0x14u,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x144u);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
M32(ebp-0x150u,0)=x3[0];
x0=S_addss(x0,x1);
x3=(V){0,0,0,0};
M32(ebp-0x148u,0)=x7[0];
x5=S_subss(x5,x3);
x2=S_addss(x2,x3);
M32(ebp-0x144u,0)=x0[0];
M32(ebp-0x14cu,0)=x5[0];
M32(ebp-0x140u,0)=x2[0];
eax=M32(ebp-0x18u,0);
x4=S_addss(x4,x1);
ecx=(ebp-0x138u);
edx=M32(eax,80);
M32(ebp-0x13cu,0)=x4[0];
CP(0xdd6e26)g_esp=esp;eax=f_dd4ab0(ecx,edx);esp+=4;
eax=M32(ebp-0x164u,0);
M32(eax,180)=esi;
Ldd6e32:;
x0=MV(edi,88);
edi=M32(ebp-0x40u,0);
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
MV(ebp-0x74u,0)=x0;
CP(0xdd6e4b)g_esp=esp;eax=f_d4b950(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x79ea10u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x1c8u);
M8(edi,264)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=0x1u;
M8(ebp-0x4u,0)=0xcu;
SG(ebp);CP(0xdd6e72)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0xdd7290u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x278u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd6e8b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x9b99a0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x3c8u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd6ea4)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6f06;}
Ldd6eaf:;
ecx=M32(ebp-0x5cu,0);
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
if((ca<cb)){goto Ldd6ee4;}
Ldd6ed3:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6ee4:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x23u;
SG(ebx);CP(0xdd6eee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ldd6f06:;
esp-=4;M32(esp,0)=0x6f6390u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0xe4u);
M8(ebp-0x4u,0)=0x24u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdd6f1f)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6f7d;}
Ldd6f29:;
eax=M32(ebp-0xe8u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6f4e;}
Ldd6f3d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6f4e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x25u;
SG(ebx);CP(0xdd6f58)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
Ldd6f7d:;
ecx=M32(ebp-0xfcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd6fdb;}
Ldd6f87:;
eax=M32(ebp-0xf4u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd6fac;}
Ldd6f9b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd6fac:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x26u;
SG(ebx);CP(0xdd6fb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
Ldd6fdb:;
ecx=M32(ebp-0x108u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd7039;}
Ldd6fe5:;
eax=M32(ebp-0x100u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd700a;}
Ldd6ff9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd700a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x27u;
SG(ebx);CP(0xdd7014)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
Ldd7039:;
esi=M32(ebp-0x114u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd70ab;}
Ldd7043:;
ecx=M32(ebp-0x10cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd707c;}
Ldd706b:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd707c:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x28u;
SG(ebx);CP(0xdd7086)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
Ldd70ab:;
ecx=M32(ebp-0x120u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd7109;}
Ldd70b5:;
eax=M32(ebp-0x118u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd70da;}
Ldd70c9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd70da:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x29u;
SG(ebx);CP(0xdd70e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
Ldd7109:;
esi=M32(ebp-0x12cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd717b;}
Ldd7113:;
ecx=M32(ebp-0x124u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd714c;}
Ldd713b:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd714c:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2au;
SG(ebx);CP(0xdd7156)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x12cu,0)=0x0u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
Ldd717b:;
esi=M32(ebp-0x138u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd71e9;}
Ldd7185:;
ecx=M32(ebp-0x130u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd71be;}
Ldd71ad:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd727b;}
Ldd71be:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2bu;
SG(ebx);CP(0xdd71c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
Ldd71e9:;
M32(ebp-0x4u,0)=0x2cu;
Ldd71f0:;
{u32 t=M32(ebp-0x154u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x158u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x15cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x160u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd720d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldd7225:;
esp-=4;M32(esp,0)=0x42bdd40u;
CP(0xdd722f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdd40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd5c00;}
Ldd723f:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d8194u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x1u;
CP(0xdd7257)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdd48u,0)=eax;
M32(0x42bdd4cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x42bdd40u;
CP(0xdd7273)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd5c00;
Ldd727b:;
SG(ebx);SG(edi);CP(0xdd7280)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd7280);
}
u32 f_dd7290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldd7290:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd72be;}
Ldd729a:;
eax=M32(edi,20);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdd72a9)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
Ldd72be:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd7301;}
Ldd72c4:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdd72cd)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xdd72ed)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Ldd7301:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
static u32 b_dd7310(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xdd84be:ebp=RG(ebp);goto Ldd84be;}
Ldd7310:;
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
esp-=4;M32(esp,0)=0x273b1efu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x288u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(0x42bdd50u,0);
M32(ebp-0x10u,0)=esp;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x44u,0)=ecx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldd84d7;}
Ldd7368:;
{u32 t=M32(0x42bdd5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
{u32 t=M32(0x42bdd58u,0);esp-=4;M32(esp,0)=t;}
CP(0xdd737c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,8);
eax=0x66666667u;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,28);
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,40);
ecx=ecx-M32(edi,36);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,76);
ecx=ecx-M32(edi,72);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(edi,52);
eax=eax-M32(edi,48);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xfffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd73e1;}
Ldd73d9:;
{u32 a=ecx,b=0xfffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldd741d;}
Ldd73e1:;
esi=M32(ebp-0x34u,0);
ecx=M32(esi,88);
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xdd73ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd7420;}
Ldd73f4:;
esi=M32(ebp-0x44u,0);
M8(esi,160)=0x0u;
M32(ebp-0x4u,0)=0x2u;
Ldd7405:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd7416)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=esi;
goto Ldd8410;
Ldd741d:;
esi=M32(ebp-0x34u,0);
Ldd7420:;
x0=(V){0,0,0,0};
M32(ebp-0x250u,0)=0x0u;
M32(ebp-0x24cu,0)=0x0u;
M32(ebp-0x248u,0)=0x0u;
M32(ebp-0x244u,0)=0x0u;
M32(ebp-0x240u,0)=0x0u;
M32(ebp-0x23cu,0)=0x0u;
M32(ebp-0x238u,0)=0x0u;
M8(ebp-0x234u,0)=0x0u;
MV(ebp-0x230u,0)=x0;
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x21cu,0)=0x0u;
M32(ebp-0x218u,0)=0x0u;
M8(ebp-0x214u,0)=0x0u;
M32(ebp-0x210u,0)=0x0u;
M32(ebp-0x20cu,0)=0x0u;
M32(ebp-0x208u,0)=0x0u;
M32(ebp-0x204u,0)=0x0u;
M32(ebp-0x200u,0)=0x0u;
M32(ebp-0x1fcu,0)=0x0u;
M32(ebp-0x1f8u,0)=0x0u;
M8(ebp-0x1f4u,0)=0x0u;
M32(ebp-0x1f0u,0)=0x0u;
M32(ebp-0x1ecu,0)=0x0u;
M32(ebp-0x1e8u,0)=0x0u;
M32(ebp-0x1e4u,0)=0x0u;
M32(ebp-0x1e0u,0)=0x0u;
M32(ebp-0x1dcu,0)=0x0u;
M32(ebp-0x1d8u,0)=0x0u;
M8(ebp-0x1d4u,0)=0x0u;
MV(ebp-0x1d0u,0)=x0;
M32(ebp-0x1c0u,0)=0x0u;
M32(ebp-0x1bcu,0)=0x0u;
M32(ebp-0x1b8u,0)=0x0u;
M8(ebp-0x1b4u,0)=0x0u;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x4u;
if((fa==fb)){goto Ldd8114;}
Ldd7570:;
eax=M32(esi,88);
M32(ebp-0x48u,0)=eax;
esp-=4;M32(esp,0)=0x20u;
eax=M32(eax,0);
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0xfu;
eax=M32(eax,64);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0xa0u,0)=0x0u;
SG(ebx);CP(0xdd75aa)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d8170u,0);
M32(ebp-0x90u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x8cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37d8180u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x3cu,0);
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
eax=(eax+eax*4);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x48u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);CP(0xdd7609)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd764a;}
Ldd7618:;
ecx=M32(ebp-0xa0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7639;}
Ldd7628:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8530;}
Ldd7639:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xdd7643)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Ldd764a:;
ecx=M32(ebp-0x118u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x90u,0)=0x0u;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8cu,0)=0xfu;
M8(ebp-0xa0u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xdd7678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0xb8u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0xfu;
M8(ebp-0xb8u,0)=0x0u;
SG(ebx);CP(0xdd76a4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d8158u,0);
M32(ebp-0xa8u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0xa4u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37d8168u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0xb8u,0)=eax;
ecx=M32(esi,88);
x0=(V){0,0,0,0};
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ecx,0);
edx=M32(eax,100);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd771d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x64u,0);
edi=edi|0xffffffffu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd7748;}
Ldd772a:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd7748;}
Ldd7733:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdd7737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd7748;}
Ldd7743:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdd7748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd7748:;
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7789;}
Ldd7757:;
ecx=M32(ebp-0xb8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7778;}
Ldd7767:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8535;}
Ldd7778:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xdd7782)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xfu;
Ldd7789:;
ecx=M32(ebp-0x84u,0);
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0xfu;
M8(ebp-0xb8u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd77b8;}
Ldd77ae:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x84u,0);
Ldd77b8:;
eax=M32(ebp-0x88u,0);
M32(ebp-0x24cu,0)=ecx;
ecx=M32(ebx,8);
M32(ebp-0x250u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x23cu,0)=eax;
eax=M32(ecx,84);
M32(ebp-0x248u,0)=0x0u;
M32(ebp-0x244u,0)=0x0u;
M32(ebp-0x240u,0)=0x0u;
M32(ebp-0x238u,0)=0x0u;
M8(ebp-0x234u,0)=0x0u;
{u32 a=eax,b=M32(ecx,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd7bed;}
Ldd7811:;
eax=M32(esi,88);
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=0x20u;
eax=M32(eax,0);
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0xfu;
eax=M32(eax,64);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0xd0u,0)=0x0u;
SG(ebx);CP(0xdd784b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d813cu,0);
ecx=eax;
M32(ebp-0xc0u,0)=0x1bu;
M32(ebp-0xbcu,0)=0x1fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=v_q(M64(0x37d814cu,0));
M64(ecx,16)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x37d8154u,0));
M16(ecx,24)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d8156u,0));
M8(ecx,26)=(u8)eax;
M8(ecx,27)=0x0u;
M32(ebp-0xd0u,0)=ecx;
ecx=(ebp-0xd0u);
M8(ebp-0x4u,0)=0x12u;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);CP(0xdd78bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x14u;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd78fd;}
Ldd78cb:;
ecx=M32(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd78ec;}
Ldd78db:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd853a;}
Ldd78ec:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0xdd78f6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x14u;
Ldd78fd:;
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x120u,0);
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0xfu;
edx=(esi*8);
M8(ebp-0xd0u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,8);
{u32 t=M32(edx,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);CP(0xdd7936)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x34u,0);
eax=0xfffeu;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x20u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;
eax=eax+0x2u;
M32(ebp-0x48u,0)=eax;
eax=M32(esi,88);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0xfu;
eax=M32(eax,64);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0xe8u,0)=0x0u;
SG(ebx);CP(0xdd7986)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d8120u,0);
ecx=eax;
M32(ebp-0xd8u,0)=0x1au;
M32(ebp-0xd4u,0)=0x1fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=v_q(M64(0x37d8130u,0));
M64(ecx,16)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x37d8138u,0));
M16(ecx,24)=(u16)eax;
M8(ecx,26)=0x0u;
M32(ebp-0xe8u,0)=ecx;
ecx=M32(ebx,8);
edx=(ebp-0xe8u);
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,88);
eax=eax-M32(ecx,84);
ecx=M32(ebp-0x48u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);CP(0xdd79f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7a38;}
Ldd7a06:;
ecx=M32(ebp-0xe8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7a27;}
Ldd7a16:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd853f;}
Ldd7a27:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0xdd7a31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x19u;
Ldd7a38:;
{u32 a=M32(ebp-0x24u,0),b=0xfffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,8);
ecx=M32(ebp-0x78u,0);
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0xfu;
M8(ebp-0xe8u,0)=0x0u;
edx=(edx+84);
if((fa<=fb)){goto Ldd7a6c;}
Ldd7a65:;
CP(0xdd7a6a)g_esp=esp;eax=f_ddada0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
goto Ldd7a71;
Ldd7a6c:;
CP(0xdd7a71)g_esp=esp;eax=f_ddadd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
Ldd7a71:;
eax=M32(esi,88);
M32(ebp-0x100u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0xfu;
M8(ebp-0x100u,0)=0x0u;
SG(ebx);CP(0xdd7aa3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d8104u,0);
ecx=eax;
M32(ebp-0xf0u,0)=0x1bu;
M32(ebp-0xecu,0)=0x1fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=v_q(M64(0x37d8114u,0));
M64(ecx,16)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x37d811cu,0));
M16(ecx,24)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d811eu,0));
M8(ecx,26)=(u8)eax;
M8(ecx,27)=0x0u;
M32(ebp-0x100u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x1cu;
eax=M32(ecx,0);
edx=M32(eax,100);
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(esi+56);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd7b1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0xecu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7b59;}
Ldd7b2b:;
ecx=M32(ebp-0x100u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7b4c;}
Ldd7b3b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8544;}
Ldd7b4c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0xdd7b56)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldd7b59:;
eax=M32(ebx,8);
edx=M32(ebp-0x6cu,0);
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0xfu;
ecx=M32(eax,88);
ecx=ecx-M32(eax,84);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(ebp-0x100u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd7b8e;}
Ldd7b87:;
{u32 a=AADD32((edx+4),1);u32 r=a+1;(void)r;}
edx=M32(ebp-0x6cu,0);
Ldd7b8e:;
eax=M32(ebp-0x70u,0);
M32(ebp-0x1fcu,0)=ecx;
ecx=(ebp-0x70u);
M32(ebp-0x210u,0)=eax;
M32(ebp-0x20cu,0)=edx;
M32(ebp-0x208u,0)=0x0u;
M32(ebp-0x204u,0)=0x0u;
M32(ebp-0x200u,0)=0x0u;
M32(ebp-0x1f8u,0)=0x0u;
M8(ebp-0x1f4u,0)=0x0u;
CP(0xdd7bda)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x78u);
CP(0xdd7be2)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x120u);
CP(0xdd7bed)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldd7bed:;
ecx=M32(ebx,8);
eax=M32(ecx,96);
{u32 a=eax,b=M32(ecx,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd7eda;}
Ldd7bfc:;
ecx=M32(esi,88);
eax=M32(ecx,0);
M32(ebp-0x150u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0xfu;
edx=M32(eax,64);
M8(ebp-0x150u,0)=0x0u;
esi=M32(ebx,8);
M8(ebp-0x4u,0)=0x1eu;
eax=M32(esi,76);
eax=eax-M32(esi,72);
esi=(ebp-0x150u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
eax=eax&0xfffffff0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd7c50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x20u;
eax=M32(ebp-0x13cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7c91;}
Ldd7c5f:;
ecx=M32(ebp-0x150u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7c80;}
Ldd7c6f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8549;}
Ldd7c80:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0xdd7c8a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x20u;
Ldd7c91:;
ecx=M32(ebp-0x108u,0);
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0xfu;
M8(ebp-0x150u,0)=0x0u;
eax=M32(ecx,0);
esi=M32(eax,16);
eax=M32(ebx,8);
edx=M32(eax,72);
eax=M32(eax,76);
eax=eax-edx;
eax=eax&0xfffffff0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=esi;CP(0xdd7ccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x34u,0);
eax=0xfffeu;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=M32(esi,88);
eax=eax&0x2u;
eax=eax+0x2u;
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,0);
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x158u,0)=0x0u;
M32(ebp-0x154u,0)=0xfu;
edx=M32(eax,64);
M8(ebp-0x168u,0)=0x0u;
eax=M32(ebx,8);
esi=M32(ebx,8);
M8(ebp-0x4u,0)=0x22u;
eax=M32(eax,100);
eax=eax-M32(esi,96);
esi=(ebp-0x168u);
esp-=4;M32(esp,0)=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd7d3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0x24u;
eax=M32(ebp-0x154u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7d7e;}
Ldd7d4c:;
ecx=M32(ebp-0x168u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7d6d;}
Ldd7d5c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd854e;}
Ldd7d6d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x25u;
SG(ebx);CP(0xdd7d77)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x24u;
Ldd7d7e:;
{u32 a=M32(ebp-0x20u,0),b=0xfffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,8);
ecx=M32(ebp-0x80u,0);
M32(ebp-0x158u,0)=0x0u;
M32(ebp-0x154u,0)=0xfu;
M8(ebp-0x168u,0)=0x0u;
edx=(edx+96);
if((fa<=fb)){goto Ldd7db2;}
Ldd7dab:;
CP(0xdd7db0)g_esp=esp;eax=f_ddada0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
goto Ldd7db7;
Ldd7db2:;
CP(0xdd7db7)g_esp=esp;eax=f_ddadd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
Ldd7db7:;
ecx=M32(esi,88);
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0xfu;
M8(ebp-0x180u,0)=0x0u;
M8(ebp-0x4u,0)=0x26u;
eax=M32(ecx,0);
edx=M32(eax,100);
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd7e09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x24u;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7e46;}
Ldd7e18:;
ecx=M32(ebp-0x180u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7e39;}
Ldd7e28:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8553;}
Ldd7e39:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x27u;
SG(ebx);CP(0xdd7e43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldd7e46:;
eax=M32(ebx,8);
edx=M32(ebp-0x48u,0);
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0xfu;
ecx=M32(eax,100);
ecx=ecx-M32(eax,96);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(ebp-0x180u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd7e7b;}
Ldd7e74:;
{u32 a=AADD32((edx+4),1);u32 r=a+1;(void)r;}
edx=M32(ebp-0x48u,0);
Ldd7e7b:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x1dcu,0)=ecx;
ecx=(ebp-0x4cu);
M32(ebp-0x1f0u,0)=eax;
M32(ebp-0x1ecu,0)=edx;
M32(ebp-0x1e8u,0)=0x0u;
M32(ebp-0x1e4u,0)=0x0u;
M32(ebp-0x1e0u,0)=0x0u;
M32(ebp-0x1d8u,0)=0x0u;
M8(ebp-0x1d4u,0)=0x0u;
CP(0xdd7ec7)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x80u);
CP(0xdd7ecf)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x108u);
CP(0xdd7eda)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldd7eda:;
eax=M32(ebx,8);
ecx=M32(eax,64);
ecx=ecx-M32(eax,60);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto Ldd80f8;}
Ldd7efd:;
ecx=M32(esi,88);
eax=M32(ecx,0);
M32(ebp-0x198u,0)=0x0u;
M32(ebp-0x188u,0)=0x0u;
M32(ebp-0x184u,0)=0xfu;
M8(ebp-0x198u,0)=0x0u;
edx=M32(ebp-0x20u,0);
esi=(ebp-0x198u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
edx=(edx+edx*2);
M8(ebp-0x4u,0)=0x28u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
M32(ebp-0x1cu,0)=edx;
edx=(ebp-0x110u);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,64);CP(0xdd7f4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0x2au;
eax=M32(ebp-0x184u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7f93;}
Ldd7f61:;
ecx=M32(ebp-0x198u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd7f82;}
Ldd7f71:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8558;}
Ldd7f82:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2bu;
SG(ebx);CP(0xdd7f8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2au;
Ldd7f93:;
ecx=M32(ebp-0x110u,0);
edx=M32(ebx,8);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x188u,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(edx,60);esp-=4;M32(esp,0)=t;}
M32(ebp-0x184u,0)=0xfu;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x198u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xdd7fc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x1b0u,0)=0x0u;
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x19cu,0)=0xfu;
M8(ebp-0x1b0u,0)=0x0u;
ecx=M32(esi,88);
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M8(ebp-0x4u,0)=0x2du;
eax=M32(ecx,0);
edx=M32(eax,100);
eax=(ebp-0x1b0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(esi+72);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x258u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd802e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd8054;}
Ldd8035:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd8054;}
Ldd803e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd8044)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd8054;}
Ldd804d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd8054)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ldd8054:;
M8(ebp-0x4u,0)=0x2au;
eax=M32(ebp-0x19cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd8091;}
Ldd8063:;
ecx=M32(ebp-0x1b0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd8084;}
Ldd8073:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd855d;}
Ldd8084:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2eu;
SG(ebx);CP(0xdd808e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldd8091:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x258u);
M32(ebp-0x1a0u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x29cu);
M32(ebp-0x19cu,0)=0xfu;
M8(ebp-0x1b0u,0)=0x0u;
CP(0xdd80cb)g_esp=esp;eax=f_bfd770(ecx,0);esp+=32;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1d0u);
CP(0xdd80d7)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x29cu);
CP(0xdd80e2)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x258u);
CP(0xdd80ed)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x110u);
CP(0xdd80f8)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldd80f8:;
ecx=(ebp-0x88u);
CP(0xdd8103)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x118u);
M8(ebp-0x4u,0)=0x4u;
CP(0xdd8112)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Ldd8117;
Ldd8114:;
edi=edi|0xffffffffu;
Ldd8117:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldd8313;}
Ldd8121:;
esi=M32(ebp-0x34u,0);
ecx=(ebp-0x138u);
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x37d80e8u;
eax=M32(esi,88);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0xfu;
eax=M32(eax,64);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x138u,0)=0x0u;
CP(0xdd8169)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x40u,0);
ecx=(ebp-0x138u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+eax*4);
M8(ebp-0x4u,0)=0x2fu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);CP(0xdd8191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x31u;
eax=M32(ebp-0x124u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd81d2;}
Ldd81a0:;
ecx=M32(ebp-0x138u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd81c1;}
Ldd81b0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8562;}
Ldd81c1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x32u;
SG(ebx);CP(0xdd81cb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x31u;
Ldd81d2:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebx,8);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x128u,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(edx,36);esp-=4;M32(esp,0)=t;}
M32(ebp-0x124u,0)=0xfu;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x138u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xdd8200)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x278u,0)=0x0u;
M32(ebp-0x268u,0)=0x0u;
M32(ebp-0x264u,0)=0xfu;
M8(ebp-0x278u,0)=0x0u;
ecx=M32(esi,88);
x0=(V){0,0,0,0};
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0x4u,0)=0x34u;
eax=M32(ecx,0);
edx=M32(eax,100);
eax=(ebp-0x278u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x260u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdd8267)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd828d;}
Ldd826e:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd828d;}
Ldd8277:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd827d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd828d;}
Ldd8286:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd828d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ldd828d:;
M8(ebp-0x4u,0)=0x31u;
eax=M32(ebp-0x264u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd82ca;}
Ldd829c:;
ecx=M32(ebp-0x278u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldd82bd;}
Ldd82ac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldd8567;}
Ldd82bd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x35u;
SG(ebx);CP(0xdd82c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldd82ca:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x260u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x29cu);
CP(0xdd82e9)g_esp=esp;eax=f_bfd770(ecx,0);esp+=32;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x230u);
CP(0xdd82f5)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x29cu);
CP(0xdd8300)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x260u);
CP(0xdd830b)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x38u);
CP(0xdd8313)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldd8313:;
ecx=M32(ebp-0x44u,0);
eax=(ebp-0x250u);
esp-=4;M32(esp,0)=eax;
CP(0xdd8322)g_esp=esp;eax=f_d4bba0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1ccu,0);
M8(ecx,160)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd8352;}
Ldd8333:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd8352;}
Ldd833c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd8342)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd8352;}
Ldd834b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd8352)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd8352:;
esi=M32(ebp-0x1ecu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd837b;}
Ldd835c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd837b;}
Ldd8365:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd836b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd837b;}
Ldd8374:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd837b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd837b:;
esi=M32(ebp-0x20cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd83a4;}
Ldd8385:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd83a4;}
Ldd838e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd8394)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd83a4;}
Ldd839d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd83a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd83a4:;
esi=M32(ebp-0x22cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd83cd;}
Ldd83ae:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd83cd;}
Ldd83b7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd83bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd83cd;}
Ldd83c6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd83cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd83cd:;
esi=M32(ebp-0x24cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldd83f5;}
Ldd83d7:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldd83f5;}
Ldd83e0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdd83e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ldd83f5;}
Ldd83ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdd83f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldd83f5:;
M32(ebp-0x4u,0)=0x36u;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdd840d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x44u,0);
Ldd8410:;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldd84be:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x44u,0);
M8(esi,160)=0x0u;
M32(ebp-0x4u,0)=0x38u;
goto Ldd7405;
Ldd84d7:;
esp-=4;M32(esp,0)=0x42bdd50u;
CP(0xdd84e1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdd50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldd7368;}
Ldd84f1:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d8188u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdd8509)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdd58u,0)=eax;
M32(0x42bdd5cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdd50u;
CP(0xdd8528)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldd7368;
Ldd8530:;
SG(ebx);SG(edi);CP(0xdd8535)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8535);
Ldd8535:;
SG(ebx);SG(edi);CP(0xdd853a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd853a);
Ldd853a:;
SG(ebx);SG(edi);CP(0xdd853f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd853f);
Ldd853f:;
SG(ebx);SG(edi);CP(0xdd8544)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8544);
Ldd8544:;
SG(ebx);SG(edi);CP(0xdd8549)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8549);
Ldd8549:;
SG(ebx);SG(edi);CP(0xdd854e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd854e);
Ldd854e:;
SG(ebx);SG(edi);CP(0xdd8553)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8553);
Ldd8553:;
SG(ebx);SG(edi);CP(0xdd8558)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8558);
Ldd8558:;
SG(ebx);SG(edi);CP(0xdd855d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd855d);
Ldd855d:;
SG(ebx);SG(edi);CP(0xdd8562)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8562);
Ldd8562:;
SG(ebx);SG(edi);CP(0xdd8567)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd8567);
Ldd8567:;
SG(ebx);SG(edi);CP(0xdd856c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdd856c);
}
static const u32 e_dd7310[]={0xdd84be,0};
u32 f_dd7310(u32 ecx,u32 edx){return eh_run(b_dd7310,e_dd7310,0,ecx,edx);}
