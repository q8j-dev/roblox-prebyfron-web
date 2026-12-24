#include "web.h"
u32 f_73d220(u32,u32);
u32 f_79f380(u32,u32);
u32 f_8025c0(u32,u32);
u32 f_81d9d0(u32,u32);
u32 f_852300(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_c7c400(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de4050(u32,u32);
u32 f_de40e0(u32,u32);
u32 f_de4290(u32,u32);
u32 f_de49a0(u32,u32);
u32 f_de5c20(u32,u32);
u32 f_de5e60(u32,u32);
u32 f_de8a50(u32,u32);
u32 f_de9350(u32,u32);
u32 f_17fc5f0(u32,u32);
u32 f_17fdde0(u32,u32);
u32 f_17fde60(u32,u32);
u32 f_1a22d50(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f00560(u32,u32);
u32 f_1f013c0(u32,u32);
u32 f_1f01a20(u32,u32);
u32 f_1efed50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1efed50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
x1=v_d(M32(0x398f97cu,0));
eax=ecx;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=0x29642d8u;
x0=v_d(M32(ecx,488));
edx=(ecx+488);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esi=(edx+4);
edi=(edx+8);
x0=v_d(M32(esi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edi,0));
if((da>db)){eax=esi;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x1=v_d(M32(0x398fc00u,0));
x0=x2;
x3=v_d(M32(eax,0));
eax=0x29642e0u;
x0=S_mulss(x0,x1);
if((da>db)){eax=edi;}
x4=v_d(M32(eax,0));
eax=(ecx+48);
M32(ebp-0x10u,0)=x0[0];
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
x0=x3;
x0=S_mulss(x0,x1);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x1);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(0x399a9d0u,0));
x2=S_xorps(x2,x0);
x3=S_xorps(x3,x0);
x4=S_xorps(x4,x0);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x14u,0)=x3[0];
M32(ebp-0x1cu,0)=x4[0];
CP(0x1efee2c)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
x3=MV(eax,168);
x4=MV(eax,200);
x5=MV(eax,184);
eax=M32(ebp-0x8u,0);
x0=x4;
x1=x3;
x0=S_shufps(x0,x4,57);
x1=S_shufps(x1,x5,79);
x2=v_d(M32(eax,16));
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(eax,8));
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x4,78);
x6=x2;
x0=x2;
x6=S_shufps(x6,x2,85);
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x3);
x3=v_d(M32(ebp-0xcu,0));
x6=S_mulps(x6,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
x1=x6;
x3=S_maxss(x3,x6);
x0=x6;
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x6,85);
x2=v_d(M32(ebp-0x10u,0));
x2=S_minss(x2,x3);
x3=v_d(M32(ebp-0x14u,0));
x3=S_maxss(x3,x0);
x6=S_subss(x6,x2);
x2=v_d(M32(ebp-0x18u,0));
x2=S_minss(x2,x3);
x3=v_d(M32(ebp-0x1cu,0));
x3=S_maxss(x3,x1);
x6=S_mulss(x6,x6);
x0=S_subss(x0,x2);
x2=v_d(M32(ebp-0x20u,0));
x2=S_minss(x2,x3);
x0=S_mulss(x0,x0);
x1=S_subss(x1,x2);
x0=S_addss(x0,x6);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1efeef6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1efef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1efef00:;
M32(ecx,4)=0xffffffffu;
eax=ecx;
M32(ecx,8)=0xffffffffu;
M32(ecx,12)=0xffffffffu;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,0)=0x39469e0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0xffffffffu;
M32(ecx,108)=0x7f800000u;
M32(ecx,112)=0x7f800000u;
M32(ecx,116)=0x7f800000u;
M32(ecx,120)=0x7f800000u;
M32(ecx,124)=0x7f800000u;
M32(ecx,128)=0x7f800000u;
M32(ecx,132)=0x7f800000u;
M32(ecx,136)=0x7f800000u;
M32(ecx,140)=0x7f800000u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
esp+=4;return eax;
}
u32 f_1eff030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1eff030:;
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
M32(esi,0)=0x39469e0u;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff06a;}
L1eff05c:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff06a;}
L1eff065:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff06a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff06a:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff07e;}
L1eff071:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1eff07e;}
L1eff079:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff07e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1eff07e:;
ecx=esi;
CP(0x1eff085)g_esp=esp;eax=f_1a22d50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1eff09b;}
L1eff08b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1eff098)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1eff09b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1eff0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eff0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
edx=ecx;
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,100);
M32(esp,16)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff1af;}
L1eff0e5:;
ecx=M32(ecx,388);
edi=0xffffffffu;
eax=(ecx-0x70u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1eff1a7;}
L1eff0ff:;
eax=(esp+24);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1eff10c)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
ecx=M32(eax,0);
esi=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(esp,28);
M32(esp,12)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff14f;}
L1eff12c:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff14f;}
L1eff135:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1eff13b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff14b;}
L1eff144:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1eff14b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1eff14b:;
ecx=M32(esp,12);
L1eff14f:;
edx=M32(esp,16);
L1eff153:;
eax=0;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff163;}
L1eff15b:;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
eax=ecx;
ebx=esi;
L1eff163:;
ecx=M32(edx,40);
M32(edx,36)=eax;
M32(edx,40)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff17e;}
L1eff170:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff17e;}
L1eff179:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff17e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff17e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff1d3;}
L1eff182:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff1d3;}
L1eff18b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1eff191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1eff1d3;}
L1eff199:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1eff1a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1eff1a7:;
ebx=0;
ecx=0;
esi=0;
goto L1eff153;
L1eff1af:;
ecx=M32(edx,40);
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff1d3;}
L1eff1c4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff1d3;}
L1eff1ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff1d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff1d3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1eff1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eff1e0:;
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
esp-=4;M32(esp,0)=0x2806088u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
eax=M32(ebx,8);
edx=0;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,20);
M32(esi,44)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff237;}
L1eff22e:;
edx=M32(ebx,16);
eax=ecx;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L1eff237:;
ecx=M32(esi,32);
M32(esi,28)=edx;
M32(esi,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff253;}
L1eff244:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff253;}
L1eff24e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff253)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1eff253:;
ecx=M32(esi,32);
eax=0;
edi=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff28d;}
L1eff264:;
edx=M32(ecx,4);
edi=(ecx+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff287;}
L1eff26e:;

