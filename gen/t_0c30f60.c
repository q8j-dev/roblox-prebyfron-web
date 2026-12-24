#include "web.h"
u32 f_6f5290(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_6fb480(u32,u32);
u32 f_7016d0(u32,u32);
u32 f_701950(u32,u32);
u32 f_704b60(u32,u32);
u32 f_704d80(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718ac0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c810(u32,u32);
u32 f_72d080(u32,u32);
u32 f_72d130(u32,u32);
u32 f_735b80(u32,u32);
u32 f_738910(u32,u32);
u32 f_745380(u32,u32);
u32 f_745c70(u32,u32);
u32 f_74c080(u32,u32);
u32 f_758e60(u32,u32);
u32 f_75a720(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7ed7e0(u32,u32);
u32 f_884e10(u32,u32);
u32 f_9de7f0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_9dea20(u32,u32);
u32 f_9ded30(u32,u32);
u32 f_9dfd80(u32,u32);
u32 f_a9dd60(u32,u32);
u32 f_b39bb0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b72080(u32,u32);
u32 f_bb3890(u32,u32);
u32 f_bb49c0(u32,u32);
u32 f_c2b020(u32,u32);
u32 f_c2d510(u32,u32);
u32 f_c2d710(u32,u32);
u32 f_c2f3d0(u32,u32);
u32 f_c2f5e0(u32,u32);
u32 f_c2f640(u32,u32);
u32 f_c30ff0(u32,u32);
u32 f_c31fb4(u32,u32);
u32 f_c32790(u32,u32);
u32 f_c32950(u32,u32);
u32 f_c32f90(u32,u32);
u32 f_c34cc0(u32,u32);
u32 f_c34e00(u32,u32);
u32 f_c34e60(u32,u32);
u32 f_c35ec0(u32,u32);
u32 f_c36070(u32,u32);
u32 f_c36260(u32,u32);
u32 f_c362c0(u32,u32);
u32 f_c36330(u32,u32);
u32 f_c37790(u32,u32);
u32 f_c37930(u32,u32);
u32 f_c379c0(u32,u32);
u32 f_c37a30(u32,u32);
u32 f_c37b00(u32,u32);
u32 f_c37b10(u32,u32);
u32 f_c37b20(u32,u32);
u32 f_c37ce0(u32,u32);
u32 f_c37e50(u32,u32);
u32 f_c38030(u32,u32);
u32 f_c381d0(u32,u32);
u32 f_c38340(u32,u32);
u32 f_c38590(u32,u32);
u32 f_c387a0(u32,u32);
u32 f_c38d20(u32,u32);
u32 f_c395b0(u32,u32);
u32 f_c39610(u32,u32);
u32 f_c396d0(u32,u32);
u32 f_d1bbb0(u32,u32);
u32 f_d1bd80(u32,u32);
u32 f_d1c4e0(u32,u32);
u32 f_10c52d0(u32,u32);
u32 f_10ca270(u32,u32);
u32 f_10d55f0(u32,u32);
u32 f_115a910(u32,u32);
u32 f_119f040(u32,u32);
u32 f_138e8e0(u32,u32);
u32 f_1421eb0(u32,u32);
u32 f_1422750(u32,u32);
u32 f_1a25740(u32,u32);
u32 f_1a259e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc3f40(u32,u32);
u32 f_1cc4090(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_c30f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc30f60:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc30f91;}
Lc30f6b:;
eax=M32(esi,32);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+24);
SG(ebx);SG(edi);CP(0xc30f7c)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
Lc30f91:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc30fbc;}
Lc30f98:;
eax=M32(esi,20);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+12);
SG(ebx);SG(edi);CP(0xc30fa7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
Lc30fbc:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc30fe4;}
Lc30fc2:;
eax=M32(esi,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0xc30fd0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lc30fe4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c30ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc30ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,0);
edx=M32(ebx,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
esi=M32(edi,4);
M32(edi,0)=eax;
M32(edi,4)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3103a;}
Lc31019:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3103a;}
Lc31023:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc31029)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3103a;}
Lc31033:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc3103a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3103a:;
eax=M32(ebx,8);
M32(edi,8)=eax;
eax=M32(ebx,12);
M32(edi,12)=eax;
eax=M32(ebx,16);
M32(edi,16)=eax;
eax=M32(ebx,20);
M32(edi,20)=eax;
eax=M32(ebx,24);
M32(edi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,28));
M8(edi,28)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c31070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc31070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(edi+276);
SG(ebx);SG(edi);CP(0xc31098)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,268);
SG(ebx);CP(0xc310a3)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,268);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc310b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(edi+252);
SG(ebx);SG(edi);CP(0xc310ca)g_esp=esp;eax=f_c37930(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(edi,224);
esi=esi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc310f6;}
Lc310d7:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc310f6;}
Lc310e0:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc310e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc310f6;}
Lc310ef:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc310f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc310f6:;
ebx=M32(edi,192);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3111f;}
Lc31100:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3111f;}
Lc31109:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc3110f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3111f;}
Lc31118:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc3111f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3111f:;
ebx=M32(edi,184);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31148;}
Lc31129:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31148;}
Lc31132:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc31138)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31148;}
Lc31141:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc31148)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31148:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+156);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc3115d)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+56);
SG(ebx);CP(0xc31165)g_esp=esp;eax=f_c2f5e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,40);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3118a;}
Lc3116c:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3118a;}
Lc31175:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc3117b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc3118a;}
Lc31183:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc3118a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc3118a:;
ecx=(edi+16);
SG(ebx);SG(edi);CP(0xc31192)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,8);
CP(0xc3119a)g_esp=esp;eax=f_c387a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc311a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c311d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc311d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d02fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
eax=M32(ebx,0);
eax=M32(eax,1880);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31517;}
Lc31209:;
{u32 a=M32(ebx,272),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc31517;}
Lc31216:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb588u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc3152d;}
Lc3122f:;
{u32 t=M32(0x42bb594u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
{u32 t=M32(0x42bb590u,0);esp-=4;M32(esp,0)=t;}
CP(0xc31243)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc314f1;}
Lc3125d:;
eax=(ebx+264);
M32(ebp-0x20u,0)=eax;
Lc31266:;
eax=(ebp-0x40u);
edi=(esi+12);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc31274)g_esp=esp;eax=f_b72080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
ebx=eax;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
M32(ebp-0x1cu,0)=ecx;
if((ca<cb)){goto Lc31287;}
Lc31285:;
ebx=M32(eax,0);
Lc31287:;
ecx=0;
edx=0x811c9dc5u;
{u32 a=M32(eax,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc312ad;}
Lc31293:;
esi=M32(ebp-0x1cu,0);
Lc31296:;
eax=M8(ecx+ebx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc31296;}
Lc312a7:;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
Lc312ad:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
CP(0xc312be)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=M32(eax,4);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc312d6;}
Lc312c9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc312d6)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc312d6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc314de;}
Lc312de:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc312e6;}
Lc312e4:;
edi=M32(edi,0);
Lc312e6:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x37c71a4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc312f5)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0xfu;
M8(ebp-0xb8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
M8(ebp-0x4u,0)=0x3u;
CP(0xc3132d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
M32(ebp-0x70u,0)=0x4u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc31368;}
Lc3135b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc31368)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc31368:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x0u;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(esi,108);
eax=M32(ecx,8);
eax=eax+0xfffffff3u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc313ba;}
Lc313a5:;
switch(eax){case 0:case 1:goto Lc313b3;case 2:case 3:case 4:goto Lc313ac;case 5:goto Lc313b3;default:BADJMP(0xc313a5,eax);}
Lc313ac:;
edx=0x3d06198u;
goto Lc313bf;
Lc313b3:;
edx=0x3d061c8u;
goto Lc313bf;
Lc313ba:;
edx=0x3d062b8u;
Lc313bf:;
eax=(ecx+12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc313d1)g_esp=esp;eax=f_10c52d0(ecx,edx);esp+=20;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc3140c;}
Lc313dd:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc313fb;}
Lc313ea:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc31528;}
Lc313fb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xc31405)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
Lc3140c:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31429;}
Lc31425:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc31429:;
eax=M32(esi,108);
ebx=M32(ebp-0x10u,0);
M32(ecx,0)=eax;
eax=M32(esi,112);
M32(ecx,4)=eax;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xc31447)g_esp=esp;eax=f_c32950(ecx,edx);esp+=20;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc31485;}
Lc31453:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc31474;}
Lc31463:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc31528;}
Lc31474:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xc3147e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lc31485:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc314a3;}
Lc31490:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc314a3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc314a3:;
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc314e1;}
Lc314ae:;
ecx=M32(ebp-0xb8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc314cb;}
Lc314be:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc31528;}
Lc314cb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xc314d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto Lc314e1;
Lc314de:;
ebx=M32(ebp-0x10u,0);
Lc314e1:;
eax=M32(esi,0);
esi=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc31266;}
Lc314f1:;
ecx=(ebx+264);
SG(ebx);CP(0xc314fc)g_esp=esp;eax=f_74c080(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc31514)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Lc31517:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc31528:;
SG(ebx);SG(edi);CP(0xc3152d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc3152d);
Lc3152d:;
esp-=4;M32(esp,0)=0x42bb588u;
CP(0xc31537)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb588u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc3122f;}
Lc31547:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c71bcu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc3155f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb590u,0)=eax;
M32(0x42bb594u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bb588u;
CP(0xc3157e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc3122f;
}
u32 f_c315a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc315a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d120u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x13cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edi=(ebx+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x18u,0)=edi;
eax=M32(eax,1804);
eax=M32(eax,8);
M32(ebp-0x34u,0)=eax;
CP(0xc315e3)g_esp=esp;eax=f_c2f3d0(0,0);esp+=8;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x5cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc315f0)g_esp=esp;eax=f_c38d20(ecx,0);esp+=16;edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc315fa;}
Lc315f7:;
eax=M32(edi,4);
Lc315fa:;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3163a;}
Lc315ff:;
edx=M32(ebp,8);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
ecx=M32(eax,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3161a;}
Lc31616:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lc3161a:;
ecx=M32(eax,108);
M32(edx,0)=ecx;
ecx=M32(eax,112);
eax=edx;
M32(edx,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lc3163a:;
eax=M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31645;}
Lc31641:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc31645:;
eax=M32(ebx,36);
edi=M32(ebx,40);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
x0=v_q(M64(0x37c7094u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37c709cu,0));
M32(ebp-0x3cu,0)=0xfu;
M32(ebp-0x40u,0)=0xau;
M64(ebp-0x50u,0)=v_lo64(x0);
M16(ebp-0x48u,0)=(u16)eax;
M8(ebp-0x46u,0)=0x0u;
eax=(ebp-0x50u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x12cu);
CP(0xc3169a)g_esp=esp;eax=f_115a910(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc316d5;}
Lc316a6:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc316c4;}
Lc316b3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc31fd0;}
Lc316c4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc316ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
Lc316d5:;
esp-=4;M32(esp,0)=0x1e0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0xc316f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_c31fb4(ecx,edx);esp=RG(esp);edx=RG(edx);return eax;}
Lc31701:;
M32(ebp-0x68u,0)=ebx;
eax=(ebx+4);
M32(ebx,8)=0x1u;
M32(eax,0)=0x1u;
esi=(ebx+12);
esp-=4;M32(esp,0)=0x1d0u;
M32(ebp-0x24u,0)=eax;
eax=(ebx+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebx,0)=0x37c7684u;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x54u,0)=esi;
CP(0xc31736)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x37c776cu;
esp=esp+0xcu;
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0xfu;
M32(esi,40)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0xfu;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0xbfd730u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+108);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc3178b)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0xbfd730u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+268);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc317a9)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(esi,428)=0x1u;
M32(esi,432)=0x1u;
M32(esi,436)=0x0u;
M32(esi,440)=0x0u;
M32(esi,444)=0x0u;
M32(esi,448)=0x0u;
M32(esi,452)=0x0u;
M32(esi,456)=0x0u;
M32(esi,464)=0x0u;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
ecx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xc31818)g_esp=esp;eax=f_c379c0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebx+4);
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(eax,4);
M32(eax,4)=ebx;
ebx=ebx|0xffffffffu;
M32(eax,0)=esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3184e;}
Lc31830:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3184e;}
Lc31839:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc3183d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3184e;}
Lc31849:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc3184e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3184e:;
ecx=M32(ebp-0x14u,0);
eax=0;
edx=(ecx+16);
M32(ebp-0x18u,0)=edx;
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x14u;
CP(0xc31866)g_esp=esp;eax=f_c2f640(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp,12);
ecx=M32(edx,0);
eax=(ecx-0x2u);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc3192f;}
Lc31877:;
ecx=M32(ebp-0x18u,0);
eax=0x2u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
esp=esp-0x28u;
eax=esp;
M32(ebp,16)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31891;}
Lc3188d:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lc31891:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x64u,0)=edx;
M32(ebp-0x60u,0)=edi;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=ecx;
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x5cu,0)=esi;
M32(eax,36)=0x0u;
CP(0xc318bb)g_esp=esp;eax=f_c395b0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,16);
M32(ecx,36)=eax;
ecx=(ebp-0x64u);
CP(0xc318c9)g_esp=esp;eax=f_7ed7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
CP(0xc318d0)g_esp=esp;eax=f_b39bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x28u;
eax=M32(ebp-0x14u,0);
M32(ecx,0)=esi;
M32(ecx,4)=eax;
ecx=(ebp-0x12cu);
SG(ebx);SG(edi);CP(0xc318e9)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f9c;}
Lc318f1:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31f9c;}
Lc318fe:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc31904)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc31f9c;}
Lc31910:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc31917)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lc3192f:;
eax=ecx;
{u32 b=0xfu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lc3193f;}
Lc31936:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc319e1;}
Lc3193f:;
{u32 a=M32(edx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc319e1;}
Lc31949:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x28u,0);
eax=eax+0xbcu;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+120);
CP(0xc3195d)g_esp=esp;eax=f_c32790(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x28u,0);
eax=eax+0xdcu;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+280);
CP(0xc31974)g_esp=esp;eax=f_c32790(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(M32(0x3990f4cu,0));
x1=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp-0x18u,0);
x0=S_unpcklps(x0,x0);
M32(ebp-0x58u,0)=0xbf800000u;
eax=M32(ebp-0x58u,0);
M64(esi,436)=v_lo64(x0);
M32(esi,444)=eax;
x1=S_unpcklps(x1,x1);
M32(ebp-0x6cu,0)=0x3f800000u;
eax=M32(ebp-0x6cu,0);
M64(esi,448)=v_lo64(x1);
M32(esi,456)=eax;
eax=0x4u;
M32(esi,460)=0x1u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
esi=M32(ebp,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc319dc)g_esp=esp;eax=f_745380(ecx,0);esp+=8;edx=RG(edx);
goto Lc31cae;
Lc319e1:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc31dde;}
Lc319ea:;
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc31dde;}
Lc319f3:;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc31dc7;}
Lc319fc:;
{u32 a=ecx,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc31d21;}
Lc31a05:;
ecx=M32(ebp-0x18u,0);
eax=0x2u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
eax=M32(ebp,16);
esi=M32(eax,12);
CP(0xc31a1a)g_esp=esp;eax=f_c37b00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp,16);}
esi=M32(ecx,112);
M32(ebp-0x38u,0)=esi;
eax=(esi+40);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
ecx=M32(ecx,116);
M32(ebp,16)=ecx;
M32(ebp-0x34u,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
{u8 a=M8(0x3cffc88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc31a92;}
Lc31a5b:;
M32(ebp,16)=0x44fc2c8u;
eax=M32(ebp,16);
esi=M32(ebp-0x38u,0);
eax=eax-0xd35228u;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cffc88u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc31a7e)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
edi=M32(ebp-0x6cu,0);
edx=M32(ebp-0x70u,0);
eax=M32(ebp-0x20u,0);
M32(ebp,16)=ecx;
goto Lc31a98;
Lc31a92:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
Lc31a98:;
esp=esp-0x28u;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp,12)=esp;
ecx=(ebp-0xdcu);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0xd8u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31ac3;}
Lc31abf:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lc31ac3:;
M32(ebp-0xdcu,0)=edx;
M32(ebp-0xd8u,0)=edi;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0xd0u,0)=eax;
eax=(ebp-0xccu);
M8(ebp-0x4u,0)=0x13u;
M32(ebp-0x68u,0)=eax;
ecx=(ebp-0xccu);
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
CP(0xc31b17)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x114u);
M8(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb4u);
CP(0xc31b2d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0xfcu);
M8(ebp-0x4u,0)=0x15u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0xc31b43)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xe4u,0);
M32(ebp-0x84u,0)=eax;
eax=(esi+40);
M32(ebp-0x80u,0)=esi;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp,16);
M32(ebp-0x7cu,0)=eax;
esi=M32(ebp,12);
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x68u;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0xc31b73)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31fd5;}
Lc31b80:;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,0)=0x37c7610u;
ecx=M32(ebp-0xdcu,0);
M32(edx,4)=ecx;
ecx=(edx+20);
eax=M32(ebp-0xd8u,0);
M32(edx,8)=eax;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(ebp-0xd4u,0);
M32(edx,12)=eax;
eax=M32(ebp-0xd0u,0);
M32(edx,16)=eax;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
CP(0xc31bfd)g_esp=esp;eax=f_c39610(ecx,0);esp+=8;
eax=M32(ebp-0x80u,0);
M32(edx,96)=eax;
eax=eax+0x28u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x7cu,0);
M32(edx,100)=eax;
M32(esi,36)=edx;
M8(ebp-0x4u,0)=0x19u;
eax=ebx;
ecx=M32(ebp-0x80u,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lc31c2d;}
Lc31c25:;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc31c2d)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
Lc31c2d:;
ecx=(ebp-0xccu);
M8(ebp-0x4u,0)=0x11u;
SG(ebx);SG(edi);CP(0xc31c3c)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0xd0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31c65;}
Lc31c46:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31c65;}
Lc31c4f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc31c55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31c65;}
Lc31c5e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc31c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31c65:;
esi=M32(ebp-0xd8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31c8e;}
Lc31c6f:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31c8e;}
Lc31c78:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc31c7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31c8e;}
Lc31c87:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc31c8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31c8e:;
ecx=0;
CP(0xc31c95)g_esp=esp;eax=f_b39bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
eax=(ebp-0x20u);
esp=esp+0x28u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc31ca6)g_esp=esp;eax=f_745380(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x38u);
SG(ebx);SG(edi);CP(0xc31cae)g_esp=esp;eax=f_75a720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lc31cae:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31cd3;}
Lc31cb5:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31cd3;}
Lc31cbe:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc31cc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31cd3;}
Lc31cce:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc31cd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31cd3:;
ecx=(ebp-0x12cu);
SG(ebx);SG(edi);CP(0xc31cde)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f9f;}
Lc31ce6:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31f9f;}
Lc31cf3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc31cf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc31f9f;}
Lc31d05:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc31d0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lc31d21:;
ecx=M32(ebp-0x24u,0);
esp=esp-0x8u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
M32(eax,4)=ecx;
ecx=M32(ebp-0x28u,0);
M32(eax,0)=esi;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0xc31d52)g_esp=esp;eax=f_c32950(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xc31d5e)g_esp=esp;eax=f_745380(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31d84;}
Lc31d65:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31d84;}
Lc31d6e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc31d74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31d84;}
Lc31d7d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc31d84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31d84:;
ecx=(ebp-0x12cu);
SG(ebx);SG(edi);CP(0xc31d8f)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31db1;}
Lc31d93:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31db1;}
Lc31d9c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc31da2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc31db1;}
Lc31daa:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0xc31db1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31db1:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lc31dc7:;
eax=M32(ebp,16);
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f61;}
Lc31dd5:;
CP(0xc31dda)g_esp=esp;eax=f_bb3890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto Lc31e0b;
Lc31dde:;
eax=M32(ebp,16);
esi=M32(eax,12);
CP(0xc31de9)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
esi=M32(ebp-0x30u,0);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp,16);}
Lc31e0b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f61;}
Lc31e13:;
eax=M32(ecx,396);
ecx=(ebp-0x50u);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xc31e25)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xau;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc31e8a;}
Lc31e2f:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f4c;}
Lc31e3a:;
ecx=(eax+12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f4c;}
Lc31e45:;
SG(ebx);CP(0xc31e4a)g_esp=esp;eax=f_bb49c0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f4c;}
Lc31e54:;
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x144u);
esp-=4;M32(esp,0)=eax;
CP(0xc31e64)g_esp=esp;eax=f_138e8e0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
M8(ebp-0x4u,0)=0xbu;
CP(0xc31e71)g_esp=esp;eax=f_718ac0(ecx,edx);esp+=8;edx=RG(edx);x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(ebp-0x144u);
M8(ebp-0x4u,0)=0xau;
SG(ebx);SG(edi);CP(0xc31e80)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc31f4c;}
Lc31e8a:;
ecx=(esi+4);
eax=0x2u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
esp=esp-0x28u;
M32(ebp,12)=esp;
esp=esp-0x74u;
ecx=esp;
M32(ebp,16)=ecx;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31eb7;}
Lc31eb3:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lc31eb7:;
edx=M32(ebp-0x2cu,0);
M32(ecx,0)=edx;
M32(ecx,4)=edi;
eax=M32(ebp-0x24u,0);
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x14u,0);
M32(ecx,8)=esi;
M32(ecx,12)=eax;
eax=(ebp-0x50u);
M8(ebp-0x4u,0)=0xdu;
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xc31eec)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xeu;
eax=(ebp-0x12cu);
esi=M32(ebp,16);
esi=esi+0x28u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0xc31f07)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x114u);
M8(ebp-0x4u,0)=0xfu;
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0xc31f1a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0xfcu);
M8(ebp-0x4u,0)=0x10u;
ecx=(esi+48);
esp-=4;M32(esp,0)=eax;
CP(0xc31f2d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xe4u,0);
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp,12);
M32(esi,72)=eax;
SG(edi);CP(0xc31f42)g_esp=esp;eax=f_c37e50(ecx,edx);esp+=120;edx=RG(edx);
ecx=0;
CP(0xc31f49)g_esp=esp;eax=f_b39bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
Lc31f4c:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc31f61;}
Lc31f54:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc31f61)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc31f61:;
ecx=M32(ebp,8);
eax=M32(ebp-0x30u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,4)=eax;
ecx=(ebp-0x12cu);
SG(ebx);SG(edi);CP(0xc31f7a)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc31f9c;}
Lc31f7e:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc31f9c;}
Lc31f87:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc31f8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc31f9c;}
Lc31f95:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0xc31f9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc31f9c:;
esi=M32(ebp,8);
Lc31f9f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Lc31fd0:;
SG(ebx);SG(edi);CP(0xc31fd5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc31fd5);
Lc31fd5:;
ecx=(ebp-0x60u);
CP(0xc31fdd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0xc31feb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc31feb);
}
u32 f_c31fb4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Lc31fb4:;
ecx=(ebp-0x138u);
CP(0xc31fbf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
CP(0xc31fd0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebx);SG(edi);CP(0xc31fd5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc31fd5);
}
u32 f_c32460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lc32460:;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc32468)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
eax=M32(eax,8);
eax=eax+0xcu;
{u8 a=M8(0x3d06008u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc32485;}
Lc3247a:;
esp-=4;M32(esp,0)=eax;
ecx=0x40c6fecu;
SG(ebx);CP(0xc32485)g_esp=esp;eax=f_10d55f0(ecx,edx);esp+=8;edx=RG(edx);
Lc32485:;
eax=0xc3248bu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c32684(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc32684:;
{u8 a=M8(0x3cffc88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa==fb)){goto Lc326b9;}
Lc32690:;
M32(ebp-0x1cu,0)=0x4545b4cu;
ecx=edi;
esi=M32(ebp-0x1cu,0);
eax=M32(edi,0);
esi=esi-0xd7ea34u;
{u32 t=M32(eax,4);CP(0xc326a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cffc88u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc326b6)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
Lc326b9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc326c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
eax=M32(eax,8);
eax=eax+0xcu;
{u8 a=M8(0x3d06008u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc326dd;}
Lc326d2:;
esp-=4;M32(esp,0)=eax;
ecx=0x40c6fecu;
SG(ebx);CP(0xc326dd)g_esp=esp;eax=f_10d55f0(ecx,edx);esp+=8;edx=RG(edx);
Lc326dd:;
eax=0xc326e3u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c32790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc32790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc327a6;}
Lc327a2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc327a6:;
ebx=M32(esi,4);
ecx=M32(edi,4);
eax=M32(edi,0);
M32(esi,0)=eax;
M32(esi,4)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc327d8;}
Lc327b7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc327d8;}
Lc327c1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc327c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc327d8;}
Lc327d1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc327d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc327d8:;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,28));
M8(esi,28)=(u8)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c32810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc32810:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+40);
SG(ebx);SG(edi);CP(0xc3281d)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc32832;}
Lc32825:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc32832)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc32832:;
M32(ebx,32)=0x0u;
edi=edi|0xffffffffu;
M32(ebx,36)=0xfu;
M8(ebx,16)=0x0u;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3286d;}
Lc3284e:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3286d;}
Lc32857:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc3285d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3286d;}
Lc32866:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc3286d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3286d:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32895;}
Lc32874:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32895;}
Lc3287d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc32883)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc32895;}
Lc3288b:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
Lc32895:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c328a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc328a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
edx=M32(ebx,92);
eax=edi;
edx=edx+0x28u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lc328e1;}
Lc328d9:;
{u32 t=M32(ebx,92);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc328e1)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
Lc328e1:;
ecx=(ebx+16);
SG(ebx);SG(edi);CP(0xc328e9)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3290f;}
Lc328f0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3290f;}
Lc328f9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc328ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3290f;}
Lc32908:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc3290f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3290f:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32934;}
Lc32916:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32934;}
Lc3291f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc32925)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc32934;}
Lc3292d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc32934)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32934:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c32950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc32950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d272u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
eax=M32(ecx,0);
eax=M32(eax,1880);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32ca4;}
Lc3298e:;
eax=M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32999;}
Lc32995:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc32999:;
edx=M32(ecx,36);
ebx=M32(ecx,40);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=ebx;
ecx=M32(ebp,16);
eax=0x1u;
ecx=ecx+0x4u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
eax=(ebp-0x98u);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x94u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc329f0;}
Lc329ec:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lc329f0:;
M32(ebp-0x98u,0)=edx;
M32(ebp-0x94u,0)=ebx;
esi=M32(ebp,8);
eax=(ebp-0x90u);
M8(ebp-0x4u,0)=0x4u;
ecx=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=eax;
CP(0xc32a14)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0xc32a24)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+48);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0xc32a34)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
eax=M32(esi,72);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32a56;}
Lc32a4f:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,20);
Lc32a56:;
eax=M32(ebp,16);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0xacu,0)=0x0u;
esp-=4;M32(esp,0)=0x60u;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xc32a74)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32cdc;}
Lc32a82:;
M32(ebp-0x10u,0)=eax;
edi=(eax+4);
M32(eax,0)=0x37c762cu;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ebp-0x98u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x94u,0);
M32(edi,4)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
esi=(edi+8);
M8(ebp-0x4u,0)=0xau;
eax=(ebp-0x90u);
M32(ebp-0x9cu,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc32ade)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x78u);
M8(ebp-0x4u,0)=0xbu;
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0xc32aee)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0xcu;
ecx=(esi+48);
esp-=4;M32(esp,0)=eax;
CP(0xc32afe)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x48u,0);
ecx=(ebp-0x90u);
M32(esi,72)=eax;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
eax=M32(ebp-0x44u,0);
M32(edi,84)=eax;
eax=M32(ebp-0x40u,0);
M32(edi,88)=eax;
eax=M32(ebp,8);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xacu,0)=eax;
SG(ebx);SG(edi);CP(0xc32b47)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x94u,0);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32b73;}
Lc32b54:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32b73;}
Lc32b5d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc32b63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32b73;}
Lc32b6c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc32b73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc32b73:;
M8(ebp-0x4u,0)=0xeu;
edx=M32(ebp,16);
eax=M32(edx,8);
eax=eax+0xfffffff3u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc32b9a;}
Lc32b85:;
switch(eax){case 0:case 1:goto Lc32b93;case 2:case 3:case 4:goto Lc32b8c;case 5:goto Lc32b93;default:BADJMP(0xc32b85,eax);}
Lc32b8c:;
ecx=0x3d06198u;
goto Lc32b9f;
Lc32b93:;
ecx=0x3d061c8u;
goto Lc32b9f;
Lc32b9a:;
ecx=0x3d062b8u;
Lc32b9f:;
x2=v_d(M32(0x3990ab8u,0));
eax=(edx+12);
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d06508u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0xc32bd0)g_esp=esp;eax=f_10ca270(ecx,edx);esp+=48;edx=RG(edx);
ecx=M32(ebp,8);
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0xd0u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xc32be6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0xacu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc32c2b;}
Lc32bfc:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc32c1a;}
Lc32c09:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc32cf8;}
Lc32c1a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xc32c24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lc32c2b:;
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
if((fa==fb)){goto Lc32c81;}
Lc32c46:;
M32(ebp,8)=0x461a344u;
ecx=M32(ebp,8);
eax=M32(ebp,16);
ecx=ecx-0xe52facu;
edx=M32(eax,36);
esi=M32(eax,8);
eax=eax+0xcu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc32c6a;}
Lc32c68:;
eax=M32(eax,0);
Lc32c6a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc32c7b)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp-0x34u,0);
esp=esp+0x14u;
Lc32c81:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32ca4;}
Lc32c85:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32ca4;}
Lc32c8e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc32c94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32ca4;}
Lc32c9d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc32ca4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32ca4:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32cc9;}
Lc32cab:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32cc9;}
Lc32cb4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc32cba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc32cc9;}
Lc32cc2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc32cc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32cc9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lc32cdc:;
ecx=(ebp-0xa8u);
CP(0xc32ce7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
CP(0xc32cf8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc32cf8:;
SG(ebx);SG(edi);CP(0xc32cfd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc32cfd);
}
u32 f_c32d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc32d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d2b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x2u;
esi=esi|0xffffffffu;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc32dfc;}
Lc32d58:;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc32dfc;}
Lc32d61:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xccu);
SG(ebx);CP(0xc32d6d)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp,12);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=M32(eax+ecx,56);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xccu);
CP(0xc32d88)g_esp=esp;eax=f_9dea20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc8u);
CP(0xc32d97)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x18u);
SG(ebx);CP(0xc32da6)g_esp=esp;eax=f_9ded30(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+20);
CP(0xc32daf)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32dd5;}
Lc32db6:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32dd5;}
Lc32dbf:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc32dc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32dd5;}
Lc32dce:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc32dd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32dd5:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc32dea;}
Lc32ddd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc32dea)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc32dea:;
ecx=(ebp-0xccu);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0xc32df9)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
Lc32dfc:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc32ebd;}
Lc32e06:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32e12;}
Lc32e0d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc32e12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32e12:;
{u8 a=M8(0x3d06008u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc32e2c;}
Lc32e1b:;
eax=M32(ebx,84);
ecx=0x40c6fecu;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc32e2c)g_esp=esp;eax=f_10d55f0(ecx,edx);esp+=8;edx=RG(edx);
Lc32e2c:;
eax=M32(ebx,84);
ecx=0x5u;
eax=eax+0x4u;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
Lc32e39:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32e5f;}
Lc32e40:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32e5f;}
Lc32e49:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc32e4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32e5f;}
Lc32e58:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc32e5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32e5f:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32e85;}
Lc32e66:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32e85;}
Lc32e6f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc32e75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32e85;}
Lc32e7e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc32e85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32e85:;
edi=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32eaa;}
Lc32e8c:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32eaa;}
Lc32e95:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc32e9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc32eaa;}
Lc32ea3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc32eaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32eaa:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lc32ebd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32e12;}
Lc32ec5:;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc32e12;}
Lc32ecf:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32eec;}
Lc32ee8:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc32eec:;
eax=M32(ebp,20);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(ebp,24);
M32(ecx,4)=eax;
ecx=esp;
esp-=4;M32(esp,0)=ebx;
CP(0xc32f02)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
esp=esp-0x8u;
eax=(ebx+84);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0xc32f10)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebx+8);
CP(0xc32f18)g_esp=esp;eax=f_c32f90(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto Lc32e39;
}
u32 f_c32f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc32f20:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,88);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32f4e;}
Lc32f2f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32f4e;}
Lc32f38:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc32f3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32f4e;}
Lc32f47:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc32f4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc32f4e:;
ecx=(ebx+8);
SG(ebx);SG(edi);CP(0xc32f56)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32f7e;}
Lc32f5d:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc32f7e;}
Lc32f66:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc32f6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc32f7e;}
Lc32f74:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
Lc32f7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c32f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc32f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d2f8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp,8);
eax=0x2u;
edx=edx+0x4u;
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
esp=esp-0x28u;
M32(ebp-0x10u,0)=esp;
esp=esp-0x64u;
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc32fea;}
Lc32fe6:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc32fea:;
eax=M32(ebp,16);
M32(edi,0)=eax;
eax=M32(ebp,20);
M32(edi,4)=eax;
esi=(edi+8);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
M32(ebp-0x18u,0)=esi;
CP(0xc33007)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+24);
M8(ebp-0x4u,0)=0x4u;
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0xc33017)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+48);
M8(ebp-0x4u,0)=0x5u;
ecx=(esi+48);
esp-=4;M32(esp,0)=eax;
CP(0xc33027)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,72);
M32(esi,72)=eax;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33046;}
Lc33042:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc33046:;
eax=M32(ebp,8);
M32(edi,84)=eax;
eax=M32(ebp,12);
M32(edi,88)=eax;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
eax=M32(ebp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3306b;}
Lc33067:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc3306b:;
eax=M32(ebp,24);
ecx=M32(ebp-0x10u,0);
M32(edi,92)=eax;
eax=M32(ebp,28);
M32(edi,96)=eax;
M8(ebp-0x4u,0)=0x2u;
CP(0xc33083)g_esp=esp;eax=f_c38030(ecx,edx);esp+=104;edx=RG(edx);
ecx=0;
CP(0xc3308a)g_esp=esp;eax=f_b39bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc330c6;}
Lc33096:;
M32(ebp-0x10u,0)=0x474c6aeu;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp,8);
ecx=ecx-0xf853deu;
eax=eax+0xcu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc330b4;}
Lc330b2:;
eax=M32(eax,0);
Lc330b4:;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc330c3)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
Lc330c6:;
edi=M32(ebp,12);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc330ef;}
Lc330d0:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc330ef;}
Lc330d9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc330df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc330ef;}
Lc330e8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc330ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc330ef:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33115;}
Lc330f6:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33115;}
Lc330ff:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc33105)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33115;}
Lc3310e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc33115)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc33115:;
edi=M32(ebp,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3313a;}
Lc3311c:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3313a;}
Lc33125:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3312b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc3313a;}
Lc33133:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3313a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3313a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c33313(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lc33313:;
ecx=M32(ebp-0x68u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc3331b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x2cu,0);
eax=M32(eax,84);
eax=eax+0xcu;
{u8 a=M8(0x3d06008u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc33338;}
Lc3332d:;
esp-=4;M32(esp,0)=eax;
ecx=0x40c6fecu;
SG(ebx);CP(0xc33338)g_esp=esp;eax=f_10d55f0(ecx,edx);esp+=8;edx=RG(edx);
Lc33338:;
eax=0xc335a2u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c335ef(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lc335ef:;
ecx=M32(ebp-0x6cu,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc335f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x2cu,0);
eax=M32(eax,84);
eax=eax+0xcu;
{u8 a=M8(0x3d06008u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc33614;}
Lc33609:;
esp-=4;M32(esp,0)=eax;
ecx=0x40c6fecu;
SG(ebx);CP(0xc33614)g_esp=esp;eax=f_10d55f0(ecx,edx);esp+=8;edx=RG(edx);
Lc33614:;
eax=0xc335a2u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c33690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc33690:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,96);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc336be;}
Lc3369f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc336be;}
Lc336a8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc336ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc336be;}
Lc336b7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc336be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc336be:;
esi=M32(ebx,88);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc336e4;}
Lc336c5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc336e4;}
Lc336ce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc336d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc336e4;}
Lc336dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc336e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc336e4:;
ecx=(ebx+8);
SG(ebx);SG(edi);CP(0xc336ec)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33714;}
Lc336f3:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33714;}
Lc336fc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc33702)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc33714;}
Lc3370a:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
Lc33714:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
static u32 b_c33720(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xc34634:ebp=RG(ebp);goto Lc34634;}
Lc33720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d417u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1f0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
ebx=ecx;
eax=M32(0x42bb5d8u,0);
M32(ebp-0x10u,0)=esp;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc3469f;}
Lc33769:;
{u32 t=M32(0x42bb5e4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x130u);
{u32 t=M32(0x42bb5e0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc33780)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,180);
eax=M32(0x40bf794u,0);
M32(esi,180)=eax;
M32(ebp-0x9cu,0)=ecx;
eax=M32(ebx,0);
ecx=0x2u;
edx=0x18894u;
eax=M32(eax,1872);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
eax=0;
M32(ebp-0x98u,0)=ecx;
esi=esi|0xffffffffu;
Lc337c2:;
M32(ebp-0x94u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc33832;}
Lc337cc:;
x0=(V){0,0,0,0};
MV(ebp-0x3cu,0)=x0;
ecx=M32(ebx,36);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xc337df)g_esp=esp;eax=f_c37790(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc3387e;}
Lc337e7:;
edi=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3380d;}
Lc337ee:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3380d;}
Lc337f7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc337fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3380d;}
Lc33806:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3380d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3380d:;
edi=M32(ebp-0x38u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33832;}
Lc33814:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33832;}
Lc3381d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc33823)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc33832;}
Lc3382b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc33832)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc33832:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(ebp-0x9cu,0);
M32(ecx,180)=eax;
M32(ebp-0x4u,0)=0x15u;
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x128u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x12cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x130u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc3386a)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc3387e:;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebx,0);
ebx=M32(eax,132);
M8(ebp-0x4u,0)=0x4u;
edi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=ebx;
eax=M32(edi,16);
eax=eax-M32(edi,12);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,40);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc33927;}
Lc338b4:;
{u8 a=M8(0x3cfd1e0u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc338ec;}
Lc338bc:;
M32(ebp-0x14u,0)=0x48000ceu;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x3cu,0);
ecx=ecx-0x1038ea6u;
eax=eax+0xcu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc338da;}
Lc338d8:;
eax=M32(eax,0);
Lc338da:;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc338e9)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
Lc338ec:;
eax=M32(ebp-0x3cu,0);
ecx=0x5u;
eax=eax+0x4u;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
Lc338f9:;
edi=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3391f;}
Lc33900:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3391f;}
Lc33909:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3390f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3391f;}
Lc33918:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3391f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3391f:;
edi=M32(ebp-0x38u,0);
goto Lc34667;
Lc33927:;
x0=(V){0,0,0,0};
MV(ebp-0x90u,0)=x0;
MV(ebp-0x80u,0)=x0;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);SG(edi);CP(0xc3393e)g_esp=esp;eax=f_c2b020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc33d5d;}
Lc33946:;
eax=M32(ebp-0x4cu,0);
edx=0;
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xc3394b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,28);
edx=edx-M32(edi,24);
ebx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x20u,0)=edx;
eax=(edx+edx);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc33a46;}
Lc3396f:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ecx=M32(eax,1860);
eax=(ecx+160);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1dcu);
esp-=4;M32(esp,0)=eax;
CP(0xc33990)g_esp=esp;eax=f_c2d710(ecx,0);esp+=24;edx=RG(edx);
ecx=M32(eax,4);
ebx=M32(eax,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x8cu,0)=ecx;
ecx=M32(eax,8);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x88u,0)=ecx;
ecx=M32(eax,12);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x80u,0)=ecx;
ecx=M32(eax,20);
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
ecx=M32(eax,24);
eax=M32(eax,28);
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x1d8u,0);
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x90u,0)=ebx;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33a1b;}
Lc339fd:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33a1b;}
Lc33a06:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc33a0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x58u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33a1b;}
Lc33a16:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc33a1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc33a1b:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,24);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xc33a3b)g_esp=esp;eax=f_c2d510(0,0);esp+=44;
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
goto Lc33b47;
Lc33a46:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc33b23;}
Lc33a4f:;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
ecx=M32(eax,1860);
eax=(ecx+208);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1fcu);
esp-=4;M32(esp,0)=eax;
CP(0xc33a70)g_esp=esp;eax=f_c2d710(ecx,0);esp+=24;edx=RG(edx);
ecx=M32(eax,4);
ebx=M32(eax,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x8cu,0)=ecx;
ecx=M32(eax,8);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x88u,0)=ecx;
ecx=M32(eax,12);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x80u,0)=ecx;
ecx=M32(eax,20);
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
ecx=M32(eax,24);
eax=M32(eax,28);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x1f8u,0);
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x90u,0)=ebx;
M32(ebp-0x60u,0)=eax;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x68u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33afb;}
Lc33add:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33afb;}
Lc33ae6:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc33aea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x68u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33afb;}
Lc33af6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc33afb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc33afb:;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,24);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xc33b1b)g_esp=esp;eax=f_c2d510(0,0);esp+=44;
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
goto Lc33b47;
Lc33b23:;
eax=M32(ebp-0x84u,0);
edi=M32(ebp-0x88u,0);
ecx=M32(ebp-0x8cu,0);
ebx=M32(ebp-0x90u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=ebx;
Lc33b47:;
ecx=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,428),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc33c31;}
Lc33b57:;
M32(ebp-0x20u,0)=0x0u;
edi=(ecx+272);
Lc33b64:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33b6f;}
Lc33b6b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc33b6f:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
ebx=M32(edi-0xa0u,0);
M32(edi-0xa4u,0)=eax;
M32(edi-0xa0u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33ba9;}
Lc33b8a:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33ba9;}
Lc33b93:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc33b99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33ba9;}
Lc33ba2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc33ba9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc33ba9:;
eax=M32(ebp-0x18u,0);
{u32 t=(edi-0x98u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x24u,0);
{u32 t=(edi-0x94u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M8(edi-0x88u,0)=0x1u;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33bd0;}
Lc33bcc:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lc33bd0:;
ecx=M32(eax,12);
ebx=M32(edi,0);
eax=M32(eax,8);
M32(edi-0x4u,0)=eax;
M32(edi,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33c00;}
Lc33be1:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33c00;}
Lc33bea:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc33bf0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33c00;}
Lc33bf9:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc33c00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc33c00:;
eax=M32(ebp-0x24u,0);
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
{u32 t=(edi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(ebp-0x2cu,0);
M8(edi,24)=0x1u;
edi=edi+0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(eax,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc33b64;}
Lc33c2c:;
goto Lc33d44;
Lc33c31:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33c3c;}
Lc33c38:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc33c3c:;
eax=M32(ebx,0);
ecx=ecx+0x6cu;
M32(ebp-0x150u,0)=eax;
eax=M32(ebx,4);
M32(ebp-0x14cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x144u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x138u,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x140u,0)=edi;
M32(ebp-0x13cu,0)=edx;
M8(ebp-0x134u,0)=0x1u;
CP(0xc33c8b)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x14cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33cb4;}
Lc33c95:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33cb4;}
Lc33c9e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc33ca4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33cb4;}
Lc33cad:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc33cb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc33cb4:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33cbf;}
Lc33cbb:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc33cbf:;
eax=M32(ebx,8);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x170u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x16cu,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(ecx+268);
M32(ebp-0x164u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x160u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x15cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x158u,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x168u,0)=0x0u;
M8(ebp-0x154u,0)=0x1u;
CP(0xc33d1b)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x16cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33d44;}
Lc33d25:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33d44;}
Lc33d2e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc33d34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33d44;}
Lc33d3d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc33d44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc33d44:;
ebx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x40u,0);
ebx=ebx+0x1ccu;
eax=eax+M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x4cu,0);
M32(ebx,0)=eax;
goto Lc344e7;
Lc33d5d:;
eax=M32(ebx,0);
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0xfu;
M8(ebp-0xd8u,0)=0x0u;
ecx=(ebp-0xd8u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xacu);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,64);CP(0xc33da5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0xc4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc33de6;}
Lc33db4:;
ecx=M32(ebp-0xd8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc33dd5;}
Lc33dc4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc346f5;}
Lc33dd5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xc33ddf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc33de6:;
ecx=M32(ebp-0xacu,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xc8u,0)=0x0u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xc4u,0)=0xfu;
M8(ebp-0xd8u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xc33e13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xacu,0);
edi=M32(ebp-0x3cu,0);
edi=edi+0xcu;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc33e25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
ecx=M32(ebp-0x48u,0);
M8(ebp-0x4u,0)=0xau;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33f69;}
Lc33e42:;
eax=M32(ebx,0);
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0xfu;
M8(ebp-0xf0u,0)=0x0u;
edx=(ebp-0xf0u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0x1b8u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,64);CP(0xc33e87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(ebp-0x50u,0);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x50u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33ec5;}
Lc33ea6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33ec5;}
Lc33eaf:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc33eb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33ec5;}
Lc33ebe:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc33ec5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc33ec5:;
ebx=M32(ebp-0x1b4u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33eee;}
Lc33ecf:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33eee;}
Lc33ed8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc33ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33eee;}
Lc33ee7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc33eee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc33eee:;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0xdcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc33f2f;}
Lc33efd:;
ecx=M32(ebp-0xf0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc33f1e;}
Lc33f0d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc346fa;}
Lc33f1e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xc33f28)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xau;
Lc33f2f:;
ecx=M32(ebp-0x54u,0);
ebx=M32(ebp-0x34u,0);
edx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0xe0u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xdcu,0)=0xfu;
M8(ebp-0xf0u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xc33f5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc33f67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lc33f6c;
Lc33f69:;
ebx=M32(ebp-0x34u,0);
Lc33f6c:;
eax=M32(ebx,28);
eax=eax-M32(ebx,24);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
edx=(eax+eax);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc34023;}
Lc33f85:;
{u8 a=M8(0x3cfd1e0u,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc33fb6;}
Lc33f8d:;
M32(ebp-0x40u,0)=0x494eebeu;
eax=M32(ebp-0x40u,0);
eax=eax-0x1187c32u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc33fa4;}
Lc33fa2:;
edi=M32(edi,0);
Lc33fa4:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc33fb3)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
Lc33fb6:;
eax=M32(ebp-0x3cu,0);
ecx=0x5u;
eax=eax+0x4u;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc33fe9;}
Lc33fca:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33fe9;}
Lc33fd3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc33fd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc33fe9;}
Lc33fe2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc33fe9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc33fe9:;
edi=M32(ebp-0xa8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc338f9;}
Lc33ff7:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc338f9;}
Lc34004:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3400a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc338f9;}
Lc34017:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3401e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lc338f9;
Lc34023:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0xfu;
eax=M32(ecx,0);
M8(ebp-0x108u,0)=0x0u;
ebx=(ebp-0x108u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
edx=(ebp-0xa4u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,64);CP(0xc34069)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0xf4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc340ad;}
Lc3407b:;
ecx=M32(ebp-0x108u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc3409c;}
Lc3408b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc346ff;}
Lc3409c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xc340a6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xfu;
Lc340ad:;
ecx=M32(ebp-0xa4u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xf8u,0)=0x0u;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xf4u,0)=0xfu;
M8(ebp-0x108u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xc340db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xa4u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc340e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,36);
ebx=(ebp-0xa4u);
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=(ecx+eax*8);
eax=M32(edx,0);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x9cu;
ebx=(ebp-0xacu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,100);CP(0xc34118)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(ebp-0x44u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=0;
ebx=0;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0xc0u,0)=ecx;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0xbcu,0)=ebx;
M8(ebp-0x4u,0)=0x12u;
{u32 a=M32(ebp-0x48u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc34223;}
Lc3413f:;
ecx=M32(edi,16);
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc34704;}
Lc34152:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc3415a;}
Lc34158:;
edi=M32(edi,0);
Lc3415a:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x37c75a0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x120u);
CP(0xc34175)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x44u,0);
ebx=ebx|0x2u;
M32(ebp-0x44u,0)=ebx;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x13u;
eax=M32(ecx,0);
edx=M32(eax,100);
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0xb4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xc341b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xb4u,0);
ebx=ebx|0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x10cu,0);
M32(ebp-0x44u,0)=ebx;
ebx=M32(ebp-0xb0u,0);
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xbcu,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc34208;}
Lc341f5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x120u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc34208)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc34208:;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0xfu;
M8(ebp-0x120u,0)=0x0u;
Lc34223:;
edi=M32(ebp-0x3cu,0);
{u32 a=M32(edi,428),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc342df;}
Lc34233:;
M32(ebp-0x14u,0)=0x0u;
ebx=(edi+272);
Lc34240:;
edi=M32(ebp-0x6cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3424b;}
Lc34247:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lc3424b:;
eax=M32(ebp-0x70u,0);
edi=M32(ebx-0xa0u,0);
M32(ebx-0xa4u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebx-0xa0u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34286;}
Lc34267:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34286;}
Lc34270:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc34276)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34286;}
Lc3427f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc34286)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc34286:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34291;}
Lc3428d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc34291:;
edi=M32(ebx,0);
ecx=M32(ebp-0x1cu,0);
M32(ebx-0x4u,0)=ecx;
M32(ebx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc342be;}
Lc3429f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc342be;}
Lc342a8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc342ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc342be;}
Lc342b7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc342be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc342be:;
eax=M32(ebp-0x14u,0);
ebx=ebx+0x20u;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc34240;}
Lc342d7:;
ebx=M32(ebp-0x2cu,0);
goto Lc343fc;
Lc342df:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc342ed;}
Lc342e6:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x6cu,0);
Lc342ed:;
eax=M32(ebp-0x70u,0);
M32(ebp-0x190u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x17cu,0)=eax;
eax=(ebp-0x190u);
M32(ebp-0x18cu,0)=ecx;
ecx=(edi+108);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x188u,0)=0x0u;
M32(ebp-0x184u,0)=0x0u;
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x178u,0)=0x0u;
M8(ebp-0x174u,0)=0x0u;
CP(0xc34343)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x18cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3436c;}
Lc3434d:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3436c;}
Lc34356:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3435c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3436c;}
Lc34365:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3436c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc3436c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34374;}
Lc34370:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Lc34374:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x1b0u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x19cu,0)=eax;
eax=(ebp-0x1b0u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+268);
M32(ebp-0x1acu,0)=ebx;
M32(ebp-0x1a8u,0)=0x0u;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
M8(ebp-0x194u,0)=0x0u;
CP(0xc343d0)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x1acu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc343f9;}
Lc343da:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc343f9;}
Lc343e3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc343e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc343f9;}
Lc343f2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc343f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc343f9:;
ecx=M32(ebp-0x3cu,0);
Lc343fc:;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x1ccu;
eax=eax+M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x4cu,0);
M32(ebp-0x14u,0)=ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x28u,0);
{u32 t=(ecx+48),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34439;}
Lc3441a:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34439;}
Lc34423:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc34429)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34439;}
Lc34432:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc34439)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc34439:;
edi=M32(ebp-0x6cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3445f;}
Lc34440:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3445f;}
Lc34449:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3444f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3445f;}
Lc34458:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3445f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3445f:;
edi=M32(ebp-0xa0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34488;}
Lc34469:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34488;}
Lc34472:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc34478)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34488;}
Lc34481:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc34488)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc34488:;
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc344ae;}
Lc3448f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc344ae;}
Lc34498:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3449e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc344ae;}
Lc344a7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc344ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc344ae:;
M8(ebp-0x4u,0)=0x5u;
edi=M32(ebp-0xa8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc344db;}
Lc344bc:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc344db;}
Lc344c5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc344cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc344db;}
Lc344d4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc344db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc344db:;
ecx=M32(ebp-0x8cu,0);
ebx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
Lc344e7:;
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3453a;}
Lc344f0:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=0x49e21f2u;
ecx=M32(ebp-0x40u,0);
ecx=ecx-0x121ac4au;
edx=M32(eax,44);
edi=M32(eax,48);
eax=M32(ebp-0x3cu,0);
eax=eax+0xcu;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc3451d;}
Lc3451b:;
eax=M32(eax,0);
Lc3451d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc3452e)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8cu,0);
esp=esp+0x14u;
M32(ebp-0x1cu,0)=ecx;
Lc3453a:;
edx=M32(ebp-0x3cu,0);
{u32 a=M32(edx,8),b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34567;}
Lc34543:;
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,0);
eax=M32(eax,1896);
{u32 t=(eax+12280);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
edx=M32(ebx,0);
ecx=M32(eax,1896);
{u32 t=(ecx+12284),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x3cu,0);
Lc34567:;
ecx=(edx+4);
eax=0x4u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
ecx=M32(ebp-0x28u,0);
ecx=ecx+0xfcu;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc345a5;}
Lc34582:;
edi=M32(ebp-0x38u,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3459a;}
Lc34596:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lc3459a:;
M32(eax,0)=edx;
M32(eax,4)=edi;
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc345b2;
Lc345a5:;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc345af)g_esp=esp;eax=f_c381d0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x38u,0);
Lc345b2:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc345d8;}
Lc345b9:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc345d8;}
Lc345c2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc345c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc345d8;}
Lc345d1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc345d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc345d8:;
M32(ebp-0x4u,0)=0x3u;
goto Lc34641;
Lc34634:;
M32(ebp-0x4u,0)=0x3u;
esi=esi|0xffffffffu;
edi=M32(ebp-0x38u,0);
Lc34641:;
ebx=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34667;}
Lc34648:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34667;}
Lc34651:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc34657)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34667;}
Lc34660:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc34667)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc34667:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3468a;}
Lc3466b:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3468a;}
Lc34674:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3467a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3468a;}
Lc34683:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3468a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3468a:;
eax=M32(ebp-0x94u,0);
ebx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x98u,0);
goto Lc337c2;
Lc3469f:;
esp-=4;M32(esp,0)=0x42bb5d8u;
CP(0xc346a9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb5d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc33769;}
Lc346b9:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c7268u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc346d1)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bb5d8u;
M32(0x42bb5e0u,0)=eax;
M32(0x42bb5e4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xc346ed)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Lc33769;
Lc346f5:;
SG(ebx);SG(edi);CP(0xc346fa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc346fa);
Lc346fa:;
SG(ebx);SG(edi);CP(0xc346ff)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc346ff);
Lc346ff:;
SG(ebx);SG(edi);CP(0xc34704)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc34704);
Lc34704:;
CP(0xc34709)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc34709);
}
static const u32 e_c33720[]={0xc34634,0};
u32 f_c33720(u32 ecx,u32 edx){return eh_run(b_c33720,e_c33720,0,ecx,edx);}
u32 f_c345e1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc345e1:;
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3462e;}
Lc345ea:;
ecx=M32(ebp-0x1bcu,0);
M32(ebp-0x40u,0)=0x4a172b0u;
esi=M32(ebp-0x40u,0);
esi=esi-0x124fda8u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc34605)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xb8u,0);
edx=edx+0xcu;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc3461b;}
Lc34619:;
edx=M32(edx,0);
Lc3461b:;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc3462b)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Lc3462e:;
eax=0xc34634u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c34710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc34710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272d44du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
esi=M32(edi,256);
eax=esi;
ebx=M32(edi,252);
eax=eax-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3492c;}
Lc34754:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3490b;}
Lc3475c:;

