#include "web.h"
u32 f_1cc6ab0(u32,u32);
u32 f_1cc6be0(u32,u32);
u32 f_1cc6f00(u32,u32);
u32 f_1cc7130(u32,u32);
u32 f_1cc7400(u32,u32);
u32 f_1cc78c0(u32,u32);
u32 f_269e100(u32,u32);
u32 f_1cc78c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc78c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd40u;
esp-=4;M32(esp,0)=ebx;
x0=x3;
M32(ebp-0x1cu,0)=edx;
ebx=edx;
M64(ebp-0x34u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=ecx;
edx=0;
M32(ebp-0x3cu,0)=0x1u;
M64(ebp-0xd3cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7a56;}
L1cc78f9:;
eax=0xaf286bcbu;
M32(ebp-0x18u,0)=ecx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=ebx-edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx*0x13u;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x2cu,0)=eax;
L1cc7915:;
edx=(ecx+19);
x0=(V){0,0,0,0};
M64(ebp-0x14u,0)=v_lo64(x0);
eax=ecx;
ebx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cc7964;}
L1cc7932:;
esi=(u32)(i32)(i8)M8(eax,0);
ecx=ebx;
eax=edi;
edx=0;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=esi-0x30u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 n=1,b=edi,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
edi=edi+edi;
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc7932;}
L1cc7961:;
ecx=M32(ebp-0x18u,0);
L1cc7964:;
{u32 a=M32(ebp-0x3cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc7990;}
L1cc796a:;
eax=M32(ebp-0xd3cu,0);
{u32 b=M32(ebp-0xd38u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1cc7990;}
L1cc7978:;
M32(ebp-0xd3cu,0)=edi;
M32(ebp-0xd38u,0)=ebx;
M32(ebp-0x3cu,0)=0x1u;
goto L1cc7a37;
L1cc7990:;
edx=edx-ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xd3cu);
CP(0x1cc79a0)g_esp=esp;eax=f_1cc6be0(ecx,0);esp+=8;
esp=esp+0x4u;
ecx=eax;
CP(0x1cc79aa)g_esp=esp;eax=f_1cc6ab0(ecx,0);esp+=8;ecx=RG(ecx);
M32(ebp-0x8u,0)=eax;
ecx=M32(eax,0);
esi=M32(eax,4);
eax=esi;
M32(ebp-0x18u,0)=ecx;
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=M32(ebp-0x18u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ebx=M32(ebp-0x8u,0);
M32(ebp-0x8u,0)=0x0u;
M32(ebx,0)=ecx;
ecx=M32(ebx,3328);
M32(ebx,4)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc7a14;}
L1cc79da:;
edx=(ebx+8);

L1cc79e0:;
{u32 a=M32(edx-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc7a37;}
L1cc79e5:;
if((ca<cb)){goto L1cc79ec;}
L1cc79e7:;
{u32 a=M32(edx-0x8u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7a37;}
L1cc79ec:;
edi=M32(edx,0);
ecx=edi;
esi=M32(edx,4);
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=esi;
M32(edx,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edx,4)=eax;
edx=edx+0x8u;
ecx=M32(ebx,3328);
eax=(ecx-0x1u);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc79e0;}
L1cc7a14:;
{u32 a=M32(ebx+ecx*8-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc7a37;}
L1cc7a1a:;
if((ca<cb)){goto L1cc7a22;}
L1cc7a1c:;
{u32 a=M32(ebx+ecx*8-0x8u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7a37;}
L1cc7a22:;
M32(ebx+ecx*8,0)=0x1u;
M32(ebx+ecx*8,4)=0x0u;
{u32 t=(ebx+3328);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1cc7a37:;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
ebx=ebx-0x13u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L1cc7915;}
L1cc7a50:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
L1cc7a56:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc7a6f;}
L1cc7a5a:;
eax=(edx+ebx);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd3cu);
CP(0x1cc7a6f)g_esp=esp;eax=f_1cc6f00(ecx,0);esp+=12;
L1cc7a6f:;
x0=v_q(M64(ebp-0x34u,0));
ecx=(ebp-0xd3cu);
edx=M32(ebp,8);
x2=x0;
M64(ebp-0x14u,0)=v_lo64(x0);
g_x2=x2;CP(0x1cc7a8a)g_esp=esp;eax=f_1cc7130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1cc7ad1;}
L1cc7a8e:;
if(!((i32)fr==0)){goto L1cc7ab8;}
L1cc7a90:;
ecx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax&0x1u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1cc7ad1;}
L1cc7a9d:;
eax=M32(ebp-0x10u,0);
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x10u,0)=eax;
x0=v_q(M64(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7ab8:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x10u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x10u,0)=eax;
x0=v_q(M64(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7ad1:;
x0=v_q(M64(ebp-0x34u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1cc7ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cc7ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x1=v_q(M64(ebp,20));
eax=(ecx-0x17u);
x2=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x2);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc7b10;}
L1cc7b00:;
x1=S_mulsd(x1,v_q(M64(ecx*8+0x391c240u,0)));
ecx=0x16u;
goto L1cc7b1a;
L1cc7b10:;
{u32 a=ecx,b=0xffffffeau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cc7b5a;}
L1cc7b15:;
{u32 a=ecx,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc7b5a;}
L1cc7b1a:;
x0=v_q(M64(0x3990c60u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L1cc7b5a;}
L1cc7b28:;
edx=(ecx*8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1cc7b45;}
L1cc7b33:;
x1=S_mulsd(x1,v_q(M64(edx+0x391c2f0u,0)));
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7b45:;
eax=0x391c2f0u;
eax=eax-edx;
x1=S_divsd(x1,v_q(M64(eax,0)));
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7b5a:;
esi=M32(ebp,8);
ebx=M32(ebp,12);
ebx=ebx-esi;
ebx=ebx+M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1cc7b8f;}
L1cc7b69:;

L1cc7b70:;
{u8 a=M8(edi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc7b80;}
L1cc7b75:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1cc7b70;}
L1cc7b7b:;
goto L1cc7b8d;
L1cc7b80:;
{u8 a=M8(edi+esi-0x1u,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc7b91;}
L1cc7b87:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1cc7b80;}
L1cc7b8d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L1cc7b8f:;
if(((i32)fr==0)){goto L1cc7c00;}
L1cc7b91:;
{u32 a=esi,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc7ba6;}
L1cc7b99:;
esi=esi+0xfffffd00u;
ebx=ebx+esi;
esi=0x300u;
L1cc7ba6:;
eax=(ebx+esi);
{u32 a=eax,b=0xfffffebcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc7c00;}
L1cc7bb0:;
{u32 a=eax,b=0x135u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc7bc6;}
L1cc7bb7:;
x0=v_q(M64(0x3990e78u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7bc6:;
eax=(ebp-0xcu);
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1cc7bd4)g_esp=esp;eax=f_1cc7400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc7be7;}
L1cc7bdb:;
x0=v_q(M64(ebp-0xcu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7be7:;
x3=v_q(M64(ebp-0xcu,0));
edx=esi;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
g_x3=x3;CP(0x1cc7bf6)g_esp=esp;eax=f_1cc78c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cc7c00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x2;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1cc7c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cc7c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
{u32 a=edi,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7c85;}
L1cc7c24:;
eax=0x51eb851fu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
ecx=ecx-eax;
{u32 a=edi,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7c51;}
L1cc7c3b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7c69;
L1cc7c51:;
eax=esi;
{u32 a=edi,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7c64;}
L1cc7c58:;
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7c69;
L1cc7c64:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7c73;}
L1cc7c69:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L1cc7c73:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc7c85:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=0x5f5e100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7d64;}
L1cc7c92:;
eax=0xd1b71759u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx*0x2710u;
ecx=ecx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x8u,0)=ecx;
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax*0x64u;
M32(ebp-0x4u,0)=eax;
eax=0x51eb851fu;
ebx=ebx-ecx;
ecx=M32(ebp-0x8u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
M32(ebp-0x8u,0)=edx;
ecx=ecx-eax;
{u32 a=edi,b=0x989680u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7cf6;}
L1cc7cda:;
edx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
edx=M32(ebp-0x8u,0);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7d1a;
L1cc7cf6:;
eax=esi;
{u32 a=edi,b=0xf4240u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7d12;}
L1cc7d00:;
edx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
edx=M32(ebp-0x8u,0);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7d1a;
L1cc7d12:;
{u32 a=edi,b=0x186a0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7d24;}
L1cc7d1a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L1cc7d24:;
eax=M8(ebx*2+0x391bfb1u,0);
M8(esi,0)=(u8)eax;
eax=M8(edx*2+0x391bfb0u,0);
M8(esi,1)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(esi,2)=(u8)eax;
eax=M8(ecx*2+0x391bfb0u,0);
M8(esi,3)=(u8)eax;
eax=M8(ecx*2+0x391bfb1u,0);
ebx=M32(esp,0);esp+=4;
M8(esi,4)=(u8)eax;
eax=(esi+5);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc7d64:;
eax=0x55e63b89u;
ebx=(esi+1);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=25;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0xfa0a1f00u;
edi=edi+eax;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7d95;}
L1cc7d7e:;
eax=M8(edx*2+0x391bfb0u,0);
M8(esi,0)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(ebx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1cc7d9a;
L1cc7d95:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(esi,0)=(u8)edx;
L1cc7d9a:;
eax=0xd1b71759u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
esi=edx;
{u32 n=13;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi*0x2710u;
edi=edi-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x64u;
esi=esi-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
edi=edi-eax;
eax=M8(ecx*2+0x391bfb0u,0);
M8(ebx,0)=(u8)eax;
eax=M8(ecx*2+0x391bfb1u,0);
M8(ebx,1)=(u8)eax;
eax=M8(esi*2+0x391bfb0u,0);
M8(ebx,2)=(u8)eax;
eax=M8(esi*2+0x391bfb1u,0);
M8(ebx,3)=(u8)eax;
eax=M8(edx*2+0x391bfb0u,0);
M8(ebx,4)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(ebx,5)=(u8)eax;
eax=M8(edi*2+0x391bfb0u,0);
M8(ebx,6)=(u8)eax;
eax=M8(edi*2+0x391bfb1u,0);
M8(ebx,7)=(u8)eax;
eax=(ebx+8);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cc7e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc7e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1cc7fab;}
L1cc7e4c:;
if(0){goto L1cc7e5a;}
L1cc7e4e:;
{u32 a=ebx,b=0x5f5e100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7fab;}
L1cc7e5a:;
{u32 a=ebx,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7ec6;}
L1cc7e62:;
eax=0x51eb851fu;
ecx=ebx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
ecx=ecx-eax;
{u32 a=ebx,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7e91;}
L1cc7e7b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7ea9;
L1cc7e91:;
eax=esi;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7ea4;}
L1cc7e98:;
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7ea9;
L1cc7ea4:;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc7eb3;}
L1cc7ea9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L1cc7eb3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc7ec6:;
eax=0xd1b71759u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x2710u;
M32(ebp,12)=ecx;
edx=edx-eax;
eax=0x51eb851fu;
M32(ebp-0xcu,0)=edx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax*0x64u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
eax=eax-ecx;
eax=eax+eax;
M32(ebp,12)=eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*M32(ebp-0xcu,0);eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
edx=M32(ebp-0xcu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=eax*0x64u;
edx=edx-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc7f81;}
L1cc7f1a:;
{u32 a=ebx,b=0x989680u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7f81;}
L1cc7f22:;
eax=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc7f90;}
L1cc7f28:;
{u32 a=ebx,b=0xf4240u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7f90;}
L1cc7f30:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc7f9d;}
L1cc7f34:;
{u32 a=ebx,b=0x186a0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc7f9d;}
L1cc7f3c:;
ecx=M32(ebp,12);
L1cc7f3f:;
eax=M8(ecx+0x391bfb1u,0);
ecx=M32(ebp-0x10u,0);
M8(esi,0)=(u8)eax;
eax=M8(ecx*2+0x391bfb0u,0);
M8(esi,1)=(u8)eax;
eax=M8(ecx*2+0x391bfb1u,0);
M8(esi,2)=(u8)eax;
eax=M8(edx*2+0x391bfb0u,0);
M8(esi,3)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(esi,4)=(u8)eax;
eax=(esi+5);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc7f81:;
ecx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx*2+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7f93;
L1cc7f90:;
ecx=M32(ebp-0x8u,0);
L1cc7f93:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx*2+0x391bfb1u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L1cc7f9d:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x391bfb0u,0));
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1cc7f3f;
L1cc7fab:;
{u32 a=edi,b=0x2386f2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc82a1;}
L1cc7fb7:;
if((ca<cb)){goto L1cc7fc5;}
L1cc7fb9:;
{u32 a=ebx,b=0x6fc10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc82a1;}
L1cc7fc5:;
eax=ebx;
ecx=0x8461cefdu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=0xabcc7711u;
M32(ebp-0x28u,0)=eax;
esi=edx;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0xcu,0)=edx;
eax=M32(ebp,12);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(ebp,12);
edx=0xabcc7711u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x28u,0)=edi;
eax=0;
edi=M32(ebp-0x8u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=26,b=edx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=edi*0x5f5e100u;
ebx=ebx-eax;
eax=0xd1b71759u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x2710u;
edi=edi-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=eax*0x64u;
ecx=ecx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+ecx;
eax=edx;
M32(ebp-0x4u,0)=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax*0x64u;
M32(ebp-0xcu,0)=eax;
eax=0xd1b71759u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=edi-ecx;
ecx=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x2710u;
ebx=ebx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=eax*0x64u;
ecx=ecx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+ecx;
eax=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=eax*0x64u;
ebx=ebx-eax;
eax=M32(ebp,12);
{u32 a=eax,b=0x38d7eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc8106;}
L1cc80b1:;
if((fa>fb)){goto L1cc80bb;}
L1cc80b3:;
{u32 a=esi,b=0xa4c68000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc8106;}
L1cc80bb:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
edx=M32(ebp-0x4u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb1u,0));
edx=M32(ebp-0xcu,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8224;
L1cc8106:;
ecx=M32(ebp-0x10u,0);
edx=ecx;
{u32 a=eax,b=0x5af3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc815a;}
L1cc8112:;
if((fa>fb)){goto L1cc811c;}
L1cc8114:;
{u32 a=esi,b=0x107a4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc815a;}
L1cc811c:;
edx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
edx=M32(ebp-0x4u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb1u,0));
edx=M32(ebp-0xcu,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8224;
L1cc815a:;
{u32 a=eax,b=0x918u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc819c;}
L1cc8161:;
if((fa>fb)){goto L1cc816b;}
L1cc8163:;
{u32 a=esi,b=0x4e72a000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc819c;}
L1cc816b:;
edx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb1u,0));
edx=M32(ebp-0xcu,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8224;
L1cc819c:;
{u32 a=eax,b=0xe8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc81d2;}
L1cc81a3:;
if((fa>fb)){goto L1cc81ad;}
L1cc81a5:;
{u32 a=esi,b=0xd4a51000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc81d2;}
L1cc81ad:;
edx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx+0x391bfb1u,0));
edx=M32(ebp-0xcu,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8224;
L1cc81d2:;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc81fa;}
L1cc81d7:;
if((fa>fb)){goto L1cc81e1;}
L1cc81d9:;
{u32 a=esi,b=0x4876e800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc81fa;}
L1cc81e1:;
edx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8224;
L1cc81fa:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc8218;}
L1cc81ff:;
if((fa>fb)){goto L1cc8209;}
L1cc8201:;
{u32 a=esi,b=0x540be400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc8218;}
L1cc8209:;
edx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx*2+0x391bfb1u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8224;
L1cc8218:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc8224;}
L1cc821c:;
{u32 a=esi,b=0x3b9aca00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc822e;}
L1cc8224:;
eax=(eax&0xffffff00u)|(u8)(M8(edi*2+0x391bfb0u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1cc822e:;
eax=M8(edi*2+0x391bfb1u,0);
edx=M32(ebp-0x14u,0);
M8(ecx,0)=(u8)eax;
eax=M8(edx*2+0x391bfb0u,0);
M8(ecx,1)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
edx=M32(ebp-0x1cu,0);
M8(ecx,2)=(u8)eax;
eax=M8(edx+0x391bfb0u,0);
M8(ecx,3)=(u8)eax;
eax=M8(edx+0x391bfb1u,0);
edx=M32(ebp-0x24u,0);
M8(ecx,4)=(u8)eax;
eax=M8(edx*2+0x391bfb0u,0);
M8(ecx,5)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(ecx,6)=(u8)eax;
eax=M8(ebx*2+0x391bfb0u,0);
M8(ecx,7)=(u8)eax;
eax=M8(ebx*2+0x391bfb1u,0);
M8(ecx,8)=(u8)eax;
eax=(ecx+9);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc82a1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x2386f2u;
esp-=4;M32(esp,0)=0x6fc10000u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1cc82b3)g_esp=esp;eax=f_269e100(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
M32(ebp-0x10u,0)=ebx;
ebx=M32(esp,0);esp+=4;

M32(ebp-0x4u,0)=ecx;
ebx=eax;
M32(ebp,12)=edx;
ecx=(esi+1);
M32(ebp,12)=ecx;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc82d5;}
L1cc82cb:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(esi,0)=(u8)ebx;
goto L1cc8359;
L1cc82d5:;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc82f1;}
L1cc82da:;
eax=M8(ebx*2+0x391bfb0u,0);
M8(esi,0)=(u8)eax;
eax=M8(ebx*2+0x391bfb1u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1cc8356;
L1cc82f1:;
eax=0x51eb851fu;
edi=ebx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
edi=edi-eax;
{u32 a=ebx,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8329;}
L1cc830a:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(esi,0)=(u8)edx;
eax=M8(edi*2+0x391bfb0u,0);
M8(ecx,0)=(u8)eax;
eax=M8(edi*2+0x391bfb1u,0);
M8(ecx,1)=(u8)eax;
ecx=ecx+0x2u;
goto L1cc8356;
L1cc8329:;
eax=M8(edx*2+0x391bfb0u,0);
M8(esi,0)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(ecx,0)=(u8)eax;
eax=M8(edi*2+0x391bfb0u,0);
M8(ecx,1)=(u8)eax;
eax=M8(edi*2+0x391bfb1u,0);
M8(ecx,2)=(u8)eax;
ecx=ecx+0x3u;
L1cc8356:;
M32(ebp,12)=ecx;
L1cc8359:;
eax=M32(ebp-0x4u,0);
ebx=0x8461cefdu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=0xabcc7711u;
M32(ebp-0x28u,0)=eax;
esi=edx;
eax=M32(ebp-0x4u,0);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x10u,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(ebp-0x10u,0);
edx=0xabcc7711u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x24u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x20u,0)=edi;
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 t=(ebp-0x8u);u32 b=ebx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=26,b=edx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=ebx*0x5f5e100u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0xd1b71759u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x2710u;
ebx=ebx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi*0x64u;
ecx=ecx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+ecx;
edi=edx;
M32(ebp-0x24u,0)=ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edi*0x64u;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x4u,0);
ebx=ebx-eax;
eax=0xd1b71759u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=ebx+ebx;
M32(ebp-0x8u,0)=ebx;
ebx=edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx*0x2710u;
edi=edi-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x64u;
ebx=ebx-eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
edi=edi-eax;
eax=M8(esi*2+0x391bfb0u,0);
edi=edi+edi;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp,12);
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,0)=(u8)eax;
eax=M8(esi*2+0x391bfb1u,0);
esi=M32(ebp,12);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=esi;
esi=M32(ebp-0x24u,0);
edi=M32(ebp,12);
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(esi+0x391bfb0u,0);
M8(edi,0)=(u8)eax;
eax=M8(esi+0x391bfb1u,0);
esi=M32(ebp,12);
edi=M32(ebp-0x1cu,0);
M8(esi,0)=(u8)eax;
eax=M8(edi*2+0x391bfb0u,0);
M8(esi,1)=(u8)eax;
esi=esi+0x2u;
eax=M8(edi*2+0x391bfb1u,0);
edi=esi;
M32(ebp,12)=esi;
esi=M32(ebp-0x8u,0);
M8(edi,0)=(u8)eax;
eax=M8(esi+0x391bfb0u,0);
M8(edi,1)=(u8)eax;
eax=M8(esi+0x391bfb1u,0);
M8(edi,2)=(u8)eax;
eax=M8(ecx*2+0x391bfb0u,0);
M8(edi,3)=(u8)eax;
eax=M8(ecx*2+0x391bfb1u,0);
ecx=M32(ebp-0x4u,0);
M8(edi,4)=(u8)eax;
eax=M8(ebx*2+0x391bfb0u,0);
M8(edi,5)=(u8)eax;
eax=M8(ebx*2+0x391bfb1u,0);
M8(edi,6)=(u8)eax;
eax=M8(edx*2+0x391bfb0u,0);
M8(edi,7)=(u8)eax;
eax=M8(edx*2+0x391bfb1u,0);
M8(edi,8)=(u8)eax;
eax=M8(ecx+0x391bfb0u,0);
M8(edi,9)=(u8)eax;
eax=M8(ecx+0x391bfb1u,0);
M8(edi,10)=(u8)eax;
eax=(edi+11);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
