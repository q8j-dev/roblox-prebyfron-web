#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_a90160(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ed7a40(u32,u32);
u32 f_22dcc60(u32,u32);
u32 f_2319d10(u32,u32);
u32 f_2319fc0(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_231c2a0(u32,u32);
u32 f_231fb40(u32,u32);
u32 f_231fd80(u32,u32);
u32 f_2323cf0(u32,u32);
u32 f_2323f10(u32,u32);
u32 f_2323fe0(u32,u32);
u32 f_2326a50(u32,u32);
u32 f_237d850(u32,u32);
u32 f_239e5f0(u32,u32);
u32 f_239f4e0(u32,u32);
u32 f_239fc00(u32,u32);
u32 f_23a0700(u32,u32);
u32 f_23a0b90(u32,u32);
u32 f_23a11c0(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26be875(u32,u32);
u32 f_23a0700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23a0700:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=esi;
M32(ebp-0x6cu,0)=edx;
eax=M32(esi,24);
edi=M32(edx,24);
ecx=M32(esi,28);
edi=edi-eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x58u,0)=ecx;
ecx=M32(edx,36);
M32(ebp-0x40u,0)=ecx;
ecx=0;
eax=M32(eax,0);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a0b74;}
L23a076e:;
edi=eax;
M32(ebp-0x3cu,0)=eax;
L23a0773:;
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
{u32 a=M32(ebp-0x54u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa==fb)){goto L23a078d;}
L23a0788:;
x0=MV(edi,0);
goto L23a0790;
L23a078d:;
x0=(V){0,0,0,0};
L23a0790:;
esi=M32(ebx,8);
edi=M32(edx,40);
edi=edi*M32(edx,8);
MV(ebp-0x110u,0)=x0;
eax=M32(esi,8);
eax=eax*M32(esi,24);
edi=edi*ecx;
eax=eax*ecx;
ecx=M32(edx,24);
ecx=ecx*M32(edx,8);
edi=edi+M32(edx,0);
eax=eax+M32(esi,0);
M32(ebp-0x30u,0)=eax;
eax=(edi+ecx*2);
edx=(edi+ecx*2);
M32(ebp-0x14u,0)=eax;
edx=edx+ecx;
eax=(edi+ecx*4);
esi=(ecx+edi);
M32(ebp-0x20u,0)=edx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a0b55;}
L23a07de:;
eax=M32(ebp-0x5cu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x68u,0)=eax;

L23a07f0:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a0b3a;}
L23a07fa:;
eax=M32(ebp-0x30u,0);
ecx=(eax+80);
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=ecx;

L23a0810:;
x5=MV(eax,0);
ecx=(edi+32);
x4=MV(edi,64);
x0=MV(edi,0);
x1=MV(edi,16);
x3=MV(edi,48);
edi=M32(ebp-0x60u,0);
x7=MV(eax,32);
x7=S_mulps(x7,MV(ecx,0));
M32(ebp-0x1cu,0)=ecx;
ecx=(esi+32);
x6=MV(eax,48);
MV(ebp-0x100u,0)=x5;
x5=MV(eax,16);
MV(ebp-0x80u,0)=x5;
x5=MV(eax,64);
eax=M32(ebp-0x14u,0);
MV(ebp-0x50u,0)=x4;
x5=S_mulps(x5,MV(ebp-0x50u,0));
M32(ebp-0x64u,0)=ecx;
x4=MV(ebp-0x100u,0);
x4=S_mulps(x4,x0);
x0=MV(ebp-0x80u,0);
MV(ebp-0x150u,0)=x5;
x5=MV(edi,0);
MV(ebp-0x90u,0)=x5;
x5=MV(edi,16);
MV(ebp-0x100u,0)=x4;
x4=MV(esi,64);
MV(ebp-0xa0u,0)=x5;
x5=MV(edi,64);
MV(ebp-0x50u,0)=x4;
x5=S_mulps(x5,MV(ebp-0x50u,0));
x4=MV(ebp-0x90u,0);
x4=S_mulps(x4,MV(esi,0));
x0=S_mulps(x0,x1);
x1=MV(edx,16);
x6=S_mulps(x6,x3);
MV(ebp-0x80u,0)=x0;
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,MV(esi,16));
MV(ebp-0x180u,0)=x5;
x5=MV(edi,80);
MV(ebp-0x130u,0)=x7;
x7=MV(edi,32);
x7=S_mulps(x7,MV(ecx,0));
ecx=M32(ebp-0x20u,0);
MV(ebp-0x140u,0)=x6;
x6=MV(edi,48);
x6=S_mulps(x6,MV(esi,48));
esi=(eax+32);
MV(ebp-0xb0u,0)=x5;
x5=MV(edi,96);
MV(ebp-0x90u,0)=x4;
x4=MV(eax,64);
MV(ebp-0x50u,0)=x4;
x4=MV(ebp-0xb0u,0);
x4=S_mulps(x4,MV(eax,0));
MV(ebp-0xc0u,0)=x5;
x5=MV(edi,144);
x5=S_mulps(x5,MV(ebp-0x50u,0));
MV(ebp-0xa0u,0)=x0;
x0=MV(ebp-0xc0u,0);
x0=S_mulps(x0,MV(eax,16));
MV(ebp-0x160u,0)=x7;
x7=MV(edi,112);
x7=S_mulps(x7,MV(esi,0));
MV(ebp-0x170u,0)=x6;
x6=MV(edi,128);
x6=S_mulps(x6,MV(eax,48));
MV(ebp-0xb0u,0)=x4;
x4=MV(ecx,64);
MV(ebp-0x1b0u,0)=x5;
x5=MV(edi,160);
MV(ebp-0xc0u,0)=x0;
x0=MV(edx,0);
edx=edx+0x20u;
MV(ebp-0x190u,0)=x7;
MV(ebp-0x1a0u,0)=x6;
MV(ebp-0x50u,0)=x4;
MV(ebp-0xd0u,0)=x5;
x5=MV(edi,176);
x4=MV(ebp-0xd0u,0);
x4=S_mulps(x4,x0);
eax=M32(ebp-0x18u,0);
MV(ebp-0xe0u,0)=x5;
x5=MV(edi,224);
x5=S_mulps(x5,MV(ebp-0x50u,0));
M32(ebp-0x14u,0)=esi;
x0=MV(ebp-0xe0u,0);
x0=S_mulps(x0,x1);
M32(ebp-0x20u,0)=edx;
MV(ebp-0x1e0u,0)=x5;
x5=MV(edi,240);
MV(ebp-0xf0u,0)=x5;
x5=MV(edi,256);
MV(ebp-0xe0u,0)=x0;
MV(ebp-0x50u,0)=x5;
x0=MV(ebp-0x50u,0);
x0=S_mulps(x0,MV(eax,16));
x7=MV(edi,192);
x7=S_mulps(x7,MV(edx,0));
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x110u,0);
x6=MV(edi,208);
x0=S_addps(x0,MV(ebp-0x100u,0));
x6=S_mulps(x6,MV(ecx,48));
ecx=(eax+32);
M32(ebp-0x18u,0)=ecx;
MV(ebp-0xd0u,0)=x4;
x4=MV(eax,64);
x0=S_addps(x0,MV(ebp-0x80u,0));
MV(ebp-0x1c0u,0)=x7;
x7=MV(edi,272);
x7=S_mulps(x7,MV(ecx,0));
x0=S_addps(x0,MV(ebp-0x130u,0));
x5=MV(edi,304);
MV(ebp-0x1d0u,0)=x6;
x6=MV(edi,288);
x6=S_mulps(x6,MV(eax,48));
edi=M32(ebp-0x1cu,0);
x0=S_addps(x0,MV(ebp-0x140u,0));
MV(ebp-0x120u,0)=x4;
x4=MV(ebp-0xf0u,0);
x4=S_mulps(x4,MV(eax,0));
eax=M32(ebp-0x28u,0);
x0=S_addps(x0,MV(ebp-0x150u,0));
x5=S_mulps(x5,MV(ebp-0x120u,0));
MV(ebp-0xf0u,0)=x4;
x0=S_addps(x0,MV(ebp-0x90u,0));
x0=S_addps(x0,MV(ebp-0xa0u,0));
x0=S_addps(x0,MV(ebp-0x160u,0));
x0=S_addps(x0,MV(ebp-0x170u,0));
x0=S_addps(x0,MV(ebp-0x180u,0));
x0=S_addps(x0,MV(ebp-0xb0u,0));
x0=S_addps(x0,MV(ebp-0xc0u,0));
x0=S_addps(x0,MV(ebp-0x190u,0));
x0=S_addps(x0,MV(ebp-0x1a0u,0));
x0=S_addps(x0,MV(ebp-0x1b0u,0));
x0=S_addps(x0,MV(ebp-0xd0u,0));
x0=S_addps(x0,MV(ebp-0xe0u,0));
x0=S_addps(x0,MV(ebp-0x1c0u,0));
x0=S_addps(x0,MV(ebp-0x1d0u,0));
x0=S_addps(x0,MV(ebp-0x1e0u,0));
x0=S_addps(x0,MV(ebp-0xf0u,0));
x0=S_addps(x0,MV(ebp-0x50u,0));
x0=S_addps(x0,x7);
x0=S_addps(x0,x6);
x0=S_addps(x0,x5);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L23a0810;}
L23a0b34:;
eax=M32(ebp-0x68u,0);
ecx=M32(ebp-0x14u,0);
L23a0b3a:;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+eax;
edx=edx+eax;
M32(ebp-0x14u,0)=ecx;
edi=edi+eax;
M32(ebp-0x20u,0)=edx;
esi=esi+eax;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a07f0;}
L23a0b55:;
ecx=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x6cu,0);
edi=edi+0x10u;
esi=M32(ebp-0x70u,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=edi;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a0773;}
L23a0b74:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23a0b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23a0b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x44u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,24);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
edx=M32(ebx,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,36);
ecx=0;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x64u,0)=ebx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x18u,0)=edx;
edi=M32(eax,0);
eax=M32(ebp,12);
M32(ebp-0x38u,0)=ecx;
eax=M32(eax,0);
M32(ebp-0x40u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a0f40;}
L23a0be9:;
esi=(esi+esi*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(edx*4);
M32(ebp-0x60u,0)=eax;
edi=edi+0x14u;
M32(ebp-0x48u,0)=esi;

L23a0c00:;
esi=M32(ebx,8);
edx=M32(ebp-0x40u,0);
esi=esi*ecx;
esi=esi*M32(ebx,40);
esi=esi+M32(ebx,0);
M32(ebp-0x10u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a0c1d;}
L23a0c16:;
x4=v_d(M32(edx+ecx*4,0));
goto L23a0c20;
L23a0c1d:;
x4=(V){0,0,0,0};
L23a0c20:;
eax=eax+esi;
M32(ebp-0x24u,0)=x4[0];
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x44u,0);
ebx=M32(eax,40);
ebx=ebx*ecx;
ebx=ebx*M32(eax,8);
ebx=ebx+M32(eax,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x48u,0);
edx=edx+ebx;
M32(ebp-0x20u,0)=0x0u;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx+ecx*4);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=(ebx+ecx*8);
M32(ebp,8)=eax;
M32(ebp,12)=ecx;
if(((i32)fa<=(i32)fb)){goto L23a0e2d;}
L23a0c64:;
edx=M32(ebp-0x30u,0);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x28u,0)=0x1u;
edx=(edx*4+8);
M32(ebp-0x5cu,0)=edx;

