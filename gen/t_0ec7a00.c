#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_917630(u32,u32);
u32 f_ec4a90(u32,u32);
u32 f_ec7bf0(u32,u32);
u32 f_ec7ca0(u32,u32);
u32 f_ec80c0(u32,u32);
u32 f_ec8790(u32,u32);
u32 f_f2a840(u32,u32);
u32 f_189d140(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_ec7a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lec7a00:;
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
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0xec7a4f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0xec7a59)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7a9b;}
Lec7a62:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xec9160u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7a91;}
Lec7a8d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lec7a91:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto Lec7a9d;
Lec7a9b:;
ebx=0;
Lec7a9d:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xec7aa8)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xec7ab0)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lec7b7b;}
Lec7abb:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lec7add;}
Lec7ac5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7acc;}
Lec7ac9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lec7acc:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7b46;}
Lec7ad6:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Lec7b26;
Lec7add:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7b15;}
Lec7aed:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7b12;}
Lec7af4:;
ecx=esi;
SG(ebx);CP(0xec7afb)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7b0f;}
Lec7b08:;
ecx=esi;
SG(ebx);CP(0xec7b0f)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lec7b0f:;
ecx=M32(ebp,12);
Lec7b12:;
eax=eax|0xffffffffu;
Lec7b15:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7b1c;}
Lec7b19:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lec7b1c:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7b46;}
Lec7b26:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7b46;}
Lec7b2d:;
ecx=esi;
SG(ebx);CP(0xec7b34)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7b46;}
Lec7b3f:;
ecx=esi;
SG(ebx);CP(0xec7b46)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lec7b46:;
esp-=4;M32(esp,0)=edi;
CP(0xec7b4c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7b5d;}
Lec7b59:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lec7b5d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lec7b7b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xec7b81)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xec7b81);
}
u32 f_ec7b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lec7b90:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7be2;}
Lec7b97:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7bae;}
Lec7b9e:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7bb0;}
Lec7ba5:;
CP(0xec7baa)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto Lec7bb0;
Lec7bae:;
edi=ecx;
Lec7bb0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7be2;}
Lec7bb4:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0xec7bbc)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lec7be2;}
Lec7bd7:;
ecx=edi;
SG(esi);SG(edi);CP(0xec7bde)g_esp=esp;eax=f_917630(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lec7be2:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_ec7bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lec7bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
{u32 a=M32(ecx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lec7c82;}
Lec7c11:;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7c1c;}
Lec7c18:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lec7c1c:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,52);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,48);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lec7c5a;}
Lec7c3b:;

Lec7c40:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0xec7c49)g_esp=esp;eax=f_ec7ca0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
CP(0xec7c53)g_esp=esp;eax=f_ec7bf0(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lec7c40;}
Lec7c5a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7c7f;}
Lec7c5e:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lec7c7f;}
Lec7c6a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xec7c70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lec7c7f;}
Lec7c78:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xec7c7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lec7c7f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lec7c82:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_ec7ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lec7ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7cca;}
Lec7cc6:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lec7cca:;
eax=M32(esi,0);
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
CP(0xec7cd9)g_esp=esp;eax=f_ec4a90(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_ec7ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lec7ce0:;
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
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0xec7d2f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0xec7d39)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7d7b;}
Lec7d42:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xec90f0u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7d71;}
Lec7d6d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lec7d71:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto Lec7d7d;
Lec7d7b:;
ebx=0;
Lec7d7d:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xec7d88)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xec7d90)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lec7e5b;}
Lec7d9b:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lec7dbd;}
Lec7da5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7dac;}
Lec7da9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lec7dac:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7e26;}
Lec7db6:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Lec7e06;
Lec7dbd:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7df5;}
Lec7dcd:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7df2;}
Lec7dd4:;
ecx=esi;
SG(ebx);CP(0xec7ddb)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7def;}
Lec7de8:;
ecx=esi;
SG(ebx);CP(0xec7def)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lec7def:;
ecx=M32(ebp,12);
Lec7df2:;
eax=eax|0xffffffffu;
Lec7df5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7dfc;}
Lec7df9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Lec7dfc:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7e26;}
Lec7e06:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7e26;}
Lec7e0d:;
ecx=esi;
SG(ebx);CP(0xec7e14)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lec7e26;}
Lec7e1f:;
ecx=esi;
SG(ebx);CP(0xec7e26)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lec7e26:;
esp-=4;M32(esp,0)=edi;
CP(0xec7e2c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7e3d;}
Lec7e39:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lec7e3d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lec7e5b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xec7e61)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xec7e61);
}
u32 f_ec7e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lec7e70:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0xec7e7c)g_esp=esp;eax=f_189d140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lec7e86;}
Lec7e80:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
Lec7e86:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_ec7ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lec7ea0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=0x2u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704a15u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=(esi+2);
CP(0xec7ee5)g_esp=esp;eax=f_f2a840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u16 a=M16(esi,0),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto Lec7ef9;}
Lec7eef:;
ecx=(esi+8);
edx=0x10u;
goto Lec7f01;
Lec7ef9:;
ecx=(esi+4);
edx=0x4u;
Lec7f01:;
CP(0xec7f06)g_esp=esp;eax=f_f2a840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xec7f19)g_esp=esp;eax=f_ec80c0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec7f2e;}
Lec7f20:;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
goto Lec807b;
Lec7f2e:;
{u32 a=M32(edi,8),b=0x5d1745du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lec8090;}
Lec7f3b:;
eax=(edi+4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0xec7f56)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lec809a;}
Lec7f66:;
eax=M32(ebx,12);
M32(ebp-0x24u,0)=esi;
x0=MV(eax,0);
MV(esi,8)=x0;
x0=MV(eax,16);
M32(esi,40)=0x0u;
MV(esi,24)=x0;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,28);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lec802b;}
Lec7fd5:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xec7fe1)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xec7fe6)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(edi,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lec8007;}
Lec7ff7:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lec8005;}
Lec7ffe:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lec8007;}
Lec8005:;
eax=ecx;
Lec8007:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xec800f)g_esp=esp;eax=f_ec8790(ecx,0);esp+=8;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xec8021)g_esp=esp;eax=f_ec80c0(ecx,0);esp+=16;edx=RG(edx);
edx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=eax;
goto Lec802e;
Lec802b:;
edx=M32(ebp-0x20u,0);
Lec802e:;
eax=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,4)=eax;
M32(esi,0)=edx;
M32(eax,0)=esi;
M32(edx,4)=esi;
ecx=M32(edi,12);
esi=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,24);
eax=eax&M32(ebp-0x14u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa!=fb)){goto Lec805c;}
Lec8057:;
M32(ecx+eax*8,0)=esi;
goto Lec806e;
Lec805c:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lec8065;}
Lec8060:;
M32(ecx+eax*8,0)=esi;
goto Lec8072;
Lec8065:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lec8072;}
Lec806e:;
M32(ecx+eax*8,4)=esi;
Lec8072:;
eax=M32(ebx,8);
M32(eax,0)=esi;
M8(eax,4)=0x1u;
Lec807b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lec8090:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xec809a)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xec809a);
Lec809a:;
ecx=(ebp-0x34u);
CP(0xec80a2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xec80b0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xec80b0);
}
