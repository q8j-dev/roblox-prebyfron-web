#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8e4de0(u32,u32);
u32 f_c2ef90(u32,u32);
u32 f_c6bbb0(u32,u32);
u32 f_c6d5a0(u32,u32);
u32 f_cf7910(u32,u32);
u32 f_cf7c00(u32,u32);
u32 f_cf84d0(u32,u32);
u32 f_d60ae0(u32,u32);
u32 f_d61340(u32,u32);
u32 f_d6d520(u32,u32);
u32 f_d6dbc0(u32,u32);
u32 f_d6e190(u32,u32);
u32 f_10eb620(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_cf7875(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf7875:;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x4u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf787f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=0x3u;
SG(ebx);CP(0xcf788b)g_esp=esp;eax=f_10eb620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
CP(0xcf7896)g_esp=esp;eax=f_cf7910(ecx,edx);esp+=4;edx=RG(edx);
eax=0xcf789cu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cf7910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lcf7910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=ebx|0xffffffffu;
esi=M32(edi,1020);
M32(edi,1016)=0x0u;
M32(edi,1020)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf795c;}
Lcf793d:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf795c;}
Lcf7946:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf794c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf795c;}
Lcf7955:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf795c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf795c:;
esi=M32(edi,1028);
M32(edi,1024)=0x0u;
M32(edi,1028)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7998;}
Lcf797a:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf7998;}
Lcf7983:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf7989)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lcf7998;}
Lcf7991:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf7998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf7998:;
eax=M32(edi,48);
ecx=(edi+1032);
eax=M32(eax,1816);
eax=eax+0x48u;
esp-=4;M32(esp,0)=eax;
CP(0xcf79b0)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cf79c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcf79c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,72);
esi=M32(edi,68);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf79e4;}
Lcf79d3:;
ecx=M32(esi,0);
ecx=ecx+0x78u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xcf79dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf79d3;}
Lcf79e4:;
ebx=M32(edi,84);
esi=M32(edi,80);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7a01;}
Lcf79ee:;

Lcf79f0:;
ecx=M32(esi,0);
ecx=ecx+0x78u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xcf79fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf79f0;}
Lcf7a01:;
eax=M32(edi,100);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7a2f;}
Lcf7a12:;
ecx=M32(eax,20);
eax=M32(ecx,120);
ecx=ecx+0x78u;
{u32 t=M32(eax,8);CP(0xcf7a1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x4u);
CP(0xcf7a26)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7a12;}
Lcf7a2f:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cf7a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcf7a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,72);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,68);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7a7d;}
Lcf7a62:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0xcf7a6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7a62;}
Lcf7a7a:;
ecx=M32(ebp-0x4u,0);
Lcf7a7d:;
eax=M32(ecx,84);
esi=M32(ecx,80);
M32(ebp,20)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7aab;}
Lcf7a8a:;

Lcf7a90:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0xcf7a9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7a90;}
Lcf7aa8:;
ecx=M32(ebp-0x4u,0);
Lcf7aab:;
eax=M32(ecx,100);
eax=M32(eax,0);
M32(ebp,20)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7adf;}
Lcf7ab9:;
esi=M32(ebp,12);

Lcf7ac0:;
ecx=M32(eax,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0xcf7ace)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp+20);
CP(0xcf7ad6)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7ac0;}
Lcf7adf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_cf7af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf7af0:;
eax=M32(ecx,92);
esp+=4;g_esp=esp;return eax;
}
u32 f_cf7b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcf7b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,72);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,68);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7b6e;}
Lcf7b1c:;

Lcf7b20:;
ecx=M32(edi,0);
eax=M32(ecx,160);
esi=M32(ecx,164);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7b63;}
Lcf7b32:;
edx=M32(eax,4);
ecx=M32(edx,12);
{u32 a=ecx,b=M32(edx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7b50;}
Lcf7b3d:;
ecx=M32(eax,0);
ecx=M32(ecx,196);
ecx=M16(ecx,536);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7b59;}
Lcf7b50:;
eax=eax+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7b32;}
Lcf7b57:;
goto Lcf7b63;
Lcf7b59:;
ecx=M32(edi,0);
ecx=ecx+0x78u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xcf7b63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf7b63:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7b20;}
Lcf7b6b:;
ecx=M32(ebp-0x4u,0);
Lcf7b6e:;
edi=M32(ecx,84);
esi=M32(ecx,80);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7b8a;}
Lcf7b78:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
CP(0xcf7b80)g_esp=esp;eax=f_d6d520(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7b78;}
Lcf7b87:;
ecx=M32(ebp-0x4u,0);
Lcf7b8a:;
eax=M32(ecx,100);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7bba;}
Lcf7b98:;

