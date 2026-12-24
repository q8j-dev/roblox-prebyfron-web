#include "web.h"
u32 f_20db960(u32,u32);
u32 f_2171810(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_21f7eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21f7eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=esi;
{u8 a=M8(esi,560),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f80cc;}
L21f7ece:;
eax=M32(ebp,8);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(esp,24)=ecx;
M32(esp,40)=ecx;
ecx=M32(eax,32);
eax=M32(eax,36);
M32(esp,32)=edx;
M32(esp,44)=edx;
M32(esp,12)=ecx;
M32(esp,8)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f80cc;}
L21f7efc:;
esi=M32(esp,8);
edi=0;
eax=ecx;
L21f7f04:;
edx=M32(eax,64);
ecx=M32(eax,68);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f7f17;}
L21f7f0f:;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f7f23;}
L21f7f17:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f7f2a;}
L21f7f1b:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f7f2a;}
L21f7f23:;
ecx=0x1u;
goto L21f7f2c;
L21f7f2a:;
ecx=0;
L21f7f2c:;
eax=eax+0x48u;
edi=edi+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f7f04;}
L21f7f35:;
esi=esi-M32(esp,12);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
esi=M32(esp,16);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
M64(esi,1464)=v_lo64(x1);
ecx=M32(esi,1456);
eax=M32(esi,1460);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f7f8e;}
L21f7f87:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21f7f99;}
L21f7f8e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f7fa2;}
L21f7f92:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21f7fa2;}
L21f7f99:;
edi=0xf4240u;
eax=0;
goto L21f7fb7;
L21f7fa2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
ecx=(esp+52);
CP(0x21f7fb2)g_esp=esp;eax=f_20db960(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,0);
eax=M32(eax,4);
L21f7fb7:;
ecx=M32(esp,24);
M32(esi,1456)=ecx;
ecx=M32(esp,32);
M32(esi,1460)=ecx;
M8(esi,1448)=0x0u;
edx=M32(esi,900);
ecx=M32(esi,896);
M32(esp,8)=eax;
M32(esp,40)=edi;
M32(esp,44)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21f8001;}
L21f7fee:;
if(((i32)fr<0)){goto L21f7ff4;}
L21f7ff0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21f8001;}
L21f7ff4:;
x2=v_q(M64(0x3990480u,0));
x3=x2;
goto L21f802c;
L21f8001:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+48);
CP(0x21f800c)g_esp=esp;eax=f_2171810(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(0x3990fe8u,0)));
g_x0=x0;CP(0x21f8019)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990480u,0));
eax=M32(esp,8);
x3=x2;
x3=S_subsd(x3,x0);
L21f802c:;
x0=v_q(M64(esi,1400));
x1=v_q(M64(esi,1464));
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x3);
x1=S_addsd(x1,x0);
x0=v_q(M64(esi,1408));
M64(esp,24)=v_lo64(x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M64(esp,32)=v_lo64(x1);
M64(esi,1400)=v_lo64(x1);
if((da>db)){goto L21f80c4;}
L21f806a:;
ecx=M32(esi,956);
M32(esp,44)=eax;
eax=M32(esi,952);
M32(esp,40)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21f8088;}
L21f8082:;
if(((i32)fr<0)){goto L21f80b8;}
L21f8084:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21f80b8;}
L21f8088:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+48);
CP(0x21f8093)g_esp=esp;eax=f_2171810(ecx,0);esp+=12;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(0x3990fe8u,0)));
g_x0=x0;CP(0x21f80a0)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990480u,0));
x1=v_q(M64(esp,32));
x2=S_subsd(x2,x0);
x0=v_q(M64(esp,24));
L21f80b8:;
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
L21f80c4:;
M64(esi,1408)=v_lo64(x1);
L21f80cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
