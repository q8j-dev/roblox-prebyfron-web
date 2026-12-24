#include "web.h"
u32 f_24b8600(u32,u32);
u32 f_24b86e0(u32,u32);
u32 f_24f7100(u32,u32);
u32 f_24f7320(u32,u32);
u32 f_24f74c0(u32,u32);
u32 f_24f7680(u32,u32);
u32 f_269d820(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_24f7680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L24f7680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,764);
M32(ebp-0x8u,0)=eax;
eax=M8(ebp,44);
M32(ebp-0x10u,0)=eax;
ecx=M8(eax+0x28d2430u,0);
ebx=ecx;
M32(ebp-0x4u,0)=ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp,44)=ebx;
{u32 a=edx,b=M32(esi,752);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f782f;}
L24f76bb:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,40);
{u32 a=edi,b=M32(esi,760);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f782e;}
L24f76cb:;
eax=M32(ebp,20);
eax=M32(eax,0);
eax=M8(eax,0);
esi=M8(eax+0x28d2430u,0);
eax=M8(eax+0x28d2440u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
if((fa!=fb)){goto L24f7773;}
L24f76ef:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L24f7719;}
L24f76f3:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x24f770f)g_esp=esp;eax=f_24f74c0(0,0);esp+=4;
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24f7719:;
if((ca>=cb)){goto L24f7773;}
L24f771b:;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x24f773c)g_esp=esp;eax=f_24f74c0(0,0);esp+=4;
eax=M32(ebp,40);
ecx=M32(ebp,44);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,36);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx*M32(ebp-0x8u,0);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x24f7769)g_esp=esp;eax=f_24f74c0(0,0);esp+=4;
esp=esp+0x58u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24f7773:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24f77d0;}
L24f7778:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24f77d0;}
L24f777c:;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,16);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x24f779d)g_esp=esp;eax=f_24f74c0(0,0);esp+=4;
ecx=M32(ebp,44);
eax=M32(ebp,40);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x24f77c6)g_esp=esp;eax=f_24f74c0(0,0);esp+=4;
esp=esp+0x58u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24f77d0:;
eax=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x28d25bbu,0));
M8(ebp,8)=(u8)eax;
eax=0;
M32(ebp,44)=eax;
L24f77e1:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=eax;
edx=edx&0x1u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx*ebx;
ecx=ecx*ebx;
eax=(edx+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,36);
eax=eax+ecx;
ecx=ecx*M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=ecx+edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x24f781f)g_esp=esp;eax=f_24f7680(0,0);esp+=4;
eax=M32(ebp,44);
esp=esp+0x28u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,44)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f77e1;}
L24f782e:;
edi=M32(esp,0);esp+=4;
L24f782f:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24f7840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24f7840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x90u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=0;
M32(ebp-0x7cu,0)=eax;
eax=eax|0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,4145)=eax;
esi=0x7fffffffu;
M16(ebx,4149)=(u16)eax;
M8(ebx,4151)=(u8)eax;
eax=eax|eax;
M16(ebx,4152)=(u16)eax;
M8(ebx,4154)=(u8)eax;
eax=0x1u;
ecx=M32(ebx,17560);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x90u,0)=ebx;
M64(ebp-0xcu,0)=v_lo64(x0);
M32(ebp-0x74u,0)=edx;
MV(ebp-0x1cu,0)=x0;
MV(ebp-0x3cu,0)=x0;
MV(ebp-0x2cu,0)=x0;
MV(ebp-0x5cu,0)=x0;
MV(ebp-0x4cu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24f796c;}
L24f78c5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x24f78d2)g_esp=esp;eax=f_24b86e0(0,0);esp+=4;edx=RG(edx);
eax=M32(ebx,888);
edx=0;
esi=M32(ebp-0x64u,0);
esp=esp+0x10u;
M32(ebp-0x70u,0)=edx;
edi=(eax+esi*4);
M32(ebp-0x78u,0)=edi;
{u32 a=M32(ebx,752),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24f794b;}
L24f78f1:;
ecx=M32(ebp-0x60u,0);
L24f78f4:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f792c;}
L24f78f8:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x24f7916)g_esp=esp;eax=f_24f7680(0,0);esp+=4;
ecx=M32(ebp-0x60u,0);
esi=esi+0x8u;
edx=M32(ebp-0x70u,0);
esp=esp+0x28u;
edi=edi+0x20u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f78f8;}
L24f7929:;
esi=M32(ebp-0x64u,0);
L24f792c:;
eax=M32(ebx,764);
edx=edx+0x8u;
edi=M32(ebp-0x78u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
M32(ebp-0x70u,0)=edx;
M32(ebp-0x78u,0)=edi;
{u32 a=edx,b=M32(ebx,752);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f78f4;}
L24f794b:;
edx=M32(ebp-0x74u,0);
eax=0x1u;
ecx=M32(ebx,17560);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x74u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f78c5;}
L24f7967:;
esi=0x7fffffffu;
L24f796c:;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x24f797c)g_esp=esp;eax=f_24f7100(0,0);esp+=4;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x24f798c)g_esp=esp;eax=f_24f7320(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x78u,0)=eax;
{u32 a=M32(ebx,716),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24f7a5d;}
L24f799f:;
{u8 a=M8(ebx,732),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24f7a5d;}
L24f79ac:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x24f79bc)g_esp=esp;eax=f_24f7100(0,0);esp+=4;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x24f79cc)g_esp=esp;eax=f_24f7320(0,0);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x10u;
M32(ebp-0x74u,0)=esi;
edi=0;
ebx=0x100u;

