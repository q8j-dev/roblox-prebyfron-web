#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_12d1430(u32,u32);
u32 f_12d19f0(u32,u32);
u32 f_12d1fe0(u32,u32);
u32 f_12d20d0(u32,u32);
u32 f_12d2b00(u32,u32);
u32 f_12d3400(u32,u32);
u32 f_12d6340(u32,u32);
u32 f_12d64c0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_12df8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12df8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704ba0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x60u;
ebx=ecx;
SG(ebx);CP(0x12df917)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12df9b4;}
L12df924:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+8);
M32(esi,0)=0x384a4f8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12df952;}
L12df94e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12df952:;
eax=M32(ebx,8);
M32(edi,0)=eax;
eax=M32(ebx,12);
M32(edi,4)=eax;
ecx=(edi+8);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12df97f;}
L12df975:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x12df97c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,44)=eax;
L12df97f:;
edi=edi+0x30u;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12df99f;}
L12df997:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12df99c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12df99f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L12df9b4:;
ecx=(ebp-0x24u);
CP(0x12df9bc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x12df9ca)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12df9ca);
}
u32 f_12df9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12df9d0:;
eax=0x3d3ade8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12df9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12df9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=M32(ecx,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x12df9f5)g_esp=esp;eax=f_12d6340(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x384a54cu;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L12dfa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x384a54cu;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfa67;}
L12dfa63:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L12dfa67:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfa80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfa80:;
eax=0x3d3adb0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12dfa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L12dfa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfabe;}
L12dfaba:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12dfabe:;
eax=M32(edx,0);
esp=esp-0x8u;
esi=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(edx,4);
edx=esp;
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfae8;}
L12dfae4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12dfae8:;
eax=M32(esi,0);
ecx=edi;
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
SG(ebx);CP(0x12dfaf9)g_esp=esp;eax=f_12d64c0(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x384a568u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L12dfb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x384a568u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfb77;}
L12dfb73:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L12dfb77:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfb90:;
eax=0x3d3ae58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12dfba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L12dfba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,4);
esp=esp-0x18u;
eax=M32(ebp,8);
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
{u32 t=edx;CP(0x12dfbe6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x384a420u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_12dfc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfc10:;
eax=0x3d3ae20u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12dfc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x384a514u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_12dfc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L12dfc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x12dfc53)g_esp=esp;eax=f_12d1fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12dfc69;}
L12dfc59:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x12dfc66)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12dfc69:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfc80:;
eax=0x3d3b068u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12dfc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L12dfc90;
L12d1ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2768d05u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp=esp-0x28u;
edi=esp;
M32(ebp-0x14u,0)=esp;
eax=(eax&0xffffff00u)|(u8)(M8(esi,80));
ebx=M32(esi,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(edi,36)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d1f13;}
L12d1f0b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12d1f10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12d1f13:;
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x1u;
edi=esp;
M32(ebp-0x18u,0)=esp;
M32(ebp-0x1cu,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d1f3f;}
L12d1f37:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12d1f3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12d1f3f:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+56);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=(esi+32);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x12d1f58)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d1f7c;}
L12d1f78:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12d1f7c:;
eax=M32(edx,0);
esp=esp-0x8u;
esi=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(edx,4);
edx=esp;
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d1fa6;}
L12d1fa2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12d1fa6:;
eax=M32(esi,0);
ecx=ebx;
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x12d1fbe)g_esp=esp;eax=f_12d20d0(ecx,0);esp+=136;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12dfc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x8u;
ebp=M32(esp,0);esp+=4;
goto L12d1ec0;
}
u32 f_12dfca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12dfca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2781261u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xb0u;
ebx=ecx;
SG(ebx);CP(0x12dfcca)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfda3;}
L12dfcd7:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+8);
M32(edi,0)=0x384a530u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfd05;}
L12dfd01:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12dfd05:;
eax=M32(ebx,8);
M32(esi,0)=eax;
eax=M32(ebx,12);
M32(esi,4)=eax;
eax=(ebx+16);
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x12dfd20)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+40);
M8(ebp-0x4u,0)=0x2u;
ecx=(esi+32);
esp-=4;M32(esp,0)=eax;
CP(0x12dfd30)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+64);
M8(ebp-0x4u,0)=0x3u;
ecx=(esi+56);
esp-=4;M32(esp,0)=eax;
CP(0x12dfd40)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,88));
ecx=(esi+88);
M8(esi,80)=(u8)eax;
M32(ebp-0x18u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0x5u;
edx=M32(ebx,132);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfd6b;}
L12dfd61:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x12dfd68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,124)=eax;
L12dfd6b:;
esi=esi-0xffffff80u;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebx,172);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfd8e;}
L12dfd86:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x12dfd8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L12dfd8e:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L12dfda3:;
ecx=(ebp-0x24u);
CP(0x12dfdab)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x12dfdb9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12dfdb9);
}
u32 f_12dfdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L12dfdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x12dfde3)g_esp=esp;eax=f_12d19f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12dfdf9;}
L12dfde9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x12dfdf6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12dfdf9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dfe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dfe10:;
eax=0x3d3b030u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12dfe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L12dfe20;
L12d18e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a6b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x28u;
esi=ecx;
edi=esp;
M32(ebp-0x10u,0)=esp;
ebx=M32(esi,0);
M32(ebp-0x14u,0)=edi;
M32(edi,36)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,204);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d192d;}
L12d1925:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12d192a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12d192d:;
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x1u;
edi=esp;
M32(ebp-0x14u,0)=esp;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d195c;}
L12d1954:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12d1959)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12d195c:;
eax=(esi+104);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=(esi+8);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x12d1976)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d1996;}
L12d1992:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12d1996:;
eax=M32(edx,0);
esp=esp-0x8u;
esi=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(edx,4);
edx=esp;
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d19c0;}
L12d19bc:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12d19c0:;
eax=M32(esi,0);
ecx=ebx;
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(esi);CP(0x12d19d8)g_esp=esp;eax=f_12d3400(ecx,0);esp+=132;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12dfe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x8u;
ebp=M32(esp,0);esp+=4;
goto L12d18e0;
}
u32 f_12dfe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12dfe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27812c4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xd8u;
edi=ecx;
SG(ebx);CP(0x12dfe5a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dff53;}
L12dfe67:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x384a668u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,12);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfe95;}
L12dfe91:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12dfe95:;
eax=M32(edi,8);
M32(esi,0)=eax;
eax=M32(edi,12);
M32(esi,4)=eax;
eax=(edi+16);
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x12dfeb0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
eax=M32(edi,40);
M32(esi,32)=eax;
M32(esi,36)=0x0u;
ecx=M32(edi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dfed7;}
L12dfec8:;
ecx=M32(ecx,0);
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x12dfed4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L12dfed7:;
eax=M32(edi,44);
M32(esi,36)=eax;
eax=(edi+112);
M8(ebp-0x4u,0)=0x3u;
ecx=(esi+104);
esp-=4;M32(esp,0)=eax;
CP(0x12dfeed)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+128);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
edx=M32(edi,172);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dff18;}
L12dff0b:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x12dff12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,164)=eax;
L12dff18:;
esi=esi+0xa8u;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(edi,212);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12dff3e;}
L12dff36:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x12dff3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L12dff3e:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L12dff53:;
ecx=(ebp-0x24u);
CP(0x12dff5b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x12dff69)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12dff69);
}
u32 f_12dff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L12dff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x12dff93)g_esp=esp;eax=f_12d1430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12dffa9;}
L12dff99:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x12dffa6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12dffa9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12dffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12dffc0:;
eax=0x3d3b0d8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_12dffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L12dffd0;
L12d1320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a6b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x28u;
esi=ecx;
edi=esp;
M32(ebp-0x10u,0)=esp;
ebx=M32(esi,0);
M32(ebp-0x14u,0)=edi;
M32(edi,36)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d136d;}
L12d1365:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12d136a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12d136d:;
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x1u;
edi=esp;
M32(ebp-0x14u,0)=esp;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d1399;}
L12d1391:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12d1396)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12d1399:;
eax=(esi+32);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=(esi+8);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x12d13af)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d13cf;}
L12d13cb:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12d13cf:;
eax=M32(edx,0);
esp=esp-0x8u;
esi=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(edx,4);
edx=esp;
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12d13f9;}
L12d13f5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12d13f9:;
eax=M32(esi,0);
ecx=ebx;
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(esi);SG(edi);CP(0x12d1411)g_esp=esp;eax=f_12d2b00(ecx,0);esp+=128;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12dffd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x8u;
ebp=M32(esp,0);esp+=4;
goto L12d1320;
}
u32 f_12dffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12dffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2781316u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x90u;
ebx=ecx;
SG(ebx);CP(0x12e000a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12e00ca;}
L12e0017:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+8);
M32(esi,0)=0x384a684u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12e0045;}
L12e0041:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12e0045:;
eax=M32(ebx,8);
M32(edi,0)=eax;
eax=M32(ebx,12);
M32(edi,4)=eax;
eax=(ebx+16);
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+8);
esp-=4;M32(esp,0)=eax;
CP(0x12e0060)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+40);
M8(ebp-0x4u,0)=0x2u;
ecx=(edi+32);
esp-=4;M32(esp,0)=eax;
CP(0x12e0070)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+56);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(ebx,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12e0092;}
L12e0088:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x12e008f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,92)=eax;
L12e0092:;
edi=edi+0x60u;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebx,140);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12e00b5;}
L12e00ad:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x12e00b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L12e00b5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L12e00ca:;
ecx=(ebp-0x24u);
CP(0x12e00d2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x12e00e0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12e00e0);
}