Lc34760:;
ebx=M32(ebx,0);
eax=M32(ebx,464);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc348e6;}
Lc34770:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc348e6;}
Lc3477a:;
eax=M32(0x3cfc3a8u,0);
M32(ebp-0x14u,0)=0x415be80u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc347cc;}
Lc3478b:;
esp-=4;M32(esp,0)=eax;
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc347cc;}
Lc34796:;
esi=(eax+16);
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xc347a8)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc347ba;}
Lc347b1:;
{u32 a=M32(eax,16),b=0x415be80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc347bc;}
Lc347ba:;
eax=M32(esi,0);
Lc347bc:;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc347cc;}
Lc347c0:;
edi=(eax+20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc347cc;}
Lc347c7:;
edi=M32(edi,8);
goto Lc347ce;
Lc347cc:;
edi=0;
Lc347ce:;
eax=M32(ebx,464);
M32(ebp-0x14u,0)=eax;
SG(ebx);SG(edi);CP(0xc347dc)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0xc347e4)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc348ae;}
Lc347ef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc3493d;}
Lc347f7:;
edx=M32(ebp-0x14u,0);
eax=0x1u;
ecx=(edx+16);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(edx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
CP(0xc34812)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,464);
esp=esp+0x4u;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34825;}
Lc34822:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
Lc34825:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc34844)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34943;}
Lc3484f:;
M32(eax,0)=0x295f3d8u;
M32(eax,4)=esi;
M32(ebp-0x28u,0)=0x0u;
M32(eax,8)=ebx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x60u);
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc34885;}
Lc34878:;
ecx=eax;
CP(0xc3487f)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc3488d;
Lc34885:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc3488d)g_esp=esp;eax=f_7016d0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc3488d:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc348e3;}
Lc3489b:;
edx=M32(ecx,0);
eax=(ebp-0x60u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xc348ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lc348e3;
Lc348ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc3493d;}
Lc348b6:;
ecx=M32(ebp-0x14u,0);
edx=0x1u;
eax=(ecx+16);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
edi=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
CP(0xc348ce)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=edi;
CP(0xc348d8)g_esp=esp;eax=f_6fb480(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,464);
CP(0xc348e3)g_esp=esp;eax=f_1cc4090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc348e3:;
esi=M32(ebp-0x10u,0);
Lc348e6:;
ebx=M32(ebp-0x18u,0);
eax=M32(ebx,0);
ecx=M32(eax,464);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc348fa;}
Lc348f5:;
SG(esi);SG(edi);CP(0xc348fa)g_esp=esp;eax=f_1cc3f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lc348fa:;
ebx=ebx+0x8u;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34760;}
Lc34908:;
edi=M32(ebp-0x1cu,0);
Lc3490b:;
edx=M32(edi,256);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,252);
CP(0xc3491d)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,252);
esp=esp+0x4u;
M32(edi,256)=eax;
Lc3492c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc3493d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xc34943)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xc34943);
Lc34943:;
ecx=(ebp-0x34u);
CP(0xc3494b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xc34959)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc34959);
}
u32 f_c34960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc34960:;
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
esp-=4;M32(esp,0)=0x272d4b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x100u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x20u,0)=edi;
eax=M32(edi,48);
{u32 a=eax,b=M32(edi,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc34ca7;}
Lc349ac:;
eax=(edi+56);
esi=(edi+4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=esi;
CP(0xc349bb)g_esp=esp;eax=f_c2f3d0(0,0);esp+=8;
esp-=4;M32(esp,0)=eax;
eax=(edi+56);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0xc349cb)g_esp=esp;eax=f_c38d20(ecx,0);esp+=16;edx=RG(edx);
ecx=(edi+4);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc349d8;}
Lc349d5:;
esi=M32(ecx,4);
Lc349d8:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc349e1;}
Lc349df:;
esi=M32(eax,0);
Lc349e1:;
eax=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x30u,0)=eax;