L24f79e0:;
ecx=M32(ebp+edi*8-0x18u,0);
eax=M32(ebp+edi*8-0x1cu,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x7cu,0)=ecx;
if(!((i32)fr==0)){goto L24f79f3;}
L24f79ef:;
edx=(edx&0xffffff00u)|(u8)(0x80u);
goto L24f7a25;
L24f79f3:;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
esi=ecx;
ecx=0;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24f7a0b)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x74u,0);
edx=0xffu;
edx=edx-eax;
{u32 n=23;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp+edi*8-0x1cu,0);
L24f7a25:;
ecx=(u8)edx;
ecx=ecx+ecx;
M8(ebp+edi-0x70u,0)=(u8)edx;
edx=M16(ecx+0x28dd5c8u,0);
edx=edx*eax;
eax=0x28dd7c8u;
eax=eax-ecx;
eax=M16(eax,0);
eax=eax*M32(ebp+edi*8-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
esi=esi+edx;
M32(ebp-0x74u,0)=esi;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f79e0;}
L24f7a54:;
ebx=M32(ebp-0x90u,0);
eax=M32(ebp-0x78u,0);
L24f7a5d:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7a9b;}
L24f7a61:;
eax=M32(ebp-0x84u,0);
M32(ebx,4145)=eax;
eax=M16(ebp-0x80u,0);
M16(ebx,4149)=(u16)eax;
eax=M8(ebp-0x7eu,0);
M8(ebx,4151)=(u8)eax;
eax=M16(ebp-0x70u,0);
M16(ebx,4152)=(u16)eax;
eax=M8(ebp-0x6eu,0);
M8(ebx,4154)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L24f7ac3;
L24f7a9b:;
eax=M32(ebp-0x8cu,0);
M32(ebx,4145)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x88u,0));
M16(ebx,4149)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x86u,0));
M8(ebx,4151)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0);
L24f7ac3:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx,4144)=(u8)eax;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24f7ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24f7ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=0;
ecx=M32(ebp,16);
ecx=(ecx+eax*4);
eax=M32(ebp,8);
M16(eax+ecx*2,16)=(u16)edx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24f7b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24f7b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
edx=(eax+ecx*4);
eax=M32(ebp,16);
ecx=M32(edx,80);
{u32 n=eax&31,a=ecx;ecx=a&~(1u<<n);}
M32(edx,80)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24f7b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24f7b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M16(eax,0)=0x0u;
M8(eax,2)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24f7b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24f7b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M16(eax,0)=0x101u;
M8(eax,2)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24f7b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24f7b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=ecx|0xffffffffu;
M16(eax,0)=0x0u;
M8(eax,2)=0x0u;
M32(eax,5)=ecx;
M16(eax,9)=(u16)ecx;
M8(eax,11)=(u8)ecx;
M32(ebp,8)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_24b8600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(edx);return eax;
}
u32 f_24f7b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24f7b90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x698u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,72);
ecx=M32(ebx,64);
M32(ebp-0x67cu,0)=eax;
eax=M32(ebx,76);
M32(ebp-0x678u,0)=eax;
eax=M32(ebx,80);
M32(ebp-0x674u,0)=eax;
eax=M32(ebx,84);
M32(ebp-0x670u,0)=eax;
eax=M32(ebx,88);
M32(ebp-0x66cu,0)=eax;
eax=M32(ebx,92);
M32(ebp-0x650u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebx,56);
edi=M32(ebx,48);
esi=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x64cu,0)=eax;
eax=M32(ebx,52);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebx,60);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x200u;
M32(ebp-0x640u,0)=eax;
eax=(ebp-0x610u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x628u,0)=edi;
CP(0x24f7c30)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x200u;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x24f7c42)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x200u;
eax=(ebp-0x410u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x24f7c54)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,52);
esp=esp+0x24u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24f7cc0;}
L24f7c5e:;
eax=M32(ebx,16);
edi=M32(ebx,8);
M32(ebp-0x618u,0)=eax;
M32(ebp-0x624u,0)=ecx;
L24f7c70:;
edx=0;
{u32 a=M32(ebx,48),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24f7ca3;}
L24f7c77:;
eax=M8(eax+edx,0);
ecx=M8(edi+edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
eax=eax*eax;
M16(ebp+esi*2-0x610u,0)=(u16)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x618u,0);
{u32 a=edx,b=M32(ebx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24f7c77;}
L24f7c9d:;
ecx=M32(ebp-0x624u,0);
L24f7ca3:;
eax=eax+M32(ebx,48);
edi=edi+M32(ebx,12);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x618u,0)=eax;
M32(ebp-0x624u,0)=ecx;
if((fa!=fb)){goto L24f7c70;}
L24f7cba:;
edi=M32(ebp-0x628u,0);
L24f7cc0:;
edx=M32(ebp-0x640u,0);
M32(ebp-0x624u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24f7db3;}
L24f7cd8:;
eax=M32(ebx,28);
ecx=M32(ebx,40);
M32(ebp-0x634u,0)=eax;
M32(ebp-0x618u,0)=ecx;
M32(ebp-0x614u,0)=edx;
L24f7cf0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24f7d92;}
L24f7cf8:;
edx=M32(ebp-0x628u,0);
esi=ecx;
ecx=M32(ebx,24);
edi=eax;
ecx=ecx-M32(ebx,28);
eax=M32(ebx,36);
eax=eax-M32(ebx,40);
M32(ebp-0x648u,0)=ecx;
M32(ebp-0x644u,0)=eax;
M32(ebp-0x638u,0)=edx;
L24f7d20:;
ecx=M8(ecx+edi,0);
edi=(edi+1);
eax=M8(eax+esi,0);
esi=(esi+1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M8(esi-0x1u,0);
edx=(u16)ecx;
ecx=M8(edi-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
edx=edx*edx;
eax=(u16)ecx;
ecx=M32(ebp-0x624u,0);
eax=eax*eax;
M16(ebp+ecx*2-0x210u,0)=(u16)edx;
M16(ebp+ecx*2-0x410u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x638u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x644u,0);
M32(ebp-0x624u,0)=ecx;
ecx=M32(ebp-0x648u,0);
if((fa!=fb)){goto L24f7d20;}
L24f7d7a:;
eax=M32(ebp-0x634u,0);
ecx=M32(ebp-0x618u,0);
edx=M32(ebp-0x614u,0);
edi=M32(ebp-0x628u,0);
L24f7d92:;
eax=eax+M32(ebx,32);
ecx=ecx+M32(ebx,44);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x634u,0)=eax;
M32(ebp-0x618u,0)=ecx;
M32(ebp-0x614u,0)=edx;
if((fa!=fb)){goto L24f7cf0;}
L24f7db3:;
esi=0;
M32(ebp-0x654u,0)=0x0u;
M32(ebp-0x638u,0)=0x0u;
M32(ebp-0x624u,0)=esi;
{u32 a=M32(ebx,52),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24f82da;}
L24f7dd8:;
ecx=M32(ebx,48);
edi=(ebp-0x610u);
eax=(ecx+ecx);
edi=edi-eax;
M32(ebp-0x664u,0)=eax;
M32(ebp-0x648u,0)=edi;
L24f7df2:;
eax=0;
M32(ebp-0x62cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24f82bb;}
L24f7e02:;
ecx=M32(ebx,60);
edx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&ecx;
M32(ebp-0x634u,0)=edx;
edx=M32(ebp-0x638u,0);
M32(ebp-0x680u,0)=esi;
esi=M32(ebp-0x66cu,0);
M32(ebp-0x644u,0)=edi;
ecx=(esi+edx*4);
M32(ebp-0x660u,0)=ecx;
ecx=M32(ebp-0x650u,0);
ecx=(ecx+edx*2);
M32(ebp-0x668u,0)=ecx;
ecx=M32(ebp-0x670u,0);
ecx=ecx-M32(ebp-0x650u,0);
M32(ebp-0x68cu,0)=ecx;
ecx=M32(ebp-0x674u,0);
ecx=ecx-esi;
M32(ebp-0x694u,0)=ecx;
L24f7e61:;
ecx=M32(ebx,16);
edx=0;
esi=0;
ecx=M8(eax+ecx,0);
M32(ebp-0x63cu,0)=ecx;
ecx=M32(ebx,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x624u,0);
M32(ebp-0x620u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=0x3u;
M32(ebp-0x614u,0)=eax;

L24f7e90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f7ef0;}
L24f7e94:;
eax=M32(ebx,52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7ece;}
L24f7e9b:;
eax=M32(ebp-0x62cu,0);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L24f7eb2;}
L24f7ea6:;
{u32 a=eax,b=M32(ebx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7eb2;}
L24f7eab:;
eax=M16(edi-0x2u,0);
esi=esi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L24f7eb2:;
eax=M32(ebx,52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7ece;}
L24f7eb9:;
eax=M32(ebp-0x62cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f7ed4;}
L24f7ec3:;
{u32 a=eax,b=M32(ebx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7ed4;}
L24f7ec8:;
eax=M16(edi,0);
esi=esi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L24f7ece:;
eax=M32(ebp-0x62cu,0);
L24f7ed4:;
{u32 a=ecx,b=M32(ebx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7eea;}
L24f7ed9:;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L24f7eea;}
L24f7ede:;
{u32 a=eax,b=M32(ebx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f7eea;}
L24f7ee3:;
eax=M16(edi,2);
esi=esi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L24f7eea:;
eax=M32(ebp-0x614u,0);
L24f7ef0:;
edi=edi+M32(ebp-0x664u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x614u,0)=eax;
if((fa!=fb)){goto L24f7e90;}
L24f7f02:;
ecx=M32(ebp-0x634u,0);
ecx=ecx*M32(ebp-0x628u,0);
ecx=ecx+M32(ebp-0x620u,0);
eax=M16(ebp+ecx*2-0x410u,0);
ecx=M16(ebp+ecx*2-0x210u,0);
eax=eax+esi;
ecx=ecx+eax;
eax=(ecx+ecx*2);
ecx=(edx+2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24f7f30);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,64);
eax=eax+M32(ebp-0x64cu,0);
edx=M32(ebp-0x654u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x10u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=ecx-eax;
eax=M32(ebp-0x678u,0);
ecx=ecx*M32(ebx,68);
{u32 t=(eax+edx*2),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
ecx=ecx*M32(ebp-0x63cu,0);
eax=M32(ebp-0x67cu,0);
{u32 t=(eax+edx*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=M32(ebp-0x680u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x62cu,0);
M32(ebp-0x654u,0)=edx;
if((fa!=fb)){goto L24f828e;}
L24f7f88:;
{u32 a=M32(ebx,56),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24f828e;}
L24f7f91:;
esi=M32(ebp-0x634u,0);
edi=0;
ecx=M32(ebp-0x620u,0);
eax=esi;
eax=eax*M32(ebx,44);
edx=M32(ebx,36);
M32(ebp-0x630u,0)=edi;
M32(ebp-0x61cu,0)=0x3u;
eax=eax+ecx;
edx=M8(eax+edx,0);
M32(ebp-0x690u,0)=edx;
edx=M32(ebx,40);
eax=M8(eax+edx,0);
edx=(esi-0x1u);
M32(ebp-0x698u,0)=eax;
esi=edx;
eax=0;
M32(ebp-0x614u,0)=eax;
M32(ebp-0x618u,0)=eax;
eax=(ecx-0x1u);
ecx=M32(ebp-0x628u,0);
M32(ebp-0x63cu,0)=eax;
esi=esi*ecx;
L24f7ff6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f806e;}
L24f7ffe:;
{u32 a=edx,b=M32(ebp-0x640u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f8034;}
L24f8006:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f8034;}
L24f800a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f8034;}
L24f800e:;
ecx=(esi+eax);
eax=M16(ebp+ecx*2-0x210u,0);
{u32 t=(ebp-0x630u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M16(ebp+ecx*2-0x410u,0);
{u32 t=(ebp-0x614u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x628u,0);
L24f8034:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f806e;}
L24f8038:;
eax=M32(ebp-0x620u,0);
{u32 a=edx,b=M32(ebp-0x640u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f8074;}
L24f8046:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f8074;}
L24f804a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f8074;}
L24f804e:;
ecx=(esi+eax);
eax=M16(ebp+ecx*2-0x210u,0);
{u32 t=(ebp-0x630u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M16(ebp+ecx*2-0x410u,0);
{u32 t=(ebp-0x614u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
L24f806e:;
eax=M32(ebp-0x620u,0);
L24f8074:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f80ae;}
L24f8078:;
{u32 a=edx,b=M32(ebp-0x640u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f80ae;}
L24f8080:;
ecx=(eax+1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24f80ae;}
L24f8087:;
{u32 a=ecx,b=M32(ebp-0x628u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f80ae;}
L24f808f:;
ecx=ecx+esi;
eax=M16(ebp+ecx*2-0x210u,0);
{u32 t=(ebp-0x630u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M16(ebp+ecx*2-0x410u,0);
{u32 t=(ebp-0x614u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
L24f80ae:;
ecx=M32(ebp-0x628u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x63cu,0);
esi=esi+ecx;
{u32 t=(ebp-0x61cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L24f7ff6;}
L24f80ca:;
ecx=M32(ebx,60);
edx=0;
M32(ebp-0x61cu,0)=edi;
M32(ebp-0x65cu,0)=edx;
eax=(ecx+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24f81e0;}
L24f80e6:;
esi=M32(ebp-0x634u,0);
edi=M32(ebp-0x620u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebx,56);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x688u,0)=esi;
M32(ebp-0x620u,0)=edi;
eax=(ecx+1);
M32(ebp-0x658u,0)=eax;
eax=esi;
eax=eax*M32(ebx,48);
eax=eax+edi;
eax=(ebp+eax*2-0x60eu);
M32(ebp-0x63cu,0)=eax;
L24f8123:;
esi=0;
edi=0;
ecx=0;
{u32 a=M32(ebp-0x658u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f8170;}
L24f8132:;
edx=M32(ebx,56);
edx=(edx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx+edx);
{u32 t=(ebp-0x61cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x684u,0)=ecx;

L24f8150:;
ecx=M16(eax-0x2u,0);
eax=(eax+4);
esi=esi+ecx;
ecx=M16(eax-0x4u,0);
edi=edi+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24f8150;}
L24f8164:;
ecx=M32(ebp-0x684u,0);
edx=M32(ebp-0x65cu,0);
L24f8170:;
{u32 a=ecx,b=M32(ebp-0x658u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24f81a4;}
L24f8178:;
eax=M32(ebp-0x688u,0);
eax=eax+edx;
eax=eax*M32(ebx,48);
eax=eax+M32(ebp-0x620u,0);
eax=eax+ecx;
ecx=M32(ebp-0x618u,0);
eax=M16(ebp+eax*2-0x610u,0);
ecx=ecx+eax;
{u32 t=(ebp-0x61cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L24f81aa;
L24f81a4:;
ecx=M32(ebp-0x618u,0);
L24f81aa:;
eax=(edi+esi);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+eax;
M32(ebp-0x65cu,0)=edx;
eax=M32(ebp-0x63cu,0);
eax=eax+M32(ebp-0x664u,0);
M32(ebp-0x618u,0)=ecx;
ecx=M32(ebx,60);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x63cu,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24f8123;}
L24f81da:;
edi=M32(ebp-0x61cu,0);
L24f81e0:;
eax=M32(ebp-0x630u,0);
eax=eax+M32(ebp-0x618u,0);
ecx=M32(ebx,64);
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24f81f3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+M32(ebp-0x64cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x10u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ecx;
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(ebx,64);
esi=esi-eax;
eax=M32(ebp-0x614u,0);
eax=eax+M32(ebp-0x618u,0);
esi=esi*M32(ebx,68);
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24f8223);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x668u,0);
eax=eax+M32(ebp-0x64cu,0);
edx=M32(ebp-0x660u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x10u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 t=(ebp-0x638u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-eax;
eax=M32(ebp-0x68cu,0);
ecx=ecx*M32(ebx,68);
{u32 t=(eax+edi),b=(u16)esi;M16(t,0)=(u16)(M16(t,0)+b);}
esi=esi*M32(ebp-0x690u,0);
eax=M32(ebp-0x694u,0);
{u32 t=(eax+edx),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
edi=edi+0x2u;
ecx=ecx*M32(ebp-0x698u,0);
eax=M32(ebp-0x62cu,0);
M32(ebp-0x668u,0)=edi;
{u32 t=(edx),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x4u;
M32(ebp-0x660u,0)=edx;
L24f828e:;
edi=M32(ebp-0x644u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,48);
edi=edi+0x2u;
M32(ebp-0x62cu,0)=eax;
M32(ebp-0x644u,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24f7e61;}
L24f82af:;
esi=M32(ebp-0x624u,0);
edi=M32(ebp-0x648u,0);
L24f82bb:;
eax=M32(ebx,20);
edi=(edi+ecx*2);
{u32 t=(ebx+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x624u,0)=esi;
M32(ebp-0x648u,0)=edi;
{u32 a=esi,b=M32(ebx,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24f7df2;}
L24f82da:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