Lcf7ba0:;
ecx=M32(eax,20);
esp-=4;M32(esp,0)=ebx;
CP(0xcf7ba9)g_esp=esp;eax=f_d6d520(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp+8);
CP(0xcf7bb1)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7ba0;}
Lcf7bba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_cf7bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lcf7bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x44u;
esp-=4;M32(esp,0)=esi;
esi=0x50u;
{u8 a=M8(eax,228),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
edx=edx+ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xcf7bf4)g_esp=esp;eax=f_cf7c00(ecx,edx);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_cf7c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf7c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27360ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=ecx;
eax=0;
M32(ebp-0x10u,0)=esi;
ebx=0;
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=eax;
ecx=M32(ebp,8);
ecx=ecx+0x78u;
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,100);CP(0xcf7c44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7d3f;}
Lcf7c4e:;
ecx=M32(0x3cec8c0u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf7d3f;}
Lcf7c5e:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=edi;
eax=M32(eax,48);
eax=M32(eax,1804);
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf7cbd;}
Lcf7c82:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf7d3d;}
Lcf7c8a:;
eax=M32(ecx,0);
ecx=M32(eax+esi*4,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7caf;}
Lcf7c94:;
eax=M32(ecx,120);
ecx=ecx+0x78u;
{u32 t=M32(eax,100);CP(0xcf7c9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cec8c0u,0);
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ebp-0x14u,0)=eax;
goto Lcf7cb2;
Lcf7caf:;
eax=M32(ebp-0x14u,0);
Lcf7cb2:;
ecx=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x20u,0);
if(((i32)fr>0)){goto Lcf7c82;}
Lcf7cbd:;
ebx=M32(ebp,8);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xcf7ccb)g_esp=esp;eax=f_d6dbc0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0xcf7cd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x30u,0);
M32(ebp,8)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7cf6;}
Lcf7cde:;
esi=ebx;
ebx=M32(ebp-0x24u,0);
Lcf7ce3:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0xcf7ceb)g_esp=esp;eax=f_c6d5a0(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7ce3;}
Lcf7cf3:;
ebx=M32(ebp,8);
Lcf7cf6:;
edi=ebx;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7d30;}
Lcf7cfd:;

Lcf7d00:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7d28;}
Lcf7d07:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf7d28;}
Lcf7d11:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf7d17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf7d28;}
Lcf7d21:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf7d28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf7d28:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7d00;}
Lcf7d30:;
eax=M32(ebp-0x28u,0);
esi=ebx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x1cu,0)=eax;
goto Lcf7d3f;
Lcf7d3d:;
esi=0;
Lcf7d3f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7db3;}
Lcf7d4a:;
edi=ebx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7d85;}
Lcf7d50:;
eax=M32(ebp-0x10u,0);
Lcf7d53:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7d7e;}
Lcf7d5a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf7d7b;}
Lcf7d64:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf7d6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf7d7b;}
Lcf7d74:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf7d7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf7d7b:;
eax=M32(ebp-0x10u,0);
Lcf7d7e:;
edi=edi+0x8u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7d53;}
Lcf7d85:;
eax=M32(ebp-0x1cu,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf7da3;}
Lcf7d96:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf7dc6;}
Lcf7da3:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xcf7db0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf7db3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcf7dc6:;
SG(ebx);SG(edi);CP(0xcf7dcb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf7dcb);
}
u32 f_cf7dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf7dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736107u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,204),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf7e1c;}
Lcf7dfe:;
esi=M32(esi,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7e1c;}
Lcf7e05:;
ecx=esi;
CP(0xcf7e0c)g_esp=esp;eax=f_8e4de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf7e3f;}
Lcf7e12:;
esi=M32(esi,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf7e05;}
Lcf7e19:;
eax=M32(ebp,8);
Lcf7e1c:;
ecx=M32(eax,0);
CP(0xcf7e23)g_esp=esp;eax=f_c6bbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x18u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf7e97;}
Lcf7e2a:;
eax=0x44u;
M32(ebp-0x14u,0)=0x4cu;
M32(ebp-0x10u,0)=0x48u;
goto Lcf7eaa;
Lcf7e3f:;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+100);
CP(0xcf7e52)g_esp=esp;eax=f_cf84d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,0);
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7e6e;}
Lcf7e5a:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,48);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xcf7e68)g_esp=esp;eax=f_d6e190(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(esi,20)=eax;
Lcf7e6e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,20);
CP(0xcf7e79)g_esp=esp;eax=f_d61340(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,20);
ecx=ecx+0x78u;
Lcf7e7f:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xcf7e84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcf7e97:;
eax=0x50u;
M32(ebp-0x14u,0)=0x58u;
M32(ebp-0x10u,0)=0x54u;
Lcf7eaa:;
esi=M32(eax+ebx,4);
edi=(eax+ebx);
esi=esi-M32(edi,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto Lcf7edb;}
Lcf7ebb:;

