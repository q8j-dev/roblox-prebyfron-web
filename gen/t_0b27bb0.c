#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_ab28d0(u32,u32);
u32 f_ab7000(u32,u32);
u32 f_b27ee0(u32,u32);
u32 f_b2aa70(u32,u32);
u32 f_18a5d50(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_b27bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lb27bb0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,76);
esp-=4;M32(esp,0)=edi;
edi=(esi+40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27bd4;}
Lb27bbf:;
edx=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xb27bcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
Lb27bd4:;
M32(esi,0)=0x3869380u;
edi=M32(esi,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27c02;}
Lb27be1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb27c02;}
Lb27bed:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xb27bf3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lb27c02;}
Lb27bfb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xb27c02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb27c02:;
ecx=M32(esi,8);
M32(esi,0)=0x38d9b58u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27c15;}
Lb27c0f:;
esp-=4;M32(esp,0)=esi;
CP(0xb27c15)g_esp=esp;eax=f_18a5d50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lb27c15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b27c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb27c20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfb294u;
esp-=4;M32(esp,0)=0x37aa0e4u;
SG(edi);CP(0xb27c38)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b27c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb27c40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfb2a4u;
esp-=4;M32(esp,0)=0x37aa174u;
SG(edi);CP(0xb27c58)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b27c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb27c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271c947u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x37aa4ccu;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
ecx=M32(ebp,12);
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27cba;}
Lb27cb3:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
Lb27cba:;
eax=M32(ebp,8);
M32(esi,12)=eax;
M32(esi,16)=ecx;
ecx=M32(ebp,20);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27cdf;}
Lb27cd8:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,20);
Lb27cdf:;
eax=M32(ebp,16);
M32(esi,20)=eax;
M32(esi,24)=ecx;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
eax=(esi+64);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb27d32)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
edi=(esi+112);
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=0x14u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0xb27d50)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27ebf;}
Lb27d5b:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,0)=eax;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
ecx=(esi+128);
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xb27d88)g_esp=esp;eax=f_b27ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
edi=(esi+148);
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=0x28u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0xb27da9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27ebf;}
Lb27db4:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,0)=eax;
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xb27ddb)g_esp=esp;eax=f_b2aa70(ecx,0);esp+=12;
edx=M32(esi,56);
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
M32(esi,56)=ecx;
M32(eax,0)=edx;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27dfe;}
Lb27def:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb27dfe;}
Lb27df9:;
SG(ebx);CP(0xb27dfe)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb27dfe:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xb27e03)g_esp=esp;eax=f_ab28d0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x37aa4b0u;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+64);
SG(ebx);SG(esi);CP(0xb27e24)g_esp=esp;eax=f_ab7000(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27e43;}
Lb27e2b:;
edx=M32(ecx,0);
eax=(ebp-0x50u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xb27e3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x2cu,0)=0x0u;
Lb27e43:;
ecx=M32(esi,60);
eax=M32(ebp-0x14u,0);
M32(esi,60)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27e5f;}
Lb27e50:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb27e5f;}
Lb27e5a:;
SG(ebx);CP(0xb27e5f)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb27e5f:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27e85;}
Lb27e66:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb27e85;}
Lb27e6f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xb27e75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb27e85;}
Lb27e7e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xb27e85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb27e85:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27eaa;}
Lb27e8c:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb27eaa;}
Lb27e95:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xb27e9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lb27eaa;}
Lb27ea3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xb27eaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb27eaa:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lb27ebf:;
ecx=(ebp-0x24u);
CP(0xb27ec7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xb27ed5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb27ed5);
}
u32 f_b27ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb27ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0xb27f15)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb27f2e;}
Lb27f1c:;
M32(eax,4)=0x0u;
M32(esi,0)=eax;
M32(eax,0)=esi;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb27f2e:;
ecx=(ebp-0x10u);
CP(0xb27f36)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xb27f44)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb27f44);
}
