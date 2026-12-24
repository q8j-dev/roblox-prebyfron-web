#include "web.h"
u32 f_22f7ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f7ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,24);
x2=(V){0,0,0,0};
M32(esp,4)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f7b3d;}
L22f7af9:;
edi=M32(ecx,20);
eax=M32(ecx,12);
ecx=M32(ecx,16);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(ebp,16);
edx=(ecx+eax*4);
ecx=M32(esp,8);
eax=M32(ebp,12);
ecx=M32(ecx,8);
eax=(ecx+eax*4);
ecx=M32(esp,12);
L22f7b23:;
x1=MV(eax,0);
eax=eax+ecx;
x0=v_d(M32(edx,0));
edx=edx+edi;
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7b23;}
L22f7b3d:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_22f7b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f7b50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x128u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=edx;
eax=M32(eax,4);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x60u,0)=esi;
edx=M32(edi,0);
ecx=edx;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x44u,0)=eax;
M32(ebp-0x24u,0)=ecx;
if(((i32)fr==0)){goto L22f7b93;}
L22f7b8e:;
ecx=ecx|0xffffffffu;
goto L22f7ba7;
L22f7b93:;
eax=edx;
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x44u,0);
L22f7ba7:;
edx=esi;
M32(ebp-0x18u,0)=ecx;
edx=edx-ecx;
edx=edx&0xfffffffcu;
edx=edx+ecx;
M32(ebp-0x20u,0)=edx;
edx=edx+0xfffffff5u;
M32(ebp-0x94u,0)=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f7bcb;}
L22f7bc6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f7bcb:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x44u,0)=eax;
if(!((i32)fr==0)){goto L22f7bde;}
L22f7bd5:;
M32(ebp-0x4cu,0)=0x0u;
goto L22f7bea;
L22f7bde:;
edx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
L22f7bea:;
eax=M32(ebx,8);
eax=M32(eax,0);
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22f7bf8;}
L22f7bf3:;
edx=edx|0xffffffffu;
goto L22f7c07;
L22f7bf8:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L22f7c07:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f7c12;}
L22f7c0d:;
eax=eax|0xffffffffu;
goto L22f7c2d;
L22f7c12:;
eax=M32(edi,0);
edi=M32(ebp-0x40u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,12);
eax=M32(ebp-0x24u,0);
L22f7c2d:;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22f7ce1;}
L22f7c3c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f7ce1;}
L22f7c44:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22f7ce1;}
L22f7c4c:;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f7ce1;}
L22f7c55:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=0x0u;

L22f7c60:;
eax=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L22f7c6e;}
L22f7c69:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L22f7c6e:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f7c93;}
L22f7c72:;
eax=M32(ebp-0x2cu,0);
edx=edx+esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f7c60;}
L22f7c80:;
ecx=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7c96;}
L22f7c87:;
eax=0x3u;
ecx=0;
M32(ebp-0x4cu,0)=eax;
goto L22f7ca0;
L22f7c93:;
ecx=M32(ebp-0x2cu,0);
L22f7c96:;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x40u,0);}
L22f7ca0:;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7cbc;}
L22f7ca8:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7cbc;}
L22f7cad:;
M32(ebp-0x68u,0)=0x3u;
M32(ebp-0x8cu,0)=esi;
goto L22f7d0a;
L22f7cbc:;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x68u,0)=0x1u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7cf9;}
L22f7cce:;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22f7cf9;}
L22f7cd9:;
M32(ebp-0x8cu,0)=esi;
goto L22f7d0a;
L22f7ce1:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x4cu,0)=0x3u;
L22f7cf9:;
M32(ebp-0x8cu,0)=0x3u;
M32(ebp-0x68u,0)=0x1u;
L22f7d0a:;
eax=M32(ebp-0x40u,0);
x4=v_d(M32(ebx,24));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ecx+eax*4);
M32(ebp-0x44u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f84b7;}
L22f7d2b:;
edi=M32(ebx,20);
ecx=ecx+0x2u;
edx=M32(ebp-0x2cu,0);
eax=edi;
esi=M32(ebx,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=edx;
eax=eax*edi;
M32(ebp-0x3cu,0)=ecx;
eax=(esi+eax*4);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x8cu,0);
eax=eax+edx;
eax=eax*edi;
eax=(esi+eax*4);
M32(ebp-0x24u,0)=eax;
eax=ecx;
eax=eax*edi;
eax=(esi+eax*4);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x68u,0);
eax=eax+edx;
edx=esi;
eax=eax*edi;
eax=(edx+eax*4);
M32(ebp-0x64u,0)=eax;

