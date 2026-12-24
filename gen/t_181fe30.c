#include "web.h"
u32 f_ad6c50(u32,u32);
u32 f_1827730(u32,u32);
u32 f_182f380(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_181fe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L181fe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1048);
if((ca<cb)){eax=esi;}
M32(esp,16)=eax;
eax=edi;
if((fa>fb)){eax=esi;}
M32(esp,20)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0x181fe6d)g_esp=esp;eax=f_182f380(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
{u32 t=(eax+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,380),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L181fe94;}
L181fe7b:;
{u32 a=M32(esi,380),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L181fe94;}
L181fe84:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
SG(ebx);CP(0x181fe8c)g_esp=esp;eax=f_1827730(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
SG(ebx);CP(0x181fe94)g_esp=esp;eax=f_1827730(ecx,0);esp+=8;edx=RG(edx);
L181fe94:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_181fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L181fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
edx=eax;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((ca<cb)){edx=ecx;}
esp-=4;M32(esp,0)=edi;
edi=eax;
M32(ebp-0x14u,0)=edx;
if((fa>fb)){edi=ecx;}
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(edx+0x9e3779b9u);
esi=esi+eax;
M32(ebp-0x10u,0)=edi;
edx=edi;
ecx=esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x9e3779b9u;
ecx=ecx+edx;
eax=eax+ecx;
ecx=(ebx+1048);
eax=eax^esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x181ff16)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L181ff23;}
L181ff1d:;
eax=M32(ebx,1052);
L181ff23:;
{u32 a=eax,b=M32(ebx,1052);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L181fff3;}
L181ff2f:;
{u32 t=(eax+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L181ffcb;}
L181ff39:;
edx=M32(eax,8);
ecx=edx;
esi=M32(eax,12);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=(edx+0x9e3779b9u);
edi=edi+ecx;
edx=edi;
ecx=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x9e3779b9u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+M32(eax,12);
edx=edx+esi;
ecx=ecx+edx;
edx=M32(ebx,1072);
edi=edi^ecx;
ecx=M32(ebx,1060);
edx=edx&edi;
edx=(ecx+edx*8);
ecx=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L181ff99;}
L181ff80:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L181ff91;}
L181ff84:;
ecx=M32(ebx,1052);
M32(edx,0)=ecx;
M32(edx,4)=ecx;
goto L181ffa1;
L181ff91:;
ecx=M32(eax,4);
M32(edx,4)=ecx;
goto L181ffa1;
L181ff99:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L181ffa1;}
L181ff9d:;
ecx=M32(eax,0);
M32(edx,0)=ecx;
L181ffa1:;
edx=M32(eax,0);
{u32 t=(ebx+1056);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(eax,4);
M32(ecx,0)=edx;
ecx=M32(eax,4);
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x181ffc1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L181ffcb:;
eax=M32(ebp,8);
{u32 a=M32(eax,380),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L181fff3;}
L181ffd7:;
esi=M32(ebp,12);
{u32 a=M32(esi,380),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L181fff3;}
L181ffe3:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x181ffeb)g_esp=esp;eax=f_1827730(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
SG(ebx);CP(0x181fff3)g_esp=esp;eax=f_1827730(ecx,0);esp+=8;edx=RG(edx);
L181fff3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
