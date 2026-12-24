#include "web.h"
u32 f_6e05f0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_84fa60(u32,u32);
u32 f_afc870(u32,u32);
u32 f_affeb0(u32,u32);
u32 f_b00000(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ccf160(u32,u32);
u32 f_1ccf280(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_aff8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Laff8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705e80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
eax=M32(edx,4);
M32(eax,0)=0x0u;
edi=M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laff964;}
Laff924:;
esi=M32(edi,12);
ebx=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laff94e;}
Laff92d:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laff94e;}
Laff937:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xaff93d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laff94e;}
Laff947:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xaff94e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Laff94e:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xaff95b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Laff924;}
Laff964:;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xaff975)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;g_x7=x7;return eax;
}
u32 f_aff9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Laff9e0:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x41e7704u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Laffa1c;}
Laff9f8:;
ecx=M32(0x41e76c0u,0);
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 a=eax,b=0xaffeb0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laffa14;}
Laffa09:;
SG(ebx);CP(0xaffa0e)g_esp=esp;eax=f_affeb0(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Laffa14:;
{u32 t=eax;CP(0xaffa16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Laffa1c:;
esp-=4;M32(esp,0)=0x41e7704u;
CP(0xaffa26)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e7704u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laff9f8;}
Laffa32:;
esp-=4;M32(esp,0)=0x102u;
esp-=4;M32(esp,0)=0x41e76c8u;
M32(0x41e76c4u,0)=0x295fe00u;
SG(ebx);SG(edi);CP(0xaffa4b)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e7704u;
M32(0x41e76f8u,0)=0x0u;
M32(0x41e76fcu,0)=0x0u;
M32(0x41e76c4u,0)=0x37a6b50u;
M32(0x41e7700u,0)=0x41e76c4u;
M32(0x41e76c0u,0)=0x41e76c4u;
CP(0xaffa87)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Laff9f8;
}
u32 f_affa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Laffa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1cu;
edi=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0xaffaa5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffbac;}
Laffab2:;
edx=(ebx+4);
M32(ebx,8)=0x1u;
M32(edx,0)=0x1u;
esi=(ebx+12);
M32(ebx,0)=0x37a2004u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffad6;}
Laffad2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Laffad6:;
eax=M32(edi,0);
edi=M32(edi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffba4;}
Laffafe:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
M32(esi,8)=eax;
eax=eax|0xffffffffu;
M32(esi,12)=edi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffb2c;}
Laffb12:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xaffb18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffb29;}
Laffb22:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xaffb29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Laffb29:;
edx=(ebx+4);
Laffb2c:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(eax,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffb9a;}
Laffb38:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffb45;}
Laffb3f:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laffb9a;}
Laffb45:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
edi=M32(eax,4);
edx=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffb5b;}
Laffb53:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
Laffb5b:;
ecx=M32(esi,4);
ebx=ebx|0xffffffffu;
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffb78;}
Laffb6a:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffb78;}
Laffb73:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xaffb78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Laffb78:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffb9a;}
Laffb7c:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffb9a;}
Laffb85:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xaffb8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Laffb9a;}
Laffb93:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xaffb9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Laffb9a:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Laffba4:;
M32(esi,8)=eax;
M32(esi,12)=edi;
goto Laffb2c;
Laffbac:;
ecx=(ebp-0x14u);
CP(0xaffbb4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xaffbc2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xaffbc2);
}
u32 f_affbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Laffbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x50u;
edi=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0xaffbe5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffd1d;}
Laffbf2:;
edx=(ebx+4);
M32(ebx,8)=0x1u;
M32(edx,0)=0x1u;
esi=(ebx+12);
M32(ebx,0)=0x37a6b3cu;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffc16;}
Laffc12:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Laffc16:;
eax=M32(edi,0);
edi=M32(edi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0xfu;
M32(esi,36)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0xfu;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffd15;}
Laffc6f:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
M32(esi,60)=eax;
eax=eax|0xffffffffu;
M32(esi,64)=edi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffc9d;}
Laffc83:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xaffc89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffc9a;}
Laffc93:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xaffc9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Laffc9a:;
edx=(ebx+4);
Laffc9d:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(eax,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffd0b;}
Laffca9:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffcb6;}
Laffcb0:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laffd0b;}
Laffcb6:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
edi=M32(eax,4);
edx=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffccc;}
Laffcc4:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
Laffccc:;
ecx=M32(esi,4);
ebx=ebx|0xffffffffu;
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffce9;}
Laffcdb:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffce9;}
Laffce4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xaffce9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Laffce9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffd0b;}
Laffced:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Laffd0b;}
Laffcf6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xaffcfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Laffd0b;}
Laffd04:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xaffd0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Laffd0b:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Laffd15:;
M32(esi,60)=eax;
M32(esi,64)=edi;
goto Laffc9d;
Laffd1d:;
ecx=(ebp-0x14u);
CP(0xaffd25)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xaffd33)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xaffd33);
}
u32 f_affd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Laffd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2719d9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=ebx;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ebx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laffe69;}
Laffd7a:;
M32(ebp-0x1cu,0)=esi;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0xaffd8b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffe96;}
Laffd9b:;
edx=M32(ebp,8);
M32(ecx,8)=ebx;
M32(ecx,12)=ebx;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffdaf;}
Laffdab:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Laffdaf:;
eax=M32(edx,0);
esi=(edx+8);
edi=ecx;
M32(ecx,8)=eax;
ebx=0x1u;
eax=M32(edx,4);
M32(ecx,12)=eax;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x34u,0)=ebx;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laffe3c;}
Laffdd9:;