Lc349f0:;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc34b32;}
Lc349f9:;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34b20;}
Lc34a04:;
eax=eax+0x4u;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34b20;}
Lc34a10:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(esi,108);
edi=M32(esi,112);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc34a2f)g_esp=esp;eax=f_c37b20(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esi=eax;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+0x1ccu;
M32(ebp-0x1cu,0)=eax;
edx=eax;
eax=M32(ecx,48);
eax=eax-M32(edx,0);
M32(ecx,48)=eax;
eax=edx;
edx=M32(ebp-0x24u,0);
edx=edx+M32(eax,0);
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x18u,0);
if((fa==fb)){goto Lc34ab4;}
Lc34a62:;
M32(ebp-0x18u,0)=0x4ac6c6au;
edx=M32(ebp-0x18u,0);
eax=M32(ecx,48);
edx=edx-0x12ff71au;
edi=M32(ecx,44);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x38u,0);
ecx=(eax+12);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((ca<cb)){goto Lc34a92;}
Lc34a90:;
ecx=M32(ecx,0);
Lc34a92:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc34aa8)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x18u;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x18u,0);
Lc34ab4:;
{u32 a=M32(edx,8),b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34ae1;}
Lc34aba:;
eax=M32(ecx,0);
edx=M32(ebp-0x1cu,0);
eax=M32(eax,1896);
{u32 t=(eax+12280);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ecx,0);
ecx=M32(eax,1896);
eax=M32(ecx,12284);
eax=eax-M32(edx,0);
M32(ecx,12284)=eax;
Lc34ae1:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34b14;}
Lc34af3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34b14;}
Lc34afd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc34b03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34b14;}
Lc34b0d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc34b14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc34b14:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0xffffffffu;
goto Lc34b22;
Lc34b20:;
esi=M32(esi,0);
Lc34b22:;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc349f0;}
Lc34b32:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc34bb8;}
Lc34b3a:;
eax=M32(esi,8);
ecx=(ebp-0x108u);
M32(ebp-0x10cu,0)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0xc34b52)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0xecu);
eax=M32(esi,36);
M32(ebp-0xf0u,0)=eax;
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
CP(0xc34b71)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,64);
eax=M32(esi,80);
M32(ebp-0xc4u,0)=eax;
eax=M32(esi,100);
MV(ebp-0xd4u,0)=x0;
M32(ebp-0xb0u,0)=eax;
x0=MV(esi,84);
eax=(eax&0xffff0000u)|(u16)(M16(esi,104));
M16(ebp-0xacu,0)=(u16)eax;
MV(ebp-0xc0u,0)=x0;
ecx=(ebp-0x10cu);
M32(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto Lc34c21;
Lc34bb8:;
esp-=4;M32(esp,0)=0x64u;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc34bc8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xa4u,0)=0x0u;
esp=esp+0xcu;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0xfu;
M8(ebp-0xa4u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
ecx=(ebp-0xa8u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
Lc34c21:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+56);
M32(ebp-0x14u,0)=eax;
CP(0xc34c2d)g_esp=esp;eax=f_c2f640(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc34c48;}
Lc34c34:;
eax=eax&0xfffffffdu;
ecx=(ebp-0xa8u);
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0xc34c45)g_esp=esp;eax=f_c2f5e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
Lc34c48:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc34c64;}
Lc34c53:;
eax=eax&0xfffffffeu;
ecx=(ebp-0x10cu);
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0xc34c64)g_esp=esp;eax=f_c2f5e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lc34c64:;
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc34ca7;}
Lc34c6d:;
M32(ebp-0x2cu,0)=0x4b1038eu;
ecx=M32(ebp-0x2cu,0);
eax=M32(edi,44);
ecx=ecx-0x1348f26u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,48);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc34ca4)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
Lc34ca7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c34cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc34cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(0x3990bfcu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=M32(ebp,8);
M8(ebp,19)=0x7fu;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M8(ebp,16)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M8(ebp,17)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
M8(ebp,18)=(u8)eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34df7;}
Lc34d1a:;
eax=M32(ebp,16);
esi=(ecx+13);
x2=v_d(M32(0x398fc00u,0));
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c80u,0));
esp-=4;M32(esp,0)=edi;
edi=(edx+16);

