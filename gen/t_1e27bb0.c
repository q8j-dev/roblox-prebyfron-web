#include "web.h"
u32 f_1b00a10(u32,u32);
u32 f_1e27a30(u32,u32);
u32 f_1e28280(u32,u32);
u32 f_1e27bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e27bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27e6b;}
L1e27bc6:;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e27bca);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
M32(ebp-0xcu,0)=edi;
eax=(edi*4);
esp=(esp-eax)&0xfffffff0u;
eax=(edi*4);
esi=esp;
esp=(esp-eax)&0xfffffff0u;
M32(ebp-0x14u,0)=0x0u;
eax=esp;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e27d81;}
L1e27bfc:;
esi=esi-eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=esi;
L1e27c04:;
edi=M32(ebx,40);
edx=M32(ebx,36);
ecx=M32(ebp,16);
M32(ebp-0x10u,0)=edi;
CP(0x1e27c15)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e27c4b;}
L1e27c19:;
ecx=M32(ebx,32);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e27c3b;}
L1e27c23:;
ebx=M32(ebx,8);
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx&0x7fffu;
esi=esi&0x7fffu;
ebx=ebx-ecx;
goto L1e27c50;
L1e27c3b:;
eax=M32(ebx,28);
esi=(ecx-0x1u);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
goto L1e27d42;
L1e27c4b:;
ebx=M32(ebx,8);
esi=0;
L1e27c50:;
ecx=M32(ebp,16);
edx=edi;
CP(0x1e27c5a)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e27c7d;}
L1e27c60:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27e81;}
L1e27c69:;
ecx=M32(ebp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=edi;
M32(ebp-0x10u,0)=edi;
CP(0x1e27c77)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e27c60;}
L1e27c7d:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
M32(ebp-0x1cu,0)=edx;
edx=ebx;
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27d30;}
L1e27ceb:;
eax=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
ecx=M32(eax,20);
M32(ebp-0x20u,0)=ecx;

L1e27d00:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=0x0u;
eax=(edx+esi);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa>fb)){eax=M32(ebp-0x1cu,0);}
esi=esi+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
ebx=ebx-eax;
edx=ebx;
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e27d00;}
L1e27d2d:;
edi=M32(ebp-0x10u,0);
L1e27d30:;
ebx=M32(ebp,8);
eax=M32(ebx,28);
edx=(u32)(i32)(i8)M8(eax+esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e27e77;}
L1e27d42:;
ecx=M32(ebp,16);
CP(0x1e27d4a)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
M32(eax+edx,0)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e27e8e;}
L1e27d5c:;
ecx=M32(ebx,0);
eax=M32(ebx,16);
edi=M32(ebp-0xcu,0);
ecx=ecx*esi;
esi=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=esi;
eax=(eax+ecx*4);
M32(edx,0)=eax;
edx=edx+0x4u;
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27c04;}
L1e27d81:;
eax=0;
esi=0;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27e6b;}
L1e27d90:;
ecx=M32(ebp,12);
ecx=ecx+0x8u;
M32(ebp-0x4u,0)=ecx;

L1e27da0:;
edx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27e1c;}
L1e27da7:;
ebx=M32(ebp-0xcu,0);
edi=esp;
ebx=ebx+0xfffffffcu;
edi=edi+0x8u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(ebx*4);

L1e27dc0:;
eax=M32(edi-0x8u,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx-0x8u,0)));
eax=M32(edi-0x4u,0);
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
eax=M32(edi,0);
M32(ecx-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
eax=M32(edi,4);
edi=edi+0x10u;
M32(ecx,0)=x0[0];
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e27dc0;}
L1e27e10:;
ebx=M32(ebp,8);
edi=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L1e27e1c:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e27e51;}
L1e27e20:;
ecx=M32(ebp,12);
eax=eax+edx;
ebx=esp;
ecx=(ecx+eax*4);

L1e27e30:;
eax=M32(ebx+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27e30;}
L1e27e48:;
ebx=M32(ebp,8);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L1e27e51:;
edx=(edi*4);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+edi;
ecx=ecx+edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27da0;}
L1e27e6b:;
eax=0;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e27e77:;
ecx=M32(ebp,16);
edx=edi;
CP(0x1e27e81)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1e27e81:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
M32(eax+ecx,0)=0xffffffffu;
L1e27e8e:;
eax=eax|0xffffffffu;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e27ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e27ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27f0a;}
L1e27eb0:;
esi=0;
{u32 a=M32(edi,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27f13;}
L1e27eb7:;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27f0a;}
L1e27ebc:;
ebx=M32(ebp,12);

L1e27ec0:;
edx=M32(ebp,16);
ecx=edi;
CP(0x1e27eca)g_esp=esp;eax=f_1e27a30(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e28035;}
L1e27ed3:;
edx=M32(edi,0);
ecx=edx;
ecx=ecx*eax;
eax=M32(edi,16);
ecx=(eax+ecx*4);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e27f05;}
L1e27ee6:;

L1e27ef0:;
x0=v_d(M32(ecx+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27ef0;}
L1e27f05:;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27ec0;}
L1e27f0a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e27f13:;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e27f0a;}
L1e27f18:;
ebx=M32(ebp,12);

L1e27f20:;
edx=M32(ebp,16);
ecx=edi;
CP(0x1e27f2a)g_esp=esp;eax=f_1e27a30(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e28035;}
L1e27f35:;
ecx=M32(edi,0);
eax=ecx;
eax=eax*edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=0;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e28023;}
L1e27f4b:;
switch(ecx){case 0:goto L1e2800e;case 1:goto L1e27ff3;case 2:goto L1e27fd8;case 3:goto L1e27fbd;case 4:goto L1e27fa2;case 5:goto L1e27f87;case 6:goto L1e27f6c;case 7:goto L1e27f52;default:BADJMP(0x1e27f4b,ecx);}
L1e27f52:;
ecx=M32(edi,16);
edx=0x1u;
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e27f6f;
L1e27f6c:;
ecx=M32(edi,16);
L1e27f6f:;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=M32(ebp-0x4u,0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e27f8a;
L1e27f87:;
ecx=M32(edi,16);
L1e27f8a:;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=M32(ebp-0x4u,0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e27fa5;
L1e27fa2:;
ecx=M32(edi,16);
L1e27fa5:;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=M32(ebp-0x4u,0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e27fc0;
L1e27fbd:;
ecx=M32(edi,16);
L1e27fc0:;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=M32(ebp-0x4u,0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e27fdb;
L1e27fd8:;
ecx=M32(edi,16);
L1e27fdb:;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=M32(ebp-0x4u,0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e27ff6;
L1e27ff3:;
ecx=M32(edi,16);
L1e27ff6:;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=M32(ebp-0x4u,0);
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1e28011;
L1e2800e:;
ecx=M32(edi,16);
L1e28011:;
eax=eax+edx;
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
L1e28023:;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e27f20;}
L1e2802c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e28035:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