L1eff270:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eff39b;}
L1eff281:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1eff270;}
L1eff287:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x18u,0);
L1eff28d:;
ecx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x1u;
esi=M32(eax,196);
eax=M32(ebx,12);
M32(ecx,48)=esi;
x0=v_q(M64(eax,0));
M64(ecx,52)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,60)=eax;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1eff2bf)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
ecx=M32(ebp-0x14u,0);
MV(ecx,64)=x0;
x0=MV(esi,184);
MV(ecx,80)=x0;
eax=M32(esi,200);
esi=M32(ecx,48);
M32(ecx,96)=eax;
CP(0x1eff2e9)g_esp=esp;eax=f_81d9d0(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1eff2f1)g_esp=esp;eax=f_17fdde0(ecx,0);esp+=8;edx=RG(edx);
x0=MV(0x399a8f0u,0);
ecx=M32(ebp-0x14u,0);
x1=MV(0x399a8f0u,0);
MV(ebp-0x40u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xffffffffu;
x0=MV(ebp-0x48u,0);
M32(ebp-0x20u,0)=0x7f800000u;
eax=M32(ebp-0x20u,0);
MV(ecx,100)=x0;
MV(ebp-0x30u,0)=x1;
x0=MV(ebp-0x38u,0);
x1=S_unpckhpd(x1,x1);
MV(ecx,116)=x0;
M64(ecx,132)=v_lo64(x1);
M32(ecx,140)=eax;
ecx=M32(ebp-0x1cu,0);
CP(0x1eff34c)g_esp=esp;eax=f_1f013c0(ecx,0);esp+=4;edx=RG(edx);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff372;}
L1eff353:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff372;}
L1eff35c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1eff362)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff372;}
L1eff36b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1eff372)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff372:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff386;}
L1eff379:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1eff386;}
L1eff381:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff386)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff386:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1eff39b:;
eax=M32(esi,28);
edi=M32(esi,32);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
goto L1eff28d;
}
u32 f_1eff3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1eff3b0:;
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
esp-=4;M32(esp,0)=0x2806088u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
eax=M32(ebx,8);
edx=0;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,20);
M32(esi,44)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff407;}
L1eff3fe:;
edx=M32(ebx,16);
eax=ecx;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L1eff407:;
ecx=M32(esi,32);
M32(esi,28)=edx;
M32(esi,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff423;}
L1eff414:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff423;}
L1eff41e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff423)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1eff423:;
ecx=M32(esi,32);
eax=0;
edi=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff45d;}
L1eff434:;
edx=M32(ecx,4);
edi=(ecx+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff457;}
L1eff43e:;