Lc34d40:;
x0=v_q(M64(edi-0x10u,0));
M64(esi-0xdu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
ecx=M32(edi-0x8u,0);
M32(esi-0x5u,0)=ecx;
x1=v_d(M32(edi-0x4u,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
ecx=S_tt(v_f(x1));
M8(esi-0x1u,0)=(u8)ecx;
x1=v_d(M32(edi,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
ecx=S_tt(v_f(x1));
M8(esi,0)=(u8)ecx;
x1=v_d(M32(edi,4));
x1=S_mulss(x1,x2);
M32(esi,11)=eax;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
ecx=S_tt(v_f(x1));
M8(esi,1)=(u8)ecx;
ecx=M32(ebp,12);
M8(esi,2)=(u8)ecx;
ecx=M32(edi,8);
edx=M32(edi,12);
M32(esi,3)=ecx;
M32(esi,7)=edx;
ecx=M32(edi,20);
edi=edi+0x28u;
M32(esi,15)=ecx;
esi=esi+0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34d40;}
Lc34df6:;
edi=M32(esp,0);esp+=4;
Lc34df7:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c34e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc34e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34e58;}
Lc34e0b:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(ecx+13);
esp-=4;M32(esp,0)=esi;
esi=(edx+24);

Lc34e20:;
x0=v_q(M64(esi-0x18u,0));
eax=(eax+24);
M64(eax-0x25u,0)=v_lo64(x0);
esi=(esi+40);
ecx=M32(esi-0x38u,0);
M32(eax-0x1du,0)=ecx;
M8(eax-0x19u,0)=(u8)ebx;
M16(eax-0x18u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x19u,0));
M8(eax-0x16u,0)=(u8)ecx;
ecx=M32(esi-0x28u,0);
edx=M32(esi-0x24u,0);
M32(eax-0x15u,0)=ecx;
M32(eax-0x11u,0)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34e20;}
Lc34e56:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lc34e58:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c34e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc34e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34f4a;}
Lc34e6f:;
x2=v_d(M32(0x398fc00u,0));
edx=edx+0x10u;
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c80u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=(ecx+13);
Lc34e92:;
x0=v_q(M64(edx-0x10u,0));
M64(esi-0xdu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(edx-0x8u,0);
M32(esi-0x5u,0)=eax;
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi-0x1u,0)=(u8)eax;
x1=v_d(M32(edx,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,0)=(u8)eax;
x1=v_d(M32(edx,4));
x1=S_mulss(x1,x2);
M8(esi,2)=(u8)ebx;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,1)=(u8)eax;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,3)=eax;
M32(esi,7)=ecx;
eax=M32(edx,20);
M32(esi,15)=eax;
eax=M32(edx,16);
edx=edx+0x28u;
M32(esi,11)=eax;
esi=esi+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc34e92;}
Lc34f48:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lc34f4a:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c34f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc34f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,16)=ecx;
ecx=(esp+68);
M32(esp,12)=edi;
SG(ebx);CP(0xc34f71)g_esp=esp;eax=f_c37ce0(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
esi=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(esp,16);
M32(eax,8)=esi;
esi=M32(eax,12);
M32(eax,12)=edx;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34fba;}
Lc34f97:;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34fb7;}
Lc34f9e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc34fa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34fb7;}
Lc34fb0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc34fb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc34fb7:;
eax=eax|0xffffffffu;
Lc34fba:;
esi=M32(esp,72);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc34fe1;}
Lc34fc2:;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc34fe1;}
Lc34fc9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc34fcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lc34fe1;}
Lc34fda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc34fe1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc34fe1:;
eax=M32(esp,16);
x6=v_d(M32(0x3990e58u,0));
x3=v_d(M32(0x39911b4u,0));
x1=x6;
x5=x3;
M32(esp,48)=x6[0];
esi=M32(eax,8);
x4=x3;
M32(esp,24)=esi;
x7=x6;
M32(esp,20)=x1[0];
M32(esp,52)=x6[0];
M32(esi,36)=0x0u;
M32(esi,40)=0x20u;
eax=M32(eax,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
M32(esp,56)=eax;
eax=M32(eax,8);
M32(esp,36)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,40)=x3[0];
M32(esp,44)=x5[0];
M32(esp,28)=x4[0];
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lc35134;}
Lc35063:;
ecx=M32(edi,0);
edx=eax;
Lc35067:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc3510a;}
Lc35078:;
x1=v_d(M32(ecx,4));
{double a=v_f(x1),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc3510a;}
Lc3508a:;
x2=v_d(M32(ecx,8));
{double a=v_f(x2),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc3510a;}
Lc35098:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto Lc350a3;}
Lc3509d:;
x6=v_ss(x6,x0);
goto Lc350a7;
Lc350a3:;
x6=v_ss(x6,x6);
Lc350a7:;
x4=v_d(M32(esp,20));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto Lc350b8;}
Lc350b2:;
x4=v_ss(x4,x1);
goto Lc350bc;
Lc350b8:;
x4=v_ss(x4,x4);
Lc350bc:;
M32(esp,20)=x4[0];
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto Lc350cd;}
Lc350c7:;
x7=v_ss(x7,x2);
goto Lc350d1;
Lc350cd:;
x7=v_ss(x7,x7);
Lc350d1:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lc350dc;}
Lc350d6:;
x3=v_ss(x3,x0);
goto Lc350e0;
Lc350dc:;
x3=v_ss(x3,x3);
Lc350e0:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lc350eb;}
Lc350e5:;
x5=v_ss(x5,x1);
goto Lc350ef;
Lc350eb:;
x5=v_ss(x5,x5);
Lc350ef:;
x4=v_d(M32(esp,28));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Lc35100;}
Lc350fa:;
x4=v_ss(x4,x2);
goto Lc35104;
Lc35100:;
x4=v_ss(x4,x4);
Lc35104:;
M32(esp,28)=x4[0];
Lc3510a:;
ecx=ecx+0x28u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc35067;}
Lc35116:;
x1=v_d(M32(esp,20));
M32(esp,52)=x7[0];
M32(esp,48)=x6[0];
M32(esp,44)=x5[0];
M32(esp,40)=x3[0];
Lc35134:;
x2=v_d(M32(0x398f80cu,0));
x0=x3;
x0=S_subss(x0,x6);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc35152;}
Lc35148:;
x3=S_addss(x3,x2);
M32(esp,40)=x3[0];
Lc35152:;
x0=x5;
x0=S_subss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc35168;}
Lc3515e:;
x5=S_addss(x5,x2);
M32(esp,44)=x5[0];
Lc35168:;
x0=x4;
x0=S_subss(x0,x7);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc3517e;}
Lc35174:;
x4=S_addss(x4,x2);
M32(esp,28)=x4[0];
Lc3517e:;
ecx=M32(esp,56);
x0=x6;
x0=S_unpcklps(x0,x1);
M64(esp,112)=v_lo64(x0);
x0=x3;
x0=S_unpcklps(x0,x5);
M32(esp,76)=x7[0];
eax=M32(esp,76);
M32(esp,120)=eax;
M64(esp,124)=v_lo64(x0);
x0=MV(esp,112);
M32(esp,88)=x4[0];
eax=M32(esp,88);
M32(esp,132)=eax;
eax=M32(esp,36);
MV(ecx,436)=x0;
x0=v_q(M64(esp,128));
M64(ecx,452)=v_lo64(x0);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc354fd;}
Lc351e3:;
eax=M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-eax;
M32(esp,48)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,8)=ecx;
if((fa!=fb)){goto Lc35256;}
Lc3520c:;
eax=M32(edi,104);
edx=M32(edi,100);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35256;}
Lc3521c:;
eax=M32(edx,4);
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35256;}
Lc35227:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc35252;}
Lc35243:;
ecx=edi;
CP(0xc3524a)g_esp=esp;eax=f_1a259e0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
M32(esp,8)=ecx;
goto Lc35256;
Lc35252:;
ecx=M32(esp,8);
Lc35256:;
edx=M32(esi,4);
eax=M32(esi,0);
M32(esp,52)=edx;
edx=edx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc3526c;}
Lc35268:;
eax=eax+ecx;
goto Lc3529f;
Lc3526c:;
if((fa<=fb)){goto Lc352a2;}
Lc3526e:;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35282;}
Lc35277:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc35280)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc352a2;
Lc35282:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
M32(esp,72)=ecx;
CP(0xc35294)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,72);
esp=esp+0xcu;
eax=eax+M32(esp,52);
Lc3529f:;
M32(esi,4)=eax;
Lc352a2:;
edx=M32(esp,48);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0xc352b3)g_esp=esp;eax=f_c34e60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,16);
esp=esp+0x8u;
eax=M32(esi,16);
M32(esp,52)=eax;
eax=eax-M32(esi,12);
ecx=(ecx+ecx*2);
M32(esp,60)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc352d9;}
Lc352d2:;
eax=M32(esi,12);
eax=eax+ecx;
goto Lc35310;
Lc352d9:;
if((fa<=fb)){goto Lc35313;}
Lc352db:;
eax=M32(esi,20);
eax=eax-M32(esi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc352f1;}
Lc352e5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+12);
CP(0xc352ef)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc35313;
Lc352f1:;
ecx=ecx-M32(esp,60);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
M32(esp,72)=ecx;
CP(0xc35305)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,72);
esp=esp+0xcu;
eax=eax+M32(esp,52);
Lc35310:;
M32(esi,16)=eax;
Lc35313:;
edx=M32(esp,48);
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0xc35325)g_esp=esp;eax=f_c34e00(ecx,edx);esp+=4;
edx=M32(edi,24);
esp=esp+0x8u;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=edx;
if((fa!=fb)){goto Lc35378;}
Lc35338:;
eax=M32(edi,104);
ecx=M32(edi,100);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35378;}
Lc35348:;
eax=M32(ecx,4);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35378;}
Lc35353:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,52),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc35374;}
Lc3536e:;
eax=M32(esp,52);
goto Lc3538d;
Lc35374:;
edx=M32(esp,48);
Lc35378:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
Lc3538d:;
eax=(eax+eax*2);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
M32(esp,64)=eax;
CP(0xc3539d)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,24);
ecx=0;
esi=M32(esp,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc353c1;}
Lc353aa:;
edx=M32(esp,48);
edi=eax;
Lc353b0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx+ecx*4,0));
M16(edi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc353b0;}
Lc353bd:;
edi=M32(esp,12);
Lc353c1:;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc35eb7;}
Lc353ce:;
eax=M32(edi,104);
esi=M32(edi,100);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,60)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35eb7;}
Lc353e6:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35eb7;}
Lc353f0:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc35eb7;}
Lc3540f:;
edx=0x6u;
x0=(V){0,0,0,0};
{u32 a=M32(esp,60),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
MV(esp,80)=x0;
if((fa<=fb)){edx=M32(esp,60);}
ecx=0;
M64(esp,96)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc354cf;}
Lc35435:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc354c0;}
Lc3543e:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc354c0;}
Lc3544b:;
eax=(edx-0x1u);
edi=(esp+80);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto Lc35465;}
Lc3545d:;
eax=(esp+edx*4+76);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc354c0;}
Lc35465:;
x1=MV(0x3994da0u,0);
eax=edx;
eax=eax&0xfffffff0u;
Lc35471:;
x0=MV(esi+ecx*4,0);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,80)=x0;
x0=MV(esi+ecx*4,16);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,96)=x0;
x0=MV(esi+ecx*4,32);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,112)=x0;
x0=MV(esi+ecx*4,48);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,128)=x0;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35471;}
Lc354b6:;
M32(esp,60)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc354cf;}
Lc354be:;