L22f7d80:;
eax=M32(ebx,8);
x0=(V){0,0,0,0};
x6=(V){0,0,0,0};
M32(ebp-0x88u,0)=x0[0];
x7=(V){0,0,0,0};
M32(ebp-0x80u,0)=x6[0];
x5=(V){0,0,0,0};
M32(ebp-0x50u,0)=x7[0];
edi=M32(eax,4);
x2=(V){0,0,0,0};
edx=M32(eax,0);
x3=(V){0,0,0,0};
eax=(ecx-0x2u);
M32(ebp-0x84u,0)=x0[0];
eax=eax*edi;
x4=(V){0,0,0,0};
MV(ebp-0xf0u,0)=x5;
MV(ebp-0x100u,0)=x2;
MV(ebp-0xc0u,0)=x3;
MV(ebp-0xe0u,0)=x4;
esi=(edx+eax*4);
eax=M32(ebp-0x68u,0);
eax=eax+0xfffffffeu;
M32(ebp-0x5cu,0)=esi;
eax=eax+ecx;
ecx=edi;
ecx=ecx*M32(ebp-0x3cu,0);
eax=eax*edi;
ecx=(edx+ecx*4);
eax=(edx+eax*4);
M32(ebp-0x54u,0)=ecx;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x8cu,0);
eax=eax+0xfffffffeu;
edx=edx+eax;
eax=M32(ebx,8);
edx=edx*edi;
edi=M32(eax,0);
eax=M32(ebp-0x1cu,0);
edx=(edi+edx*4);
edi=M32(ebp-0x18u,0);
M32(ebp-0x58u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f7ed3;}
L22f7e26:;
edi=M32(ebx,12);
x4=x0;
x3=x0;
eax=M32(edi,4);
edi=M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x80u,0)=edi;
edi=esi;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x1cu,0);
edi=edi-eax;
M32(ebp-0x10u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0x18u,0);
edx=edx-eax;
esi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x80u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x34u,0)=edx;

L22f7e60:;
x1=v_d(M32(edi,0));
edi=edi+M32(ebp-0xcu,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+eax,0)));
x6=S_addss(x6,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x1=S_mulss(x1,v_d(M32(edx+eax,0)));
eax=eax+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=S_addss(x4,x0);
x3=S_addss(x3,x1);
if((fa!=fb)){goto L22f7e60;}
L22f7e9c:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x58u,0);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x18u,0);
M32(ebp-0x84u,0)=x3[0];
x3=MV(ebp-0xc0u,0);
M32(ebp-0x88u,0)=x4[0];
x4=MV(ebp-0xe0u,0);
M32(ebp-0x50u,0)=x7[0];
M32(ebp-0x80u,0)=x6[0];
L22f7ed3:;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f83ae;}
L22f7edc:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0xcu,0)=eax;
{u32 t=(ebp-0xcu);u32 b=0x0u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa==fb)){goto L22f82a0;}
L22f7eef:;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L22f820b;}
L22f7ef9:;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L22f7f9b;}
L22f7f03:;
edi=(eax+edi*4);
eax=M32(ebx,12);
M32(ebp-0x14u,0)=edi;
edi=M32(eax,4);
M32(ebp-0xcu,0)=edi;
edi=edi*M32(ebp-0x18u,0);
{u32 t=(ebp-0xcu);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x10u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x10u,0);
eax=(edi+eax*4);
edi=esi;
M32(ebp-0x10u,0)=eax;
esi=ecx;
eax=M32(ebp-0x1cu,0);
ecx=edx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x34u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0x20u,0);
edi=edi-M32(ebp-0x18u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x14u,0);