L1eff440:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eff5ed;}
L1eff451:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1eff440;}
L1eff457:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x18u,0);
L1eff45d:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(eax,196);
eax=M32(ebp-0x14u,0);
M32(eax,48)=esi;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1eff47d)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(esi,200);
eax=M32(ebx,12);
x3=MV(esi,168);
ecx=M32(ebp-0x14u,0);
x5=MV(esi,184);
x2=v_d(M32(eax,8));
x0=x4;
x2=S_movlhps(x2,x2);
x1=x3;
x2=v_setlo(x2,M64(eax,0));
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
esi=M32(ecx,48);
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x4,78);
x6=x2;
x0=x2;
x6=S_shufps(x6,x2,85);
x0=S_shufps(x0,x2,0);
x6=S_mulps(x6,x1);
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
x1=x6;
x0=x6;
x0=S_shufps(x0,x6,170);
x1=S_shufps(x1,x6,85);
x6=S_unpcklps(x6,x1);
M32(ebp-0x20u,0)=x0[0];
eax=M32(ebp-0x20u,0);
M64(ecx,52)=v_lo64(x6);
M32(ecx,60)=eax;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1eff511)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
ecx=M32(ebp-0x14u,0);
MV(ecx,64)=x0;
x0=MV(esi,184);
MV(ecx,80)=x0;
eax=M32(esi,200);
esi=M32(ecx,48);
M32(ecx,96)=eax;
CP(0x1eff53b)g_esp=esp;eax=f_81d9d0(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1eff543)g_esp=esp;eax=f_17fdde0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
x0=MV(0x399a8f0u,0);
x1=MV(0x399a8f0u,0);
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xffffffffu;
x0=MV(ebp-0x54u,0);
M32(ebp-0x2cu,0)=0x7f800000u;
eax=M32(ebp-0x2cu,0);
MV(ecx,100)=x0;
MV(ebp-0x3cu,0)=x1;
x0=MV(ebp-0x44u,0);
x1=S_unpckhpd(x1,x1);
MV(ecx,116)=x0;
M64(ecx,132)=v_lo64(x1);
M32(ecx,140)=eax;
ecx=M32(ebp-0x1cu,0);
CP(0x1eff59e)g_esp=esp;eax=f_1f013c0(ecx,0);esp+=4;edx=RG(edx);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff5c4;}
L1eff5a5:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff5c4;}
L1eff5ae:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1eff5b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1eff5c4;}
L1eff5bd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1eff5c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff5c4:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff5d8;}
L1eff5cb:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1eff5d8;}
L1eff5d3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1eff5d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1eff5d8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1eff5ed:;
eax=M32(esi,28);
edi=M32(esi,32);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
goto L1eff45d;
}
u32 f_1eff600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1eff600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xf8u;
eax=M32(ebp,12);
x0=MV(0x399a8f0u,0);
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(esp,44)=eax;
eax=eax+0x30u;
M32(esp,48)=0xffffffffu;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,84)=0x7f800000u;
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
edi=ecx;
MV(esp,56)=x0;
esi=esi&eax;
x0=MV(0x399a8f0u,0);
ecx=esi;
MV(esp,72)=x0;
CP(0x1eff651)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi+0x90u;
eax=(esp+112);
esp-=4;M32(esp,0)=edi;
ecx=(esi+168);
M32(esp,24)=edi;
esp-=4;M32(esp,0)=eax;
M32(esp,48)=ecx;
CP(0x1eff670)g_esp=esp;eax=f_de8a50(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp,12);
x0=(V){0,0,0,0};
M8(esp,19)=0x0u;
M32(esp,24)=x0[0];
{u8 a=M8(esi,538),b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eff6eb;}
L1eff68a:;
ecx=(esp+208);
CP(0x1eff696)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=M32(esi,384);
edx=(esp+208);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=(esp+28);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(esp+128);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,128);CP(0x1eff6bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esp,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eff916;}
L1eff6ca:;
eax=M32(esp,20);
x0=v_q(M64(esp,112));
M32(esp,52)=eax;
eax=M32(esp,120);
M64(esp,56)=v_lo64(x0);
M32(esp,64)=eax;
goto L1eff8df;
L1eff6eb:;
ecx=M32(esi,384);
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0x1eff6f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1eff916;}
L1eff706:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1eff747;}
L1eff70d:;
edx=M32(ecx,4);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1eff733;}
L1eff716:;
edi=M32(ecx,0);
ecx=edi;