Lc354c0:;
eax=M32(esi+ecx*4,0);
eax=(eax+eax*2);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc354c0;}
Lc354cf:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,124));
esi=(u8)eax;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc354de;}
Lc354d9:;
esi=0x5u;
Lc354de:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edx;
edx=(esp+84);
eax=M32(ecx,0);
M32(eax,432)=esi;
CP(0xc354f4)g_esp=esp;eax=f_c36330(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc354fd:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc35b2e;}
Lc35506:;
ecx=M32(edi,132);
eax=(edi+128);
ecx=ecx-M32(eax,0);
M32(esp,36)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,276);
ecx=ecx-M32(edi,272);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,144);
ecx=ecx-M32(edi,140);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=(eax+eax*2);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,288);
ecx=ecx-M32(edi,284);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+esi);
esi=(eax+ecx*2);
ecx=M32(edi,156);
ecx=ecx-M32(edi,152);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,300);
ecx=ecx-M32(edi,296);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+esi);
esi=(eax+ecx*2);
ecx=M32(edi,168);
ecx=ecx-M32(edi,164);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,312);
ecx=ecx-M32(edi,308);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+esi);
esi=(eax+ecx*2);
ecx=M32(edi,180);
ecx=ecx-M32(edi,176);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,324);
ecx=ecx-M32(edi,320);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+esi);
esi=(eax+ecx*2);
ecx=M32(edi,192);
ecx=ecx-M32(edi,188);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,336);
ecx=ecx-M32(edi,332);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+esi);
esi=M32(esp,24);
eax=(eax+ecx*2);
ecx=M32(esp,8);
M32(esp,56)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(esi,4);
eax=M32(esi,0);
M32(esp,52)=edx;
edx=edx-eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc356bd;}
Lc356b9:;
eax=eax+ecx;
goto Lc356f0;
Lc356bd:;
if((fa<=fb)){goto Lc356f3;}
Lc356bf:;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc356d3;}
Lc356c8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc356d1)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc356f3;
Lc356d3:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
M32(esp,72)=ecx;
CP(0xc356e5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,72);
esp=esp+0xcu;
eax=eax+M32(esp,52);
Lc356f0:;
M32(esi,4)=eax;
Lc356f3:;
eax=M32(esi,0);
esi=esi+0x18u;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(esp,44)=eax;
M32(esp,32)=esi;
CP(0xc3570b)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
eax=M32(esp,8);
edx=edx+0xcu;
esi=M32(esi,0);
M32(esp,56)=esi;
M32(esp,48)=edx;
ecx=(eax+eax*2);
eax=M32(edx,4);
M32(esp,52)=eax;
eax=eax-M32(edx,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,60)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc3573d;}
Lc35737:;
eax=M32(edx,0);
eax=eax+ecx;
goto Lc3577a;
Lc3573d:;
if((fa<=fb)){goto Lc3577d;}
Lc3573f:;
eax=M32(edx,8);
eax=eax-M32(edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35757;}
Lc35748:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0xc35751)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,48);
goto Lc3577d;
Lc35757:;
ecx=ecx-M32(esp,60);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
M32(esp,72)=ecx;
CP(0xc3576b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,72);
esp=esp+0xcu;
eax=eax+M32(esp,52);
edx=M32(esp,48);
Lc3577a:;
M32(edx,4)=eax;
Lc3577d:;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
M32(esp,20)=eax;
if((fa==fb)){goto Lc359d3;}
Lc35790:;
eax=M32(edi,104);
ecx=M32(edi,100);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc359d3;}
Lc357a4:;
eax=M32(ecx,4);
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc359d3;}
Lc357b3:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc359d3;}
Lc357d3:;
edi=M32(esp,36);
esi=0;
eax=0;
M32(esp,44)=0x6u;
ecx=0x298cb98u;
M32(esp,32)=eax;
M32(esp,48)=ecx;
Lc357f0:;
edx=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
ecx=ecx-edx;
M32(esp,60)=edx;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,48);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,60);
esp-=4;M32(esp,0)=eax;
CP(0xc35821)g_esp=esp;eax=f_c34cc0(ecx,edx);esp+=4;
esp=esp+0xcu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3585c;}
Lc3582b:;
ecx=M32(edi,4);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,56);
esp-=4;M32(esp,0)=eax;
eax=(esi+esi*2);
ecx=(ecx+eax*8);
CP(0xc35859)g_esp=esp;eax=f_c34e00(ecx,edx);esp+=4;
esp=esp+0x8u;
Lc3585c:;
ecx=M32(edi,4);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
edi=edi+0xcu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,48);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+0xcu;
eax=edx;
M32(esp,48)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi+eax;
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,32)=eax;
if((fa!=fb)){goto Lc357f0;}
Lc35896:;
edi=M32(esp,12);
ecx=0x6u;
esi=M32(esp,56);
edx=0x1u;
x0=(V){0,0,0,0};
M32(esp,32)=edx;
MV(esp,112)=x0;
eax=M32(edi,104);
eax=eax-M32(edi,100);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(esp,128)=v_lo64(x0);
if((fa<=fb)){ecx=eax;}
M32(esp,48)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc359a2;}
Lc358d7:;
eax=(edi+488);
M32(esp,40)=eax;
Lc358e1:;
edi=0;
M32(esp,20)=eax;
M32(esp,52)=0x6u;

Lc358f0:;
eax=M32(eax,0);
ecx=M32(eax+edx*4-0x4u,0);
edx=M32(eax+edx*4,0);
eax=M32(esp,20);
edx=edx-ecx;
M32(esp,44)=edx;
ecx=(ecx+ecx*2);
eax=M32(eax-0xd8u,0);
eax=(eax+ecx*4);
ecx=0;
M32(esp,56)=eax;
eax=(edx+edx*2);
M32(esp,60)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3593a;}
Lc35920:;
edx=eax;
Lc35922:;
eax=M32(esp,56);
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edi);
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35922;}
Lc35936:;
edx=M32(esp,44);
Lc3593a:;
eax=(edx+edx*2);
esi=(esi+eax*2);
eax=M32(esp,20);
ecx=M32(eax-0x164u,0);
ecx=ecx-M32(eax-0x168u,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,32);
edi=edi+eax;
eax=M32(esp,20);
eax=eax+0xcu;
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa!=fb)){goto Lc358f0;}
Lc3597d:;
ecx=M32(esp,28);
eax=esi;
eax=eax-M32(ecx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp+edx*4,112)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,40);
M32(esp,32)=edx;
{u32 a=edx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc358e1;}
Lc3599e:;
edi=M32(esp,12);
Lc359a2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,124));
edx=(u8)eax;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc359b1;}
Lc359ac:;
edx=0x5u;
Lc359b1:;
ecx=M32(esp,16);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
M32(eax,432)=edx;
edx=(esp+116);
CP(0xc359ca)g_esp=esp;eax=f_c36330(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc359d3:;
eax=0;
M32(esp,16)=0x0u;
ecx=0x298cb98u;
M32(esp,32)=eax;
edi=edi+0x84u;
M32(esp,48)=ecx;
M32(esp,44)=edi;
M32(esp,36)=0x6u;

Lc35a00:;
edx=M32(edi-0x4u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
ecx=ecx-edx;
M32(esp,60)=edx;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,48);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,60);
esp-=4;M32(esp,0)=eax;
CP(0xc35a33)g_esp=esp;eax=f_c34cc0(ecx,edx);esp+=4;
esp=esp+0xcu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc35a72;}
Lc35a3d:;
ecx=M32(edi,0);
eax=0x66666667u;
ecx=ecx-M32(edi-0x4u,0);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,56);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,24);
eax=(eax+eax*2);
ecx=(ecx+eax*8);
CP(0xc35a6f)g_esp=esp;eax=f_c34e00(ecx,edx);esp+=4;
esp=esp+0x8u;
Lc35a72:;
eax=M32(edi,140);
ecx=M32(edi,144);
ecx=ecx-eax;
M32(esp,60)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35ac6;}
Lc35aa1:;
edx=M32(esp,16);
edi=M32(esp,60);

Lc35ab0:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+ecx*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35ab0;}
Lc35ac2:;
edi=M32(esp,44);
Lc35ac6:;
ecx=M32(edi,144);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,140);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,0);
ecx=ecx-M32(edi-0x4u,0);
edi=edi+0xcu;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esp,44)=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
esi=(esi+eax*2);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,48);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+0xcu;
eax=edx;
M32(esp,48)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,32)=eax;
if((fa!=fb)){goto Lc35a00;}
Lc35b28:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc35b2e:;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc35eb7;}
Lc35b37:;
ecx=M32(esp,16);
eax=M32(ecx,0);
eax=M32(eax,36);
M32(esp,56)=eax;
eax=(eax+eax*2);
ecx=M32(edi+eax*4,132);
ecx=ecx-M32(edi+eax*4,128);
M32(esp,32)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,8)=eax;
eax=M32(esp,32);
ecx=M32(edi+eax*4,276);
ecx=ecx-M32(edi+eax*4,272);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+eax*2);
M32(esp,36)=eax;
if((fa!=fb)){goto Lc35bc0;}
Lc35ba0:;
ecx=edi;
CP(0xc35ba7)g_esp=esp;eax=f_1a25740(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc35bc0;}
Lc35bab:;
eax=M32(esp,32);
eax=M32(edi+eax*4,488);
eax=M32(eax,4);
eax=(eax+eax*2);
M32(esp,36)=eax;
Lc35bc0:;
eax=M32(esp,8);
ecx=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xc35bcf)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
CP(0xc35bdb)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=esi;
esi=M32(esi,24);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
M32(esp,68)=eax;
eax=M32(esp,40);
ecx=M32(edi+eax*4,128);
edx=ecx;
eax=M32(edi+eax*4,272);
M32(esp,76)=ecx;
ecx=M32(esp,68);
M32(esp,72)=eax;
CP(0xc35c13)g_esp=esp;eax=f_c34e60(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esp,44);
esp=esp+0x8u;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35c35;}
Lc35c20:;
edi=M32(esp,64);
Lc35c24:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+ecx*4,0));
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35c24;}
Lc35c31:;
edi=M32(esp,12);
Lc35c35:;
eax=M32(esp,8);
esi=M32(esp,24);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0xc35c4c)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
esi=M32(esp,56);
edx=M32(esp,68);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
M32(esp,44)=ecx;
CP(0xc35c65)g_esp=esp;eax=f_c34e00(ecx,edx);esp+=4;
edx=M32(esp,16);
esp=esp+0x8u;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x298cad8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35d67;}
Lc35c7d:;
eax=M32(esp,36);
x5=v_d(M32(esp,40));
x0=v_d(M32(esp,48));
x7=v_d(M32(esp,44));
x5=S_subss(x5,x0);
x1=v_d(M32(esp,20));
edi=(eax+20);
x6=v_d(M32(esp,28));
x7=S_subss(x7,x1);
x4=v_d(M32(esp,52));
ecx=M32(esp,60);
x6=S_subss(x6,x4);
ecx=ecx+0x8u;