L22f7f60:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
eax=eax+M32(ebp-0xcu,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f7f60;}
L22f7f96:;
goto L22f8336;
L22f7f9b:;
x0=MV(ecx+edi*4-0x8u,0);
x6=MV(edx+edi*4-0xcu,0);
x7=MV(eax+edi*4-0x4u,0);
M32(ebp-0xcu,0)=edi;
MV(ebp-0xb0u,0)=x0;
MV(ebp-0xd0u,0)=x6;
{u32 a=edi,b=M32(ebp-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f816c;}
L22f7fc7:;
esi=M32(ebx,12);
edi=M32(esi,4);
esi=M32(esi,0);
M32(ebp-0x28u,0)=esi;
esi=edi;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x18u,0);
edi=edi*esi;
eax=(esi+5);
eax=(edx+eax*4);
M32(ebp-0x30u,0)=eax;
eax=(esi+6);
eax=(ecx+eax*4);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x1cu,0);
ecx=ecx+0x1cu;
M32(ebp-0x8u,0)=eax;
ecx=(ecx+esi*4);
esi=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
eax=(esi+edi*4);
edi=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=eax;
edi=edi+0x4u;
eax=M32(ebx,12);
edi=edi*M32(eax,4);
eax=(esi+edi*4);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;

L22f8030:;
eax=M32(ebp-0x34u,0);
x4=MV(edx-0x10u,0);
x5=MV(esi+edi*4,0);
MV(ebp-0x110u,0)=x4;
x1=MV(eax,0);
eax=M32(ebp-0x4u,0);
x5=S_mulps(x5,x1);
{u32 t=(ebp-0x4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(eax-0x10u,0);
x2=MV(eax,0);
x7=v_ss(x7,x0);
x0=v_ss(x0,x2);
eax=M32(ebp-0x14u,0);
MV(ebp-0x120u,0)=x2;
x2=S_pshufd(x2,x0,57);
x0=MV(ebp-0xb0u,0);
x0=S_movhlps(x0,x0);
x6=S_pshufd(x6,x7,57);
x7=MV(ecx-0x10u,0);
x0=S_movlhps(x0,x7);
x0=S_mulps(x0,x1);
x5=S_addps(x5,MV(ebp-0xf0u,0));
x6=S_mulps(x6,x1);
x3=x0;
x7=S_movhlps(x7,x7);
x0=MV(ecx,0);
ecx=ecx+0x20u;
MV(ebp-0xb0u,0)=x0;
x0=MV(ebp-0xd0u,0);
x6=S_addps(x6,MV(ebp-0x100u,0));
x0=v_ss(x0,x4);
x0=S_shufps(x0,x4,147);
x0=S_mulps(x0,x1);
x1=MV(eax,0);
x3=S_addps(x3,MV(ebp-0xc0u,0));
eax=M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x10u,0);
x4=x0;
x0=MV(edx,0);
edx=edx+0x20u;
x4=S_addps(x4,MV(ebp-0xe0u,0));
MV(ebp-0xd0u,0)=x0;
x0=MV(esi+edi*4,16);
edi=edi+0x8u;
x0=S_mulps(x0,x1);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x10u,0);
x2=S_mulps(x2,x1);
M32(ebp-0x14u,0)=eax;
x5=S_addps(x5,x0);
x0=MV(ebp-0xb0u,0);
eax=M32(ebp-0x1cu,0);
x7=S_movlhps(x7,x0);
x2=S_addps(x2,x6);
x6=MV(ebp-0xd0u,0);
x0=MV(ebp-0x110u,0);
x0=v_ss(x0,x6);
x7=S_mulps(x7,x1);
x0=S_shufps(x0,x6,147);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x7);
x7=MV(ebp-0x120u,0);
MV(ebp-0xf0u,0)=x5;
MV(ebp-0x100u,0)=x2;
x4=S_addps(x4,x0);
MV(ebp-0xc0u,0)=x3;
MV(ebp-0xe0u,0)=x4;
{u32 a=edi,b=M32(ebp-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f8030;}
L22f8161:;
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x58u,0);
M32(ebp-0xcu,0)=edi;
goto L22f816f;
L22f816c:;
edi=M32(ebp-0xcu,0);
L22f816f:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8342;}
L22f8178:;
edi=(eax+edi*4);
eax=M32(ebx,12);
M32(ebp-0x28u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edi;
edi=edi*M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x8u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x8u,0);
eax=(edi+eax*4);
edi=esi;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x1cu,0);
edi=edi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0x20u,0);
edx=edx-eax;
edi=edi-M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
esi=M32(ebp-0x30u,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=edx;

L22f81d0:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
x0=S_mulps(x0,x1);
eax=eax+M32(ebp-0x4u,0);
x5=S_addps(x5,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f81d0;}
L22f8206:;
goto L22f8336;
L22f820b:;
edi=(eax+edi*4);
eax=M32(ebx,12);
M32(ebp-0x28u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edi;
edi=edi*M32(ebp-0x18u,0);
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x8u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x8u,0);
eax=(edi+eax*4);
edi=esi;
M32(ebp-0x8u,0)=eax;
esi=ecx;
eax=M32(ebp-0x1cu,0);
ecx=edx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0x20u,0);
edi=edi-M32(ebp-0x18u,0);
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x28u,0);
L22f8265:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
x0=S_mulps(x0,x1);
eax=eax+M32(ebp-0x4u,0);
x5=S_addps(x5,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edx+edi,0);
edi=edi+0x10u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f8265;}
L22f829b:;
goto L22f8336;
L22f82a0:;
edi=(eax+edi*4);
eax=M32(ebx,12);
M32(ebp-0x28u,0)=edi;
edi=M32(eax,4);
M32(ebp-0x4u,0)=edi;
edi=edi*M32(ebp-0x18u,0);
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x8u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x8u,0);
eax=(edi+eax*4);
edi=esi;
M32(ebp-0x8u,0)=eax;
esi=ecx;
eax=M32(ebp-0x1cu,0);
ecx=edx;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x30u,0)=edi;
ecx=ecx-eax;
edi=M32(ebp-0x20u,0);
edi=edi-M32(ebp-0x18u,0);
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x28u,0);