Laffde0:;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0xaffdee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffe96;}
Laffdfb:;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffe14;}
Laffe10:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Laffe14:;
eax=M32(esi,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ecx,8)=eax;
eax=M32(esi,4);
esi=esi+0x8u;
M32(ecx,12)=eax;
M32(edi,0)=ecx;
M32(ecx,4)=edi;
edi=ecx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x34u,0)=ebx;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laffde0;}
Laffe3c:;
esi=M32(ebp-0x10u,0);
Laffe3f:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0xaffe57)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laffe96;}
Laffe5e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Laffe71;}
Laffe62:;
M32(eax,0)=eax;
M32(eax,4)=eax;
goto Laffe7b;
Laffe69:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
goto Laffe3f;
Laffe71:;
M32(eax,0)=esi;
M32(eax,4)=edi;
M32(esi,4)=eax;
M32(edi,0)=eax;
Laffe7b:;
ecx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=ebx;
M32(ecx,0)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Laffe96:;
ecx=(ebp-0x28u);
CP(0xaffe9e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xaffeac)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xaffeac);
}
u32 f_affeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Laffeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2719dd7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edi=0x1u;
eax=(esi+56);
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
eax=edi;
eax=eax&0x3fffffffu;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laffefb;}
Laffeec:;
edx=0x3766da3u;
ecx=0x295f044u;
SG(ebx);CP(0xaffefb)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Laffefb:;
edi=edi&0xc0000000u;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lafff97;}
Lafff0d:;
edi=(esi+4);
ecx=edi;
M32(ebp-0x18u,0)=edi;
SG(ebx);SG(edi);CP(0xafff1a)g_esp=esp;eax=f_1ccf280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lafff8e;}
Lafff27:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xafff2d)g_esp=esp;eax=f_6e05f0(0,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x10u,0)=esi;
esi=(ebx+4);
ecx=esi;
M32(ebp-0x1cu,0)=esi;
SG(ebx);SG(edi);CP(0xafff3f)g_esp=esp;eax=f_1ccf160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=(ebx+52);
esp-=4;M32(esp,0)=eax;
CP(0xafff53)g_esp=esp;eax=f_84fa60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x0u;
CP(0xafff5d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0xc0u;
SG(ebx);CP(0xafff67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lafffa9;}
Lafff6f:;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(edi);CP(0xafff7d)g_esp=esp;eax=f_afc870(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x14u,0);
ecx=0x80000000u;
M32(esi,52)=eax;
eax=(esi+56);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
Lafff8e:;
esp-=4;M32(esp,0)=edi;
CP(0xafff94)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lafff97:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lafffa9:;
ecx=(ebp-0x28u);
CP(0xafffb1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xafffbf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xafffbf);
}
u32 f_afffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lafffc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=edx|0xffffffffu;
eax=(esi+56);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 b=0x3fffffffu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr==0)){goto Lafffec;}
Lafffd5:;
edx=0x3766da3u;
ecx=0x295f060u;
SG(ebx);CP(0xafffe4)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esi=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_b00000(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
Lafffec:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Laffff9;}
Laffff1:;
ecx=esi;
esi=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_b00000(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
Laffff9:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