Lcf7ec0:;
eax=M32(edi,0);
ecx=M32(eax+esi*4,0);
eax=M32(ecx,120);
ecx=ecx+0x78u;
{u32 t=M32(eax,100);CP(0xcf7ece)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=M32(0x3cec8c0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf7f28;}
Lcf7ed6:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto Lcf7ec0;}
Lcf7edb:;
esi=M32(ebx,48);
esp-=4;M32(esp,0)=0x124u;
SG(ebx);CP(0xcf7ee8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7f63;}
Lcf7eef:;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xcf7f08)g_esp=esp;eax=f_d60ae0(ecx,0);esp+=24;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0xffffffffu;
edx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
ecx=M32(ebx+ecx,0);
{u32 a=ecx,b=M32(edx+ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7f3f;}
Lcf7f20:;
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf7f4b;
Lcf7f28:;
eax=M32(edi,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(eax+esi*4,0);
ecx=esi;
CP(0xcf7f37)g_esp=esp;eax=f_d61340(ecx,edx);esp+=8;edx=RG(edx);
ecx=(esi+120);
goto Lcf7e7f;
Lcf7f3f:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xcf7f4b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf7f4b:;
eax=M32(edi,4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(eax-0x4u,0);
ecx=esi;
CP(0xcf7f5b)g_esp=esp;eax=f_d61340(ecx,edx);esp+=8;edx=RG(edx);
ecx=(esi+120);
goto Lcf7e7f;
Lcf7f63:;
ecx=(ebp-0x2cu);
CP(0xcf7f6b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf7f79)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xcf7f79);
}
u32 f_cf7f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcf7f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf7fd0)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0xcf7fda)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf801c;}
Lcf7fe3:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xcf8960u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf8012;}
Lcf800e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcf8012:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto Lcf801e;
Lcf801c:;
ebx=0;
Lcf801e:;
eax=M32(esi,0);
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xcf8028)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xcf8030)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf80fb;}
Lcf803b:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf805d;}
Lcf8045:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf804c;}
Lcf8049:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcf804c:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf80c6;}
Lcf8056:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Lcf80a6;
Lcf805d:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf8095;}
Lcf806d:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf8092;}
Lcf8074:;
ecx=esi;
SG(ebx);CP(0xcf807b)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf808f;}
Lcf8088:;
ecx=esi;
SG(ebx);CP(0xcf808f)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf808f:;
ecx=M32(ebp,12);
Lcf8092:;
eax=eax|0xffffffffu;
Lcf8095:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf809c;}
Lcf8099:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lcf809c:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf80c6;}
Lcf80a6:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf80c6;}
Lcf80ad:;
ecx=esi;
SG(ebx);CP(0xcf80b4)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf80c6;}
Lcf80bf:;
ecx=esi;
SG(ebx);CP(0xcf80c6)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf80c6:;
esp-=4;M32(esp,0)=edi;
CP(0xcf80cc)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf80dc;}
Lcf80d8:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lcf80dc:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcf80fb:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xcf8101)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xcf8101);
}