L23a0c80:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp,12);
if(((i32)fr<=0)){goto L23a0df9;}
L23a0c91:;
x0=v_d(M32(edi-0x10u,0));
edx=(eax+4);
eax=M32(ebp,12);
esi=(ebx+4);
x4=v_d(M32(edi,8));
ecx=ecx+0x4u;
x7=v_d(M32(edi,12));
x6=v_d(M32(edi,4));
x3=v_d(M32(eax,8));
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(edi-0x14u,0));
M32(ebp-0x58u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=v_d(M32(edi,0));
x2=v_d(M32(edi-0xcu,0));
M32(ebp-0x4cu,0)=x7[0];
x7=S_mulss(x7,x3);
M32(ebp-0x50u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(ebx,8)));
x7=S_addss(x7,x0);
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,v_d(M32(eax,8)));
x7=S_addss(x7,x0);
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(edi-0x8u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(edi-0x10u,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
x7=S_addss(x7,x1);
x1=v_d(M32(edi-0x14u,0));
x1=S_mulss(x1,v_d(M32(ebx,0)));
ebx=M32(ebp-0x1cu,0);
x2=S_addss(x2,v_d(M32(ebp-0x24u,0)));
x4=S_mulss(x4,v_d(M32(ebx,4)));
eax=(ebx+4);
M32(ebp-0x1cu,0)=eax;
x6=S_mulss(x6,v_d(M32(ebx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x1=v_d(M32(edi-0x4u,0));
x1=S_mulss(x1,v_d(M32(ecx,0)));
x7=S_addss(x7,x2);
x2=v_d(M32(ebp-0x4cu,0));
x2=S_mulss(x2,v_d(M32(ebx,8)));
x0=S_addss(x0,x1);
ebx=M32(ebp,12);
M32(ebp,12)=ecx;
x2=S_addss(x2,x4);
x4=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebx,0));
ebx=M32(ebp,8);
x1=S_mulss(x1,v_d(M32(edi-0x8u,0)));
M32(ebp,8)=edx;
x2=S_addss(x2,x6);
x3=v_d(M32(ebx,0));
x3=S_mulss(x3,v_d(M32(ebp-0x58u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
ebx=M32(ebp-0x10u,0);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
M32(ebx,0)=x7[0];
ebx=M32(ebp-0x14u,0);
x1=S_addss(x1,x4);
x0=S_addss(x0,x3);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(ebx,0)=x2[0];
ebx=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x4u;
eax=M32(ebp-0x34u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=esi;
eax=edx;
if(((i32)fr>0)){goto L23a0c91;}
L23a0df6:;
edx=M32(ebp-0x5cu,0);
L23a0df9:;
{u32 t=(ebp-0x28u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edx;
{u32 t=(ebp-0x20u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+edx;
M32(ebp,8)=eax;
eax=M32(ebp-0x60u,0);
esi=esi+eax;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
M32(ebp,12)=ecx;
M32(ebp-0x10u,0)=esi;
if(((i32)fa<(i32)fb)){goto L23a0c80;}
L23a0e2a:;
edx=M32(ebp-0x18u,0);
L23a0e2d:;
esi=M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23a0f23;}
L23a0e39:;
esi=esi-M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=esi;

L23a0e40:;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a0f08;}
L23a0e4b:;

L23a0e50:;
edx=M32(ebp,12);
eax=(ebx+4);
ecx=M32(ebp,8);
esi=edx;
x3=v_d(M32(edi,4));
x1=v_d(M32(edi-0x8u,0));
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(edi,8)));
x3=S_mulss(x3,v_d(M32(esi,0)));
esi=ecx;
x2=v_d(M32(edi-0xcu,0));
x2=S_mulss(x2,v_d(M32(ebx,8)));
x1=S_mulss(x1,v_d(M32(esi,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(esi,8));
x2=S_addss(x2,x4);
x0=S_mulss(x0,v_d(M32(edi,0)));
esi=M32(ebp-0x10u,0);
x3=S_addss(x3,x0);
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebx,0)));
ebx=edx;
x3=S_addss(x3,x1);
x1=v_d(M32(edi-0x10u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebx,8));
ebx=eax;
x0=S_mulss(x0,v_d(M32(edi,12)));
eax=(ecx+4);
ecx=(edx+4);
M32(ebp,8)=eax;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp,12)=ecx;
x1=S_addss(x1,x0);
M32(ebp-0x34u,0)=edx;
x2=S_addss(x2,x1);
x3=S_addss(x3,x2);
M32(esi,0)=x3[0];
esi=esi+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23a0e50;}
L23a0f02:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x28u,0);
L23a0f08:;
eax=eax+0x8u;
ecx=ecx+0x8u;
ebx=ebx+0x8u;
M32(ebp,8)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp,12)=ecx;
M32(ebp-0x28u,0)=esi;
if((fa!=fb)){goto L23a0e40;}
L23a0f23:;
ecx=M32(ebp-0x38u,0);
eax=(edx*4);
ebx=M32(ebp-0x64u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x24u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a0c00;}
L23a0f40:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23a11c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23a11c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f8dau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1b4u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
eax=M32(edi+ecx,136);
edi=edi+ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x20u,0)=ecx;
ebx=M32(edi,140);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a11f9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(edi,92);
ecx=ecx*M32(edi,88);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1203);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x40u,0)=ecx;
esi=eax;
eax=M32(edi,84);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a120e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=0;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1217);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax*ebx;
ebx=M32(ebp-0x20u,0);
ecx=M32(ebx,8);
edi=(ebx+8);
M32(ebp-0x8cu,0)=edi;
M32(ebp-0x18u,0)=eax;
eax=M32(edi,4);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a125c;}
L23a123a:;

L23a1240:;
ecx=M32(ecx+esi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a124d;}
L23a1247:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23a124d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L23a124d:;
eax=M32(edi,4);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(edi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1240;}
L23a125c:;
eax=M32(ebp-0x18u,0);
M32(ebx,12)=ecx;
ecx=M32(ebx,0);
edx=(u32)((i32)eax>>31);
ecx=M32(ecx,4);
esi=M32(ecx+ebx,140);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a126f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ecx+ebx,84);
ecx=(ebx+8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a127d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
M32(ebp-0x24u,0)=edi;
CP(0x23a1289)g_esp=esp;eax=f_1ed7a40(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebx,0);
edx=0;
M32(ebp-0x38u,0)=edx;
ecx=M32(esi,4);
{u32 a=M32(ecx+ebx,140),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a1949;}
L23a12a0:;
edi=edi*M32(ebp-0x3cu,0);
edi=edi*M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=edi;

L23a12b0:;
eax=M32(esi,4);
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xa4u,0)=0x1u;
M32(ebp-0xa0u,0)=edi;
ecx=M32(eax+ebx,216);
M32(ebp-0x34u,0)=ecx;
ecx=M32(eax+ebx,212);
M32(ebp-0x30u,0)=ecx;
ecx=M32(eax+ebx,208);
esi=ecx;
esi=esi*edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xb0u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0xacu,0)=ecx;
esi=esi*M32(ebp-0x24u,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0xa8u,0)=ecx;
M32(ebp-0x9cu,0)=0x1u;
M32(ebp-0x98u,0)=0x1u;
esi=esi*M32(ebp-0x3cu,0);
M32(ebp-0x94u,0)=0x1u;
M32(ebp-0x90u,0)=edi;
esi=esi*M32(ebp-0x40u,0);
esi=esi+M32(eax+ebx,200);
M32(ebp-0xb8u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=0;
edi=0;
M32(ebp-0x44u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=edi;
M32(ebp-0x80u,0)=ecx;
MV(ebp-0x7cu,0)=x0;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x60u,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(eax+ebx,132),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a13f9;}
L23a1382:;
ecx=M32(eax+ebx,260);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax+ebx,256);
M32(ebp-0x28u,0)=ecx;
ecx=M32(eax+ebx,252);
edi=ecx;
edi=edi*edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x44u,0)=ecx;
edi=edi*edx;
edi=edi+M32(eax+ebx,244);
eax=M32(ebp-0x28u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x1u;
M32(ebp-0x70u,0)=edx;
M32(ebp-0x6cu,0)=0x1u;
M32(ebp-0x68u,0)=0x1u;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
goto L23a1405;
L23a13f9:;
eax=M32(ebp-0x78u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x28u,0)=eax;
L23a1405:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2320810u;
eax=0x231ff40u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a141d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
ecx=(ebp-0x14u);
esp=esp+0x4u;
M32(ebx,32)=0x2fu;
SG(ebx);CP(0x23a1431)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
M32(ecx,0)=0x2u;
ecx=M32(ebp-0x10u,0);
M32(ecx,4)=eax;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,88);
eax=M32(ebp-0x10u,0);
M32(eax,52)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,56)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,92);
eax=M32(ebp-0x10u,0);
M32(eax,572)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,576)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,96);
eax=M32(ebp-0x10u,0);
M32(eax,104)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,108)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,100);
eax=M32(ebp-0x10u,0);
M32(eax,624)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,628)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,104);
eax=M32(ebp-0x10u,0);
M32(eax,156)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,160)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,108);
eax=M32(ebp-0x10u,0);
M32(eax,676)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,680)=ecx;
eax=M32(ebp-0x10u,0);
M32(eax,208)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,212)=0x0u;
eax=M32(ebp-0x10u,0);
M32(eax,728)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,732)=0x0u;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,132);
eax=M32(ebp-0x10u,0);
M32(eax,260)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,264)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x1cu,0);
M32(eax,312)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,316)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,144);
eax=M32(ebp-0x10u,0);
M32(eax,416)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,420)=ecx;
eax=M32(edx,0);
eax=M32(eax,4);
ecx=M32(eax+edx,148);
eax=M32(ebp-0x10u,0);
M32(eax,468)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,472)=ecx;
eax=M32(edx,0);
edx=edx+0x98u;
eax=M32(eax,4);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
CP(0x23a15c2)g_esp=esp;eax=f_2323fe0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebx,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,4);CP(0x23a15cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a17bb;}
L23a15ed:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x194u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23a15fd)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
edx=M32(ebp-0x190u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1641;}
L23a160b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1641;}
L23a1617:;
ecx=M32(ebp-0x184u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a162e;}
L23a1621:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x194u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a162c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a1641;
L23a162e:;
eax=M32(ebp-0x194u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1641;}
L23a1638:;
esp-=4;M32(esp,0)=eax;
CP(0x23a163e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a1641:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x164u,0);
M32(ebp-0x18cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x188u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x184u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x194u,0)=esi;
M32(ebp-0x190u,0)=0x0u;
M32(ebp-0x180u,0)=0x1u;
M32(ebp-0x17cu,0)=eax;
M32(ebp-0x178u,0)=0x1u;
M32(ebp-0x174u,0)=0x1u;
M32(ebp-0x170u,0)=0x1u;
M32(ebp-0x16cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a16e3;}
L23a16ad:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a16e3;}
L23a16b9:;
ecx=M32(ebp-0x158u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a16d0;}
L23a16c3:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x168u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a16ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a16e3;
L23a16d0:;
eax=M32(ebp-0x168u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a16e3;}
L23a16da:;
esp-=4;M32(esp,0)=eax;
CP(0x23a16e0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a16e3:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x160u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x15cu,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x158u,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0x154u,0)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0x150u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x14cu,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x148u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0x144u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x140u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x168u,0)=edi;
M32(ebp-0x164u,0)=0x0u;
esi=M32(eax,8);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x4cu,0)=0x398e264u;
SG(ebx);CP(0x23a175b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1974;}
L23a1766:;
ecx=(ebp-0x194u);
M32(eax,0)=ecx;
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=esi;CP(0x23a177d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4cu,0)=0x398e264u;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x23a1790)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=0x398e250u;
eax=(ebp-0x194u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23a17b3)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1cu,0);
goto L23a18e0;
L23a17bb:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23a17cb)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x9u;
edx=M32(ebp-0x164u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a180f;}
L23a17d9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a180f;}
L23a17e5:;
ecx=M32(ebp-0x158u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a17fc;}
L23a17ef:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x168u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a17fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a180f;
L23a17fc:;
eax=M32(ebp-0x168u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a180f;}
L23a1806:;
esp-=4;M32(esp,0)=eax;
CP(0x23a180c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a180f:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x160u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x15cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x158u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x168u,0)=esi;
M32(ebp-0x164u,0)=0x0u;
M32(ebp-0x154u,0)=0x1u;
esi=M32(eax,8);
M32(ebp-0x150u,0)=edi;
M32(ebp-0x14cu,0)=0x1u;
M32(ebp-0x148u,0)=0x1u;
M32(ebp-0x144u,0)=0x1u;
M32(ebp-0x140u,0)=edi;
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x58u,0)=0x398e264u;
SG(ebx);CP(0x23a1888)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a195e;}
L23a1893:;
ecx=(ebp-0x168u);
M32(eax,0)=ecx;
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=esi;CP(0x23a18aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x58u,0)=0x398e264u;
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x23a18bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x58u,0)=0x398e250u;
eax=(ebp-0x168u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23a18e0)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L23a18e0:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);CP(0x23a18ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x8cu,0);
edx=M32(ebp-0x38u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=ebx;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1929;}
L23a1906:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xdu;
SG(ebp);CP(0x23a1919)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x23a1923)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x38u,0);
esp=esp+0x4u;
L23a1929:;
ebx=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x38u,0)=edx;
esi=M32(ebx,0);
eax=M32(esi,4);
{u32 a=edx,b=M32(eax+ebx,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a12b0;}
L23a1949:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L23a195e:;
ecx=(ebp-0x50u);
CP(0x23a1966)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x23a1974)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L23a1974:;
ecx=(ebp-0x5cu);
CP(0x23a197c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x23a198a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x23a198a);
}
u32 f_23a33a6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L23a33a6;
L23a1990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a19bc;}
L23a19a2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,16);CP(0x23a19a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a19b5;}
L23a19af:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23a19b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L23a19b5:;
M32(esi-0x40u,0)=0x0u;
L23a19bc:;
eax=M32(esi-0x38u,0);
edi=0;
ecx=M32(esi-0x3cu,0);
eax=eax-ecx;
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a19f9;}
L23a19cd:;