L22f8300:;
x1=MV(eax,0);
x0=MV(esi+edi,0);
x0=S_mulps(x0,x1);
eax=eax+M32(ebp-0x4u,0);
x5=S_addps(x5,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(ecx+edi,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(edx+edi,0);
x0=S_mulps(x0,x1);
edi=edi+0x10u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=S_addps(x4,x0);
if((fa!=fb)){goto L22f8300;}
L22f8336:;
esi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x54u,0);
eax=M32(ebp-0x1cu,0);
L22f8342:;
x1=x5;
x1=S_movhlps(x1,x5);
x1=S_addps(x1,x5);
x6=x1;
x6=S_shufps(x6,x1,1);
x6=S_addss(x6,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x6=S_addss(x6,v_d(M32(ebp-0x80u,0)));
x7=x1;
x7=S_shufps(x7,x1,1);
x7=S_addss(x7,x1);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x7=S_addss(x7,v_d(M32(ebp-0x50u,0)));
x2=x1;
x2=S_shufps(x2,x1,1);
x2=S_addss(x2,x1);
x1=x4;
x1=S_movhlps(x1,x4);
x1=S_addps(x1,x4);
x2=S_addss(x2,v_d(M32(ebp-0x88u,0)));
x3=x1;
x3=S_shufps(x3,x1,1);
x3=S_addss(x3,x1);
x3=S_addss(x3,v_d(M32(ebp-0x84u,0)));
goto L22f83be;
L22f83ae:;
x2=v_d(M32(ebp-0x88u,0));
x3=v_d(M32(ebp-0x84u,0));
L22f83be:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f843f;}
L22f83c6:;
edi=(eax+edi*4);
eax=M32(ebx,12);
M32(ebp-0x28u,0)=edi;
edi=M32(eax,4);
eax=(edi*4);
edi=edi*M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x8u,0)=edi;
edi=M32(eax,0);
eax=M32(ebp-0x8u,0);
edi=(edi+eax*4);
eax=M32(ebp-0x1cu,0);
esi=esi-eax;
ecx=ecx-eax;
edx=edx-eax;
eax=M32(ebp-0x60u,0);
eax=eax-M32(ebp-0x20u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x28u,0);
L22f8403:;
x1=v_d(M32(edi,0));
edi=edi+M32(ebp-0x30u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+eax,0)));
x6=S_addss(x6,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x1=S_mulss(x1,v_d(M32(edx+eax,0)));
eax=eax+0x4u;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,x0);
x3=S_addss(x3,x1);
if((fa!=fb)){goto L22f8403;}
L22f843f:;
x4=v_d(M32(ebx,24));
ecx=M32(ebp-0x90u,0);
edi=M32(ebp-0x64u,0);
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x24u,0);
eax=M32(ebp-0x38u,0);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x6=S_addss(x6,v_d(M32(ecx,0)));
x2=S_mulss(x2,x4);
x3=S_mulss(x3,x4);
M32(ecx,0)=x6[0];
ecx=ecx+eax;
x7=S_addss(x7,v_d(M32(edi,0)));
M32(ebp-0x90u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
ecx=ecx+0x4u;
M32(ebp-0x3cu,0)=ecx;
M32(edi,0)=x7[0];
edi=edi+eax;
x2=S_addss(x2,v_d(M32(esi,0)));
M32(ebp-0x64u,0)=edi;
M32(esi,0)=x2[0];
esi=esi+eax;
x3=S_addss(x3,v_d(M32(edx,0)));
M32(ebp-0x48u,0)=esi;
M32(edx,0)=x3[0];
edx=edx+eax;
M32(ebp-0x24u,0)=edx;
eax=(ecx-0x2u);
edx=M32(ebp-0x44u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f7d80;}
L22f84b4:;
edi=M32(ebx,12);
L22f84b7:;
eax=M32(ebp-0x2cu,0);
x5=(V){0,0,0,0};

L22f84c0:;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f87eb;}
L22f84c9:;
ecx=M32(ebx,16);
eax=edx;
eax=eax*M32(ebx,20);
eax=(ecx+eax*4);
M32(ebp-0x64u,0)=eax;