Lc35cc0:;
x2=v_d(M32(ecx-0x8u,0));
x3=v_d(M32(ecx-0x4u,0));
x2=S_subss(x2,x0);
x3=S_subss(x3,x1);
x1=v_d(M32(ecx,0));
x1=S_subss(x1,x4);
x2=S_divss(x2,x5);
x3=S_divss(x3,x7);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,0)));
x4=x3;
x4=S_mulss(x4,v_d(M32(esi,4)));
x1=S_divss(x1,x6);
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
x4=S_addss(x4,x0);
x4=S_addss(x4,v_d(M32(esi,12)));
M32(ecx,8)=x4[0];
x3=S_mulss(x3,v_d(M32(esi,20)));
x2=S_mulss(x2,v_d(M32(esi,16)));
x1=S_mulss(x1,v_d(M32(esi,24)));
x3=S_addss(x3,x2);
x3=S_addss(x3,x1);
x3=S_addss(x3,v_d(M32(esi,28)));
M32(ecx,12)=x3[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35d45;}
Lc35d34:;
M32(edi-0x4u,0)=x4[0];
eax=M32(ecx,12);
M32(edi,0)=eax;
edi=edi+0x18u;
eax=M32(esp,36);
Lc35d45:;
x0=v_d(M32(esp,48));
ecx=ecx+0x20u;
x4=v_d(M32(esp,52));
x1=v_d(M32(esp,20));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc35cc0;}
Lc35d63:;
edi=M32(esp,12);
Lc35d67:;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc35eb7;}
Lc35d74:;
eax=M32(edi,104);
ecx=M32(edi,100);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35eb7;}
Lc35d88:;
esi=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35eb7;}
Lc35d93:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc35eb7;}
Lc35db1:;
eax=M32(esp,32);
esi=0x6u;
x0=(V){0,0,0,0};
MV(esp,80)=x0;
M64(esp,96)=v_lo64(x0);
edx=M32(edi+eax*4,488);
eax=M32(edi+eax*4,492);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=eax;}
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc35e8f;}
Lc35dea:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35e80;}
Lc35df3:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc35e80;}
Lc35e00:;
eax=(esi-0x1u);
edi=(esp+80);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,12);
if((fa>fb)){goto Lc35e1e;}
Lc35e12:;
eax=(esp+esi*4+76);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc35e80;}
Lc35e1e:;
x1=MV(0x3994da0u,0);
eax=esi;
eax=eax&0xfffffff0u;

Lc35e30:;
x0=MV(edx+ecx*4,0);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,80)=x0;
x0=MV(edx+ecx*4,16);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,96)=x0;
x0=MV(edx+ecx*4,32);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,112)=x0;
x0=MV(edx+ecx*4,48);
x0=S_pmulld(x0,x1);
MV(esp+ecx*4,128)=x0;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35e30;}
Lc35e75:;
M32(esp,68)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc35e8f;}
Lc35e7d:;

Lc35e80:;
eax=M32(edx+ecx*4,0);
eax=(eax+eax*2);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc35e80;}
Lc35e8f:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,124));
edx=(u8)eax;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc35e9e;}
Lc35e99:;
edx=0x5u;
Lc35e9e:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
M32(eax,432)=edx;
edx=(esp+84);
CP(0xc35eb4)g_esp=esp;eax=f_c36330(ecx,edx);esp+=4;
esp=esp+0x4u;
Lc35eb7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c35ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc35ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3604a;}
Lc35ecf:;
x2=v_d(M32(0x398fc00u,0));
edx=edx+0x10u;
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c80u,0));
esp-=4;M32(esp,0)=esi;
esi=(ecx+13);

Lc35ef0:;
x0=v_q(M64(edx-0x10u,0));
M64(esi-0xdu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(edx-0x8u,0);
M32(esi-0x5u,0)=eax;
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi-0x1u,0)=(u8)eax;
x1=v_d(M32(edx,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,0)=(u8)eax;
x1=v_d(M32(edx,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,1)=(u8)eax;
eax=M8(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc35fa1;}
Lc35f86:;
switch(eax){case 0:goto Lc35f8d;case 1:goto Lc35f95;case 2:goto Lc35fa1;case 3:goto Lc35f91;case 4:goto Lc35f99;case 5:goto Lc35f9d;default:BADJMP(0xc35f86,eax);}
Lc35f8d:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc35fa3;
Lc35f91:;
eax=(eax&0xffffff00u)|(u8)(0x3u);
goto Lc35fa3;
Lc35f95:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lc35fa3;
Lc35f99:;
eax=(eax&0xffffff00u)|(u8)(0x4u);
goto Lc35fa3;
Lc35f9d:;
eax=(eax&0xffffff00u)|(u8)(0x5u);
goto Lc35fa3;
Lc35fa1:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Lc35fa3:;
M8(esi,2)=(u8)eax;
x0=(V){0,0,0,0};
eax=M32(edx,16);
ecx=M32(edx,20);
M32(esi,3)=eax;
M32(esi,7)=ecx;
x1=v_d(M32(edx,40));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,11)=(u8)eax;
x1=v_d(M32(edx,44));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,12)=(u8)eax;
x1=v_d(M32(edx,48));
x1=S_mulss(x1,x2);
M8(esi,14)=0x7fu;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(esi,13)=(u8)eax;
eax=M32(edx,8);
edx=edx+0x54u;
M32(esi,15)=eax;
esi=esi+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc35ef0;}
Lc36049:;
esi=M32(esp,0);esp+=4;
Lc3604a:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c36070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc36070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
eax=M32(esi,0);
ebx=M32(esi,12);
edi=M32(esi,60);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,48);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,24);
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc36239;}
Lc360a2:;
x2=v_d(M32(0x398fc00u,0));
edx=edx+0xdu;
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c80u,0));
eax=M32(ebp-0x4u,0);
Lc360c0:;
x0=v_q(M64(eax,0));
M64(edx-0xdu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(eax,8);
M32(edx-0x5u,0)=eax;
x1=v_d(M32(ebx,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edx-0x1u,0)=(u8)eax;
x1=v_d(M32(ebx,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edx,0)=(u8)eax;
x1=v_d(M32(ebx,8));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edx,1)=(u8)eax;
eax=M32(esi,36);
eax=M8(eax+ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc36173;}
Lc36158:;
switch(eax){case 0:goto Lc3615f;case 1:goto Lc36167;case 2:goto Lc36173;case 3:goto Lc36163;case 4:goto Lc3616b;case 5:goto Lc3616f;default:BADJMP(0xc36158,eax);}
Lc3615f:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lc36175;
Lc36163:;
eax=(eax&0xffffff00u)|(u8)(0x3u);
goto Lc36175;
Lc36167:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lc36175;
Lc3616b:;
eax=(eax&0xffffff00u)|(u8)(0x4u);
goto Lc36175;
Lc3616f:;
eax=(eax&0xffffff00u)|(u8)(0x5u);
goto Lc36175;
Lc36173:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
Lc36175:;
ecx=M32(ebp-0x8u,0);
x0=(V){0,0,0,0};
M8(edx,2)=(u8)eax;
ebx=ebx+0xcu;
{u32 t=(ebp-0x8u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,3)=eax;
M32(edx,7)=ecx;
x1=v_d(M32(edi,0));
x1=S_mulss(x1,x2);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edx,11)=(u8)eax;
x1=v_d(M32(edi,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edx,12)=(u8)eax;
x1=v_d(M32(edi,8));
edi=edi+0xcu;
x1=S_mulss(x1,x2);
M8(edx,14)=0x7fu;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edx,13)=(u8)eax;
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx,15)=eax;
edx=edx+0x20u;
eax=M32(ebp-0x4u,0);
eax=eax+0xcu;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc360c0;}
Lc36239:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c36260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc36260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc362b8;}
Lc3626b:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(ecx+13);
esp-=4;M32(esp,0)=esi;
esi=(edx+32);

Lc36280:;
x0=v_q(M64(esi-0x20u,0));
eax=(eax+24);
M64(eax-0x25u,0)=v_lo64(x0);
esi=(esi+84);
ecx=M32(esi-0x6cu,0);
M32(eax-0x1du,0)=ecx;
M8(eax-0x19u,0)=(u8)ebx;
M16(eax-0x18u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x59u,0));
M8(eax-0x16u,0)=(u8)ecx;
ecx=M32(esi-0x54u,0);
edx=M32(esi-0x50u,0);
M32(eax-0x15u,0)=ecx;
M32(eax-0x11u,0)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc36280;}
Lc362b6:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
Lc362b8:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c362c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc362c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,24);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,48);
if((fa<=fb)){goto Lc3631f;}
Lc362d4:;
ebx=ebx+0x3u;
eax=(ecx+13);

Lc362e0:;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+24);
x0=v_q(M64(esi,0));
esi=(esi+12);
M64(eax-0x25u,0)=v_lo64(x0);
ebx=(ebx+4);
ecx=M32(esi-0x4u,0);
edi=(edi+8);
M32(eax-0x1du,0)=ecx;
ecx=M32(ebp,12);
M8(eax-0x19u,0)=(u8)ecx;
M16(eax-0x18u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx-0x4u,0));
M8(eax-0x16u,0)=(u8)ecx;
ecx=M32(edi-0x8u,0);
edx=M32(edi-0x4u,0);
M32(eax-0x15u,0)=ecx;
M32(eax-0x11u,0)=edx;
if((fa!=fb)){goto Lc362e0;}
Lc3631f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c36330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc36330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x5u;
{u32 a=esi;u32 r=a-1;esi=r;}
ebx=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa>fb)){esi=eax;}
M32(ebp-0xcu,0)=edi;
eax=M32(edi,0);
M32(eax,428)=esi;
esi=0;
eax=M32(edi,0);
M32(ebp-0x8u,0)=esi;
{u32 a=M32(eax,428),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc364c1;}
Lc3636c:;
edx=0;

Lc36370:;
ecx=M32(ebx+esi*4,0);
ebx=M32(ebx+esi*4,4);
ebx=ebx-ecx;
M32(ebp,8)=ecx;
{u8 a=M8(0x3d15da0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3638d;}
Lc36385:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc364a8;}
Lc3638d:;
{u8 a=M8(0x3cfd1e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc363b8;}
Lc36396:;
M32(ebp-0x10u,0)=0x5423b2cu;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
eax=eax-0x1c5c74cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd1e0u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc363b5)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Lc363b8:;
edi=M32(edi,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
M32(ebp-0x10u,0)=esi;
M32(edi,108)=0x0u;
esi=M32(edi,112);
M32(edi,112)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc363f8;}
Lc363d7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc363f8;}
Lc363e1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc363e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc363f8;}
Lc363f1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc363f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc363f8:;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
M32(edi,120)=eax;
ecx=ecx+0x10cu;
eax=M32(ebp-0xcu,0);
M32(edi,116)=0x0u;
M32(edi,124)=0x0u;
M32(edi,128)=ebx;
M32(edi,132)=0x0u;
M8(edi,136)=0x0u;
esi=M32(eax,0);
esi=esi+ecx;
M32(esi,0)=0x0u;
edi=M32(esi,4);
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc36468;}
Lc36447:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc36468;}
Lc36451:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc36457)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc36468;}
Lc36461:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc36468)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc36468:;
edi=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(esi,8)=0x0u;
M32(esi,12)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=ebx;
M32(esi,24)=0x0u;
M8(esi,28)=0x0u;
esi=M32(ebp-0x8u,0);
eax=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
edx=esi;
{u32 a=esi,b=M32(eax,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc364c1;}
Lc364a0:;
ebx=M32(ebp-0x14u,0);
goto Lc36370;
Lc364a8:;
M32(eax,428)=esi;
ecx=M32(edi,0);
eax=M32(ecx,432);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
M32(ecx,432)=eax;
Lc364c1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c364d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc364d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,28)=edx;
ecx=(esp+100);
M32(esp,88)=edi;
eax=M32(edi,0);
eax=M32(eax,8);
M32(esp,12)=eax;
SG(ebx);CP(0xc364fa)g_esp=esp;eax=f_c37ce0(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esi=M32(edi,12);
M32(edi,8)=ecx;
M32(edi,12)=edx;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3653b;}
Lc3651c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3653b;}
Lc36525:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc3652b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3653b;}
Lc36534:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc3653b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3653b:;
esi=M32(esp,104);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc36561;}
Lc36543:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc36561;}
Lc3654c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc36552)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc36561;}
Lc3655a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc36561)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc36561:;
esi=M32(esp,88);
edi=0;
eax=M32(esp,28);
x6=v_d(M32(0x3990e58u,0));
x3=v_d(M32(0x39911b4u,0));
x2=x6;
esi=M32(esi,8);
x7=x6;
x5=x3;
M32(esp,44)=esi;
x4=x3;
M32(esp,48)=edi;
M32(esp,60)=x6[0];
M32(esi,36)=0x0u;
M32(esi,40)=0x20u;
ecx=M32(eax,4);
M32(esp,56)=x2[0];
M32(esp,24)=x7[0];
M32(esp,92)=x3[0];
M32(esp,96)=x5[0];
M32(esp,72)=x4[0];
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc365e7;}
Lc365cc:;
{u8 a=M8(0x3d0bb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc365e7;}
Lc365d5:;
edx=(eax+28);
M8(esp,11)=0x1u;
M32(esp,20)=edx;
M32(esp,16)=edx;
goto Lc3660b;
Lc365e7:;
edi=M32(eax,16);
edx=(eax+28);
M32(esp,48)=edi;
M8(esp,11)=0x0u;
M32(esp,20)=edx;
M32(esp,16)=0x0u;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc36716;}
Lc3660b:;
ecx=M32(edx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=ecx;
if((fa==fb)){goto Lc3673c;}
Lc3662f:;
edx=M32(esp,20);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3670d;}
Lc3663e:;