L23a19d0:;
ecx=M32(ecx+edi*4,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x23a19d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi-0x3cu,0);
ecx=M32(eax+edi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a19e9;}
L23a19e3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23a19e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L23a19e9:;
eax=M32(esi-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esi-0x3cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a19d0;}
L23a19f9:;
edi=M32(esp,0);esp+=4;
M32(esi-0x38u,0)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23a33a6:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23a1990;
}
u32 f_23a33ae(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L23a33ae;
L23a2d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f97bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
x0=(V){0,0,0,0};
eax=M32(edi,0);
M32(ebp-0x7cu,0)=eax;
ecx=(eax+44);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ecx,24);
M32(ebp,12)=eax;
eax=M32(ecx,28);
M32(ebp-0x70u,0)=eax;
eax=M32(ecx,36);
eax=eax*M32(ecx,12);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
M32(ebp,8)=eax;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
ebx=M32(ebp,16);
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
CP(0x23a2db7)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a3351;}
L23a2dc4:;
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3351;}
L23a2dd3:;
eax=M32(ebp-0x54u,0);
edx=0;
eax=eax*M32(ebp-0x60u,0);
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x64u,0);
{u32 d=M32(ebp-0x60u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23a2dfe);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a2e7e;}
L23a2e38:;
ecx=M32(edi,0);
edx=(ebp-0x40u);
ecx=ecx+0x58u;
esp-=4;M32(esp,0)=ebx;
CP(0x23a2e46)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a3117;}
L23a2e53:;
eax=M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3117;}
L23a2e62:;
eax=M32(ebp-0x28u,0);
edx=0;
eax=eax*M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 d=M32(ebp-0x34u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23a2e71);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x34u,0)=0x1u;
M32(ebp-0x38u,0)=eax;
L23a2e7e:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231fe80u;
eax=0x231f9a0u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a2e96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=(ebp-0x14u);
esp=esp+0x4u;
M32(edi,32)=0x2eu;
SG(ebx);CP(0x23a2eaa)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
M32(eax,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,12);
M32(eax,52)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,56)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x70u,0);
M32(eax,572)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,576)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,28);
eax=M32(ebp-0x10u,0);
M32(eax,104)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,108)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,32);
eax=M32(ebp-0x10u,0);
M32(eax,624)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,628)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,36);
eax=M32(ebp-0x10u,0);
M32(eax,156)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,160)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,40);
eax=M32(ebp-0x10u,0);
M32(eax,676)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,680)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,44);
eax=M32(ebp-0x10u,0);
M32(eax,208)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,212)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,48);
eax=M32(ebp-0x10u,0);
M32(eax,780)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,784)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,52);
eax=M32(ebp-0x10u,0);
M32(eax,728)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,732)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,56);
eax=M32(ebp-0x10u,0);
M32(eax,832)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,836)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
x0=v_d(M32(eax+esi,60));
eax=M32(ebp-0x10u,0);
M32(eax,936)=0x3u;
eax=M32(ebp-0x10u,0);
M32(eax,940)=x0[0];
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,64);
eax=M32(ebp-0x10u,0);
M32(eax,260)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,264)=ecx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x54u,0);
M32(eax,312)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,316)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,72);
eax=M32(ebp-0x10u,0);
M32(eax,364)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,368)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,76);
eax=M32(ebp-0x10u,0);
M32(eax,416)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,420)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
ecx=M32(eax+esi,80);
eax=M32(ebp-0x10u,0);
M32(eax,468)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,472)=ecx;
eax=M32(esi-0x44u,0);
eax=M32(eax,4);
eax=eax+0x54u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
CP(0x23a30b8)g_esp=esp;eax=f_2323fe0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x23a30c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23a30dd)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a30ea;}
L23a30e8:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23a30ea:;
edx=M32(ebp-0xd0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3134;}
L23a30f4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3134;}
L23a3100:;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3121;}
L23a310a:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a3115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a3134;
L23a3117:;
esi=0xffffff9cu;
goto L23a32e6;
L23a3121:;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3134;}
L23a312b:;
esp-=4;M32(esp,0)=eax;
CP(0x23a3131)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a3134:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a31a0;}
L23a319e:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23a31a0:;
edx=M32(ebp-0xa4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a31e0;}
L23a31aa:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a31e0;}
L23a31b6:;
ecx=M32(ebp-0x98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a31cd;}
L23a31c0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a31cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a31e0;
L23a31cd:;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a31e0;}
L23a31d7:;
esp-=4;M32(esp,0)=eax;
CP(0x23a31dd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a31e0:;
eax=M32(ebp-0x40u,0);
ecx=(ebp-0x74u);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(edi,0);
esi=M32(eax,8);
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x23a3254)g_esp=esp;eax=f_2326a50(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x7u;
{u32 t=esi;CP(0x23a325d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x74u,0)=0x398e264u;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x23a3270)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x23a327f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0x23a328d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,16);CP(0x23a3295)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23a329d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xd4u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
esi=0;
SG(ebp);CP(0x23a32b8)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=0x398e224u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a32e6;}
L23a32c6:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x9u;
SG(ebp);CP(0x23a32d9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x23a32e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a32e6:;
M8(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a331e;}
L23a32f1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a331e;}
L23a32fd:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a330e;}
L23a3304:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a330c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a331e;
L23a330e:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a331e;}
L23a3315:;
esp-=4;M32(esp,0)=eax;
CP(0x23a331b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a331e:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
goto L23a3356;
L23a3351:;
esi=0xffffff9cu;
L23a3356:;
M32(ebp-0x4u,0)=0xcu;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3391;}
L23a3364:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3391;}
L23a3370:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3381;}
L23a3377:;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x23a337f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a3391;
L23a3381:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3391;}
L23a3388:;
esp-=4;M32(esp,0)=eax;
CP(0x23a338e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a3391:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a33ae:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23a2d20;
}
u32 f_23a33b6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L23a33b6;
L23a1a20:;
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
esp-=4;M32(esp,0)=0x283f929u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xa4u,0)=edi;
eax=M32(esi,36);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,8);
edx=M32(edi-0x44u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,12);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,4);
ecx=M32(eax+edi,20);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(eax+edi,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(eax+edi,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(eax+edi,32);
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
MV(ebp-0x94u,0)=x0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=(edi-0x44u);
ecx=ecx+M32(edx,4);
eax=(ebp-0xa0u);
{u32 t=M32(ecx,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x23a1afd)g_esp=esp;eax=f_237d850(ecx,0);esp+=24;
{u32 a=M32(ebp-0xa0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a2ca0;}
L23a1b0a:;
eax=M32(ebp-0x7cu,0);
eax=eax*M32(ebp-0x78u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2ca0;}
L23a1b19:;
eax=M32(edi-0x44u,0);
edx=M32(ebp-0x88u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x34u,0)=0x1u;
ecx=M32(eax,4);
eax=edx;
eax=eax-M32(ebp-0x28u,0);
ecx=ecx+edi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x20u,0)=ecx;
{i32 d=(i32)M32(ecx,36);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1b3a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=(eax+1);
eax=M32(ebp-0x84u,0);
eax=eax-M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,40);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1b4a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x44u,0)=eax;
{u8 a=M8(ecx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a1b7c;}
L23a1b5d:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,16);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23a1b6f;}
L23a1b6a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23a1b6f:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x34u,0)=eax;
L23a1b7c:;
eax=M32(ebp-0x14u,0);
edx=0;
{u32 d=M32(ebp-0x1cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23a1b81);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=M32(ebx,12);
eax=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
edx=edx*eax;
eax=M32(ebp-0x20u,0);
eax=M32(eax,16);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x48u,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x34u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1b9e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23a1bab)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a2ca0;}
L23a1bb7:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2ca0;}
L23a1bc6:;
eax=M32(edi-0x44u,0);
ecx=M32(eax,4);
eax=M32(ebp-0x1cu,0);
edx=eax;
edx=edx*M32(ebp-0x38u,0);
esi=M32(ecx+edi,72);
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edx;
esi=M32(ebp-0x30u,0);
if((fa!=fb)){goto L23a2601;}
L23a1bea:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(ecx+edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,12);
if((fa!=fb)){goto L23a2601;}
L23a1bfa:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2398;}
L23a1c03:;
eax=M32(ecx+edi,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1cba;}
L23a1c10:;
{u32 a=M32(ecx+edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1c1a:;
{u32 a=M32(ecx+edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1c25:;
{u32 a=M32(ecx+edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1c70;}
L23a1c2c:;
{u32 a=M32(ecx+edi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1c70;}
L23a1c33:;
{u32 a=M32(ecx+edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1c70;}
L23a1c3a:;
esi=M32(ebx,16);
eax=(edi+176);
eax=eax+ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x23a1c56)g_esp=esp;eax=f_239e5f0(ecx,edx);esp+=4;edx=RG(edx);
L23a1c56:;
ecx=M32(edi-0x40u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1c69;}
L23a1c60:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);CP(0x23a1c69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L23a1c69:;
esi=0;
goto L23a2ca5;
L23a1c70:;
{u32 a=M32(ecx+edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1c7b:;
{u32 a=M32(ecx+edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1c86:;
{u32 a=M32(ecx+edi,36),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1c91:;
{u32 a=M32(ecx+edi,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1c9c:;
esi=M32(ebx,16);
eax=(edi+176);
eax=eax+ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x23a1cb8)g_esp=esp;eax=f_239f4e0(ecx,edx);esp+=4;edx=RG(edx);
goto L23a1c56;
L23a1cba:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1cc3:;
{u32 a=M32(ecx+edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1cc9:;
{u32 a=M32(ecx+edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1cd0:;
{u32 a=M32(ecx+edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d06;}
L23a1cd7:;
{u32 a=M32(ecx+edi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d06;}
L23a1cde:;
{u32 a=M32(ecx+edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d06;}
L23a1ce5:;
esi=M32(ebx,16);
eax=(edi+176);
eax=eax+ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x23a1d01)g_esp=esp;eax=f_239fc00(ecx,edx);esp+=4;edx=RG(edx);
goto L23a1c56;
L23a1d06:;
{u32 a=M32(ecx+edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1d0d:;
{u32 a=M32(ecx+edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1d14:;
{u32 a=M32(ecx+edi,36),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1d1b:;
{u32 a=M32(ecx+edi,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a1d43;}
L23a1d22:;
esi=M32(ebx,16);
eax=(edi+176);
eax=eax+ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x23a1d3e)g_esp=esp;eax=f_23a0700(ecx,edx);esp+=4;edx=RG(edx);
goto L23a1c56;
L23a1d43:;
esi=M32(ecx+edi,24);
esi=esi*eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=esi;
CP(0x23a1d5a)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi-0x44u,0);
edx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=0x0u;
ecx=M32(ecx,4);
eax=M32(ecx+edi,28);
esi=M32(ecx+edi,32);
esi=esi*M32(ebp-0x18u,0);
eax=eax*M32(ecx+edi,20);
M32(ebp-0x18u,0)=edx;
esi=esi-eax;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x24u,0);
{u32 a=M32(ecx+edi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a1de9;}
L23a1d8e:;
ecx=M32(ebp-0x118u,0);
L23a1d94:;
eax=M32(ebp-0x14u,0);
esi=eax;
M32(ebp-0x28u,0)=0x0u;
eax=M32(eax,4);
{u32 a=M32(eax+edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a1dd1;}
L23a1daa:;
esi=M32(ebp-0x28u,0);

L23a1db0:;
eax=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(edi-0x44u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(eax,4);
edx=edx+M32(eax+edi,28);
{u32 a=esi,b=M32(eax+edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1db0;}
L23a1dce:;
esi=M32(ebp-0x28u,0);
L23a1dd1:;
eax=M32(esi,4);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(eax+edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1d94;}
L23a1de6:;
esi=M32(ebp-0x24u,0);
L23a1de9:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L23a2371;}
L23a1dfa:;
ecx=0;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x98u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=esi;
L23a1e11:;
eax=M32(ebx,12);
edx=M32(eax,8);
edx=edx*M32(ebp-0x34u,0);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x28u,0)=edx;
esi=esi*M32(ebp-0x78u,0);
eax=M32(edi-0x30u,0);
eax=eax+M32(ebp-0x1cu,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x88u,0);
esi=esi*M32(ebp-0x34u,0);
M32(ebp-0xa8u,0)=eax;
esi=esi+M32(ebp-0xa0u,0);
M32(ebp-0xacu,0)=esi;
esi=0;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(ebp-0x44u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a2352;}
L23a1e5e:;
eax=M32(ebp-0x30u,0);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;

L23a1e70:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a2331;}
L23a1e7d:;
M32(ebp-0x40u,0)=edx;
L23a1e80:;
eax=M32(edi-0x44u,0);
x3=(V){0,0,0,0};
MV(ebp-0x160u,0)=x3;
edx=M32(eax,4);
M32(ebp-0xb4u,0)=edx;
{u32 a=M32(edx+edi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a1eb1;}
L23a1e9d:;
eax=M32(edx+edi,176);
eax=eax+M32(ebp-0x14u,0);
x3=MV(eax,0);
MV(ebp-0x160u,0)=x3;
L23a1eb1:;
eax=M32(edx+edi,40);
eax=eax*M32(ebp-0x2cu,0);
eax=eax*M32(ebp-0xa8u,0);
eax=eax*esi;
esi=M32(edx+edi,36);
esi=esi*ecx;
ecx=0;
eax=eax+M32(ebp-0xacu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a1f23;}
L23a1edc:;
edx=M32(ebp-0xb0u,0);
edi=M32(ebp-0x24u,0);

L23a1ef0:;
eax=M32(ebp-0x118u,0);
x1=MV(edx,0);
edx=edx+0x10u;
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+eax;
x0=MV(esi+eax*8,0);
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1ef0;}
L23a1f10:;
edi=M32(ebp-0xa4u,0);
edx=M32(ebp-0xb4u,0);
MV(ebp-0x160u,0)=x3;
L23a1f23:;
eax=M32(edx+edi,80);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23a230d;}
L23a1f31:;
switch(eax){case 0:goto L23a1f38;case 1:goto L23a1f43;case 2:goto L23a1f69;case 3:goto L23a1f89;case 4:goto L23a2053;case 5:goto L23a22e2;default:BADJMP(0x23a1f31,eax);}
L23a1f38:;
x0=(V){0,0,0,0};
x3=S_maxps(x3,x0);
goto L23a230d;
L23a1f43:;
eax=M32(edx+edi,84);
x2=(V){0,0,0,0};
x2=S_minps(x2,x3);
x1=v_d(M32(eax,0));
x0=(V){0,0,0,0};
x0=S_maxps(x0,x3);
x1=S_shufps(x1,x1,0);
x2=S_mulps(x2,x1);
x3=x0;
x3=S_addps(x3,x2);
goto L23a230d;
L23a1f69:;
eax=M32(edx+edi,84);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x3=S_maxps(x3,x1);
x0=S_shufps(x0,x0,0);
x3=S_minps(x3,x0);
goto L23a230d;
L23a1f89:;
x5=(V){0,0,0,0};
x5=S_subps(x5,x3);
x5=S_minps(x5,MV(0x375e3b0u,0));
x5=S_maxps(x5,MV(0x375e3c0u,0));
x1=x5;
x1=S_mulps(x1,MV(0x375e450u,0));
x1=S_addps(x1,MV(0x375e4b0u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375e4d0u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375e400u,0));
x0=S_mulps(x0,MV(0x375e500u,0));
x5=S_subps(x5,x1);
x5=S_subps(x5,x0);
x1=x5;
x0=x5;
x1=S_mulps(x1,MV(0x375e3e0u,0));
x0=S_mulps(x0,x5);
x1=S_addps(x1,MV(0x375e370u,0));
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x375e430u,0));
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x375e440u,0));
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x375e390u,0));
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x375e2e0u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x3);
x3=MV(0x37d63c0u,0);
x5=S_addps(x5,x1);
x0=S_paddd(x0,MV(0x375e4a0u,0));
x0=S_pslld(x0,0x17ull);
x5=S_addps(x5,MV(0x375e4d0u,0));
x5=S_mulps(x5,x0);
x5=S_addps(x5,MV(0x37d63c0u,0));
x3=S_divps(x3,x5);
goto L23a230d;
L23a2053:;
x3=S_minps(x3,MV(0x375e3b0u,0));
x5=MV(0x375e4d0u,0);
x3=S_maxps(x3,MV(0x375e3c0u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375e450u,0));
x1=S_addps(x1,MV(0x375e4b0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375e400u,0));
x0=S_mulps(x0,MV(0x375e500u,0));
x3=S_subps(x3,x1);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375e3e0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375e370u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e430u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e440u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e390u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e2e0u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x2);
x3=S_addps(x3,x1);
x2=MV(0x375e310u,0);
x0=S_paddd(x0,MV(0x375e4a0u,0));
x0=S_pslld(x0,0x17ull);
x3=S_addps(x3,x5);
x3=S_mulps(x3,x0);
x0=(V){0,0,0,0};
x3=S_addps(x3,MV(0x37d63c0u,0));
x6=x3;
x3=S_maxps(x3,MV(0x375e2f0u,0));
x6=S_cmpps(x6,x0,2);
x7=x3;
x3=S_psrld(x3,0x17ull);
x7=S_andps(x7,MV(0x375e380u,0));
x7=S_orps(x7,MV(0x375e4b0u,0));
x3=S_psubd(x3,MV(0x375e4a0u,0));
x0=x7;
x0=S_cmpps(x0,MV(0x375e2d0u,0),1);
x1=x7;
x7=S_subps(x7,MV(0x375e4d0u,0));
x1=S_andps(x1,x0);
x0=S_andps(x0,x5);
x5=S_cvtdq2ps(x5,x3);
x7=S_addps(x7,x1);
x1=MV(0x375e4e0u,0);
x5=S_addps(x5,MV(0x375e4d0u,0));
x4=x7;
x5=S_subps(x5,x0);
x4=S_mulps(x4,x7);
x0=MV(0x375e410u,0);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
x0=MV(0x375e420u,0);
x1=S_mulps(x1,x7);
x0=S_addps(x0,x1);
x1=MV(0x375e3f0u,0);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
x0=MV(0x375e530u,0);
x1=S_mulps(x1,x7);
x0=S_addps(x0,x1);
x1=MV(0x375e3d0u,0);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
x0=MV(0x375e360u,0);
x1=S_mulps(x1,x7);
x0=S_addps(x0,x1);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x3=MV(0x375e3a0u,0);
x0=x4;
x0=S_mulps(x0,MV(0x375e4b0u,0));
x1=MV(0x375e300u,0);
x2=S_mulps(x2,x7);
x1=S_mulps(x1,x5);
x3=S_addps(x3,x2);
x3=S_mulps(x3,x7);
x3=S_mulps(x3,x4);
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x0=MV(0x375e2a0u,0);
x0=S_mulps(x0,x5);
x7=S_addps(x7,x3);
x3=(V){0,0,0,0};
x7=S_addps(x7,x0);
x7=S_orps(x7,x6);
x7=S_addps(x7,x7);
x3=S_subps(x3,x7);
x3=S_minps(x3,MV(0x375e3b0u,0));
x3=S_maxps(x3,MV(0x375e3c0u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375e450u,0));
x1=S_addps(x1,MV(0x375e4b0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375e4d0u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375e400u,0));
x0=S_mulps(x0,MV(0x375e500u,0));
x3=S_subps(x3,x1);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375e3e0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375e370u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e430u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e440u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e390u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375e2e0u,0));
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
x1=S_cvttps2dq(x1,x2);
x3=S_addps(x3,MV(0x375e4d0u,0));
x1=S_paddd(x1,MV(0x375e4a0u,0));
x2=MV(0x37d63c0u,0);
x1=S_pslld(x1,0x17ull);
x0=x2;
x1=S_mulps(x1,x3);
x3=MV(ebp-0x160u,0);
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x3=S_mulps(x3,x0);
goto L23a230d;
L23a22e2:;
eax=M32(edx+edi,84);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
x1=S_shufps(x1,x1,0);
x1=S_addps(x1,x2);
x1=S_maxps(x1,x0);
x1=S_minps(x1,MV(0x37d63c0u,0));
x3=S_mulps(x3,x1);
L23a230d:;
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
MV(esi,0)=x3;
esi=esi+0x10u;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x18u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1e80;}
L23a232e:;
edx=M32(ebp-0x28u,0);
L23a2331:;
edx=edx+M32(ebp-0x48u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1e70;}
L23a2344:;
esi=M32(ebp-0x98u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=esi;
goto L23a2355;
L23a2352:;
esi=M32(ebp-0x2cu,0);
L23a2355:;
eax=M32(ebp-0x34u,0);
ecx=ecx+0x10u;
edx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x34u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a1e11;}
L23a2371:;
ecx=M32(ebp-0x118u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1c69;}
L23a237f:;
eax=M32(ebp-0x110u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x23a2391)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=0;
goto L23a2ca5;
L23a2398:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a23a1:;
{u32 a=M32(ecx+edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a23ac:;
{u32 a=M32(ecx+edi,24),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a23b7:;
{u32 a=M32(ecx+edi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a23c1:;
{u32 a=M32(ecx+edi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a23f9;}
L23a23c7:;
{u32 a=M32(ecx+edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a23f9;}
L23a23cd:;
{u32 a=M32(ecx+edi,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a23f9;}
L23a23d3:;
esi=M32(ebx,16);
eax=(edi+176);
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+132);
eax=eax+ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x23a23f4)g_esp=esp;eax=f_23a0b90(ecx,edx);esp+=4;edx=RG(edx);
goto L23a1c56;
L23a23f9:;
{u32 a=M32(ecx+edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a2404:;
{u32 a=M32(ecx+edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a240f:;
{u32 a=M32(ecx+edi,36),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a241a:;
{u32 a=M32(ecx+edi,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2601;}
L23a2425:;
esi=M32(edx,28);
eax=M32(edx,24);
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x7cu,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x88u,0);
M32(ebp-0x48u,0)=esi;
esi=esi-eax;
M32(ebp-0xb0u,0)=eax;
eax=M32(ecx+edi,176);
M32(ebp-0xb4u,0)=esi;
esi=M32(ecx+edi,132);
ecx=0;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a25e6;}
L23a246a:;
esi=esi+0x14u;
M32(ebp-0x18u,0)=esi;
L23a2470:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a248d;}
L23a2486:;
x4=v_d(M32(eax+ecx*4,0));
goto L23a2490;
L23a248d:;
x4=(V){0,0,0,0};
L23a2490:;
edi=M32(ebp-0x98u,0);
edi=edi*M32(ebp-0x78u,0);
edi=edi*ecx;
edi=edi+M32(ebp-0xa0u,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
ecx=(edi+eax*4);
edx=(edi+eax*8);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L23a25c3;}
L23a24bc:;
eax=M32(ebp-0xb4u,0);
esi=M32(ebp-0x28u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xa8u,0)=eax;
M32(ebp-0x20u,0)=esi;
L23a24d1:;
esi=M32(ebp-0xb0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x18u,0);
if(((i32)fr<=0)){goto L23a25ad;}
L23a24e5:;

L23a24f0:;
x0=v_d(M32(esi,4));
eax=(edi+8);
x1=v_d(M32(esi-0x8u,0));
edx=edx+0x8u;
M32(ebp-0xacu,0)=edx;
ecx=ecx+0x8u;
edx=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(edx,0)));
x3=v_d(M32(edx,4));
x3=S_mulss(x3,v_d(M32(esi,8)));
edx=M32(ebp-0xacu,0);
M32(ebp-0x1cu,0)=edx;
x3=S_addss(x3,x0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=ecx;
x3=S_addss(x3,x0);
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=v_d(M32(esi,4));
esi=M32(ebp-0x18u,0);
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
x2=v_d(M32(esi-0xcu,0));
x2=S_mulss(x2,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi-0x14u,0));
x0=S_mulss(x0,v_d(M32(edi,0)));
x2=S_addss(x2,x4);
x3=S_addss(x3,x1);
x1=v_d(M32(esi-0x10u,0));
x1=S_mulss(x1,v_d(M32(edi,4)));
edi=M32(ebp-0x38u,0);
x2=S_addss(x2,x0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esi,12));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
x3=S_addss(x3,x2);
M32(edi,0)=x3[0];
edi=eax;
eax=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23a24f0;}
L23a25a7:;
eax=M32(ebp-0xa8u,0);
L23a25ad:;
ecx=ecx+eax;
edx=edx+eax;
edi=edi+eax;
M32(ebp-0x14u,0)=ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L23a24d1;}
L23a25c3:;
ecx=M32(ebp-0x44u,0);
esi=esi+0x24u;
edx=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x18u,0)=esi;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a2470;}
L23a25e0:;
edi=M32(ebp-0xa4u,0);
L23a25e6:;
ecx=M32(edi-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1c69;}
L23a25f1:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x23a25fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
goto L23a2ca5;
L23a2601:;
eax=M32(ebp-0x3cu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a2605);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x20u,0)=eax;
eax=M32(ecx+edi,16);
ecx=0x1u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a2615);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,16);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
{u8 a=M8(edx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a2666;}
L23a262a:;
eax=M32(ebp-0x20u,0);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23a2639;}
L23a2634:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23a2639:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23a2656;}
L23a2651:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23a2656:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x18u,0);
L23a2666:;
eax=M32(ebp-0xa0u,0);
M32(ebp-0xe0u,0)=eax;
eax=M32(ebp-0x9cu,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0xdcu,0)=eax;
eax=M32(ebp-0x98u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xd8u,0)=eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x8cu,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x88u,0);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebp-0x84u,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x80u,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a26f9;}
L23a26ee:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0xd8u,0);
M32(ebp-0x2cu,0)=eax;
L23a26f9:;
M8(ebp-0x4u,0)=0xeu;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a2760;}
L23a2702:;
x0=MV(edx,0);
eax=M32(edx,12);
MV(ebp-0x150u,0)=x0;
M32(ebp-0x148u,0)=eax;
eax=(ebp-0x150u);
x0=MV(edx,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
MV(ebp-0x140u,0)=x0;
ecx=(ebp-0xa0u);
x0=MV(edx,32);
MV(ebp-0x130u,0)=x0;
x0=v_q(M64(edx,48));
edx=(ebp-0xe0u);
M64(ebp-0x120u,0)=v_lo64(x0);
CP(0x23a2751)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xd8u,0);
esp=esp+0x8u;
edx=M32(ebx,16);
M32(ebp-0x2cu,0)=eax;
L23a2760:;
ecx=M32(ebx,12);
eax=M32(ecx,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x70u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x6cu,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x68u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x64u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x60u,0)=eax;
eax=M32(ecx,24);
M32(ebp-0x5cu,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x58u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x54u,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x50u,0)=eax;
eax=M32(ecx,40);
M32(ebp-0x4cu,0)=eax;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a27c1;}
L23a27ae:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0xd8u,0);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=ecx;
goto L23a27c4;
L23a27c1:;
ecx=M32(ebp-0x30u,0);
L23a27c4:;
eax=M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0xfu;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a2829;}
L23a27d0:;
{u32 t=M32(edx,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x48u,0);
edx=0;
{u32 d=M32(ebp-0x34u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23a27d8);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x24u,0);
eax=eax*ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi-0x44u,0);
eax=M32(eax,4);
eax=M32(eax+edi,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a27ee);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23a27fd)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a281f;}
L23a2803:;
eax=M32(ebp-0x50u,0);
eax=eax*M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a281f;}
L23a280e:;
esi=M32(ebp-0xd8u,0);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=ecx;
goto L23a282c;
L23a281f:;
esi=0xffffff9cu;
goto L23a2bab;
L23a2829:;
esi=M32(ebp-0x2cu,0);
L23a282c:;
eax=M32(edi-0x44u,0);
M32(ebp-0x38u,0)=0x0u;
eax=M32(eax,4);
{u32 a=M32(eax+edi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a2afd;}
L23a2844:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a284b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a2857);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x28u,0)=edx;

