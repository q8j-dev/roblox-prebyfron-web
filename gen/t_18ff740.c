#include "web.h"
u32 f_18fb3c0(u32,u32);
u32 f_18fb640(u32,u32);
u32 f_18fb8b0(u32,u32);
u32 f_18fb900(u32,u32);
u32 f_18fc8f0(u32,u32);
u32 f_18fcb80(u32,u32);
u32 f_18fd500(u32,u32);
u32 f_18fe370(u32,u32);
u32 f_18fe7d0(u32,u32);
u32 f_18ffe10(u32,u32);
u32 f_18fff10(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_18ff740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18ff740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
edi=(edx+8);

L18ff760:;
x7=v_d(M32(0x41dbd84u,0));
x6=v_d(M32(edi-0x8u,0));
x0=x7;
x5=v_d(M32(esi,0));
x3=x6;
x0=S_mulss(x0,x6);
x1=x5;
x4=x6;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,32)=x4[0];
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(edi-0x4u,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,4));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,36)=x2[0];
M32(esp,40)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(edi,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,8));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,44)=x2[0];
M32(esp,48)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x4=v_d(M32(esi,12));
x2=S_addss(x2,x0);
x5=S_mulss(x5,x6);
ecx=(esp+32);
edx=0x8u;
x0=x7;
x7=S_mulss(x7,x4);
x2=S_addss(x2,x5);
x5=v_d(M32(edi,4));
x0=S_mulss(x0,x5);
x3=x5;
x3=S_mulss(x3,x4);
M32(esp,52)=x2[0];
x2=x5;
x2=S_subss(x2,x0);
M32(esp,56)=x3[0];
x2=S_addss(x2,x0);
x0=x4;
x0=S_subss(x0,x7);
x5=S_subss(x5,x2);
x0=S_addss(x0,x7);
x1=x0;
x4=S_subss(x4,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
x1=S_subss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x5);
x1=S_addss(x1,x0);
x1=S_addss(x1,x4);
M32(esp,60)=x1[0];
SG(edi);CP(0x18ff92d)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=edi+0x10u;
eax=M32(esp+eax*4,28);
M32(esp+ebx*4,16)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ff760;}
L18ff942:;
esi=M32(esp,12);
x0=MV(esp,16);
edi=M32(esp,0);esp+=4;
MV(esi,0)=x0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ff960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18ff960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
edi=(edx+32);

L18ff980:;
x7=v_d(M32(0x41dbd84u,0));
x6=v_d(M32(edi-0x20u,0));
x0=x7;
x5=v_d(M32(esi,0));
x3=x6;
x0=S_mulss(x0,x6);
x1=x5;
x4=x6;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,36)=x4[0];
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(edi-0x10u,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,4));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,32)=x2[0];
M32(esp,44)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(edi,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,8));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,40)=x2[0];
M32(esp,52)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x4=v_d(M32(esi,12));
x2=S_addss(x2,x0);
x5=S_mulss(x5,x6);
ecx=(esp+32);
edx=0x8u;
x0=x7;
x7=S_mulss(x7,x4);
x2=S_addss(x2,x5);
x5=v_d(M32(edi,16));
x0=S_mulss(x0,x5);
x3=x5;
x3=S_mulss(x3,x4);
M32(esp,48)=x2[0];
x2=x5;
x2=S_subss(x2,x0);
M32(esp,60)=x3[0];
x2=S_addss(x2,x0);
x0=x4;
x0=S_subss(x0,x7);
x5=S_subss(x5,x2);
x0=S_addss(x0,x7);
x1=x0;
x4=S_subss(x4,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
x1=S_subss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x5);
x1=S_addss(x1,x0);
x1=S_addss(x1,x4);
M32(esp,56)=x1[0];
SG(edi);CP(0x18ffb4d)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=edi+0x4u;
eax=M32(esp+eax*4,28);
M32(esp+ebx*4,16)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ff980;}
L18ffb62:;
esi=M32(esp,12);
x0=MV(esp,16);
edi=M32(esp,0);esp+=4;
MV(esi,0)=x0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_18ffb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L18ffb80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x90u;
eax=edx;
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,4));
edi=M32(ebx,8);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edi,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,4));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,12));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ffc1d)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ffc27)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp+eax*4-0x94u,0);
M32(ecx,0)=eax;
ecx=(ebp-0x90u);
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,12));
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,12));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18ffca4)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ffcae)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(ebp+eax*4-0x94u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(ebp-0x28u,0);
M32(eax,4)=x0[0];
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(edi,4));
ecx=(ebp-0x90u);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,4));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,12));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18ffd37)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ffd41)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp+eax*4-0x94u,0);
M32(ecx,8)=eax;
ecx=(ebp-0x90u);
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,4));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18ffdbf)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ffdc9)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp+eax*4-0x94u,0));
eax=M32(ebp-0x28u,0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,12)=x0[0];
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_18ffdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ffdf0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14c04u;
esp-=4;M32(esp,0)=0x38ddbf0u;
SG(edi);CP(0x18ffe08)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18ffe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ffe10:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ffe22;}
L18ffe1a:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ffe22:;
eax=M32(ebx,40);
esp-=4;M32(esp,0)=esi;
edx=M32(eax+edi*4,0);
CP(0x18ffe2e)g_esp=esp;eax=f_18ffe10(ecx,edx);esp+=4;
ecx=M32(ebx,44);
esi=eax;
edx=M32(ecx+edi*4,0);
ecx=ebx;
CP(0x18ffe3d)g_esp=esp;eax=f_18ffe10(ecx,edx);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18ffe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L18ffe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=0;
eax=M32(ebp,12);
edx=edx-eax;

