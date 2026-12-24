#include "web.h"
u32 f_2319fc0(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_26be875(u32,u32);
u32 f_23d1030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L23d1030:;
{u32 a=ebp;u32 r=a-1;ebp=r;}
eax=(eax&0xffff00ffu)|((u32)(u8)(0x89u)<<8);
esi=(edi+edi*8-0x1u);
{u32 t=(ebp+0xb3840fc0u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(eax,0));
{u32 t=(ebx+0xf98bc055u),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)+b);}
edi=edi*M32(ebp-0x30u,0);
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d1068;}
L23d1059:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
TRAP(0x23d1061);
L23d1068:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
TRAP(0x23d106b);
}
u32 f_23d6940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23d6940:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398ec28u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0xecu);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M32(ecx,212)=0x0u;
M32(ecx,216)=0x0u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,184)=0x0u;
esp+=8;SG(edx);return eax;
}
u32 f_23d6bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23d6bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283fd8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=(ebp-0x44u);
ebx=ebx*M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp,16)=ebx;
CP(0x23d6bee)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
esi=M32(ebp,24);
eax=esi;
eax=eax*M32(ebp,28);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,28);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23d6c0c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23d6c13);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x23d6c1c)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,28);
ebx=0;
M32(ebp-0x14u,0)=ebx;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d6ce5;}
L23d6c30:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23d6c33);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
eax=M32(ebp-0x18u,0);
edi=edi*M32(eax,8);
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
edx=0;
eax=(esi-0x1u);
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d6cd4;}
L23d6c55:;
ebx=M32(ebp,16);
L23d6c58:;
eax=0;
M32(ebp,20)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23d6cc4;}
L23d6c61:;
edx=M32(ebp,16);
L23d6c64:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23d6cb6;}
L23d6c6a:;

L23d6c70:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23d6ca8;}
L23d6c76:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
edx=edx+esi;
edx=edx*M32(ebp-0x1cu,0);
ecx=ecx+ebx;
ecx=ecx*M32(ebp-0x2cu,0);
edx=edx*M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x44u,0);
ecx=ecx+edx;
eax=M32(ebp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx+eax*4,0);
ecx=M32(ebp,28);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d6c76;}
L23d6ca8:;
esi=M32(ebp,24);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d6c70;}
L23d6cb0:;
eax=M32(ebp,20);
edx=M32(ebp,16);
L23d6cb6:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d6c64;}
L23d6cbe:;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp,16);
L23d6cc4:;
edx=edx+esi;
M32(ebp-0x10u,0)=edx;
eax=(edx+esi);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23d6c58;}
L23d6cd1:;
ebx=M32(ebp-0x14u,0);
L23d6cd4:;
ebx=ebx+ecx;
M32(ebp-0x14u,0)=ebx;
eax=(ebx+ecx);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23d6c30;}
L23d6ce5:;
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x40u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d6d2f;}
L23d6cf6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d6d2f;}
L23d6d02:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d6d1f;}
L23d6d09:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23d6d11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23d6d1f:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d6d2f;}
L23d6d26:;
esp-=4;M32(esp,0)=eax;
CP(0x23d6d2c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23d6d2f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