L23a2870:;
eax=edx;
M32(ebp-0x13cu,0)=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a2879);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0xc8u,0);
eax=eax*esi;
ecx=M32(ebp-0xc0u,0);
esi=M32(ebp-0xc4u,0);
M32(ebp-0x12cu,0)=edx;
M32(ebp-0x140u,0)=0x0u;
eax=eax*M32(ebp-0xb8u,0);
M32(ebp-0x128u,0)=esi;
M32(ebp-0x124u,0)=ecx;
eax=eax+M32(ebp-0xe0u,0);
M32(ebp-0x144u,0)=eax;
eax=M32(ebp-0xd4u,0);
M32(ebp-0x138u,0)=eax;
eax=M32(ebp-0xd0u,0);
M32(ebp-0x134u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x120u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax*edx;
edx=0;
eax=eax*ecx;
eax=eax*esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x2cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23a28f4);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x11cu,0)=eax;
eax=M32(ebp-0xccu,0);
M32(ebp-0x130u,0)=eax;
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a290d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x5cu,0);
eax=eax*edi;
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xf0u,0)=edx;
M32(ebp-0x104u,0)=edi;
eax=eax*M32(ebp-0x4cu,0);
edi=M32(ebp-0x64u,0);
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0xfcu,0)=edi;
M32(ebp-0xf4u,0)=esi;
eax=eax+M32(ebp-0x74u,0);
M32(ebp-0x10cu,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x100u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0xe8u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax*esi;
M32(ebp-0xecu,0)=ecx;
eax=eax*edx;
edx=0;
eax=eax*ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x30u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23a297a);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0xf8u,0)=eax;
esi=M32(ebp-0xa4u,0);
ecx=M32(ebp-0x38u,0);
M8(ebp-0x4u,0)=0x14u;
eax=M32(esi-0x3cu,0);
ecx=M32(eax+ecx*4,0);
eax=M32(ebx,16);
x0=MV(eax,0);
MV(ebp-0x198u,0)=x0;
M32(ebp-0x190u,0)=edi;
x0=MV(eax,16);
MV(ebp-0x188u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x178u,0)=x0;
x0=v_q(M64(eax,48));
M64(ebp-0x168u,0)=v_lo64(x0);
eax=M32(ecx,0);
edx=(ebp-0x198u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x10cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x144u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,20);CP(0x23a29ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x15u;
edx=M32(ebp-0x108u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2a33;}
L23a29fd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2a33;}
L23a2a09:;
ecx=M32(ebp-0xfcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2a20;}
L23a2a13:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x10cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a2a1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a2a33;
L23a2a20:;
eax=M32(ebp-0x10cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2a33;}
L23a2a2a:;
esp-=4;M32(esp,0)=eax;
CP(0x23a2a30)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a2a33:;
x0=(V){0,0,0,0};
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
MV(ebp-0xf8u,0)=x0;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0x108u,0)=0x0u;
M8(ebp-0x4u,0)=0x16u;
edx=M32(ebp-0x140u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2abd;}
L23a2a87:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2abd;}
L23a2a93:;
ecx=M32(ebp-0x134u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2aaa;}
L23a2a9d:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x144u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a2aa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a2abd;
L23a2aaa:;
eax=M32(ebp-0x144u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2abd;}
L23a2ab4:;
esp-=4;M32(esp,0)=eax;
CP(0x23a2aba)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a2abd:;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0xfu;
eax=M32(esi-0x44u,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x28u,0)=edx;
eax=M32(eax,4);
{u32 a=ecx,b=M32(eax+esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23a2afa;}
L23a2ae3:;
esi=M32(ebp-0xd8u,0);
edi=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=edi;
goto L23a2870;
L23a2afa:;
ecx=M32(ebp-0x6cu,0);
L23a2afd:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a2b1c;}
L23a2b05:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,12);
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0x23a2b14)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L23a2ba9;
L23a2b1c:;
esi=M32(ebx,12);
eax=(ebp-0x74u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a2ba9;}
L23a2b2a:;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2b36;}
L23a2b31:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x6cu,0);
L23a2b36:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2b6b;}
L23a2b3d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2b68;}
L23a2b49:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2b59;}
L23a2b50:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a2b57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a2b68;
L23a2b59:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2b68;}
L23a2b5f:;
esp-=4;M32(esp,0)=eax;
CP(0x23a2b65)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a2b68:;
ecx=M32(ebp-0x6cu,0);
L23a2b6b:;
eax=M32(ebp-0x74u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x70u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x68u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x64u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x60u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,24)=eax;
eax=M32(ebp-0x58u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x54u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x50u,0);
M32(esi,36)=eax;
eax=M32(ebp-0x4cu,0);
M32(esi,8)=ecx;
M32(esi,40)=eax;
L23a2ba9:;
esi=0;
L23a2bab:;
M8(ebp-0x4u,0)=0x17u;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2be3;}
L23a2bb6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2be3;}
L23a2bc2:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2bd3;}
L23a2bc9:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a2bd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a2be3;
L23a2bd3:;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2be3;}
L23a2bda:;
esp-=4;M32(esp,0)=eax;
CP(0x23a2be0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a2be3:;
x0=(V){0,0,0,0};
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M8(ebp-0x4u,0)=0x18u;
edx=M32(ebp-0xdcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2c58;}
L23a2c22:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2c58;}
L23a2c2e:;
ecx=M32(ebp-0xd0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2c45;}
L23a2c38:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a2c43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a2c58;
L23a2c45:;
eax=M32(ebp-0xe0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2c58;}
L23a2c4f:;
esp-=4;M32(esp,0)=eax;
CP(0x23a2c55)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a2c58:;
x0=(V){0,0,0,0};
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
MV(ebp-0xccu,0)=x0;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
goto L23a2ca5;
L23a2ca0:;
esi=0xffffff9cu;
L23a2ca5:;
M32(ebp-0x4u,0)=0x19u;
edx=M32(ebp-0x9cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2cec;}
L23a2cb6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a2cec;}
L23a2cc2:;
ecx=M32(ebp-0x90u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2cd9;}
L23a2ccc:;
edx=M32(ecx,0);
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x23a2cd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a2cec;
L23a2cd9:;
eax=M32(ebp-0xa0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a2cec;}
L23a2ce3:;
esp-=4;M32(esp,0)=eax;
CP(0x23a2ce9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a2cec:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a33b6:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23a1a20;
}
u32 f_23a33be(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L23a33be;
L23a0f60:;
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
edi=(esi-0x44u);
SG(ebx);SG(edi);CP(0x23a0f84)g_esp=esp;eax=f_231fd80(ecx,0);esp+=4;
ecx=esi;
SG(ebx);CP(0x23a0f8b)g_esp=esp;eax=f_231fb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23a0fa1;}
L23a0f91:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x23a0f9e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a0fa1:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23a33be:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23a0f60;
}
u32 f_23a33c6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L23a33c6;
L23a0fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f84du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx-0x44u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ebx,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a11a3;}
L23a0ff4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+ebx,80);
edx=(ebx+84);
edx=edx+eax;
SG(ebx);CP(0x23a1005)g_esp=esp;eax=f_22dcc60(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx-0x40u,0)=eax;
esp=esp+0x4u;
eax=M32(ebx-0x44u,0);
edi=M32(eax,4);
eax=M32(edi+ebx,68);
edi=edi+ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1018);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(edi,20);
esi=esi*M32(edi,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1023);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x10u,0)=esi;
esi=eax;
eax=M32(edi,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a102e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1036);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(edi,72);
esi=M32(ebp,8);
eax=eax*edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1049:;
{u32 a=edx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1052:;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a1168;}
L23a105c:;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23a106a;}
L23a1063:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23a106a:;
if(!zf){goto L23a1168;}
L23a1070:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3cu);
ecx=(edi+132);
esp-=4;M32(esp,0)=eax;
CP(0x23a1085)g_esp=esp;eax=f_2319d10(ecx,0);esp+=20;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x4u;
edx=(ebx-0x30u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x3cu);
CP(0x23a109a)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a112b;}
L23a10a6:;
eax=M32(ebx-0x44u,0);
esi=(ebx+132);
eax=M32(eax,4);
esi=esi+eax;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a10e6;}
L23a10bb:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a10e6;}
L23a10c7:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a10d7;}
L23a10ce:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a10d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a10e6;
L23a10d7:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a10e6;}
L23a10dd:;
esp-=4;M32(esp,0)=eax;
CP(0x23a10e3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a10e6:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
L23a112b:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a11a3;}
L23a1139:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a11a3;}
L23a1145:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1156;}
L23a114c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a1154)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a11a3;
L23a1156:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a11a3;}
L23a115d:;
esp-=4;M32(esp,0)=eax;
CP(0x23a1163)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L23a11a3;
L23a1168:;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a116e:;
{u32 a=M32(edi,24),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1174:;
{u32 a=M32(edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a117a:;
{u32 a=M32(edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1180:;
{u32 a=M32(edi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a118e;}
L23a1186:;
{u32 a=M32(edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a118c:;
goto L23a11a3;
L23a118e:;
{u32 a=M32(edi,36),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1194:;
{u32 a=M32(edi,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a11a3;}
L23a119a:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx-0x44u);
CP(0x23a11a3)g_esp=esp;eax=f_23a11c0(ecx,0);esp+=8;edx=RG(edx);
L23a11a3:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23a33c6:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23a0fc0;
}
u32 f_23a33d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23a33d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710c00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ecx,84);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,0);
ecx=M32(edx,20);
esi=M32(edx,8);
ecx=ecx+eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=esi;
if(!((i32)fr<0)){ecx=eax;}
eax=M32(edx,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3627;}
L23a3411:;
ecx=M32(edi,4);
eax=0;
M32(ebp-0x18u,0)=eax;
ecx=ecx-edx;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
edx=0x0u;
M32(ebp-0x14u,0)=eax;
if(((i32)fr==0)){goto L23a34f3;}
L23a343a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a34f3;}
L23a3443:;
ecx=M32(ebp-0x14u,0);
eax=eax&0x7u;
ecx=ecx-eax;
x4=(V){0,0,0,0};
M32(ebp-0x28u,0)=ecx;
x5=(V){0,0,0,0};
ecx=M32(edi,0);
eax=0;

L23a3460:;
x2=v_d(M32(ecx+eax,156));
eax=(eax+352);
x0=v_d(M32(ecx+eax-0xf0u,0));
edx=edx+0x8u;
x1=v_d(M32(ecx+eax-0x11cu,0));
x3=v_d(M32(ecx+eax-0x148u,0));
x3=S_punpckldq(x3,x0);
x0=v_d(M32(ecx+eax-0x40u,0));
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ecx+eax-0x14u,0));
x3=S_punpckldq(x3,x1);
x4=S_paddd(x4,x3);
x1=v_d(M32(ecx+eax-0x6cu,0));
x3=v_d(M32(ecx+eax-0x98u,0));
x3=S_punpckldq(x3,x0);
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x5=S_paddd(x5,x3);
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3460;}
L23a34cd:;
eax=M32(ebp-0x14u,0);
x4=S_paddd(x4,x5);
x0=x4;
x0=S_psrldq(x0,8);
x4=S_paddd(x4,x0);
x0=x4;
x0=S_psrldq(x0,4);
x4=S_paddd(x4,x0);
M32(ebp-0x18u,0)=x4[0];
goto L23a34f5;
L23a34f3:;
ecx=M32(edi,0);
L23a34f5:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a3575;}
L23a3507:;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3554;}
L23a350e:;
eax=edx*0x2cu;
edi=0;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
eax=eax-edx;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*2);
M32(ebp-0x1cu,0)=edx;
edx=0;

