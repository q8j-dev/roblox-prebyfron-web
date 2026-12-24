#include "web.h"
u32 f_7223a0(u32,u32);
u32 f_be6490(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f499c0(u32,u32);
u32 f_1fa7d30(u32,u32);
u32 f_1fa7e20(u32,u32);
u32 f_1faa8b0(u32,u32);
u32 f_1ff0d70(u32,u32);
u32 f_20cdb80(u32,u32);
u32 f_21022f0(u32,u32);
u32 f_2102560(u32,u32);
u32 f_21c4a30(u32,u32);
u32 f_21c4aa0(u32,u32);
u32 f_21c5110(u32,u32);
u32 f_21d71c0(u32,u32);
u32 f_21d7a80(u32,u32);
u32 f_21f3840(u32,u32);
u32 f_21f3950(u32,u32);
u32 f_21f3ae0(u32,u32);
u32 f_21f3da0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_21d7730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d7730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u8 a=M8(edi,5),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7750;}
L21d7745:;
{u8 a=M8(edi,6),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1u;
if((fa==fb)){goto L21d7755;}
L21d7750:;
edx=0x3u;
L21d7755:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,36));
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,43));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7801;}
L21d7763:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d776f;}
L21d7767:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d7801;}
L21d776f:;
esp-=4;M32(esp,0)=edx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21d777e)g_esp=esp;eax=f_20cdb80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d7801;}
L21d7785:;
{u8 a=M8(edi,5),b=0x7u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,28);
if((fa>fb)){goto L21d780c;}
L21d778f:;
eax=M8(edi,0);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x80u);
M8(edx,0)=(u8)eax;
eax=M8(edi,1);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x40u);
{u32 t=(edx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,2));
eax=M8(edx,0);
{u8 a=(u8)ecx;u8 r=0-a;ecx=(ecx&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x20u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,3));
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,0)=(u8)eax;
{u8 a=M8(edi,5),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d77d0;}
L21d77ca:;
{u8 a=M8(edi,6),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d77f6;}
L21d77d0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
{u8 a=(u8)ecx;u8 r=0-a;ecx=(ecx&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,0)=(u8)ecx;
eax=M8(edi,5);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(edx,0)=(u8)eax;
eax=M8(edi,6);
M8(edx,1)=(u8)eax;
eax=M8(edi,7);
M8(edx,2)=(u8)eax;
L21d77f6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21d7801:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21d780c:;
esp-=4;M32(esp,0)=0x397ca88u;
esp-=4;M32(esp,0)=0x250u;
esp-=4;M32(esp,0)=0x397cac0u;
ecx=(esp+56);
CP(0x21d7824)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=M8(edi,5);
esi=eax;
eax=(esp+19);
M32(esp,20)=ecx;
M32(esp,24)=eax;
eax=(esp+20);
ecx=eax;
M32(esp,36)=0x7u;
M32(esp,40)=eax;
CP(0x21d784d)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+36);
edx=eax;
CP(0x21d7858)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21d786c)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21d786c);
}
u32 f_21d7870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d7870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
eax=esp;
ecx=(esp+28);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
SG(edi);CP(0x21d789f)g_esp=esp;eax=f_21f3840(ecx,edx);esp+=20;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=(eax+24);
eax=M32(esp,24);
if(((i32)fr>0)){goto L21d78ba;}
L21d78ae:;
{u32 a=M32(eax,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d78ba;}
L21d78b4:;
{u8 a=M8(eax,116),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d78e2;}
L21d78ba:;
esi=esi+0x5u;
{u32 a=M32(eax,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d78ce;}
L21d78c3:;
ecx=(esp+20);
CP(0x21d78cc)g_esp=esp;eax=f_21f3ae0(ecx,0);esp+=4;
esi=esi+eax;
L21d78ce:;
ecx=(esp+20);
CP(0x21d78d7)g_esp=esp;eax=f_21f3da0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d78e2;}
L21d78db:;
ecx=M32(esp,28);
esi=esi+M32(ecx,4);
L21d78e2:;
ecx=esi;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L21d78f1;}
L21d78ec:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L21d78f1:;
ebx=0;
eax=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(u32)((i32)eax>>31);
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21d7972;}
L21d7907:;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d7972;}
L21d790f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,43));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d791b;}
L21d7916:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d7972;}
L21d791b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,41));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7972;}
L21d7922:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d792a;}
L21d7926:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d7972;}
L21d792a:;
esp-=4;M32(esp,0)=ebx;
eax=(u8)eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21d793b)g_esp=esp;eax=f_20cdb80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d7972;}
L21d7943:;
eax=M32(esp,12);
esp=esp-0x8u;
ecx=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ecx,4)=edx;
ecx=(esp+36);
SG(edi);CP(0x21d7960)g_esp=esp;eax=f_21f3840(ecx,edx);esp+=20;
ecx=(esp+20);
CP(0x21d7969)g_esp=esp;eax=f_21f3950(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L21d7972:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_21d7980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d7980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
CP(0x21d7994)g_esp=esp;eax=f_21c4a30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d79f4;}
L21d7998:;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d79f4;}
L21d799f:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,43));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d79ab;}
L21d79a6:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d79f4;}
L21d79ab:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,40));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d79f4;}
L21d79b2:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21d79bb;}
L21d79b6:;
{u8 a=(u8)ecx,b=0xeu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d79f4;}
L21d79bb:;
esp-=4;M32(esp,0)=eax;
eax=(u8)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21d79cc)g_esp=esp;eax=f_20cdb80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d79f4;}
L21d79d4:;
eax=M32(esp,8);
esp=esp-0x8u;
ecx=M32(ebp,8);
edx=esp;
M32(edx,0)=eax;
M32(edx,4)=esi;
SG(ebx);CP(0x21d79ea)g_esp=esp;eax=f_21c4aa0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21d79f4:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21d7a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L21d7a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
M32(esp,12)=0x3784030u;
eax=M32(esp,12);
M32(esp,20)=eax;
eax=M32(ebp,36);
M32(esp,8)=0x37ad634u;
M16(esp,4)=0x606u;
M32(esp,16)=0x38c2010u;
ecx=M32(eax,0);
eax=M32(esp,12);
M32(esp,28)=eax;
eax=M32(0x3ef6d9cu,0);
M32(esp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d7a71;}
L21d7a4a:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37a3230u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x54u;
{u32 t=eax;CP(0x21d7a6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x28u;
L21d7a71:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21d7a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21d7a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7af6;}
L21d7aaa:;
ebx=M32(ebp,8);

L21d7ab0:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x21d7abb)g_esp=esp;eax=f_21d7a80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d7ad6;}
L21d7ac6:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21d7ad3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21d7ad6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x21d7ae3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d7ab0;}
L21d7af6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_21d7b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21d7b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d7bf7;}
L21d7b24:;
eax=M32(ebp,8);
edi=(ecx+12);
ecx=ecx-eax;
M32(ebp,8)=ecx;
esi=(eax+56);
L21d7b32:;
eax=M32(edi-0xcu,0);
{u32 a=eax,b=M32(esi-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7c00;}
L21d7b3e:;
eax=M32(edi-0x8u,0);
{u32 a=eax,b=M32(esi-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7c00;}
L21d7b4a:;
{u8 a=M8(edi-0x4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7b54;}
L21d7b50:;
eax=M32(edi,0);
goto L21d7b56;
L21d7b54:;
eax=edi;
L21d7b56:;
{u8 a=M8(esi-0x30u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=(esi-0x2cu);
if(((i8)fr==0)){goto L21d7b61;}
L21d7b5f:;
edx=M32(edx,0);
L21d7b61:;
ebx=M32(edi-0x4u,0);
ecx=M32(esi-0x30u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx^ebx;
{u32 a=ecx,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d7c00;}
L21d7b7f:;
ebx=ebx+eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d7b95;}
L21d7b85:;
edx=edx-eax;
L21d7b87:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7c00;}
L21d7b8e:;
eax=eax+0x4u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7b87;}
L21d7b95:;
ecx=M32(ebp,8);
ecx=ecx+esi;
{u8 a=M8(edi,40),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7ba2;}
L21d7ba0:;
ecx=M32(ecx,0);
L21d7ba2:;
{u8 a=M8(esi-0x4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7bac;}
L21d7ba8:;
ebx=M32(esi,0);
goto L21d7bae;
L21d7bac:;
ebx=esi;
L21d7bae:;
edx=M32(edi,40);
eax=M32(esi-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^edx;
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21d7c00;}
L21d7bc7:;
esp-=4;M32(esp,0)=ebx;
edx=edx+ecx;
CP(0x21d7bcf)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7c00;}
L21d7bd6:;
edx=(esi+16);
ecx=(edi+60);
CP(0x21d7be1)g_esp=esp;eax=f_21d71c0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21d7c00;}
L21d7be5:;
edi=edi+0x5cu;
esi=esi+0x5cu;
eax=(edi-0xcu);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7b32;}
L21d7bf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21d7c00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21d7c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21d7c10:;
g_esp=esp;eax=f_21c5110(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;return eax;
}
u32 f_21d7c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L21d7c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(ecx+16);
ecx=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x21d7c3e)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,8);
eax=eax+M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21d7c4d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_21d7c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21d7c60:;
eax=M32(ecx,16);
eax=eax+0xcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_21d7c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21d7c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
esi=M32(esi,0);
eax=M32(edi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21d7c8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+esi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d7cc4;}
L21d7c94:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21d7d7b;}
L21d7c9c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);CP(0x21d7ca6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=edi;
M32(eax,0)=0x0u;
esi=M32(eax,0);
eax=M32(edi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21d7cbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+esi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21d7c94;}
L21d7cc4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x21d7ccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,4);
{u32 t=eax;CP(0x21d7cd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,8));
esi=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
edi=M32(ebp,8);
edx=(eax-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(esi,0);
M8(edi+eax,0)=(u8)ecx;
ecx=edi;
eax=M32(esi,0);
M8(eax+ecx,1)=0xccu;
ecx=edx;
eax=M32(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+edi,2)=(u8)ecx;
ecx=edi;
eax=M32(esi,0);
edi=M32(esp,12);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,4);
eax=edx;
ecx=ecx+M32(esi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
M8(ecx,3)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
edx=M32(edi,12);
eax=edx;
ecx=M32(ebp,8);
ecx=ecx+M32(esi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,6)=(u8)eax;
M8(ecx,7)=(u8)edx;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
eax=M32(esi,0);
ecx=ecx+0x8u;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x21d7d66)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,16);
esp=esp+0xcu;
eax=eax+0x8u;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21d7d7b:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21d7d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21d7d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x39846d8u;
if(((i8)fr==0)){goto L21d7dc7;}
L21d7db7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21d7dc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21d7dc7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21d7df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21d7df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=0x3c4cu;
esp=esp-0x3c4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edi;
M32(esp,20)=ecx;
ecx=M32(esi,32);
M32(esp,12)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d7e5c;}
L21d7e1c:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21d7e38;}
L21d7e21:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7e38;}
L21d7e26:;
ecx=(esp+88);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x21d7e33)g_esp=esp;eax=f_1faa8b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L21d7e51;
L21d7e38:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7e51;}
L21d7e3d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7e51;}
L21d7e42:;
ecx=(esp+88);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x21d7e4e)g_esp=esp;eax=f_1fa7d30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L21d7e51:;
ebx=M32(esi,32);
eax=(esp+88);
M32(esp,20)=eax;
L21d7e5c:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x21d7e6b)g_esp=esp;eax=f_21022f0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d7ee2;}
L21d7e70:;
eax=ebx;
eax=eax*M32(esp,12);
{u8 a=M8(esi,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=eax;
if((fa==fb)){goto L21d7e9e;}
L21d7e84:;
esp-=4;M32(esp,0)=0x3c00u;
eax=(esi+60);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21d7e94)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,15420)=0x0u;
L21d7e9e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x21d7eb3)g_esp=esp;eax=f_2102560(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21d7fb4;}
L21d7ebc:;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x21d7ebe);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,24)=eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7edb;}
L21d7ec8:;
{u32 a=M32(esi,32),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21d7edb;}
L21d7ece:;
edx=esi;
M32(esi,32)=edi;
ecx=(edi+1);
CP(0x21d7edb)g_esp=esp;eax=f_1fa7e20(ecx,edx);esp+=4;edx=RG(edx);
L21d7edb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21d7ee2:;
esp-=4;M32(esp,0)=0x38fe864u;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=0x3984778u;
ecx=(esp+88);
CP(0x21d7ef7)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
M32(esp,20)=eax;
eax=(esp+19);
M32(esp,56)=eax;
eax=M32(ebp,12);
M32(esp,44)=eax;
eax=(esp+52);
M32(esp,48)=eax;
eax=(esp+44);
M32(esp,40)=eax;
eax=M32(esi,28);
M32(esp,28)=eax;
eax=(esp+36);
M32(esp,32)=eax;
eax=(esp+28);
M32(esp,72)=eax;
eax=(esp+68);
ecx=eax;
M32(esp,52)=0x3984748u;
M32(esp,36)=0x3984728u;
M32(esp,68)=0x398470cu;
M32(esp,60)=ebx;
M32(esp,64)=eax;
CP(0x21d7f5c)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
M32(esp,12)=eax;
CP(0x21d7f69)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+36);
ebx=eax;
CP(0x21d7f74)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+44);
edi=eax;
CP(0x21d7f7f)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+52);
esi=eax;
CP(0x21d7f8a)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+60);
edx=eax;
CP(0x21d7f95)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39847fcu;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21d7fb4)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21d7fb4);
L21d7fb4:;
esp-=4;M32(esp,0)=0x38fe864u;
esp-=4;M32(esp,0)=0x49u;
esp-=4;M32(esp,0)=0x3984778u;
ecx=(esp+88);
CP(0x21d7fc9)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
M32(esp,68)=eax;
ecx=esi;
eax=(esp+19);
M32(esp,60)=0x39846ecu;
M32(esp,64)=eax;
eax=M32(esp,20);
M32(esp,28)=eax;
eax=(esp+60);
M32(esp,32)=eax;
eax=(esp+28);
M32(esp,40)=eax;
eax=M32(esp,12);
M32(esp,44)=eax;
eax=(esp+36);
M32(esp,48)=eax;
eax=(esp+44);
M32(esp,36)=0x39846dcu;
M32(esp,52)=0x39847d4u;
M32(esp,56)=eax;
CP(0x21d8024)g_esp=esp;eax=f_1f499c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
eax=(esp+52);
ecx=eax;
M32(esp,24)=eax;
CP(0x21d8037)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+44);
M32(esp,12)=eax;
CP(0x21d8044)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+36);
ebx=eax;
CP(0x21d804f)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
edi=eax;
CP(0x21d805a)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+60);
esi=eax;
CP(0x21d8065)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+20);
edx=eax;
CP(0x21d8070)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esp,76);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39847f4u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21d808f)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21d808f);
}
