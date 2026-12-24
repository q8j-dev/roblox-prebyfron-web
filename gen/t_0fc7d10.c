#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_76f380(u32,u32);
u32 f_775720(u32,u32);
u32 f_79f240(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_fc68c0(u32,u32);
u32 f_fc7970(u32,u32);
u32 f_fc7d10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_fc7d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lfc7d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7d61;}
Lfc7d22:;
ecx=M32(ebx,0);
eax=M32(ebx,4);
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
M32(ebp,8)=eax;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lfc7d48;}
Lfc7d40:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xfc7d48)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lfc7d48:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(edi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xfc7d56)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,4)=eax;
Lfc7d61:;
eax=M32(ebx,12);
ecx=(edi+16);
M32(edi,12)=eax;
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
CP(0xfc7d73)g_esp=esp;eax=f_fc68c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebx,44);
ecx=M32(ebx,48);
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
esi=M32(edi,48);
M32(edi,44)=eax;
M32(edi,48)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7db5;}
Lfc7d94:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc7db5;}
Lfc7da0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xfc7da6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lfc7db5;}
Lfc7dae:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xfc7db5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfc7db5:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_fc7dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lfc7dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
esi=M32(ebx,8);
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7ec2;}
Lfc7dda:;
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7ead;}
Lfc7de8:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7dfc;}
Lfc7def:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7dfc;}
Lfc7df5:;
esi=esi+0x44u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfc7de8;}
Lfc7dfc:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7ead;}
Lfc7e04:;
edi=(esi+68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7ead;}
Lfc7e0f:;

Lfc7e10:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7e9f;}
Lfc7e1b:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7e9f;}
Lfc7e21:;
eax=M32(edi,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
ecx=M32(esi,4);
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7e4b;}
Lfc7e3c:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc7e4b;}
Lfc7e46:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xfc7e4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfc7e4b:;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+8);
CP(0xfc7e57)g_esp=esp;eax=f_fc7d10(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,60);
ecx=M32(edi,64);
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
ebx=M32(esi,64);
M32(esi,60)=eax;
M32(esi,64)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7e99;}
Lfc7e78:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc7e99;}
Lfc7e82:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xfc7e88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc7e99;}
Lfc7e92:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xfc7e99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lfc7e99:;
ecx=M32(ebp-0x4u,0);
esi=esi+0x44u;
Lfc7e9f:;
edi=edi+0x44u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfc7e10;}
Lfc7eaa:;
ebx=M32(ebp-0x8u,0);
Lfc7ead:;
edx=M32(ebx,12);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc7ec2;}
Lfc7eb4:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfc7ebc)g_esp=esp;eax=f_79f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebx,12)=esi;
Lfc7ec2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_fc7ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Lfc7ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
M32(esp,16)=esi;
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7ef6;}
Lfc7eea:;
edi=M32(eax,120);
eax=M32(eax,124);
M32(esp,12)=eax;
goto Lfc7efd;
Lfc7ef6:;
edi=edi|0xffffffffu;
M32(esp,12)=edi;
Lfc7efd:;
eax=M32(ecx,0);
eax=M32(eax,244);
{u32 t=eax;CP(0xfc7f07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,20);
esp=esp-0x10u;
MF(esp,32)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,32));
M32(esp,32)=x0[0];
eax=M32(esp,32);
M32(esp,40)=eax;
eax=M32(esp,28);
M32(esp,52)=eax;
eax=esp;
M32(esp,44)=ecx;
ecx=(esp+40);
M32(esp,48)=edi;
esp-=4;M32(esp,0)=0x33u;
M32(eax,8)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x3804c84u;
M32(eax,0)=0x39u;
M32(eax,4)=0x0u;
SG(edi);CP(0xfc7f5a)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_fc7f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lfc7f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2753c85u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
ecx=M32(eax,0);
esi=M32(eax,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=esi;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edi=0;
ecx=M32(ebp,8);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=edi;
M32(ebp,16)=edi;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc7fe2;}
Lfc7fd1:;
ecx=M32(ecx,0);
edi=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
M32(ebp,16)=eax;
Lfc7fe2:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x1u;
ecx=eax;
M32(ebp,8)=eax;
CP(0xfc7ff6)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
edx=(ebp-0x44u);
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x4u;
eax=M32(ecx,12);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x18u,0)=eax;
eax=(ecx+16);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfc8032;}
Lfc8026:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0xfc802f)g_esp=esp;eax=f_fc68c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
Lfc8032:;
eax=M32(ecx,44);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx,48);
M32(ebp-0x30u,0)=eax;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ebp-0x4u,0)=0x4u;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
if((fa==fb)){goto Lfc8072;}
Lfc8066:;
eax=M32(ebp-0x20u,0);
M32(ebx,0)=eax;
M32(ebx,4)=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
Lfc8072:;
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+8);
CP(0xfc8082)g_esp=esp;eax=f_fc7970(ecx,edx);esp+=8;edx=RG(edx);
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc8098;}
Lfc8094:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
Lfc8098:;
eax=M32(ebp-0x10u,0);
M32(ebx,60)=eax;
M32(ebx,64)=esi;
ebx=ebx|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc80b8;}
Lfc80a8:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc80b8;}
Lfc80b1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xfc80b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfc80b8:;
ecx=(ebp-0x60u);
SG(ebx);CP(0xfc80c0)g_esp=esp;eax=f_775720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfc80e2;}
Lfc80c4:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfc80e2;}
Lfc80cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xfc80d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lfc80e2;}
Lfc80db:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xfc80e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfc80e2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