L23a3530:;
edi=edi+M32(esi+ecx,24);
esi=(esi+88);
edx=edx+M32(esi+ecx-0x14u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3530;}
L23a3540:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a3568;}
L23a3554:;
eax=edx*0x2cu;
edx=M32(ebp-0x18u,0);
edx=edx+M32(eax+ecx,24);
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+eax;
goto L23a3578;
L23a3568:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+eax;
goto L23a3578;
L23a3575:;
edx=M32(ebp-0x18u,0);
L23a3578:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=edx;
CP(0x23a3592)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a359f:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a35ae:;
ecx=0;
eax=0x2e8ba2e9u;
M32(ebp,16)=ecx;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23a3613;}
L23a35cb:;
esi=0;
M32(ebp,8)=esi;
L23a35d0:;
eax=M32(edi,0);
eax=eax+esi;
esi=M32(eax,24);
esi=esi*M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x23a35e6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
esp=esp+0xcu;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi+0x2cu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp,8)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a35d0;}
L23a3613:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a3627:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3aef;}
L23a3630:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23a386e;}
L23a3638:;
eax=M32(edx,24);
ecx=M32(edi,4);
M32(ebp-0x28u,0)=eax;
ecx=ecx-edx;
eax=0;
M32(ebp-0x1cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
edx=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edx;
if(((i32)fr==0)){goto L23a3726;}
L23a366a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3726;}
L23a3673:;
ecx=M32(ebp-0x14u,0);
eax=eax&0x7u;
ecx=ecx-eax;
x4=(V){0,0,0,0};
M32(ebp-0x24u,0)=ecx;
x5=(V){0,0,0,0};
ecx=M32(edi,0);
eax=0;

