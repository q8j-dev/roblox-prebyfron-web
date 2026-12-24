#include "web.h"
u32 f_75a6b0(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_7eafb0(u32,u32);
u32 f_7ee780(u32,u32);
u32 f_7ee820(u32,u32);
u32 f_88ba80(u32,u32);
u32 f_b6a500(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_79fcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79fcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,314)=(u8)eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_79fce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79fce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fe1c;}
L79fcf8:;
esi=M32(ebx,12);
CP(0x79fd00)g_esp=esp;eax=f_7ee820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79fdaa;}
L79fd1f:;
{u32 a=M32(ebx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79fd69;}
L79fd28:;
eax=M32(ebx,296);
M32(edi,0)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(ebx,300);
M32(edi,4)=eax;
eax=M32(ebx,304);
M32(edi,8)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(ebx,308);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,312));
M8(edi,16)=(u8)eax;
eax=edi;
M8(edi,20)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79fd69:;
eax=M32(ebx,140);
M32(edi,0)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(ebx,144);
M32(edi,4)=eax;
eax=M32(ebx,148);
M32(edi,8)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(ebx,152);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,156));
M8(edi,16)=(u8)eax;
eax=edi;
M8(edi,20)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79fdaa:;
esi=M32(ebx,12);
CP(0x79fdb2)g_esp=esp;eax=f_7ee780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79fe1c;}
L79fdcd:;
{u32 a=M32(ebx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79fd69;}
L79fdd6:;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x79fde1)g_esp=esp;eax=f_88ba80(ecx,0);esp+=8;edx=RG(edx);
edx=eax;
ecx=M32(edx,0);
M32(edi,0)=ecx;
{u32 a=AADD32((ecx+40),1);u32 r=a+1;(void)r;}
ecx=M32(edx,4);
M32(edi,4)=ecx;
ecx=M32(edx,8);
M32(edi,8)=ecx;
{u32 a=AADD32((ecx+40),1);u32 r=a+1;(void)r;}
eax=M32(edx,12);
ecx=(ebp-0x18u);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,16));
M8(edi,16)=(u8)eax;
M8(edi,20)=0x1u;
SG(ebx);CP(0x79fe13)g_esp=esp;eax=f_75a6b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79fe1c:;
M8(edi,20)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79fe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79fe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79fe8e;}
L79fe53:;
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
edx=M32(esi,8);
eax=edi;
edx=edx+0x28u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L79fe74;}
L79fe6c:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79fe74)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L79fe74:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,0);
eax=eax+0x28u;
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79fe8e;}
L79fe87:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79fe8e)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L79fe8e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_79feb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79feb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp+8);
esi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x79fed6)g_esp=esp;eax=f_7eafb0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ebx=M32(ebp,20);
ecx=ebx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ff1e;}
L79feed:;
eax=ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79ff12;}
L79fefd:;
ecx=ecx&0xfffffff8u;
eax=(ebp+8);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=M32(ebp,8);}
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x79ff0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L79ff12:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79ff1e;}
L79ff16:;
ecx=M32(ebp,8);
SG(ebx);CP(0x79ff1e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L79ff1e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_79ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,12);
eax=ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ff82;}
L79ff6c:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=esi;
if(!((i8)fr==0)){goto L79ff77;}
L79ff75:;
ecx=M32(esi,0);
L79ff77:;
eax=eax&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
{u32 t=eax;CP(0x79ff7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L79ff82:;
M32(ebp-0x4u,0)=0x0u;
ebx=M32(esi,12);
ecx=ebx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ffc8;}
L79ff99:;
eax=ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79ffbd;}
L79ffa9:;
ecx=ecx&0xfffffff8u;
eax=esi;
ecx=M32(ecx,8);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79ffb7;}
L79ffb5:;
eax=M32(esi,0);
L79ffb7:;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x79ffba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L79ffbd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79ffc8;}
L79ffc1:;
ecx=M32(esi,0);
SG(ebx);CP(0x79ffc8)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L79ffc8:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79ffe0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edae0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0x10u;
M32(ebp-0x4u,0)=0x0u;
eax=esp;
x0=(V){0,0,0,0};
esp=esp-0x10u;
ecx=esp;
MV(eax,0)=x0;
M32(eax,12)=0x0u;
eax=(ebx+28);
esp-=4;M32(esp,0)=eax;
CP(0x7a0037)g_esp=esp;eax=f_7eafb0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x7a004d)g_esp=esp;eax=f_b6a500(ecx,edx);esp+=56;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebx,40);
ecx=edx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7a009b;}
L7a0064:;
eax=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x14u,0)=edx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7a008f;}
L7a0077:;
ecx=ecx&0xfffffff8u;
eax=(ebx+28);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=M32(ebx,28);}
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x7a0089)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L7a008f:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7a009b;}
L7a0093:;
ecx=M32(ebx,28);
SG(ebx);CP(0x7a009b)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7a009b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
}
