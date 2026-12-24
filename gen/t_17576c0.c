#include "web.h"
u32 f_6df1d0(u32,u32);
u32 f_6df260(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_73d220(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_852300(u32,u32);
u32 f_907840(u32,u32);
u32 f_de4000(u32,u32);
u32 f_147d5d0(u32,u32);
u32 f_1756660(u32,u32);
u32 f_1756790(u32,u32);
u32 f_1756e00(u32,u32);
u32 f_1757c40(u32,u32);
u32 f_1758780(u32,u32);
u32 f_1759820(u32,u32);
u32 f_17709f0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1a22680(u32,u32);
u32 f_1a226e0(u32,u32);
u32 f_1a23ee0(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3b60(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_17576c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17576c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x178u;
eax=(ebp-0xe0u);
edx=0x9u;
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;

L17576e0:;
M32(eax-0x4u,0)=0x0u;
eax=(eax+16);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L17576e0;}
L1757704:;
ecx=(edx+9);
eax=(ebp-0x170u);

L1757710:;
M32(eax-0x4u,0)=0x0u;
eax=(eax+16);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1757710;}
L1757734:;
{u8 a=M8(ebp,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp,56));
x0=MV(ebp,64);
eax=M32(ebp,56);
x2=v_d(M32(ebp,60));
x1=S_addss(x1,x3);
ecx=M32(ebp,60);
x2=S_addss(x2,x3);
MV(ebp-0x54u,0)=x0;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
x0=x1;
x1=S_maxss(x1,x3);
x0=S_minss(x0,x3);
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x18u,0)=x0[0];
x0=x2;
x0=S_minss(x0,x3);
x2=S_maxss(x2,x3);
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0xcu,0)=x2[0];
if((fa==fb)){goto L1757792;}
L175778a:;
x0=MV(ebp,80);
MV(ebp-0x18u,0)=x0;
L1757792:;
x0=v_d(M32(ebp,136));
eax=(ebp-0x20u);
esi=M32(ebp,12);
edx=(ebp-0x174u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x17577c1)g_esp=esp;eax=f_1756e00(ecx,edx);esp+=4;edx=RG(edx);
x2=v_d(M32(esi,8));
esp=esp+0x14u;
x3=v_d(M32(esi,12));
x1=(V){0,0,0,0};
x2=S_subss(x2,v_d(M32(esi,0)));
x3=S_subss(x3,v_d(M32(esi,4)));
x0=MV(ebp,16);
ebx=M32(ebp,8);
esi=0;
M32(ebp,12)=x2[0];
M32(ebp-0x8u,0)=x3[0];
MV(ebp-0x44u,0)=x0;
L17577f1:;
x0=v_d(M32(ebp+esi-0xdcu,0));
ecx=(ebp-0xe4u);
ecx=ecx+esi;
x0=S_subss(x0,v_d(M32(ecx,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17578a1;}
L175780f:;
x0=v_d(M32(ebp+esi-0xd8u,0));
x0=S_subss(x0,v_d(M32(ebp+esi-0xe0u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17578a1;}
L1757826:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17578a1;}
L175782b:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17578a1;}
L1757830:;
{u8 a=M8(ebp,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1757871;}
L1757836:;
x0=v_d(M32(ebp-0x44u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757871;}
L1757844:;
x0=MV(ebp,36);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+120);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x16cu);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x174u);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
MV(ebp-0x30u,0)=x0;
CP(0x175786f)g_esp=esp;eax=f_1756790(ecx,0);esp+=28;edx=RG(edx);
goto L1757894;
L1757871:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
eax=(ebp+120);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x16cu);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x174u);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1757894)g_esp=esp;eax=f_1756660(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
L1757894:;
x3=v_d(M32(ebp-0x8u,0));
x1=(V){0,0,0,0};
x2=v_d(M32(ebp,12));
L17578a1:;
esi=esi+0x10u;
{u32 a=esi,b=0x90u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L17577f1;}
L17578b0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=136;SG(edx);return eax;
}
u32 f_17578c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17578c0:;
fp_push((double)MF(ecx,980));
esp+=4;g_esp=esp;return eax;
}
u32 f_17578d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L17578d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_q(M64(ecx,984));
ecx=M32(ecx,992);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_17578f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17578f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1032));
esp+=4;g_esp=esp;return eax;
}
u32 f_1757900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1757900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,1032)=(u8)eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1757910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1757910:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d12d9cu;
esp-=4;M32(esp,0)=0x38bf370u;
SG(edi);CP(0x1757928)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1757930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1757930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x38bf83cu;
M32(edi,100)=0x38bf9d4u;
ecx=M32(edi,924);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757972;}
L1757963:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1757972;}
L175796d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1757972)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1757972:;
ecx=(edi+916);
CP(0x175797d)g_esp=esp;eax=f_6df1d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x38bf5d4u;
M32(edi,100)=0x38bf5b0u;
if((fa==fb)){goto L17579be;}
L175799a:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17579be;}
L17579a3:;
CP(0x17579a8)g_esp=esp;eax=f_907840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x17579af)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x17579b7)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x17579be)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L17579be:;
ecx=edi;
CP(0x17579c5)g_esp=esp;eax=f_147d5d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L17579e2;}
L17579d2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x17579df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17579e2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1757a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x8u);
ecx=ecx+0x398u;
esp-=4;M32(esp,0)=eax;
CP(0x1757a18)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757a42;}
L1757a21:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1757a42;}
L1757a2d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1757a33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1757a42;}
L1757a3b:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1757a42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1757a42:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1757a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1757a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fd30du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+920);
CP(0x1757a7f)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
ebx=M32(eax,0);
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757aad;}
L1757a8e:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1757aad;}
L1757a97:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1757a9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1757aad;}
L1757aa6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1757aad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1757aad:;
ebx=M32(ebp,8);
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1757c21;}
L1757ab9:;
ecx=(esi+916);
SG(ebx);SG(edi);CP(0x1757ac4)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=ebx;
ecx=(ebp-0x1cu);
CP(0x1757ace)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esi,920)=ecx;
ecx=M32(esi,924);
M32(esi,924)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757b04;}
L1757af6:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1757b04;}
L1757aff:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1757b04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1757b04:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757b19;}
L1757b0b:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1757b19;}
L1757b14:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1757b19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1757b19:;
esp-=4;M32(esp,0)=0x40f08e8u;
ecx=esi;
SG(esi);CP(0x1757b25)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757be8;}
L1757b2d:;
eax=(ebx+128);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1757b3b)g_esp=esp;eax=f_1757c40(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(M32(ebx,464));
{double a=v_f(x0),b=MF(esi,976);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757b64;}
L1757b50:;
esp-=4;M32(esp,0)=0x40f0954u;
ecx=esi;
M32(esi,976)=x0[0];
SG(esi);CP(0x1757b64)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757b64:;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x18u,0)=ebx;
ecx=(ebx+92);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1757b7a)g_esp=esp;eax=f_1758780(ecx,0);esp+=12;
M32(ebp,8)=eax;
ebx=(esi+916);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x1757b92)g_esp=esp;eax=f_1cc3b60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1757bc1;}
L1757b96:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x1757b9d)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebx,0);
esi=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757bb7;}
L1757ba8:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1757bb7;}
L1757bb2:;
SG(ebx);CP(0x1757bb7)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1757bb7:;
M32(ebx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757bc1;}
L1757bbd:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1757bc1:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1757c21;}
L1757bc8:;
{u32 b=edi,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1757c21;}
L1757bd0:;
SG(ebx);CP(0x1757bd5)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1757be8:;
ecx=(ebp-0x4cu);
CP(0x1757bf0)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1757bf8)g_esp=esp;eax=f_1757c40(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(M32(0x3766c0cu,0));
{double a=v_f(x0),b=MF(esi,976);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757c21;}
L1757c0d:;
esp-=4;M32(esp,0)=0x40f0954u;
ecx=esi;
M32(esi,976)=x0[0];
SG(esi);CP(0x1757c21)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757c21:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
esi=(edi+928);
x0=v_d(M32(ecx,36));
{double a=v_f(x0),b=MF(esi,36);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757c88;}
L1757c60:;
x0=v_d(M32(ecx,40));
{double a=v_f(x0),b=MF(esi,40);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757c88;}
L1757c6f:;
x0=v_d(M32(ecx,44));
{double a=v_f(x0),b=MF(esi,44);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757c88;}
L1757c7e:;
esp-=4;M32(esp,0)=esi;
CP(0x1757c84)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1757caa;}
L1757c88:;
x0=MV(ecx,0);
esp-=4;M32(esp,0)=0x40f0920u;
MV(esi,0)=x0;
x0=MV(ecx,16);
MV(esi,16)=x0;
x0=MV(ecx,32);
ecx=edi;
MV(esi,32)=x0;
SG(esi);CP(0x1757caa)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757caa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
{double a=v_f(x0),b=MF(ecx,976);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757ce8;}
L1757cd6:;
esp-=4;M32(esp,0)=0x40f0954u;
M32(ecx,976)=x0[0];
SG(esi);CP(0x1757ce8)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757ce8:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp,8)));
x1=S_minss(x1,x0);
{double a=v_f(x1),b=MF(ecx,980);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757d27;}
L1757d15:;
esp-=4;M32(esp,0)=0x40f0988u;
M32(ecx,980)=x1[0];
SG(esi);CP(0x1757d27)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757d27:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x1=v_d(M32(edx,0));
{double a=v_f(x1),b=MF(ecx,984);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757d6c;}
L1757d48:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,988);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757d6c;}
L1757d5a:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,992);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757d90;}
L1757d6c:;
M32(ecx,984)=x1[0];
eax=M32(edx,4);
M32(ecx,988)=eax;
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f09bcu;
M32(ecx,992)=eax;
SG(esi);CP(0x1757d90)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757d90:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x1=v_d(M32(edx,0));
{double a=v_f(x1),b=MF(ecx,996);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757ddc;}
L1757db8:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,1000);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757ddc;}
L1757dca:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,1004);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757e00;}
L1757ddc:;
M32(ecx,996)=x1[0];
eax=M32(edx,4);
M32(ecx,1000)=eax;
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f09f0u;
M32(ecx,1004)=eax;
SG(esi);CP(0x1757e00)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757e00:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x1=v_d(M32(edx,0));
{double a=v_f(x1),b=MF(ecx,1008);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757e4c;}
L1757e28:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,1012);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757e4c;}
L1757e3a:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,1016);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757e70;}
L1757e4c:;
M32(ecx,1008)=x1[0];
eax=M32(edx,4);
M32(ecx,1012)=eax;
eax=M32(edx,8);
esp-=4;M32(esp,0)=0x40f0a24u;
M32(ecx,1016)=eax;
SG(esi);CP(0x1757e70)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757e70:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1757e80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebx,8);
x6=v_q(M64(eax,0));
edx=M32(eax,8);
M64(ebp-0xcu,0)=v_lo64(x6);
x2=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebp-0xcu,0));
x1=x2;
x0=x3;
x1=S_mulss(x1,x2);
M32(ebp-0x4u,0)=edx;
x5=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757f24;}
L1757ee3:;
x4=x1;
x1=S_andps(x1,MV(0x399a940u,0));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x4=S_subss(x4,x0);
{double a=v_f(x1),b=MF(0x3990e68u,0);da=a;db=b;}
x4=S_andps(x4,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757f17;}
L1757f0d:;
x1=v_d(M32(0x398f77cu,0));
goto L1757f1f;
L1757f17:;
x1=S_mulss(x1,v_d(M32(0x398f77cu,0)));
L1757f1f:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1757f49;}
L1757f24:;
x2=v_d(M32(0x3990f4cu,0));
x3=x2;
M32(ebp-0x8u,0)=x2[0];
x5=x2;
M32(ebp-0xcu,0)=x3[0];
x6=v_q(M64(ebp-0xcu,0));
M32(ebp-0x4u,0)=x5[0];
edx=M32(ebp-0x4u,0);
L1757f49:;
{double a=v_f(x3),b=MF(ecx,1020);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757f70;}
L1757f56:;
{double a=v_f(x2),b=MF(ecx,1024);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1757f70;}
L1757f63:;
{double a=v_f(x5),b=MF(ecx,1028);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1757f88;}
L1757f70:;
M64(ecx,1020)=v_lo64(x6);
esp-=4;M32(esp,0)=0x40f0a58u;
M32(ecx,1028)=edx;
SG(esi);CP(0x1757f88)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1757f88:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1757fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1757fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d2935u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
{u8 a=M8(0x3d12d9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x3f800000u;
M32(ebp-0x34u,0)=0x3f800000u;
if((fa==fb)){goto L1758014;}
L1757fe8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,932));
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
x0=v_d(eax);
eax=0;
x0=S_cvtdq2ps(x0,x0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x38u,0)=x0[0];
L1758014:;
x3=v_d(M32(esi,84));
ecx=(ebp-0x18u);
x4=v_d(M32(esi,88));
eax=(ebp-0x14u);
x1=x3;
M32(ebp-0x18u,0)=x3[0];
x1=S_addss(x1,v_d(M32(esi,92)));
x2=x4;
M32(ebp-0x24u,0)=x4[0];
x2=S_addss(x2,v_d(M32(esi,96)));
ebx=(esi-0x64u);
M32(ebp-0x10u,0)=ebx;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x24u);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x50u,0)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x18u);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x14u);
M32(ebp-0x4cu,0)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x24u);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x48u,0)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=ebx;
x0=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
CP(0x17580a3)g_esp=esp;eax=f_1759820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,884));
ecx=eax;
x1=v_d(M32(0x398fe6cu,0));
edi=M32(ebp,8);
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(esi,888));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(esi,892));
M32(ebp-0x58u,0)=x0[0];
x1=S_subss(x1,v_d(M32(esi,880)));
M32(ebp-0x54u,0)=x1[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17581e8;}
L17580ec:;
x0=v_d(M32(esi,100));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17581e8;}
L1758102:;
eax=M32(ecx,0);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,268);CP(0x175810e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp-0x48u,0));
{double a=v_f(x0),b=MF(ebp-0x70u,0);da=a;db=b;}
if((!(da>db))){goto L17582c2;}
L175811d:;
x0=v_d(M32(ebp-0x44u,0));
{double a=v_f(x0),b=MF(ebp-0x6cu,0);da=a;db=b;}
if((!(da>db))){goto L17582c2;}
L175812c:;
x0=v_d(M32(ebp-0x68u,0));
{double a=v_f(x0),b=MF(ebp-0x50u,0);da=a;db=b;}
if((!(da>db))){goto L17582c2;}
L175813b:;
x0=v_d(M32(ebp-0x64u,0));
{double a=v_f(x0),b=MF(ebp-0x4cu,0);da=a;db=b;}
if((!(da>db))){goto L17582c2;}
L175814a:;
eax=M32(edi,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x1758156)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x20u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x175816a)g_esp=esp;eax=f_1a226e0(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x70u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1758185)g_esp=esp;eax=f_1a22680(ecx,0);esp+=24;edx=RG(edx);
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x17581ac)g_esp=esp;eax=f_1a226e0(ecx,edx);esp+=12;edx=RG(edx);
ebx=M32(ebp-0x24u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17581d4;}
L17581b3:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17581d4;}
L17581bf:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x17581c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17581d4;}
L17581cd:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x17581d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17581d4:;
ecx=(ebp-0x20u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x17581e3)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L17582bf;
L17581e8:;
eax=M32(edi,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x17581f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x20u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1758208)g_esp=esp;eax=f_1a226e0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(edi,32);
esi=esi+0x64u;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L175822b;}
L1758213:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1758229)g_esp=esp;eax=f_1a23ee0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
goto L1758243;
L175822b:;
eax=M32(edi,0);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1758243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1758243:;
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x175826a)g_esp=esp;eax=f_1a226e0(ecx,edx);esp+=12;edx=RG(edx);
ebx=M32(ebp-0x24u,0);
esi=esi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1758293;}
L1758274:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1758293;}
L175827d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1758283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1758293;}
L175828c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1758293)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1758293:;
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17582bf;}
L17582a1:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17582bf;}
L17582aa:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x17582b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17582bf;}
L17582b8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x17582bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17582bf:;
ebx=M32(ebp-0x10u,0);
L17582c2:;
eax=M32(ebp-0x30u,0);
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(eax,792));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1758333;}
L17582da:;
x0=v_q(M64(eax,760));
ecx=ebx;
eax=M32(eax,768);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x7cu,0)=x0[0];
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x80u);
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x78u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x2);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
x2=S_maxss(x2,x0);
x1=S_minss(x1,x2);
M32(ebp-0x74u,0)=x1[0];
CP(0x1758333)g_esp=esp;eax=f_17709f0(ecx,edx);esp+=16;edx=RG(edx);
L1758333:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