L23a3690:;
x2=v_d(M32(eax+ecx,160));
eax=(eax+352);
x0=v_d(M32(eax+ecx-0xecu,0));
edx=edx+0x8u;
x1=v_d(M32(eax+ecx-0x118u,0));
x3=v_d(M32(eax+ecx-0x144u,0));
x3=S_punpckldq(x3,x0);
x0=v_d(M32(eax+ecx-0x3cu,0));
x1=S_punpckldq(x1,x2);
x2=v_d(M32(eax+ecx-0x10u,0));
x3=S_punpckldq(x3,x1);
x4=S_paddd(x4,x3);
x1=v_d(M32(eax+ecx-0x68u,0));
x3=v_d(M32(eax+ecx-0x94u,0));
x3=S_punpckldq(x3,x0);
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x5=S_paddd(x5,x3);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3690;}
L23a36fd:;
eax=M32(ebp-0x14u,0);
x4=S_paddd(x4,x5);
x0=x4;
M32(ebp-0x18u,0)=edx;
x0=S_psrldq(x0,8);
x4=S_paddd(x4,x0);
x0=x4;
x0=S_psrldq(x0,4);
x4=S_paddd(x4,x0);
M32(ebp-0x1cu,0)=x4[0];
goto L23a3728;
L23a3726:;
ecx=M32(edi,0);
L23a3728:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a37b1;}
L23a373a:;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3790;}
L23a3741:;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
eax=eax-esi;
edx=edx*0x2cu;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=0;
esi=(esi+eax*2);
M32(ebp-0x18u,0)=esi;