Lc36640:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc366e3;}
Lc36651:;
x1=v_d(M32(ecx,4));
{double a=v_f(x1),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc366e3;}
Lc36663:;
x2=v_d(M32(ecx,8));
{double a=v_f(x2),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc366e3;}
Lc36671:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto Lc3667c;}
Lc36676:;
x6=v_ss(x6,x0);
goto Lc36680;
Lc3667c:;
x6=v_ss(x6,x6);
Lc36680:;
x4=v_d(M32(esp,56));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto Lc36691;}
Lc3668b:;
x4=v_ss(x4,x1);
goto Lc36695;
Lc36691:;
x4=v_ss(x4,x4);
Lc36695:;
M32(esp,56)=x4[0];
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto Lc366a6;}
Lc366a0:;
x7=v_ss(x7,x2);
goto Lc366aa;
Lc366a6:;
x7=v_ss(x7,x7);
Lc366aa:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lc366b5;}
Lc366af:;
x3=v_ss(x3,x0);
goto Lc366b9;
Lc366b5:;
x3=v_ss(x3,x3);
Lc366b9:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lc366c4;}
Lc366be:;
x5=v_ss(x5,x1);
goto Lc366c8;
Lc366c4:;
x5=v_ss(x5,x5);
Lc366c8:;
x4=v_d(M32(esp,72));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Lc366d9;}
Lc366d3:;
x4=v_ss(x4,x2);
goto Lc366dd;
Lc366d9:;
x4=v_ss(x4,x4);
Lc366dd:;
M32(esp,72)=x4[0];
Lc366e3:;
ecx=ecx+0xcu;
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc36640;}
Lc366ef:;
x2=v_d(M32(esp,56));
M32(esp,24)=x7[0];
M32(esp,60)=x6[0];
M32(esp,96)=x5[0];
M32(esp,92)=x3[0];
Lc3670d:;
ecx=M32(esp,32);
goto Lc3681b;
Lc36716:;
ecx=M32(eax,20);
eax=0x30c30c31u;
ecx=ecx-edi;
M32(esp,48)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,16)=0x0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(esp,32)=ecx;
Lc3673c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc36817;}
Lc36744:;
edx=ecx;
Lc36746:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc367e9;}
Lc36757:;
x1=v_d(M32(edi,4));
{double a=v_f(x1),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc367e9;}
Lc36769:;
x2=v_d(M32(edi,8));
{double a=v_f(x2),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lc367e9;}
Lc36777:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto Lc36782;}
Lc3677c:;
x6=v_ss(x6,x0);
goto Lc36786;
Lc36782:;
x6=v_ss(x6,x6);
Lc36786:;
x4=v_d(M32(esp,56));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto Lc36797;}
Lc36791:;
x4=v_ss(x4,x1);
goto Lc3679b;
Lc36797:;
x4=v_ss(x4,x4);
Lc3679b:;
M32(esp,56)=x4[0];
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto Lc367ac;}
Lc367a6:;
x7=v_ss(x7,x2);
goto Lc367b0;
Lc367ac:;
x7=v_ss(x7,x7);
Lc367b0:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lc367bb;}
Lc367b5:;
x3=v_ss(x3,x0);
goto Lc367bf;
Lc367bb:;
x3=v_ss(x3,x3);
Lc367bf:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lc367ca;}
Lc367c4:;
x5=v_ss(x5,x1);
goto Lc367ce;
Lc367ca:;
x5=v_ss(x5,x5);
Lc367ce:;
x4=v_d(M32(esp,72));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Lc367df;}
Lc367d9:;
x4=v_ss(x4,x2);
goto Lc367e3;
Lc367df:;
x4=v_ss(x4,x4);
Lc367e3:;
M32(esp,72)=x4[0];
Lc367e9:;
edi=edi+0x54u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc36746;}
Lc367f5:;
x2=v_d(M32(esp,56));
M32(esp,48)=edi;
M32(esp,24)=x7[0];
M32(esp,60)=x6[0];
M32(esp,96)=x5[0];
M32(esp,92)=x3[0];
Lc36817:;
edx=M32(esp,20);
Lc3681b:;
x1=v_d(M32(0x398f80cu,0));
x0=x3;
x0=S_subss(x0,x6);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc36839;}
Lc3682f:;
x3=S_addss(x3,x1);
M32(esp,92)=x3[0];
Lc36839:;
x0=x5;
x0=S_subss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc3684f;}
Lc36845:;
x5=S_addss(x5,x1);
M32(esp,96)=x5[0];
Lc3684f:;
x0=x4;
x0=S_subss(x0,x7);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lc36865;}
Lc3685b:;
x4=S_addss(x4,x1);
M32(esp,72)=x4[0];
Lc36865:;
M32(esp,108)=x7[0];
x0=x6;
eax=M32(esp,108);
M32(esp,120)=eax;
x0=S_unpcklps(x0,x2);
M32(esp,156)=x4[0];
eax=M32(esp,156);
M32(esp,132)=eax;
eax=M32(esp,88);
M64(esp,112)=v_lo64(x0);
x0=x3;
x0=S_unpcklps(x0,x5);
M64(esp,124)=v_lo64(x0);
eax=M32(eax,0);
x0=MV(esp,112);
MV(eax,436)=x0;
x0=v_q(M64(esp,128));
M64(eax,452)=v_lo64(x0);
eax=M32(esp,12);
eax=eax+0xfffffff6u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc371a3;}
Lc368d5:;
eax=M8(eax+0xc371b8u,0);
switch(eax){case 0:goto Lc368e3;case 1:goto Lc36abd;case 2:goto Lc371a3;default:BADJMP(0xc368dc,eax);}
Lc368e3:;
eax=M32(esp,28);
{u32 a=M32(eax,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc368fd;}
Lc368ed:;
ecx=M32(edx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto Lc3690d;
Lc368fd:;
ecx=M32(eax,20);
ecx=ecx-M32(eax,16);
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
Lc3690d:;
ecx=M32(esp,28);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,84)=eax;
edx=M32(ecx,112);
M32(esp,36)=edx;
edx=M32(ecx,116);
edx=edx-M32(esp,36);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=edx;
if((fa!=fb)){goto Lc36943;}
Lc36938:;
edi=M32(ecx,16);
ecx=M32(esp,16);
M32(esp,20)=ecx;
Lc36943:;
ecx=eax;
eax=M32(esi,4);
M32(esp,24)=eax;
eax=eax-M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc3695f;}
Lc36959:;
eax=M32(esi,0);
eax=eax+ecx;
goto Lc3699c;
Lc3695f:;
if((fa<=fb)){goto Lc3699f;}
Lc36961:;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc36979;}
Lc3696a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc36973)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
goto Lc3699f;
Lc36979:;
ecx=ecx-M32(esp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
M32(esp,24)=ecx;
CP(0xc3698d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
eax=eax+M32(esp,24);
edx=M32(esp,60);
Lc3699c:;
M32(esi,4)=eax;
Lc3699f:;
esp-=4;M32(esp,0)=edx;
ecx=(esi+24);
CP(0xc369a8)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(eax,0);
edx=(eax+12);
eax=M32(edx,4);
M32(esp,76)=ecx;
ecx=M32(esi,24);
esi=M32(esp,84);
M32(esp,40)=ecx;
M32(esp,24)=eax;
eax=eax-M32(edx,0);
ecx=(esi+esi*2);
M32(esp,80)=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc369df;}
Lc369d9:;
eax=M32(edx,0);
eax=eax+ecx;
goto Lc36a1c;
Lc369df:;
if((fa<=fb)){goto Lc36a1f;}
Lc369e1:;
eax=M32(edx,8);
eax=eax-M32(edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc369f9;}
Lc369ea:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0xc369f3)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,80);
goto Lc36a1f;
Lc369f9:;
ecx=ecx-M32(esp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
M32(esp,24)=ecx;
CP(0xc36a0d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
eax=eax+M32(esp,24);
edx=M32(esp,80);
Lc36a1c:;
M32(edx,4)=eax;
Lc36a1f:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto Lc36a44;}
Lc36a2b:;
edx=M32(esp,28);
CP(0xc36a34)g_esp=esp;eax=f_c362c0(ecx,edx);esp+=4;
edx=M32(esp,28);
ecx=M32(esp,84);
esp-=4;M32(esp,0)=esi;
CP(0xc36a42)g_esp=esp;eax=f_c36070(ecx,edx);esp+=4;
goto Lc36a57;
Lc36a44:;
edx=edi;
CP(0xc36a4b)g_esp=esp;eax=f_c36260(ecx,edx);esp+=4;
ecx=M32(esp,84);
edx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xc36a57)g_esp=esp;eax=f_c35ec0(ecx,edx);esp+=4;
Lc36a57:;
edx=M32(esp,72);
esp=esp+0xcu;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc36a81;}
Lc36a64:;
esi=M32(esp,40);

Lc36a70:;
eax=M32(esp,36);
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*4,0));
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc36a70;}
Lc36a81:;
eax=M32(esp,28);
ecx=0x5u;
edi=M32(esp,88);
esi=M32(eax,128);
edx=M32(eax,124);
esi=esi-edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
eax=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
eax=M32(edi,0);
M32(eax,432)=ecx;
ecx=edi;
CP(0xc36ab4)g_esp=esp;eax=f_c36330(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc36abd:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,88);
eax=M32(eax,0);
edi=M32(eax,36);
M32(esp,52)=edi;
if((fa!=fb)){goto Lc36ae4;}
Lc36ad1:;
edx=M32(esp,28);
eax=M32(edx,16);
M32(esp,48)=eax;
eax=M32(esp,16);
M32(esp,20)=eax;
Lc36ae4:;
eax=M32(esp,28);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(eax,112);
M32(esp,76)=edx;
edx=M32(eax,116);
eax=M32(esi,4);
edx=edx-M32(esp,76);
M32(esp,16)=eax;
eax=eax-M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,68)=edx;
M32(esp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc36b17;}
Lc36b11:;
eax=M32(esi,0);
eax=eax+ecx;
goto Lc36b54;
Lc36b17:;
if((fa<=fb)){goto Lc36b57;}
Lc36b19:;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc36b31;}
Lc36b22:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xc36b2b)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,68);
goto Lc36b57;
Lc36b31:;
ecx=ecx-M32(esp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
M32(esp,24)=ecx;
CP(0xc36b45)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
eax=eax+M32(esp,16);
edx=M32(esp,68);
Lc36b54:;
M32(esi,4)=eax;
Lc36b57:;
eax=(esi+24);
esp-=4;M32(esp,0)=edx;
ecx=eax;
M32(esp,84)=eax;
CP(0xc36b66)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,44);
eax=M32(esi,0);
edx=edx+0xcu;
esi=M32(esi,24);
M32(esp,84)=eax;
eax=M32(esp,32);
M32(esp,36)=esi;
esi=M32(edx,4);
M32(esp,44)=esi;
edi=M32(esp,44);
ecx=(eax+eax*2);
esi=M32(edx,0);
M32(esp,16)=edi;
{u32 t=(esp+16),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,40)=edx;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc36ba8;}
Lc36ba3:;
eax=(ecx+esi);
goto Lc36be2;
Lc36ba8:;
if((fa<=fb)){goto Lc36be9;}
Lc36baa:;
eax=M32(edx,8);
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc36bc2;}
Lc36bb3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0xc36bbc)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,40);
goto Lc36be5;
Lc36bc2:;
ecx=ecx-M32(esp,16);
esi=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esp,24)=ecx;
CP(0xc36bd5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
edx=M32(esp,40);
eax=eax+esi;
Lc36be2:;
M32(edx,4)=eax;
Lc36be5:;
eax=M32(esp,32);
Lc36be9:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,52);
ecx=M32(edx,0);
esi=M32(esp,36);
esp-=4;M32(esp,0)=edi;
M32(esp,104)=ecx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto Lc36dcb;}
Lc36c04:;
edi=M32(esp,28);
edx=edi;
CP(0xc36c0f)g_esp=esp;eax=f_c362c0(ecx,edx);esp+=4;
eax=M32(edi,12);
esp=esp+0x8u;
ecx=M32(edi,0);
edx=M32(esp,52);
M32(esp,64)=eax;
eax=M32(edi,48);
M32(esp,16)=eax;
eax=M32(edi,60);
M32(esp,40)=eax;
eax=M32(edi,24);
M32(esp,20)=eax;
eax=M32(esp,32);
M32(esp,44)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc36f49;}
Lc36c44:;
edi=M32(esp,84);
x2=v_d(M32(0x398fc00u,0));
edi=edi+0xdu;
x3=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990c80u,0));
esi=M32(esp,64);
M32(esp,12)=eax;

Lc36c70:;
x0=v_q(M64(ecx,0));
M64(edi-0xdu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(ecx,8);
M32(edi-0x5u,0)=eax;
x1=v_d(M32(esi,0));
x1=S_mulss(x1,x2);
ecx=M32(esp,16);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi-0x1u,0)=(u8)eax;
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,0)=(u8)eax;
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x2);
M8(edi,2)=(u8)edx;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,1)=(u8)eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi,7)=ecx;
ecx=M32(esp,40);
M32(edi,3)=eax;
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,11)=(u8)eax;
x1=v_d(M32(ecx,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,12)=(u8)eax;
x1=v_d(M32(ecx,8));
x1=S_mulss(x1,x2);
M8(edi,14)=0x7fu;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,13)=(u8)eax;
eax=M32(esp,20);
eax=M32(eax,0);
M32(edi,15)=eax;
{u32 t=(esp+44),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xcu;
{u32 t=(esp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x20u;
{u32 t=(esp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0xcu;
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,40)=ecx;
ecx=M32(esp,44);
if((fa!=fb)){goto Lc36c70;}
Lc36dc6:;
goto Lc36f45;
Lc36dcb:;
edi=M32(esp,56);
edx=edi;
CP(0xc36dd6)g_esp=esp;eax=f_c36260(ecx,edx);esp+=4;
eax=M32(esp,40);
esp=esp+0x8u;
edx=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc36f49;}
Lc36de9:;
ecx=M32(esp,84);
esi=(edi+16);
x2=v_d(M32(0x398fc00u,0));
ecx=ecx+0xdu;
x3=v_d(M32(0x398fe6cu,0));
edi=ecx;
x4=v_d(M32(0x3990c80u,0));
M32(esp,12)=eax;
Lc36e11:;
x0=v_q(M64(esi-0x10u,0));
M64(edi-0xdu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(esi-0x8u,0);
M32(edi-0x5u,0)=eax;
x1=v_d(M32(esi-0x4u,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi-0x1u,0)=(u8)eax;
x1=v_d(M32(esi,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,0)=(u8)eax;
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x2);
M8(edi,2)=(u8)edx;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,1)=(u8)eax;
eax=M32(esi,16);
ecx=M32(esi,20);
M32(edi,3)=eax;
M32(edi,7)=ecx;
x1=v_d(M32(esi,40));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,11)=(u8)eax;
x1=v_d(M32(esi,44));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,12)=(u8)eax;
x1=v_d(M32(esi,48));
x1=S_mulss(x1,x2);
M8(edi,14)=0x7fu;
x1=S_addss(x1,x2);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x2);
eax=S_tt(v_f(x1));
M8(edi,13)=(u8)eax;
eax=M32(esi,8);
esi=esi+0x54u;
M32(edi,15)=eax;
edi=edi+0x20u;
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc36e11;}
Lc36f45:;
esi=M32(esp,36);
Lc36f49:;
eax=M32(esp,28);
ecx=0;
x0=(V){0,0,0,0};
MV(esp,112)=x0;
M64(esp,128)=v_lo64(x0);
edi=M32(eax,124);
eax=M32(eax,128);
eax=eax-edi;
M32(esp,40)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=0x6u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=eax;}
M32(esp,36)=edi;
edi=M32(esp,48);
{u8 a=M8(esp,11),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc36ff6;}
Lc36f8a:;
edi=0;
{u32 a=M32(esp,68),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc37060;}
Lc36f96:;
eax=(edx+1);
edx=M32(esp,28);
M32(esp,64)=eax;
Lc36fa1:;
eax=M32(esp,76);
eax=M32(eax+edi*4,0);
M32(esp,12)=eax;
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc36fce;}
Lc36fb2:;
eax=M32(esp,40);
{u32 a=edi,b=M32(eax+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc36fce;}
Lc36fbb:;
edx=M32(esp,80);
eax=esi;
eax=eax-M32(edx,0);
edx=M32(esp,28);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp+ecx*4,112)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lc36fce:;
eax=M32(edx,64);
edx=M32(esp,12);
eax=M8(eax+edx,0);
edx=M32(esp,28);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc36fed;}
Lc36fe3:;
eax=M32(esp,12);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
Lc36fed:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc36fa1;}
Lc36ff4:;
goto Lc37060;
Lc36ff6:;
eax=0;
M32(esp,12)=eax;
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc37060;}
Lc37002:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,64)=edx;

