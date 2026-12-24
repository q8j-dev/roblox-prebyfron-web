#include "web.h"
u32 f_6f87c0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7305b0(u32,u32);
u32 f_80ae50(u32,u32);
u32 f_8881f0(u32,u32);
u32 f_888a30(u32,u32);
u32 f_888c30(u32,u32);
u32 f_888de0(u32,u32);
u32 f_1206680(u32,u32);
u32 f_12068b0(u32,u32);
u32 f_1206ae0(u32,u32);
u32 f_120fb20(u32,u32);
u32 f_1210030(u32,u32);
u32 f_1215690(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_189d690(u32,u32);
u32 f_1cc3f40(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_12079a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L12079a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ecx,56);
edx=(eax-0xcu);
edx=edx+ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12079c2;}
L12079b7:;
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12079c2;}
L12079bd:;
SG(esi);SG(edi);CP(0x12079c2)g_esp=esp;eax=f_1cc3f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L12079c2:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12079d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L12079d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0055u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1207a11;}
L12079fc:;
ebx=M32(ebp,8);
edi=M32(ebp,20);
M32(ebx,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207a92;}
L1207a0c:;
esi=esi|0xffffffffu;
goto L1207a74;
L1207a11:;
eax=M32(ecx,56);
ecx=(edx-0xcu);
edx=M32(ebp,20);
ecx=ecx+eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
ebx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
SG(edi);CP(0x1207a44)g_esp=esp;eax=f_120fb20(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207a6d;}
L1207a4e:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207a6d;}
L1207a57:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207a5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207a6d;}
L1207a66:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1207a6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207a6d:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207a92;}
L1207a74:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207a92;}
L1207a7d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207a83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1207a92;}
L1207a8b:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1207a92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207a92:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1207ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1207ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1207adc)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1207b3b;}
L1207ae0:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1207af4)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
ecx=(eax-0xcu);
ecx=ecx+M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=M32(ebx,56);}
SG(ebx);CP(0x1207b13)g_esp=esp;eax=f_8881f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1207b2b;}
L1207b1e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1207b2b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1207b2b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1207b3b:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1207b45)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1207b45);
}
u32 f_1207b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1207b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0055u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1207b91;}
L1207b7c:;
ebx=M32(ebp,8);
edi=M32(ebp,20);
M32(ebx,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207c12;}
L1207b8c:;
esi=esi|0xffffffffu;
goto L1207bf4;
L1207b91:;
eax=M32(ecx,56);
ecx=(edx-0xcu);
edx=M32(ebp,20);
ecx=ecx+eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
ebx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
SG(edi);CP(0x1207bc4)g_esp=esp;eax=f_888a30(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207bed;}
L1207bce:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207bed;}
L1207bd7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207bdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207bed;}
L1207be6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1207bed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207bed:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207c12;}
L1207bf4:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207c12;}
L1207bfd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207c03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1207c12;}
L1207c0b:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1207c12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207c12:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1207c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1207c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1207c44)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1207c77;}
L1207c48:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp,12)=(u8)eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
ecx=(eax-0xcu);
ecx=ecx+M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=M32(ebx,56);}
SG(ebx);CP(0x1207c70)g_esp=esp;eax=f_7305b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1207c77:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1207c81)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1207c81);
}
u32 f_1207c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1207c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0055u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1207cd1;}
L1207cbc:;
ebx=M32(ebp,8);
edi=M32(ebp,20);
M32(ebx,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207d52;}
L1207ccc:;
esi=esi|0xffffffffu;
goto L1207d34;
L1207cd1:;
eax=M32(ecx,56);
ecx=(edx-0xcu);
edx=M32(ebp,20);
ecx=ecx+eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
ebx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
SG(edi);CP(0x1207d04)g_esp=esp;eax=f_888c30(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207d2d;}
L1207d0e:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207d2d;}
L1207d17:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207d1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207d2d;}
L1207d26:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1207d2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207d2d:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207d52;}
L1207d34:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207d52;}
L1207d3d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207d43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1207d52;}
L1207d4b:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1207d52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207d52:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1207d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L1207d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,56);
ecx=(eax-0xcu);
ecx=ecx+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edx;}
SG(ebx);CP(0x1207d88)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1207d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1207d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0055u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1207dd1;}
L1207dbc:;
ebx=M32(ebp,8);
edi=M32(ebp,20);
M32(ebx,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207e52;}
L1207dcc:;
esi=esi|0xffffffffu;
goto L1207e34;
L1207dd1:;
eax=M32(ecx,56);
ecx=(edx-0xcu);
edx=M32(ebp,20);
ecx=ecx+eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
ebx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
SG(edi);CP(0x1207e04)g_esp=esp;eax=f_888de0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207e2d;}
L1207e0e:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207e2d;}
L1207e17:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207e1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207e2d;}
L1207e26:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1207e2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207e2d:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207e52;}
L1207e34:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1207e52;}
L1207e3d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1207e43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1207e52;}
L1207e4b:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1207e52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1207e52:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1207e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1207e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,20)=ecx;
ecx=M32(ecx,72);
M32(esp,16)=ecx;
esi=M32(edi,12);
esi=esi-M32(edi,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-eax;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1207ec8;}
L1207e9c:;
SG(ebx);CP(0x1207ea1)g_esp=esp;eax=f_1206680(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+12);
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1207eb4)g_esp=esp;eax=f_80ae50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1207ec1;}
L1207ebb:;
eax=M32(esp,12);
goto L1207ed7;
L1207ec1:;
eax=M32(ebp,16);
ecx=M32(esp,16);
L1207ec8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=edi;
SG(ebx);CP(0x1207ed4)g_esp=esp;eax=f_1210030(ecx,edx);esp+=4;
esp=esp+0xcu;
L1207ed7:;
edx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esi=M32(edx,64);
edx=M32(edx,68);
ecx=(eax-0xcu);
ecx=ecx+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edx;}
{u32 t=esi;CP(0x1207ef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,12);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
M32(edx,0)=ecx;
M32(edx,12)=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1207f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1207f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1207f32)g_esp=esp;eax=f_12068b0(0,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1207f5c;}
L1207f36:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,52);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1207f55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1207f5c:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1207f66)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1207f66);
}
u32 f_1207f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1207f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,52);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);CP(0x1207f81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
SG(ebx);CP(0x1207f88)g_esp=esp;eax=f_12068b0(0,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
M32(esi,0)=eax;
CP(0x1207f92)g_esp=esp;eax=f_1215690(0,edx);esp+=4;edx=RG(edx);
ebx=eax;
eax=M32(esi,4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1207fae;}
L1207f9b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1207fab;}
L1207f9f:;
eax=M32(eax,8);
ecx=(esi+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1207fa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1207fab:;
M32(esi,4)=ebx;
L1207fae:;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1207fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1207fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1207fe2)g_esp=esp;eax=f_1206ae0(0,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L120800c;}
L1207fe6:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,52);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1208005)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L120800c:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1208016)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1208016);
}