L23a3760:;
esi=M32(ebp-0x20u,0);
edx=(edx+88);
esi=esi+M32(edx+ecx-0x10u,0);
edi=edi+M32(edx+ecx-0x3cu,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3760;}
L23a3779:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a37a4;}
L23a3787:;

L23a3790:;
eax=edx*0x2cu;
edx=M32(ebp-0x1cu,0);
edx=edx+M32(eax+ecx,28);
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+eax;
goto L23a37b4;
L23a37a4:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+eax;
goto L23a37b4;
L23a37b1:;
edx=M32(ebp-0x1cu,0);
L23a37b4:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x23a37d1)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a37de:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a37ed:;
ecx=0;
eax=0x2e8ba2e9u;
M32(ebp,16)=ecx;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23a3613;}
L23a380e:;
esi=0;
M32(ebp,8)=esi;
L23a3813:;
eax=M32(edi,0);
eax=eax+esi;
esi=M32(eax,28);
esi=esi*M32(ebp-0x28u,0);
esi=esi*M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x23a382d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
esp=esp+0xcu;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi+0x2cu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp,8)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3813;}
L23a385a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a386e:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3613;}
L23a3877:;
eax=M32(edx,28);
ecx=M32(edi,4);
M32(ebp-0x24u,0)=eax;
ecx=ecx-edx;
eax=0;
M32(ebp-0x14u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
edx=0x0u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
if(((i32)fr==0)){goto L23a3966;}
L23a38a9:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3966;}
L23a38b2:;
ecx=M32(ebp-0x18u,0);
eax=eax&0x7u;
ecx=ecx-eax;
x4=(V){0,0,0,0};
M32(ebp-0x28u,0)=ecx;
x5=(V){0,0,0,0};
ecx=M32(edi,0);
eax=0;

L23a38d0:;
x2=v_d(M32(eax+ecx,156));
eax=(eax+352);
x0=v_d(M32(eax+ecx-0xf0u,0));
edx=edx+0x8u;
x1=v_d(M32(eax+ecx-0x11cu,0));
x3=v_d(M32(eax+ecx-0x148u,0));
x3=S_punpckldq(x3,x0);
x0=v_d(M32(eax+ecx-0x40u,0));
x1=S_punpckldq(x1,x2);
x2=v_d(M32(eax+ecx-0x14u,0));
x3=S_punpckldq(x3,x1);
x4=S_paddd(x4,x3);
x1=v_d(M32(eax+ecx-0x6cu,0));
x3=v_d(M32(eax+ecx-0x98u,0));
x3=S_punpckldq(x3,x0);
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x5=S_paddd(x5,x3);
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a38d0;}
L23a393d:;
eax=M32(ebp-0x18u,0);
x4=S_paddd(x4,x5);
x0=x4;
M32(ebp-0x1cu,0)=edx;
x0=S_psrldq(x0,8);
x4=S_paddd(x4,x0);
x0=x4;
x0=S_psrldq(x0,4);
x4=S_paddd(x4,x0);
M32(ebp-0x14u,0)=x4[0];
goto L23a3968;
L23a3966:;
ecx=M32(edi,0);
L23a3968:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a39f1;}
L23a397a:;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a39d0;}
L23a3981:;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
eax=eax-esi;
edx=edx*0x2cu;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=0;
esi=(esi+eax*2);
M32(ebp-0x1cu,0)=esi;

L23a39a0:;
esi=M32(ebp-0x20u,0);
edx=(edx+88);
esi=esi+M32(edx+ecx-0x14u,0);
edi=edi+M32(edx+ecx-0x40u,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a39a0;}
L23a39b9:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp,8);
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23a39e4;}
L23a39c7:;

L23a39d0:;
eax=edx*0x2cu;
edx=M32(ebp-0x14u,0);
edx=edx+M32(eax+ecx,24);
eax=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+eax;
goto L23a39f4;
L23a39e4:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+eax;
goto L23a39f4;
L23a39f1:;
edx=M32(ebp-0x14u,0);
L23a39f4:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp,8)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
CP(0x23a3a11)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a3f11;}
L23a3a1a:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a3a29:;
esi=0;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a3613;}
L23a3a37:;
ecx=M32(edi,4);
eax=0x2e8ba2e9u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L23a3a50:;
edx=M32(ecx,24);
edx=edx*M32(ecx,8);
M32(ebp-0x28u,0)=0x0u;
edx=edx*esi;
edx=edx+M32(ecx,0);
M32(ebp,12)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3ace;}
L23a3a6a:;
ecx=0;
M32(ebp,16)=ecx;

L23a3a70:;
esi=M32(edi,0);
esi=esi+ecx;
eax=M32(esi,24);
eax=eax*M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
eax=eax*M32(esi,24);
eax=eax*M32(ebp-0x20u,0);
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x23a3a90)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
esp=esp+0xcu;
eax=eax*M32(ebp-0x10u,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
esi=M32(ebp-0x28u,0);
{u32 t=(ebp+16),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x28u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3a70;}
L23a3ac8:;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp,8);
L23a3ace:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a3a50;}
L23a3adb:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a3aef:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3613;}
L23a3af8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23a3c16;}
L23a3b00:;
eax=M32(edx,24);
ecx=M32(edi,4);
M32(ebp-0x24u,0)=eax;
ecx=ecx-edx;
eax=M32(edx,28);
M32(ebp,8)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23a3b3c;}
L23a3b24:;
eax=M32(edi,0);
eax=eax+0x24u;
edx=0;

L23a3b30:;
edx=edx+M32(eax,0);
eax=(eax+44);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3b30;}
L23a3b3a:;
goto L23a3b3e;
L23a3b3c:;
edx=0;
L23a3b3e:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x28u,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x23a3b5e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a3f11;}
L23a3b67:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a3b76:;
esi=M32(edi,0);
ecx=0;
M32(ebp,8)=ecx;
eax=0x2e8ba2e9u;
ecx=M32(edi,4);
ecx=ecx-esi;
M32(ebp,16)=0x0u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23a3613;}
L23a3ba0:;
ecx=0;
M32(ebp,12)=ecx;
L23a3ba5:;
eax=M32(edi,0);
edx=M32(ebp-0x28u,0);
esi=M32(esi+ecx,36);
ecx=M32(eax+ecx,40);
eax=M32(edx,8);
eax=eax*M32(edx,40);
ecx=ecx*esi;
eax=eax*M32(ebp,16);
eax=eax+M32(edx,0);
ecx=ecx*M32(ebp-0x10u,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,0);
{u32 t=M32(ecx+edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23a3bd5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(ebp+16),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2e8ba2e9u;
ecx=M32(edi,4);
esp=esp+0xcu;
esi=M32(edi,0);
ecx=ecx-esi;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+12),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,12);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3ba5;}
L23a3c02:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a3c16:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3d7a;}
L23a3c1f:;
eax=M32(edx,24);
ecx=M32(edi,4);
M32(ebp-0x28u,0)=eax;
ecx=ecx-edx;
eax=M32(edx,36);
M32(ebp-0x1cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23a3c5c;}
L23a3c43:;
eax=M32(edi,0);
eax=eax+0x1cu;
edx=0;

L23a3c50:;
edx=edx+M32(eax,0);
eax=(eax+44);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3c50;}
L23a3c5a:;
goto L23a3c5e;
L23a3c5c:;
edx=0;
L23a3c5e:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x24u,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x23a3c7e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a3f11;}
L23a3c87:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a3c96:;
esi=0;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a3613;}
L23a3ca4:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebp-0x18u,0)=eax;
ecx=ecx-eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x24u,0);
L23a3cc2:;
ecx=M32(edx,8);
ecx=ecx*esi;
ecx=ecx*M32(edx,40);
ecx=ecx+M32(edx,0);
M32(ebp,16)=ecx;
M32(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3d59;}
L23a3cdc:;
edx=M32(ebp-0x18u,0);
eax=0;
M32(ebp,12)=eax;
goto L23a3cf3;
L23a3cf0:;
eax=M32(ebp,12);
L23a3cf3:;
esi=M32(edx+eax,28);
esi=esi*M32(edx+eax,24);
edi=M32(ebp,12);
eax=M32(edx+eax,40);
eax=eax*M32(edx+edi,8);
eax=eax*M32(ebp-0x20u,0);
eax=eax+M32(edx+edi,0);
esi=esi*M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x23a3d1b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0xcu;
{u32 t=(ebp+16),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x28u,0);
{u32 t=(ebp+12),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-eax;
M32(ebp-0x18u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x28u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(edi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3cf0;}
L23a3d53:;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
L23a3d59:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a3cc2;}
L23a3d66:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a3d7a:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3613;}
L23a3d83:;
eax=M32(edx,28);
ecx=M32(edi,4);
M32(ebp,8)=eax;
ecx=ecx-edx;
eax=M32(edx,36);
M32(ebp-0x1cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23a3dbc;}
L23a3da7:;
eax=M32(edi,0);
eax=eax+0x18u;
edx=0;

L23a3db0:;
edx=edx+M32(eax,0);
eax=(eax+44);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3db0;}
L23a3dba:;
goto L23a3dbe;
L23a3dbc:;
edx=0;
L23a3dbe:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x23a3dde)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a3f11;}
L23a3de7:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3f11;}
L23a3df6:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a3613;}
L23a3e04:;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x28u,0)=eax;
esi=0;
M32(ebp-0x24u,0)=esi;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a3eed;}
L23a3e21:;
eax=M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-eax;
M32(ebp,12)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;

L23a3e40:;
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a3ede;}
L23a3e4f:;
ecx=M32(ebp,12);
edx=0;
M32(ebp,12)=ecx;
M32(ebp,16)=edx;