Lc37010:;
edx=M32(esp,76);
edx=M32(edx+eax*4,0);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc3703d;}
Lc3701d:;
edi=M32(esp,40);
{u32 a=eax,b=M32(edi+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,48);
if((fa!=fb)){goto Lc3703d;}
Lc3702a:;
edi=M32(esp,80);
eax=esi;
eax=eax-M32(edi,0);
edi=M32(esp,48);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp+ecx*4,112)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lc3703d:;
eax=edx*0x54u;
eax=M8(eax+edi,28);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37051;}
Lc3704b:;
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
Lc37051:;
eax=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc37010;}
Lc37060:;
edi=M32(esp,80);
eax=esi;
ecx=edi;
eax=eax-M32(edi,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xc37072)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi-M32(edi,0);
ecx=0x5u;
edx=M32(esp,36);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edx;
eax=(edx-0x1u);
M32(esp+edx*4,112)=esi;
esi=M32(esp,92);
edx=(esp+116);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
eax=M32(esi,0);
M32(eax,432)=ecx;
ecx=esi;
CP(0xc370a3)g_esp=esp;eax=f_c36330(ecx,edx);esp+=4;
eax=M32(esp,56);
esp=esp+0x4u;
edx=M32(esp,32);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x298cad8u;
M32(esp,52)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc371a3;}
Lc370c2:;
edi=M32(esp,100);
x5=v_d(M32(esp,92));
x0=v_d(M32(esp,60));
x7=v_d(M32(esp,96));
x5=S_subss(x5,x0);
x1=v_d(M32(esp,56));
esi=(edi+20);
x6=v_d(M32(esp,72));
x7=S_subss(x7,x1);
x4=v_d(M32(esp,24));
ecx=M32(esp,84);
x6=S_subss(x6,x4);
ecx=ecx+0x8u;
Lc37100:;
x2=v_d(M32(ecx-0x8u,0));
x3=v_d(M32(ecx-0x4u,0));
x2=S_subss(x2,x0);
x3=S_subss(x3,x1);
x1=v_d(M32(ecx,0));
x1=S_subss(x1,x4);
x2=S_divss(x2,x5);
x3=S_divss(x3,x7);
x4=x2;
x4=S_mulss(x4,v_d(M32(eax,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_divss(x1,x6);
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,8)));
x4=S_addss(x4,x0);
x4=S_addss(x4,v_d(M32(eax,12)));
M32(ecx,8)=x4[0];
x3=S_mulss(x3,v_d(M32(eax,20)));
x2=S_mulss(x2,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,24)));
x3=S_addss(x3,x2);
x3=S_addss(x3,x1);
x3=S_addss(x3,v_d(M32(eax,28)));
M32(ecx,12)=x3[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37185;}
Lc37174:;
M32(esi-0x4u,0)=x4[0];
eax=M32(ecx,12);
M32(esi,0)=eax;
esi=esi+0x18u;
eax=M32(esp,52);
Lc37185:;
x0=v_d(M32(esp,60));
ecx=ecx+0x20u;
x4=v_d(M32(esp,24));
x1=v_d(M32(esp,56));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37100;}
Lc371a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c371d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc371d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f864du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
ecx=(ebp-0x3cu);
M32(ebp-0x1cu,0)=edi;
SG(ebx);CP(0xc371fd)g_esp=esp;eax=f_c37ce0(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
esi=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,8)=esi;
esi=M32(edi,12);
M32(edi,12)=edx;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3723e;}
Lc3721f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3723e;}
Lc37228:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc3722e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3723e;}
Lc37237:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc3723e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3723e:;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37264;}
Lc37245:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37264;}
Lc3724e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc37254)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37264;}
Lc3725d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc37264)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc37264:;
edi=M32(ebp-0x1cu,0);
edi=M32(edi,8);
M32(edi,36)=0x2u;
M32(edi,40)=0x8u;
{u8 a=M8(0x3d06f80u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3743a;}
Lc37285:;
SG(ebx);SG(edi);CP(0xc3728a)g_esp=esp;eax=f_119f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x3d06f88u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=esi;
ecx=M32(esi,0);
edx=M32(ecx,40);
ecx=esi;
{u32 t=edx;CP(0xc372a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=edx|0xffffffffu;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto Lc37352;}
Lc372b1:;
{u32 a=M32(ebp-0x34u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37352;}
Lc372bb:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x28u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3d06f88u;
ecx=esi;
eax=M32(eax,24);
{u32 t=eax;CP(0xc372e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc37319;}
Lc372e6:;
esi=M32(ebp-0x28u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cfd1ecu;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xc372f9)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc37319;}
Lc37301:;
ecx=(eax+32);
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,29));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc37319;}
Lc3730d:;
SG(ebx);CP(0xc37312)g_esp=esp;eax=f_738910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x14u,0)=edx;
goto Lc3731c;
Lc37319:;
edx=edx|0xffffffffu;
Lc3731c:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3734f;}
Lc3732a:;
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3734f;}
Lc37334:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc3733a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lc3734c;}
Lc37345:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc3734c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc3734c:;
edx=M32(ebp-0x14u,0);
Lc3734f:;
esi=M32(ebp-0x10u,0);
Lc37352:;
ecx=M32(ebp-0x18u,0);
eax=(edi+24);
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc373ce;}
Lc3735e:;
edx=eax;
Lc37360:;
ecx=edi;
SG(ebx);CP(0xc37367)g_esp=esp;eax=f_d1c4e0(ecx,edx);esp+=4;
Lc37367:;
x1=v_d(M32(0x398fc00u,0));
x0=v_d(M32(0x3990f10u,0));
M32(ebp-0x38u,0)=0xbf000000u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x24u,0)=0x3f000000u;
eax=M32(ebp-0x24u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x1cu,0);
x0=S_unpcklps(x0,x0);
x1=S_unpcklps(x1,x1);
M64(ebp-0x58u,0)=v_lo64(x0);
eax=M32(eax,0);
M64(ebp-0x4cu,0)=v_lo64(x1);
x0=MV(ebp-0x58u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,436)=x0;
x0=v_q(M64(ebp-0x48u,0));
M64(eax,452)=v_lo64(x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc373ce:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0xc373d7)g_esp=esp;eax=f_d1bd80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc373f9;}
Lc373de:;
eax=M32(edi,0);
M32(edi,4)=eax;
eax=M32(edi,24);
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc373f9:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x3d06f88u;
{u32 t=M32(eax,52);CP(0xc37405)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(0x3cfd20cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc37367;}
Lc37412:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=0x587657au;
eax=M32(ebp-0x20u,0);
eax=eax-0x20af156u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd20cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc37432)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto Lc37367;
Lc3743a:;
eax=M32(ebp-0x18u,0);
esi=(edi+24);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc3744d;}
Lc37446:;
edx=esi;
goto Lc37360;
Lc3744d:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=eax;
CP(0xc37457)g_esp=esp;eax=f_d1bbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37367;}
Lc37462:;
eax=M32(edi,0);
ecx=M32(ebp-0xcu,0);
M32(edi,4)=eax;
eax=M32(esi,0);
M32(esi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c37480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lc37480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
edx=M32(eax,0);
eax=M32(0x42bb5e8u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=ebx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc37706;}
Lc374aa:;
edi=M32(ebx,4);
ecx=edi;
edx=M32(ebx,0);
ecx=ecx-edx;
{u32 a=ecx,b=0x300u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc374c3;}
Lc374bb:;
eax=(edx+768);
goto Lc374f6;
Lc374c3:;
if((ca>=cb)){goto Lc374f9;}
Lc374c5:;
eax=M32(ebx,8);
eax=eax-edx;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc374e0;}
Lc374d1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x300u;
ecx=ebx;
CP(0xc374de)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc374f9;
Lc374e0:;
esi=0x300u;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xc374f0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+edi);
Lc374f6:;
M32(ebx,4)=eax;
Lc374f9:;
eax=M32(ebx,16);
ecx=eax;
edx=M32(ebx,12);
ecx=ecx-edx;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0x240u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc37516;}
Lc3750e:;
eax=(edx+576);
goto Lc3754e;
Lc37516:;
if((ca>=cb)){goto Lc37551;}
Lc37518:;
eax=M32(ebx,20);
eax=eax-edx;
{u32 a=eax,b=0x240u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc37534;}
Lc37524:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x240u;
ecx=(ebx+12);
CP(0xc37532)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc37551;
Lc37534:;
esi=0x240u;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xc37546)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=eax+esi;
Lc3754e:;
M32(ebx,16)=eax;
Lc37551:;
esp-=4;M32(esp,0)=0x24u;
ecx=(ebx+24);
CP(0xc3755b)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=0x37c76e8u;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,12);
ebx=M32(ebx,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=0x37c76ccu;

Lc37590:;
eax=(ebp-0x7cu);
M32(ebp-0x4u,0)=ecx;
edi=0x37c7748u;
M32(ebp-0x10u,0)=eax;
eax=M32(0x37c76e0u,0);
ebx=(ebp-0xf8u);
M32(ebp-0x18u,0)=edi;

Lc375b0:;
ecx=M32(ecx,0);
ebx=(ebx+32);
esi=M32(edi,0);
edi=M32(edi,4);
M32(ebx-0x1cu,0)=edi;
edx=(ecx+ecx*2);
M32(ebx-0x20u,0)=esi;
x0=v_q(M64(edx*4+0x42bb5f0u,0));
ecx=M32(edx*4+0x42bb5f8u,0);
M64(ebx-0x30u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M32(ebx-0x28u,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(ebx-0x18u,0)=eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx,0));
M16(ebx-0x24u,0)=(u16)ecx;
ecx=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,2));
M8(ebx-0x22u,0)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
M32(ebx-0x14u,0)=0xffffffffu;
M8(ebx-0x21u,0)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
M64(ecx-0xcu,0)=v_lo64(x0);
ecx=M32(edx*4+0x42bb5f8u,0);
edx=M32(ebp-0x10u,0);
M32(edx-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(edx,8)=edi;
edi=M32(ebp-0x18u,0);
M8(edx,0)=(u8)ecx;
edi=edi+0x8u;
ecx=M32(ebp-0x4u,0);
M16(edx,1)=0x0u;
ecx=ecx+0x4u;
M8(edx,3)=0xffu;
M32(edx,4)=esi;
edx=edx+0x18u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x10u,0)=edx;
{u32 a=edi,b=0x37c7768u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc375b0;}
Lc37650:;
ebx=M32(ebp-0x1cu,0);
esi=(ebp-0x108u);
eax=M32(ebp-0x14u,0);
edx=(u16)eax;
M16(ebx,0)=(u16)edx;
eax=(edx+2);
ecx=(edx+1);
M16(ebx,4)=(u16)eax;
M16(ebx,6)=(u16)eax;
eax=(edx+3);
edx=M32(ebp-0x24u,0);
edi=edx;
M16(ebx,2)=(u16)ecx;
M16(ebx,8)=(u16)ecx;
ecx=0x20u;
M16(ebx,10)=(u16)eax;
ebx=ebx+0xcu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc376d0;}
Lc37698:;
x0=MV(ebp-0x88u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x78u,0);
MV(ecx,16)=x0;
x0=MV(ebp-0x68u,0);
MV(ecx,32)=x0;
x0=MV(ebp-0x58u,0);
MV(ecx,48)=x0;
x0=MV(ebp-0x48u,0);
MV(ecx,64)=x0;
x0=MV(ebp-0x38u,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
M32(ebp-0x20u,0)=ecx;
Lc376d0:;
ecx=M32(ebp-0xcu,0);
edx=edx-0xffffff80u;
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x3u;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx,b=0x37c76deu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x24u,0)=edx;
if(((i32)fa<(i32)fb)){goto Lc37590;}
Lc376f5:;
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,40)=0x20u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc37706:;
esp-=4;M32(esp,0)=0x42bb5e8u;
CP(0xc37710)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb5e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc374aa;}
Lc37720:;
x0=MV(0x3998ae0u,0);
MV(0x42bb5f0u,0)=x0;
esp-=4;M32(esp,0)=0x42bb5e8u;
x0=MV(0x3998ae0u,0);
MV(0x42bb600u,0)=x0;
x0=MV(0x399ca50u,0);
MV(0x42bb610u,0)=x0;
x0=MV(0x3998a90u,0);
MV(0x42bb620u,0)=x0;
x0=MV(0x3998ad0u,0);
MV(0x42bb630u,0)=x0;
x0=MV(0x397eeb0u,0);
MV(0x42bb640u,0)=x0;
CP(0xc3777e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc374aa;
}
u32 f_c37790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc37790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ecx+16);

Lc377a0:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc377a0;}
Lc377ab:;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc3785a;}
Lc377b4:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0xc377be)g_esp=esp;eax=f_c37a30(ecx,0);esp+=8;
ebx=eax;
eax=M32(ebp,8);
M32(esp,12)=ebx;
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
ebx=ebx|0xffffffffu;
edi=M32(eax,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37807;}
Lc377e8:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37807;}
Lc377f1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc377f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37807;}
Lc37800:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc37807)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc37807:;
edx=M32(esp,12);
eax=M32(edx,8);
ecx=M32(edx,12);
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
edx=M32(ebp,8);
edi=M32(edx,12);
M32(edx,8)=eax;
M32(edx,12)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc3784d;}
Lc3782f:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc3784d;}
Lc37838:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc3783e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc3784d;}
Lc37846:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc3784d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc3784d:;
ecx=(esp+16);
CP(0xc37856)g_esp=esp;eax=f_7ed7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lc3785c;
Lc3785a:;
eax=(eax&0xffffff00u)|(u8)(0);
Lc3785c:;

edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c37870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc37870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(edx+16);

Lc37880:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc37880;}
Lc3788b:;
ecx=M32(ebp,8);
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37899;}
Lc37895:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc37899:;
eax=M32(ecx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc378af;}
Lc378ab:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc378af:;
eax=M32(ecx,8);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,12);
ecx=edx;
M32(ebp-0x4u,0)=eax;
eax=(ebp);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xc378ca)g_esp=esp;eax=f_c38590(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
ebx=ebx|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc378f3;}
Lc378d4:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc378f3;}
Lc378dd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc378e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc378f3;}
Lc378ec:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc378f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc378f3:;
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37918;}
Lc378fa:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37918;}
Lc37903:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc37909)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc37918;}
Lc37911:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc37918)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc37918:;

edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_c37930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc37930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc379a1;}
Lc37951:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xc3795a)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,8);
esp=esp+0x4u;
ecx=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc3797d;}
Lc3796e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc379b0;}
Lc3797b:;
ecx=edx;
Lc3797d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc3798a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lc379a1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc379b0:;
SG(ebx);SG(edi);CP(0xc379b5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc379b5);
}
u32 f_c379c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc379c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xc379d5)g_esp=esp;eax=f_c38340(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x6cu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c37a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lc37a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,8);
eax=esi;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xc37a55);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(esi+1);
esi=M32(ebp,8);
ecx=edx;
edx=0;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xc37a62);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,0);
M32(ebx,8)=edx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
eax=M32(ecx,8);
M32(esi,8)=eax;
eax=M32(ecx,12);
M32(esi,12)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
esi=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37ae1;}
Lc37ac0:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37ae1;}
Lc37acc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc37ad2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc37ae1;}
Lc37ada:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0xc37ae1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc37ae1:;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c37b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc37b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0xc37b0b)g_esp=esp;eax=f_1421eb0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_c37b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc37b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0xc37b1b)g_esp=esp;eax=f_1422750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_c37b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc37b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0xc37b4a)g_esp=esp;eax=f_c2f3d0(0,0);esp+=8;
edx=M32(edi,24);
edx=edx&eax;
eax=M32(edi,12);
ecx=(eax+edx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37b72;}
Lc37b5c:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37b6a;}
Lc37b60:;
eax=M32(edi,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto Lc37b7a;
Lc37b6a:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto Lc37b7a;
Lc37b72:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37b7a;}
Lc37b76:;
eax=M32(esi,0);
M32(ecx,0)=eax;
Lc37b7a:;
ecx=M32(esi,0);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(ebp,8)=ecx;
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
edi=M32(esi,112);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37bb5;}
Lc37b94:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37bb5;}
Lc37ba0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc37ba6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc37bb5;}
Lc37bae:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc37bb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc37bb5:;
ecx=(esi+8);
SG(ebx);CP(0xc37bbd)g_esp=esp;eax=f_c2f5e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc37bca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c37bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lc37bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc37c25;}
Lc37bfb:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

Lc37c00:;
edi=M32(ecx,0);
esi=edi;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
eax=M32(edx,0);
esi=esi+0x9e3779b9u;
edx=edx+0x4u;
eax=eax+esi;
eax=eax^edi;
M32(ecx,0)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37c00;}
Lc37c23:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
Lc37c25:;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_c37c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc37c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37c6f;}
Lc37c53:;
ebx=M32(edi,4);
esi=M32(edi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37c6f;}
Lc37c5c:;

Lc37c60:;
ecx=esi;
SG(ebx);SG(edi);CP(0xc37c67)g_esp=esp;eax=f_c396d0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x60u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc37c60;}
Lc37c6f:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,4)=0x0u;
if((fa<=fb)){goto Lc37c97;}
Lc37c7c:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,0);
SG(ebx);CP(0xc37c8a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=0x0u;
M32(edi,0)=0x0u;
Lc37c97:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c37cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc37cb0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,12);
CP(0xc37cbc)g_esp=esp;eax=f_c37b10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
esi=esi-edx;
edx=M16(eax,514);
eax=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c37ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc37ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0xc37cf3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37da7;}
Lc37d00:;
M32(edx,4)=0x1u;
eax=(edx+12);
M32(edx,8)=0x1u;
M32(edx,0)=0x37c7670u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
M32(edx,44)=0x0u;
M32(edx,48)=0x0u;
M32(edx,52)=0x0u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(esi,0)=eax;
eax=esi;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;return eax;
Lc37da7:;
ecx=(ebp-0x14u);
CP(0xc37daf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xc37dbd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc37dbd);
}
u32 f_c37dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lc37dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecf7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,8)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc37e00)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37e37;}
Lc37e07:;
ecx=M32(ebp-0xcu,0);
M32(eax,12)=edi;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37c7648u;
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc37e37:;
ecx=(ebp-0x18u);
CP(0xc37e3f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc37e4d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc37e4d);
}
u32 f_c37e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc37e50:;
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
esp-=4;M32(esp,0)=0x272d4d8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x78u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc37e9f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc38007;}
Lc37eac:;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,0)=0x37c76b4u;
ecx=M32(ebx,8);
M32(edx,4)=ecx;
ecx=(edx+44);
eax=M32(ebx,12);
M32(edx,8)=eax;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(ebx,16);
M32(edx,12)=eax;
eax=M32(ebx,20);
M32(edx,16)=eax;
eax=(ebx+48);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M32(edx,20)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
x0=MV(ebx,24);
esp-=4;M32(esp,0)=eax;
MV(edx,20)=x0;
x0=v_q(M64(ebx,40));
M64(edx,36)=v_lo64(x0);
M32(ebx,40)=0x0u;
M32(ebx,44)=0xfu;
M8(ebx,24)=0x0u;
CP(0xc37f47)g_esp=esp;eax=f_c39610(ecx,0);esp+=8;
ecx=(ebx+48);
M32(esi,36)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0xc37f59)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc37f8f;}
Lc37f61:;
ecx=M32(ebx,24);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc37f7f;}
Lc37f6e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc3801d;}
Lc37f7f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc37f8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc37f8f:;
esi=M32(ebx,20);
edi=edi|0xffffffffu;
M32(ebx,40)=0x0u;
M32(ebx,44)=0xfu;
M8(ebx,24)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37fca;}
Lc37fab:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37fca;}
Lc37fb4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc37fba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37fca;}
Lc37fc3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc37fca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc37fca:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc37fef;}
Lc37fd1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc37fef;}
Lc37fda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc37fe0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc37fef;}
Lc37fe8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc37fef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc37fef:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=120;SG(edx);return eax;
Lc38007:;
ecx=(ebp-0x20u);
CP(0xc3800f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xc3801d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc3801d:;
SG(ebx);SG(edi);CP(0xc38022)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc38022);
}