L22f84e0:;
eax=M32(ebx,8);
x2=x5;
esi=M32(ebp-0x18u,0);
x3=(V){0,0,0,0};
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx*edx;
edx=0;
eax=(eax+ecx*4);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f8635;}
L22f8505:;
edx=M32(edi,4);
esi=(eax+8);
ecx=M32(edi,0);
edi=edx;
M32(ebp-0x3cu,0)=ecx;
eax=ecx;
M32(ebp-0x38u,0)=ecx;
ecx=(edx+edx*2);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(eax+ecx*4);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x8u,0)=eax;
eax=(ecx+edx*8);
M32(ebp-0x24u,0)=eax;
eax=(ecx+edx*4);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0xfffffffcu;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x48u,0)=ecx;
edx=(ecx*4);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x8u,0);

L22f8550:;
x1=v_d(M32(esi-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
eax=eax+edi;
ecx=M32(ebp-0x4u,0);
x0=v_d(M32(esi-0x4u,0));
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_addss(x2,x1);
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=M32(ebp-0x24u,0);
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,0));
ecx=ecx+edi;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(ebp-0x24u,0)=ecx;
x2=S_addss(x2,x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(edx,0)));
esi=esi+0x10u;
edx=edx+edi;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,x0);
if((fa!=fb)){goto L22f8550;}
L22f859e:;
edx=M32(ebp-0x28u,0);
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f85e4;}
L22f85ab:;
edi=M32(ebx,12);
L22f85ae:;
ecx=M32(edi,4);
edi=(ecx*4);
ecx=ecx*edx;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x3cu,0);
ecx=(edi+ecx*4);
edi=M32(ebp-0x38u,0);

L22f85d0:;
x0=v_d(M32(eax+edx*4,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+edi;
x2=S_addss(x2,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f85d0;}
L22f85e4:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8691;}
L22f85ef:;
ecx=M32(ebx,12);
edx=(eax+esi*4);
edi=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x20u,0);
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22f8643;}
L22f8605:;
M32(ebp-0x4u,0)=ecx;
edx=esi;
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=ecx*esi;
esi=M32(ebp-0x24u,0);
ecx=(esi+ecx*4);
esi=M32(ebp-0x4u,0);