L23a3e60:;
esi=M32(ecx+edx,40);
eax=M32(ecx+edx,8);
esi=esi*eax;
esi=esi*M32(ebp-0x20u,0);
esi=esi+M32(ecx+edx,0);
edx=M32(ecx+edx,24);
ecx=edx;
ecx=ecx*eax;
ecx=ecx*M32(ebp-0x24u,0);
ecx=ecx+esi;
edx=edx*M32(ebp-0x10u,0);
esi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x23a3e90)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;
eax=M32(ebp,12);
eax=M32(eax+ecx,24);
ecx=ecx+0x2cu;
eax=eax*M32(ebp-0x10u,0);
M32(ebp,16)=ecx;
ecx=M32(edi,4);
esi=esi+eax;
eax=M32(edi,0);
ecx=ecx-eax;
M32(ebp,12)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x18u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23a3e60;}
L23a3ed8:;
esi=M32(ebp-0x24u,0);
ecx=M32(ebp,8);
L23a3ede:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a3e40;}
L23a3eea:;
ecx=M32(ebp-0x20u,0);
L23a3eed:;
esi=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a3e04;}
L23a3efd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23a3f11:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23a3f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23a3f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283c285u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a3fcd;}
L23a3f54:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231eff0u;
eax=0x231ef50u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a3f6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x2cu);
esp=esp+0x4u;
M32(esi,32)=0x26u;
SG(ebx);CP(0x23a3f80)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x2cu);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x23a3f92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=0x398e224u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a4221;}
L23a3fab:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x23a3fc1)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
goto L23a4061;
L23a3fcd:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a408d;}
L23a3fd6:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231eff0u;
eax=0x231ef50u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a3fee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x24u);
esp=esp+0x4u;
M32(esi,32)=0x26u;
SG(ebx);CP(0x23a4002)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
TRAP(0x23a4011);
L23a4061:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x23a4067)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);CP(0x23a407b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L23a408d:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a4108;}
L23a4092:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2320a50u;
eax=0x23209b0u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a40aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x14u);
esp=esp+0x4u;
M32(esi,32)=0x32u;
SG(ebx);CP(0x23a40be)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x14u);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
TRAP(0x23a40cd);
L23a4108:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a4153;}
L23a410d:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231e3a0u;
eax=0x231e300u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a4125)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x34u);
esp=esp+0x4u;
M32(esi,32)=0x1au;
SG(ebx);CP(0x23a4139)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
ecx=(ebp-0x34u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x23a414b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x34u);
goto L23a4215;
L23a4153:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a419b;}
L23a4158:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2320930u;
eax=0x2320890u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a4170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x3cu);
esp=esp+0x4u;
M32(esi,32)=0x31u;
SG(ebx);CP(0x23a4184)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x3cu);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,4);CP(0x23a4196)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x3cu);
goto L23a4215;
L23a419b:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a423d;}
L23a41a4:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x231c800u;
eax=0x231c700u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23a41bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
ecx=(ebp-0x1cu);
esp=esp+0x4u;
M32(esi,32)=0x4u;
SG(ebx);CP(0x23a41d0)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x9u;
ecx=(ebp-0x1cu);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
TRAP(0x23a41df);
L23a4215:;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x23a4221)g_esp=esp;eax=f_2323f10(ecx,edx);esp+=4;edx=RG(edx);
L23a4221:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);CP(0x23a422b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L23a423d:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_23a4480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23a4480:;
TRAP(0x23a4480);
}
u32 f_23a6310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23a6310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f9c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edi=edi*M32(ebp,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,16)=edi;
CP(0x23a6351)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
eax=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23a636a;}
L23a6365:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23a636a:;
edx=(u32)((i32)eax>>31);
ecx=ebx;
edx=edx&0x3u;
esi=(edx+eax);
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23a6390;}
L23a638b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23a6390:;
esi=esi+ecx;
eax=(edi*8);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23a63a6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0;
M32(ebp,20)=ecx;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23a6572;}
L23a63b4:;
esi=0x2u;
M32(ebp-0x10u,0)=esi;

L23a63c0:;
ecx=M32(ebp-0x60u,0);
ebx=ecx;
eax=M32(ebp-0x80u,0);
edx=M32(ebp-0x88u,0);
ebx=ebx*eax;
ebx=ebx*M32(ebp,20);
ebx=ebx+edx;
M32(ebp-0x20u,0)=ebx;
ebx=(esi-0x1u);
esi=ecx;
ebx=ebx*ecx;
esi=esi*eax;
ebx=ebx*eax;
esi=esi*M32(ebp-0x10u,0);
ebx=ebx+edx;
esi=esi+edx;
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi*ecx;
esi=esi*eax;
esi=esi+edx;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x2u;
esi=esi*ecx;
esi=esi*eax;
esi=esi+edx;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x3u;
esi=esi*ecx;
esi=esi*eax;
esi=esi+edx;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x4u;
esi=esi*ecx;
esi=esi*eax;
esi=esi+edx;
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x5u;
esi=esi*ecx;
esi=esi*eax;
eax=M32(ebp,20);
esi=esi+edx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M32(ebp-0x18u,0)=esi;
ecx=(edx+eax);
eax=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a6554;}
L23a646e:;
esi=M32(ebp-0x70u,0);
esi=esi*M32(ebp-0x80u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x5cu,0)=esi;
L23a6481:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a652c;}
L23a6489:;
eax=M32(ebp-0x20u,0);
edx=ebx;
eax=eax-ebx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax-ebx;
edi=M32(ebp-0x40u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x44u,0);
eax=eax-ebx;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax-ebx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax-ebx;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax-ebx;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-ebx;
ebx=M32(ebp-0x48u,0);
M32(ebp-0x58u,0)=eax;

L23a64d0:;
eax=M32(edi+edx,0);
edx=(edx+4);
M32(ecx,0)=eax;
eax=M32(edx-0x4u,0);
M32(ecx,4)=eax;
eax=M32(esi+edx-0x4u,0);
M32(ecx,8)=eax;
eax=M32(ebx+edx-0x4u,0);
M32(ecx,12)=eax;
eax=M32(ebp-0x4cu,0);
eax=M32(eax+edx-0x4u,0);
M32(ecx,16)=eax;
eax=M32(ebp-0x50u,0);
eax=M32(eax+edx-0x4u,0);
M32(ecx,20)=eax;
eax=M32(ebp-0x54u,0);
eax=M32(eax+edx-0x4u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x58u,0);
eax=M32(eax+edx-0x4u,0);
M32(ecx,28)=eax;
ecx=ecx+0x20u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a64d0;}
L23a651d:;
edi=M32(ebp,16);
esi=M32(ebp-0x5cu,0);
ebx=M32(ebp-0x38u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L23a652c:;
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+esi;
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+esi;
{u32 t=(ebp-0x28u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L23a6481;}
L23a6554:;
esi=M32(ebp-0x10u,0);
ecx=M32(ebp,20);
esi=esi+0x8u;
ecx=ecx+0x8u;
M32(ebp-0x10u,0)=esi;
M32(ebp,20)=ecx;
eax=(esi+5);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a63c0;}
L23a6572:;
eax=M32(ebp,12);
ebx=(ecx+3);
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23a66b4;}
L23a6583:;
esi=M32(ebp-0x80u,0);
L23a6586:;
edx=M32(ebp-0x60u,0);
eax=edx;
eax=eax*esi;
eax=eax*ecx;
ecx=edx;
ecx=ecx*esi;
eax=eax+M32(ebp-0x88u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebx-0x1u);
ebx=(eax-0x1u);
ecx=ecx*eax;
eax=edx;
ebx=ebx*edx;
eax=eax*esi;
ecx=ecx+M32(ebp-0x88u,0);
ebx=ebx*esi;
eax=eax*M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;
ebx=ebx+M32(ebp-0x88u,0);
eax=eax+M32(ebp-0x88u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x3cu,0)=ebx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23a65e1;}
L23a65dc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23a65e1:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx*M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a6697;}
L23a6611:;
eax=M32(ebp-0x70u,0);
eax=eax*esi;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=eax;
L23a6623:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a667c;}
L23a6627:;
eax=M32(ebp-0x30u,0);
esi=esi-ebx;
eax=eax-ebx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x5cu,0)=eax;
edx=ebx;
eax=M32(ebp-0x18u,0);
esi=edi;
edi=M32(ebp-0x5cu,0);
eax=eax-ebx;
ebx=M32(ebp-0x58u,0);
M32(ebp-0x54u,0)=eax;
L23a6646:;
eax=M32(edi+edx,0);
edx=(edx+4);
M32(ecx,0)=eax;
eax=M32(edx-0x4u,0);
M32(ecx,4)=eax;
eax=M32(ebx+edx-0x4u,0);
M32(ecx,8)=eax;
eax=M32(ebp-0x54u,0);
eax=M32(eax+edx-0x4u,0);
M32(ecx,12)=eax;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a6646;}
L23a666d:;
edi=M32(ebp,16);
ebx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x50u,0);
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
L23a667c:;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+eax;
esi=esi+eax;
M32(ebp-0x3cu,0)=ebx;
edx=edx+eax;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto L23a6623;}
L23a6694:;
esi=M32(ebp-0x80u,0);
L23a6697:;
ebx=M32(ebp-0x28u,0);
ecx=M32(ebp,20);
ebx=ebx+0x4u;
eax=M32(ebp,12);
ecx=ecx+0x4u;
M32(ebp,20)=ecx;
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a6586;}
L23a66b4:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23a679a;}
L23a66bc:;

L23a66c0:;
ebx=M32(ebp-0x60u,0);
eax=ecx;
ebx=ebx*M32(ebp-0x80u,0);
ebx=ebx*ecx;
ebx=ebx+M32(ebp-0x88u,0);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23a66de;}
L23a66d9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23a66de:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23a6702;}
L23a66fd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23a6702:;
eax=M32(ebp-0x1cu,0);
esi=esi+ecx;
esi=esi*M32(eax,40);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a678a;}
L23a6718:;
eax=M32(ebp-0x70u,0);
eax=eax*M32(ebp-0x80u,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
L23a6725:;
edx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a676b;}
L23a672c:;
edi=edi+0xfffffffcu;
ecx=(ebx+8);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edi*4);

L23a6740:;
eax=M32(ecx-0x8u,0);
ecx=(ecx+16);
M32(esi,0)=eax;
eax=M32(ecx-0x14u,0);
M32(esi,4)=eax;
eax=M32(ecx-0x10u,0);
M32(esi,8)=eax;
eax=M32(ecx-0xcu,0);
M32(esi,12)=eax;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23a6740;}
L23a6762:;
edi=M32(ebp,16);
ecx=M32(ebp-0x38u,0);
eax=M32(ebp-0x3cu,0);
L23a676b:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23a6780;}
L23a676f:;

L23a6770:;
eax=M32(ebx+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a6770;}
L23a677d:;
eax=M32(ebp-0x3cu,0);
L23a6780:;
ebx=ebx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
if((fa!=fb)){goto L23a6725;}
L23a678a:;
ecx=M32(ebp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,20)=ecx;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23a66c0;}
L23a679a:;
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0x11u;
edx=M32(ebp-0x84u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a67ed;}
L23a67ae:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a67ed;}
L23a67ba:;
ecx=M32(ebp-0x78u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a67da;}
L23a67c1:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a67cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23a67da:;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a67ed;}
L23a67e4:;
esp-=4;M32(esp,0)=eax;
CP(0x23a67ea)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a67ed:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23a6ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23a6ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x1cu,0)=ecx;
ecx=edx;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=edx;
CP(0x23a6af8)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23a6ccc;}
L23a6b05:;
TRAP(0x23a6b05);
L23a6ccc:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