L1eff720:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eff8c0;}
L1eff728:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eff720;}
L1eff730:;
ecx=M32(ebp,16);
L1eff733:;
edi=M32(ecx,0);
ecx=(edi+edx*4);
L1eff738:;
eax=(edi+edx*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1eff8c8;}
L1eff743:;
edi=M32(esp,20);
L1eff747:;
eax=M32(ebp,12);
edx=(esp+96);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,384);
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x1eff75b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,96));
x1=v_d(M32(esp,100));
x0=S_mulss(x0,v_d(M32(esp,112)));
x1=S_mulss(x1,v_d(M32(esp,116)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,104));
x0=S_mulss(x0,v_d(M32(esp,120)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(esp,108);da=a;db=b;}
if((!(da>=db))){goto L1eff8c8;}
L1eff792:;
eax=(esp+28);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(esp+100);
M32(esp,36)=0x0u;
ecx=(esp+116);
M32(esp,40)=0x0u;
CP(0x1eff7bc)g_esp=esp;eax=f_de5c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1eff8c8;}
L1eff7c7:;
eax=M32(esp,40);
x0=v_d(M32(esp,32));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esp,28));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,36));
x4=S_shufps(x4,x2,90);
x2=v_d(M32(edi,0));
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x0=v_d(M32(edi,4));
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,160)=x5;
x1=S_shufps(x1,x5,85);
x2=S_subss(x2,x5);
x0=S_subss(x0,x1);
x3=x5;
MV(esp,176)=x1;
x1=v_d(M32(edi,8));
x3=S_shufps(x3,x5,170);
x0=S_mulss(x0,x0);
x1=S_subss(x1,x3);
x2=S_mulss(x2,x2);
MV(esp,192)=x3;
x0=S_addss(x0,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1eff87d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(esp,24);da=a;db=b;}
if((!(da>db))){goto L1eff8c8;}
L1eff884:;
M32(esp,24)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=MV(esp,160);
M32(esp,56)=x0[0];
x0=MV(esp,176);
M32(esp,52)=esi;
M8(esp,19)=(u8)eax;
M32(esp,60)=x0[0];
x0=MV(esp,192);
M32(esp,64)=x0[0];
goto L1eff8cc;
L1eff8c0:;
ecx=(edi+eax*4);
goto L1eff738;
L1eff8c8:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
L1eff8cc:;
edi=M32(esp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1eff706;}
L1eff8db:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1eff916;}
L1eff8df:;
x0=MV(esp,48);
ecx=(esp+112);
eax=M32(esp,88);
MV(esp,112)=x0;
x0=MV(esp,64);
MV(esp,128)=x0;
x0=v_q(M64(esp,80));
M64(esp,144)=v_lo64(x0);
M32(esp,152)=eax;
goto L1eff94a;
L1eff916:;
x0=MV(0x399a8f0u,0);
ecx=(esp+48);
MV(esp,56)=x0;
M32(esp,48)=0x0u;
x0=MV(0x399a8f0u,0);
M32(esp,52)=0xffffffffu;
MV(esp,72)=x0;
M32(esp,88)=0x7f800000u;
L1eff94a:;
eax=M32(ebp,8);
x0=MV(ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=v_q(M64(ecx,32));
ecx=M32(ecx,40);
M64(eax,32)=v_lo64(x0);
M32(eax,40)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1eff980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1eff980:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3d0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1b8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f00548;}
L1eff9c1:;
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f00548;}
L1eff9cb:;
{u8 a=M8(eax,538),b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1eff9de;}
L1eff9d4:;
{u32 a=M32(edi,104),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f00548;}
L1eff9de:;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
CP(0x1eff9ea)g_esp=esp;eax=f_1f01a20(ecx,0);esp+=8;
x4=MV(ebp-0x130u,0);
esi=M32(edi,48);
x1=MV(ebp-0x124u,0);
x2=v_d(M32(ebp-0x114u,0));
x0=x4;
x3=v_d(M32(ebp-0x110u,0));
eax=(esi+48);
x0=S_unpcklps(x0,x1);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
x5=x0;
x4=S_unpckhps(x4,x1);
x0=S_shufps(x0,x2,78);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x2=x0;
x5=S_shufps(x5,x1,244);
x4=S_shufps(x4,x3,68);
x1=x5;
x3=(V){0,0,0,0};
MV(ebp-0x50u,0)=x0;
x2=S_mulps(x2,x3);
x0=x4;
esi=esi&eax;
x0=S_mulps(x0,MV(0x37d63c0u,0));
ecx=esi;
x1=S_mulps(x1,x3);
MV(ebp-0x90u,0)=x5;
MV(ebp-0xf0u,0)=x4;
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x0=x2;
MV(ebp-0x80u,0)=x2;
x0=S_shufps(x0,x2,170);
MV(ebp-0xd0u,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
MV(ebp-0x70u,0)=x0;
CP(0x1effa81)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(edi,64);
eax=M32(edi,96);
ecx=M32(edi,48);
MV(ebp-0x130u,0)=x0;
M32(ebp-0x110u,0)=eax;
x0=MV(edi,80);
eax=M32(esi,212);
M32(ebp-0x104u,0)=eax;
eax=(ebp-0x130u);
MV(ebp-0x120u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(esi,204));
M64(ebp-0x10cu,0)=v_lo64(x0);
CP(0x1effacb)g_esp=esp;eax=f_17fde60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,48);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1effade)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
x3=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(ebp-0x80u,0));
x1=v_d(M32(ebp-0x70u,0));
x2=S_xorps(x2,x3);
MV(ebp-0x1b4u,0)=x0;
x0=MV(esi,184);
x1=S_xorps(x1,x3);
MV(ebp-0x1a4u,0)=x0;
eax=M32(esi,200);
x0=v_d(M32(ebp-0xd0u,0));
M32(ebp-0x194u,0)=eax;
x0=S_xorps(x0,x3);
eax=M32(edi,48);
ecx=M32(eax,384);
eax=M32(ecx,0);
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x0[0];
eax=M32(eax,64);
edx=(ebp-0x1b4u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1effb53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(edi,48);
M32(edi,172)=eax;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1effb6c)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,48);
edx=(ebp-0x160u);
{u32 t=M32(edi,172);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,384);
eax=M32(ecx,0);
eax=M32(eax,72);
{u32 t=eax;CP(0x1effb89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+168);
CP(0x1effb9c)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x4=MV(ebp-0x130u,0);
esi=M32(edi,48);
x2=MV(ebp-0x124u,0);
x1=v_d(M32(ebp-0x110u,0));
x0=x4;
x3=v_d(M32(ebp-0x114u,0));
eax=(esi+48);
x0=S_unpcklps(x0,x2);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
x5=x0;
x4=S_unpckhps(x4,x2);
x0=S_shufps(x0,x3,78);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x5=S_shufps(x5,x2,244);
esi=esi&eax;
x4=S_shufps(x4,x1,68);
ecx=esi;
x4=S_mulps(x4,MV(0x37d63c0u,0));
x1=(V){0,0,0,0};
x0=S_mulps(x0,x1);
x5=S_mulps(x5,x1);
x5=S_addps(x5,x0);
x5=S_addps(x5,x4);
x0=x5;
MV(ebp-0x170u,0)=x5;
x0=S_shufps(x0,x5,170);
MV(ebp-0x20u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(ebp-0x30u,0)=x0;
CP(0x1effc18)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(esi,180);
x2=MV(ebp-0x30u,0);
x3=MV(esi,168);
x5=MV(ebp-0x170u,0);
x0=x1;
x0=v_setlo(x0,M64(esi,196));
x4=MV(ebp-0x20u,0);
esi=M32(edi,48);
x5=S_shufps(x5,x5,0);
x2=S_shufps(x2,x2,0);
x1=S_mulps(x1,x2);
x3=S_mulps(x3,x5);
x0=S_shufps(x0,x0,19);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x1=x3;
M32(ebp-0x2cu,0)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1effc8e)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(esi,180);
eax=(ebp-0x1cu);
x2=MV(esi,168);
edx=(ebp-0x2cu);
x5=MV(ebp-0x80u,0);
ecx=(ebp-0x184u);
x3=MV(ebp-0x70u,0);
x0=x1;
x0=v_setlo(x0,M64(esi,196));
x4=MV(ebp-0xd0u,0);
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
esp-=4;M32(esp,0)=eax;
x3=v_d(M32(0x399a9d0u,0));
x5=S_shufps(x5,x5,0);
x2=S_mulps(x2,x5);
x0=S_shufps(x0,x0,19);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
x1=S_xorps(x1,x3);
x2=S_xorps(x2,x3);
M32(ebp-0x14u,0)=x1[0];
x0=S_xorps(x0,x3);
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x18u,0)=x0[0];
CP(0x1effd14)g_esp=esp;eax=f_de4290(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,48);
esp=esp+0x4u;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1effd2a)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x184u);
ecx=(ebp-0x1b4u);
CP(0x1effd42)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(ebp-0x154u,0);
eax=M32(ebp-0x134u,0);
esp=esp+0x4u;
ecx=M32(edi,48);
MV(ebp-0xc0u,0)=x0;
M32(ebp-0xa0u,0)=eax;
x0=MV(ebp-0x144u,0);
MV(ebp-0xb0u,0)=x0;
x0=v_q(M64(esi,204));
M64(ebp-0x9cu,0)=v_lo64(x0);
eax=M32(esi,212);
M32(ebp-0x94u,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
CP(0x1effd98)g_esp=esp;eax=f_17fde60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,48);
edx=(ebp-0x190u);
{u32 t=M32(edi,172);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,384);
eax=M32(ecx,0);
eax=M32(eax,72);
{u32 t=eax;CP(0x1effdb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc0u);
CP(0x1effdc8)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x4=MV(ebp-0x160u,0);
MV(ebp-0x130u,0)=x4;
x7=MV(ebp-0x90u,0);
x6=(V){0,0,0,0};
x1=MV(ebp-0x50u,0);
x1=S_mulps(x1,MV(0x37d63c0u,0));
x3=MV(ebp-0xf0u,0);
x3=S_mulps(x3,x6);
x0=MV(ebp-0x150u,0);
x7=S_mulps(x7,x6);
x2=MV(ebp-0x140u,0);
MV(ebp-0x120u,0)=x0;
x7=S_addps(x7,x1);
x0=S_shufps(x0,x0,255);
MV(ebp-0x110u,0)=x2;
x7=S_addps(x7,x3);
x3=MV(ebp-0x124u,0);
x1=x7;
MV(ebp-0x90u,0)=x7;
x1=S_shufps(x1,x7,170);
MV(ebp-0x80u,0)=x1;
x1=x7;
x1=S_shufps(x1,x7,85);
MV(ebp-0x70u,0)=x1;
x1=(V){0,0,0,0};
x1=v_ss(x1,x0);
x0=(V){0,0,0,0};
x0=v_ss(x0,x2);
x2=x4;
x2=S_unpcklps(x2,x3);
x4=S_unpckhps(x4,x3);
MV(ebp-0x20u,0)=x2;
x2=S_shufps(x2,x3,244);
x3=MV(ebp-0x20u,0);
x3=S_shufps(x3,x1,78);
x3=S_mulps(x3,MV(0x37d63c0u,0));
x2=S_mulps(x2,x6);
x5=MV(ebp-0x70u,0);
x4=S_shufps(x4,x0,68);
x4=S_mulps(x4,x6);
x3=S_addps(x3,x2);
x2=MV(ebp-0x80u,0);
x3=S_addps(x3,x4);
x6=x3;
MV(ebp-0x20u,0)=x3;
x6=S_shufps(x6,x3,170);
x1=x3;
x1=S_shufps(x1,x3,85);
x0=x6;
x0=S_mulss(x0,x5);
x4=x1;
x4=S_mulss(x4,x2);
MV(ebp-0x170u,0)=x6;
x4=S_subss(x4,x0);
x6=S_mulss(x6,x7);
x0=x2;
x0=S_mulss(x0,x3);
x3=x5;
x3=S_mulss(x3,v_d(M32(ebp-0x20u,0)));
x6=S_subss(x6,x0);
x4=S_shufps(x4,x4,0);
x0=x1;
x0=S_mulss(x0,x7);
MV(ebp-0xd0u,0)=x1;
x1=MV(ebp-0xb4u,0);
x3=S_subss(x3,x0);
x6=S_shufps(x6,x6,0);
x0=MV(ebp-0xc0u,0);
x6=S_mulps(x6,x1);
x2=x1;
x2=v_setlo(x2,M64(ebp-0xa4u,0));
x4=S_mulps(x4,x0);
x2=S_shufps(x2,x2,19);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x2);
x6=S_addps(x6,x4);
x6=S_addps(x6,x3);
x2=x6;
MV(ebp-0xf0u,0)=x6;
x2=S_shufps(x2,x6,170);
x3=x6;
MV(ebp-0x60u,0)=x2;
x3=S_shufps(x3,x6,85);
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
x1=x3;
M32(ebp-0x134u,0)=eax;
MV(ebp-0x154u,0)=x0;
x0=MV(0x29a4de4u,0);
x1=S_mulss(x1,x3);
MV(ebp-0x144u,0)=x0;
x0=x6;
x0=S_mulss(x0,x6);
MV(ebp-0x50u,0)=x3;
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1efff79)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
{double a=v_g(x0),b=MD(0x398fd30u,0);da=a;db=b;}
if((!(da>db))){goto L1f0010a;}
L1efff91:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x2=MV(ebp-0x20u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xf0u,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
M32(ebp-0x28u,0)=x0[0];
x0=MV(ebp-0xd0u,0);
M32(ebp-0x24u,0)=x1[0];
x1=x0;
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x170u,0);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1effff8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=MV(ebp-0x90u,0);
M32(ebp-0x54u,0)=x0[0];
x0=MV(ebp-0x70u,0);
x1=x0;
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x80u,0);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1f0002e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(ebp-0xd0u,0);
x5=MV(ebp-0x70u,0);
x2=MV(ebp-0x90u,0);
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x2);
x2=MV(ebp-0x80u,0);
x2=S_mulss(x2,v_d(M32(ebp-0x170u,0)));
x1=S_addss(x1,x2);
x1=S_divss(x1,x0);
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1f0006e)g_esp=esp;eax=f_c7c400(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x2=x0;
{double a=v_f(x2),b=MF(0x398fd10u,0);da=a;db=b;}
M32(ebp-0x54u,0)=x2[0];
if((!(da>db))){goto L1f0009e;}
L1f0007f:;
x0=v_q(M64(0x39905e8u,0));
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x2);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1f0009e;}
L1f00094:;
x2=S_subss(x2,v_d(M32(0x3990184u,0)));
goto L1f000af;
L1f0009e:;
{double a=v_f(x2),b=MF(0x399069cu,0);da=a;db=b;}
if((!(da>=db))){goto L1f000b4;}
L1f000a7:;
x2=S_subss(x2,v_d(M32(0x39907e8u,0)));
L1f000af:;
M32(ebp-0x54u,0)=x2[0];
L1f000b4:;
x2=S_andps(x2,MV(0x399a940u,0));
x0=(V){0,0,0,0};
x1=v_q(M64(0x398fd30u,0));
x0=S_cvtss2sd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1f000d7;}
L1f000d0:;
M32(ebp-0x54u,0)=0x0u;
L1f000d7:;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x2cu);
ecx=(ebp-0x100u);
CP(0x1f000e9)g_esp=esp;eax=f_de49a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
x0=MV(eax,0);
MV(ebp-0x154u,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
M32(ebp-0x134u,0)=eax;
MV(ebp-0x144u,0)=x0;
L1f0010a:;
ecx=(ebp-0x154u);
CP(0x1f00115)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f0011e;}
L1f00119:;
CP(0x1f0011e)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1f0011e:;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x154u);
ecx=eax;
CP(0x1f00132)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=ecx;
ecx=M32(edi,48);
esp-=4;M32(esp,0)=eax;
CP(0x1f00140)g_esp=esp;eax=f_17fde60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0xc0u,0);
eax=M32(edi,164);
x1=MV(ebp-0xb0u,0);
M32(ebp-0x3cu,0)=eax;
x5=v_d(M32(edi,56));
x3=x0;
x7=MV(ebp-0xa0u,0);
x4=x0;
x3=S_shufps(x3,x1,172);
x2=x0;
x4=S_shufps(x4,x1,197);
x2=S_shufps(x2,x1,90);
x6=x7;
x1=v_d(M32(edi,52));
MV(ebp-0xf0u,0)=x0;
x0=v_d(M32(edi,60));
x5=S_shufps(x5,x5,0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x3);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x4,248);
x5=S_mulps(x5,x4);
x2=S_shufps(x2,x7,8);
x0=S_mulps(x0,x2);
x5=S_addps(x5,x1);
x6=S_shufps(x6,x7,57);
x2=MV(ebp-0xb4u,0);
x3=x2;
x5=S_addps(x5,x0);
x3=v_setlo(x3,M64(ebp-0xa4u,0));
x3=S_shufps(x3,x3,19);
x5=S_addps(x5,x6);
x0=x5;
M32(ebp-0x50u,0)=x5[0];
x0=S_shufps(x0,x5,85);
x4=x5;
M32(ebp-0x4cu,0)=x0[0];
x0=v_q(M64(edi,156));
M64(ebp-0x44u,0)=v_lo64(x0);
x1=v_d(M32(ebp-0x44u,0));
x0=v_d(M32(ebp-0x3cu,0));
x4=S_shufps(x4,x5,170);
x5=v_d(M32(ebp-0x40u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(ebp-0xf0u,0));
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x2);
x2=MV(ebp-0xc0u,0);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x0=S_mulps(x0,x3);
x1=(V){0,0,0,0};
M32(ebp-0x48u,0)=x4[0];
x1=v_ss(x1,x4);
x1=S_movlhps(x1,x1);
x1=v_setlo(x1,M64(ebp-0x50u,0));
x5=S_addps(x5,x0);
x1=S_subps(x1,x6);
x0=x5;
MV(ebp-0x90u,0)=x5;
x0=S_shufps(x0,x5,170);
x5=S_shufps(x5,MV(ebp-0x90u,0),85);
MV(ebp-0xd0u,0)=x0;
M32(ebp-0x14u,0)=x0[0];
x0=MV(ebp-0xb0u,0);
MV(ebp-0x170u,0)=x5;
x2=S_shufps(x2,x0,79);
x0=S_shufps(x0,x7,78);
MV(ebp-0xf0u,0)=x0;
x0=x1;
x2=S_shufps(x2,x2,56);
x4=MV(ebp-0xc0u,0);
esi=M32(edi,48);
ecx=esi;
x0=S_shufps(x0,x1,0);
x3=x1;
x3=S_shufps(x3,x1,85);
x0=S_mulps(x0,x4);
x3=S_mulps(x3,x2);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,MV(ebp-0xf0u,0));
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(ebp-0x24u,0)=x1[0];
eax=M32(ebp-0x24u,0);
x3=S_unpcklps(x3,x0);
x0=v_d(M32(ebp-0x90u,0));
M32(ebp-0xecu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0xe0u,0)=eax;
eax=(ebp-0x50u);
x0=S_unpcklps(x0,x5);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xf4u,0)=v_lo64(x3);
M64(ebp-0xe8u,0)=v_lo64(x0);
CP(0x1f002fb)g_esp=esp;eax=f_17fc5f0(ecx,0);esp+=8;
ecx=M32(esi,384);
edx=(ebp-0x1c4u);
{u32 t=M32(edi,172);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x1f00313)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=MV(ebp-0x170u,0);
x2=MV(ebp-0x90u,0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x2=MV(ebp-0xd0u,0);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1f0034a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x2cu);
x2=S_divss(x2,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x17cu);
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x90u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x170u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0xd0u,0)));
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x2[0];
CP(0x1f00399)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=(edi+176);
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x1c4u);
ecx=(ebp-0x17cu);
CP(0x1f003b1)g_esp=esp;eax=f_de5e60(ecx,edx);esp+=4;
x0=v_d(M32(0x3990bd0u,0));
esp=esp+0x4u;
x1=v_d(M32(ebp-0x3cu,0));
x7=v_d(M32(ebp-0x48u,0));
x5=v_d(M32(ebp-0x4cu,0));
x1=S_mulss(x1,x0);
x7=S_mulss(x7,x0);
MV(ebp-0xf0u,0)=x1;
x1=v_d(M32(ebp-0x40u,0));
x7=S_maxss(x7,v_d(M32(esi,8)));
x1=S_mulss(x1,x0);
x5=S_mulss(x5,x0);
MV(ebp-0x80u,0)=x1;
x3=v_d(M32(ebp-0x50u,0));
eax=(ebp-0x58u);
x5=S_maxss(x5,v_d(M32(esi,4)));
x6=v_d(M32(ebp-0x44u,0));
ecx=(edi+28);
x1=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=eax;
x4=MV(ebp-0xc0u,0);
x3=S_mulss(x3,x0);
x6=S_mulss(x6,x0);
x2=x4;
x3=S_maxss(x3,v_d(M32(esi,0)));
x0=MV(ebp-0xb0u,0);
MV(ebp-0x70u,0)=x1;
x1=x4;
x1=S_shufps(x1,x0,172);
x6=S_minss(x6,x3);
x2=S_shufps(x2,x0,197);
x3=MV(ebp-0x80u,0);
x3=S_minss(x3,x5);
x4=S_shufps(x4,x0,90);
x0=MV(ebp-0x70u,0);
x2=S_shufps(x2,x2,248);
x4=S_shufps(x4,x0,8);
x0=S_shufps(x0,MV(ebp-0x70u,0),57);
MV(ebp-0x80u,0)=x3;
x3=MV(ebp-0xf0u,0);
x5=MV(ebp-0x80u,0);
x3=S_minss(x3,x7);
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x2);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x1);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x4);
x4=MV(ebp-0x70u,0);
x5=S_addps(x5,x6);
x1=x4;
x1=S_shufps(x1,x4,170);
x5=S_addps(x5,x3);
x3=x4;
x3=S_shufps(x3,x4,85);
x4=S_shufps(x4,x4,255);
x5=S_addps(x5,x0);
x2=x5;
x3=S_subss(x3,x5);
x0=x5;
x2=S_shufps(x2,x5,170);
x0=S_shufps(x0,x5,85);
x4=S_subss(x4,x2);
x1=S_subss(x1,x0);
x3=S_addss(x3,v_d(M32(edi,108)));
x4=S_addss(x4,v_d(M32(edi,116)));
x1=S_addss(x1,v_d(M32(edi,112)));
M32(ebp-0x9cu,0)=x3[0];
M32(ebp-0x94u,0)=x4[0];
M32(ebp-0x98u,0)=x1[0];
CP(0x1f004e7)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0xc0u);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,316);CP(0x1f004ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f0052e;}
L1f0050d:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f0052e;}
L1f00517:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1f0051d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1f0052e;}
L1f00527:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1f0052e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f0052e:;
ecx=edi;
CP(0x1f00535)g_esp=esp;eax=f_1f00560(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f00548:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