L22f8620:;
x1=MV(eax+edx*4,0);
edx=edx+0x4u;
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+esi;
x3=S_addps(x3,x1);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f8620;}
L22f8633:;
goto L22f8679;
L22f8635:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f85e4;}
L22f8639:;
ecx=M32(edi,0);
M32(ebp-0x3cu,0)=ecx;
goto L22f85ae;
L22f8643:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x4u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=ecx*esi;
ecx=(eax+ecx*4);
eax=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=ecx;
ecx=edi;
ecx=ecx-esi;
esi=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L22f8665:;
x1=MV(edx,0);
edx=edx+0x10u;
x1=S_mulps(x1,MV(esi,0));
esi=esi+M32(ebp-0x4u,0);
x3=S_addps(x3,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8665;}
L22f8679:;
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,1);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
L22f8691:;
ecx=M32(ebp-0x60u,0);
edx=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f87b7;}
L22f869e:;
ecx=ecx-edi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f877e;}
L22f86a9:;
ecx=M32(ebx,12);
edx=(edi+2);
edi=(eax+edx*4);
esi=M32(ecx,4);
ecx=M32(ecx,0);
M32(ebp-0x4u,0)=ecx;
ecx=esi;
eax=M32(ebp-0x4u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
ecx=esi;
ecx=ecx*M32(ebp-0x20u,0);
ecx=(eax+ecx*4);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x3u;
ecx=ecx*esi;
eax=(eax+ecx*4);
ecx=esi;
ecx=ecx*edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=(eax+ecx*4);
ecx=(edx+1);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=ecx*esi;
esi=M32(ebp-0x60u,0);
esi=esi-edx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
eax=(eax+ecx*4);
ecx=M32(ebp-0x38u,0);
edx=(edx+esi*4);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x28u,0);

L22f8720:;
x1=v_d(M32(edi-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
eax=eax+ecx;
esi=M32(ebp-0x4u,0);
x0=v_d(M32(edi-0x4u,0));
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_addss(x2,x1);
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=M32(ebp-0x24u,0);
x2=S_addss(x2,x0);
x0=v_d(M32(esi,0));
esi=esi+ecx;
x0=S_mulss(x0,v_d(M32(edi,0)));
M32(ebp-0x24u,0)=esi;
x2=S_addss(x2,x0);
x0=v_d(M32(edi,4));
x0=S_mulss(x0,v_d(M32(edx,0)));
edi=edi+0x10u;
edx=edx+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,x0);
if((fa!=fb)){goto L22f8720;}
L22f876e:;
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x14u,0);
edi=M32(ebx,12);
{u32 a=edx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f8781;}
L22f877c:;
goto L22f87ba;
L22f877e:;
edi=M32(ebx,12);
L22f8781:;
ecx=M32(edi,4);
esi=(ecx*4);
ecx=ecx*edx;
M32(ebp-0x38u,0)=esi;
esi=M32(edi,0);
ecx=(esi+ecx*4);
esi=M32(ebp-0x60u,0);

L22f87a0:;
x0=v_d(M32(eax+edx*4,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+M32(ebp-0x38u,0);
x2=S_addss(x2,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f87a0;}
L22f87b5:;
goto L22f87ba;
L22f87b7:;
edi=M32(ebx,12);
L22f87ba:;
eax=M32(ebp-0x64u,0);
esi=M32(ebx,20);
edx=M32(ebp-0x44u,0);
x2=S_mulss(x2,x4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x44u,0)=edx;
ecx=(esi*4);
x2=S_addss(x2,v_d(M32(eax,0)));
M32(eax,0)=x2[0];
eax=eax+ecx;
M32(ebp-0x64u,0)=eax;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f84e0;}
L22f87e8:;
eax=M32(ebp-0x2cu,0);
L22f87eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f8801;}
L22f87ef:;
edx=0;
M32(ebp-0x40u,0)=eax;
eax=0;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x2cu,0)=eax;
goto L22f84c0;
L22f8801:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
