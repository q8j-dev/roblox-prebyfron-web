#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_aa3820(u32,u32);
u32 f_aa3900(u32,u32);
u32 f_ab9f60(u32,u32);
u32 f_aba030(u32,u32);
u32 f_aba200(u32,u32);
u32 f_abae80(u32,u32);
u32 f_1896170(u32,u32);
u32 f_18a26d0(u32,u32);
u32 f_ab7eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lab7eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
SG(ebx);CP(0xab7ed5)g_esp=esp;eax=f_ab9f60(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lab7fd7;}
Lab7edf:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xab7ee8)g_esp=esp;eax=f_aba030(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lab7f03;}
Lab7f01:;
ecx=M32(ecx,0);
Lab7f03:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3773c6cu;
CP(0xab7f0f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lab7f28;}
Lab7f16:;
eax=M32(edi,0);
ecx=edi;
esi=M32(eax,88);
{u32 t=M32(eax,20);CP(0xab7f20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0xab7f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
Lab7f28:;
esp=esp-0x8u;
x0=(V){0,0,0,0};
eax=esp;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);SG(esi);CP(0xab7f4b)g_esp=esp;eax=f_1896170(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0xabae70u;
ecx=0x41e75c0u;
SG(ebx);CP(0xab7f5f)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xab7f64)g_esp=esp;eax=f_abae80(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xab7f6c)g_esp=esp;eax=f_18a26d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab7f7c;}
Lab7f75:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
Lab7f7c:;
esi=M32(edx,4);
edi=edi|0xffffffffu;
eax=M32(ebp-0x18u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab7fad;}
Lab7f8e:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lab7fad;}
Lab7f97:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xab7f9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lab7fad;}
Lab7fa6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xab7fad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lab7fad:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab7fd5;}
Lab7fb7:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lab7fd5;}
Lab7fc0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xab7fc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lab7fd5;}
Lab7fce:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xab7fd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lab7fd5:;
eax=ebx;
Lab7fd7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ab7ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lab7ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
SG(ebx);CP(0xab8015)g_esp=esp;eax=f_aa3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lab8117;}
Lab801f:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xab8028)g_esp=esp;eax=f_aba200(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lab8043;}
Lab8041:;
ecx=M32(ecx,0);
Lab8043:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3773c6cu;
CP(0xab804f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lab8068;}
Lab8056:;
eax=M32(edi,0);
ecx=edi;
esi=M32(eax,88);
{u32 t=M32(eax,20);CP(0xab8060)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0xab8065)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
Lab8068:;
esp=esp-0x8u;
x0=(V){0,0,0,0};
eax=esp;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);SG(esi);CP(0xab808b)g_esp=esp;eax=f_1896170(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0xaa38f0u;
ecx=0x41e7540u;
SG(ebx);CP(0xab809f)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xab80a4)g_esp=esp;eax=f_aa3900(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xab80ac)g_esp=esp;eax=f_18a26d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab80bc;}
Lab80b5:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
Lab80bc:;
esi=M32(edx,4);
edi=edi|0xffffffffu;
eax=M32(ebp-0x18u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab80ed;}
Lab80ce:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lab80ed;}
Lab80d7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xab80dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lab80ed;}
Lab80e6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xab80ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lab80ed:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab8115;}
Lab80f7:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lab8115;}
Lab8100:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xab8106)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lab8115;}
Lab810e:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xab8115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lab8115:;
eax=ebx;
Lab8117:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
}