L18ffe60:;
x0=v_d(M32(edx+eax,0));
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18ffe87;}
L18ffe6e:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18ffe80;}
L18ffe73:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ffe60;}
L18ffe7c:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ffe80:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ffe87:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18ffe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ffe90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=edx;
esi=ecx;
SG(ebx);CP(0x18ffea3)g_esp=esp;eax=f_18fb3c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fff02;}
L18ffeaa:;
edx=M32(ebp,8);
ecx=esi;
CP(0x18ffeb4)g_esp=esp;eax=f_18fb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fff02;}
L18ffebb:;
eax=(ebp-0x4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x18ffec8)g_esp=esp;eax=f_18fff10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fff07;}
L18ffecf:;
eax=M32(esi,32);
M32(eax+ebx*4,0)=edi;
ecx=M32(esi,36);
eax=M32(ebp-0x4u,0);
M32(ecx+ebx*4,0)=eax;
eax=M32(esi,40);
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(eax+ebx*4,0)=ecx;
eax=M32(esi,44);
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(eax+ebx*4,0)=ecx;
eax=M32(ebp-0x8u,0);
M32(eax,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fff02:;
eax=0xffffffeau;
L18fff07:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18fff10:;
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
x2=v_d(M32(0x399a940u,0));
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
edx=0x1u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
eax=M32(esi,20);
eax=eax+ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(eax,8));
x1=S_andps(x1,x2);
if((da>db)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
x0=v_d(M32(eax+ecx*4,0));
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L190001c;}
L18fff82:;
M32(ebp-0x8u,0)=0x2u;
L18fff89:;
edx=0;
ecx=esi;
CP(0x18fff92)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L18fff9d:;
edx=0x1u;
ecx=esi;
CP(0x18fffa9)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L18fffb5:;
ecx=M32(esi,92);
edx=0x3u;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edi*4,0)=eax;
ecx=esi;
CP(0x18fffd1)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L18fffdf:;
ecx=M32(esi,92);
eax=M32(ebp-0x18u,0);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+eax*4,0)=edx;
edx=0x4u;
ecx=esi;
CP(0x18ffffe)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900009:;
M32(ebp-0x10u,0)=0x2u;
M32(ebp-0xcu,0)=0x5u;
goto L190018c;
L190001c:;
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1900100;}
L1900027:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L190006d;}
L190002c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fff89;}
L1900035:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190005f;}
L190003e:;
M32(ebp-0x18u,0)=0x3ab76a8u;
eax=M32(ebp-0x18u,0);
eax=eax-0x1d9af8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x190005c)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L190005f:;
eax=0xfffffffbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L190006d:;
edx=0x2u;
ecx=esi;
CP(0x1900079)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900084:;
edx=0;
ecx=esi;
CP(0x190008d)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900099:;
ecx=M32(esi,92);
edx=0x5u;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edi*4,0)=eax;
ecx=esi;
CP(0x19000b5)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L19000c3:;
ecx=M32(esi,92);
eax=M32(ebp-0x18u,0);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+eax*4,0)=edx;
edx=0x3u;
ecx=esi;
CP(0x19000e2)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L19000ed:;
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0xcu,0)=0x4u;
goto L190018c;
L1900100:;
ecx=esi;
CP(0x1900107)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900112:;
edx=0x2u;
ecx=esi;
CP(0x190011e)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L190012a:;
ecx=M32(esi,92);
edx=0x4u;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edi*4,0)=eax;
ecx=esi;
CP(0x1900146)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900154:;
ecx=M32(esi,92);
eax=M32(ebp-0x18u,0);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+eax*4,0)=edx;
edx=0x5u;
ecx=esi;
CP(0x1900173)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L190017e:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x3u;
L190018c:;
ecx=M32(esi,92);
x0=(V){0,0,0,0};
eax=M32(ebp-0x14u,0);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+eax*4,0)=edx;
eax=M32(esi,92);
ecx=M32(ebp-0x4u,0);
M32(eax+edx*4,0)=edi;
eax=M32(ebp-0x8u,0);
{double a=v_f(x0),b=MF(ecx+eax*4,0);da=a;db=b;}
if((!(da>db))){goto L19001bd;}
L19001b4:;
edx=edi;
ecx=esi;
CP(0x19001bd)g_esp=esp;eax=f_18fcb80(ecx,edx);esp+=4;
L19001bd:;
edx=M32(ebp-0x10u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x19001d8)g_esp=esp;eax=f_18fc8f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L190042f;}
L19001e3:;
edx=edi;
ecx=esi;
CP(0x19001ec)g_esp=esp;eax=f_18fb8b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1900202;}
L19001f4:;
eax=0xfffffffcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1900202:;
ecx=M32(esi,20);
edx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
edx=edx+ecx;
M32(ebp-0x20u,0)=edx;
edx=(eax*4);
eax=M32(esi,96);
M32(ebp-0x24u,0)=edx;
edi=M32(edx+eax,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
ecx=edx;

L1900230:;
eax=M32(esi,92);
edx=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx+eax,0);
M32(ebp-0x18u,0)=eax;
ecx=(eax*4);
eax=M32(esi,96);
M32(ebp-0x14u,0)=ecx;
edi=M32(ecx+eax,0);
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,20);
esp-=4;M32(esp,0)=edi;
CP(0x190025d)g_esp=esp;eax=f_18fe7d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L190041c;}
L1900269:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L190041c;}
L1900272:;
ecx=M32(esi,100);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=M32(ebp-0x18u,0);
M8(edx+ecx,0)=(u8)eax;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1900230;}
L1900285:;
edi=edi|0xffffffffu;
ecx=esi;
edx=edi;
CP(0x1900291)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L190029c:;
edx=edi;
ecx=esi;
CP(0x19002a5)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L19002b0:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,92);
ecx=M32(ecx+eax,0);
eax=M32(esi,100);
edx=(u32)(i32)(i8)M8(eax+edi,0);
edi=(u32)(i32)(i8)M8(eax+ecx,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x8u,0);
L19002d0:;
eax=M32(esi,92);
M32(ebp-0x1cu,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
eax=M32(ecx+eax,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,100);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x18u,0);
edi=(u32)(i32)(i8)M8(eax+edi,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edi;
eax=(eax+edi*4);
edi=M32(ebp-0x4u,0);
eax=(ecx+eax*4);
eax=M32(eax*4+0x38dd488u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,8);
if(((i8)fr==0)){goto L1900344;}
L1900312:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1900344;}
L1900316:;
edx=M32(ebp-0xcu,0);
ecx=esi;
CP(0x1900320)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900329:;
ecx=M32(esi,92);
edx=M32(ebp-0x8u,0);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edx*4,0)=eax;
edx=eax;
eax=M32(ebx,8);
M32(ebp-0x8u,0)=edx;
L1900344:;
{u8 a=M8(ebp-0x24u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L190037f;}
L190034a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L190037f;}
L190034e:;
eax=M32(esi,96);
ecx=esi;
edx=M32(ebp-0x20u,0);
edx=M32(edx+eax,0);
CP(0x190035e)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190042a;}
L1900367:;
ecx=M32(esi,92);
edx=M32(ebp-0x8u,0);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edx*4,0)=eax;
edx=eax;
M32(ebp-0x8u,0)=edx;
L190037f:;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L190038f;}
L1900384:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x28u,0);
goto L19002d0;
L190038f:;
ecx=M32(esi,92);
eax=M32(ebp-0x10u,0);
eax=M32(ecx+eax*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebx,8);
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19003b9;}
L19003a5:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0xffffffffu;
if((fa!=fb)){edi=edx;}
edx=edi;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x4u,0);
M32(eax,0)=edx;
L19003b9:;
eax=M32(esi,92);
edx=M32(ebp-0x2cu,0);
M32(eax+edx*4,0)=edx;
eax=M32(esi,92);
M32(eax+ecx*4,0)=ecx;
ecx=esi;
CP(0x19003cf)g_esp=esp;eax=f_18fb8b0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x10u,0);
CP(0x19003d7)g_esp=esp;eax=f_18fb8b0(ecx,edx);esp+=4;edx=RG(edx);

L19003e0:;
eax=M32(esi,92);
edx=M32(eax+edi*4,0);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,96);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,100);
M8(edi+eax,0)=0x9du;
ecx=M32(esi,92);
eax=M32(esi,104);
M32(ecx+edi*4,0)=eax;
M32(esi,104)=edi;
edi=edx;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19003e0;}
L1900411:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L190041c:;
eax=0xfffffffdu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L190042a:;
eax=0xffffffeau;
L190042f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
