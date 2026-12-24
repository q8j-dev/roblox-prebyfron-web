#include "web.h"
u32 f_1aa7d30(u32,u32);
u32 f_1aa7d60(u32,u32);
u32 f_1aa7d90(u32,u32);
u32 f_1aa7f10(u32,u32);
u32 f_1aa8030(u32,u32);
u32 f_1aa8060(u32,u32);
u32 f_1aa80a0(u32,u32);
u32 f_1aa8130(u32,u32);
u32 f_1aa83c0(u32,u32);
u32 f_1aa8570(u32,u32);
u32 f_1aa86f0(u32,u32);
u32 f_1aa8be0(u32,u32);
u32 f_1aa8da0(u32,u32);
u32 f_1aa8f50(u32,u32);
u32 f_1aa91d0(u32,u32);
u32 f_1aaa3f0(u32,u32);
u32 f_1aaa510(u32,u32);
u32 f_1aaa640(u32,u32);
u32 f_1aaa710(u32,u32);
u32 f_1aaa7e0(u32,u32);
u32 f_1aaa830(u32,u32);
u32 f_1aaa870(u32,u32);
u32 f_1aaa9b0(u32,u32);
u32 f_1aaab70(u32,u32);
u32 f_1aaacd0(u32,u32);
u32 f_1aaae30(u32,u32);
u32 f_1aab070(u32,u32);
u32 f_1aab2b0(u32,u32);
u32 f_1aab520(u32,u32);
u32 f_1aab790(u32,u32);
u32 f_1aaba00(u32,u32);
u32 f_1aabba0(u32,u32);
u32 f_1aabc84(u32,u32);
u32 f_1aabef0(u32,u32);
u32 f_1aac010(u32,u32);
u32 f_1aac190(u32,u32);
u32 f_1aac2e0(u32,u32);
u32 f_1aac450(u32,u32);
u32 f_1aac4e0(u32,u32);
u32 f_1aac570(u32,u32);
u32 f_1aac610(u32,u32);
u32 f_1aac6c0(u32,u32);
u32 f_1aac770(u32,u32);
u32 f_1aac7e0(u32,u32);
u32 f_1aac890(u32,u32);
u32 f_1aaca10(u32,u32);
u32 f_1aad050(u32,u32);
u32 f_1aad140(u32,u32);
u32 f_1aad240(u32,u32);
u32 f_1aad310(u32,u32);
u32 f_1aad3f0(u32,u32);
u32 f_1aad4e0(u32,u32);
u32 f_1aad5b0(u32,u32);
u32 f_1aad690(u32,u32);
u32 f_1aad750(u32,u32);
u32 f_1aad9a0(u32,u32);
u32 f_1aada00(u32,u32);
u32 f_1aadce0(u32,u32);
u32 f_1aae180(u32,u32);
u32 f_1aae2b0(u32,u32);
u32 f_1ab0920(u32,u32);
u32 f_1ab2540(u32,u32);
u32 f_1ab25c0(u32,u32);
u32 f_1ab2640(u32,u32);
u32 f_1ab26c0(u32,u32);
u32 f_1ab2750(u32,u32);
u32 f_1ab2ef0(u32,u32);
u32 f_1ab3620(u32,u32);
u32 f_1ab36f0(u32,u32);
u32 f_1ab3780(u32,u32);
u32 f_1ab4080(u32,u32);
u32 f_1ab40e0(u32,u32);
u32 f_1ab4bc0(u32,u32);
u32 f_1ab4be0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_1aa8030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aa8030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
ecx=M32(ebp,28);
{u32 a=edx;u32 r=0-a;edx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ecx*eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+esi;
CP(0x1aa8058)g_esp=esp;eax=f_1aa7f10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa8060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aa8060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edi=(eax-0x1u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=eax;
eax=edi;
edi=edi*M32(ebp,12);
eax=eax*M32(ebp,20);
edi=edi+M32(ebp,8);
eax=eax+M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1aa8092)g_esp=esp;eax=f_1aa7f10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa80a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa80a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(0x3ef6e10u,0);
M32(ebp-0x8u,0)=edx;
edx=0x1ab2130u;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa80c9;}
L1aa80bf:;
SG(ebx);CP(0x1aa80c4)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1ab2130u;
L1aa80c9:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa80dc;}
L1aa80cd:;
{u8 a=M8(ebp,24),b=0xfu;u8 r=a&b;(void)r;fr=r;}
eax=0x1aad890u;
if(((i8)fr==0)){edx=eax;}
M32(ebp-0x4u,0)=edx;
L1aa80dc:;
ecx=M32(ebp,28);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(ebp,16);
eax=ecx;
eax=eax*M32(ebp,12);
ecx=ecx*M32(ebp,20);
esi=esi+eax;
edi=edi+ecx;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa811d;}
L1aa80fa:;

L1aa8100:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=edx;CP(0x1aa8108)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=ebx+M32(ebp-0x8u,0);
esp=esp+0x10u;
esi=esi-M32(ebp,12);
edi=edi-M32(ebp,20);
{u32 t=(ebp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1aa8100;}
L1aa811d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa8130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa8130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,48);
eax=ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,52);
M32(ebp-0x8u,0)=eax;
edi=(edi+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=(edx+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,24);
M32(ebp-0x10u,0)=esi;
if(!((i32)fr==0)){goto L1aa8163;}
L1aa815b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa83a9;}
L1aa8163:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa816e:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa8179:;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa83a9;}
L1aa8183:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa818b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa8193:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa83a9;}
L1aa819d:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa83a9;}
L1aa81a7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa81ed;}
L1aa81ab:;
{u32 a=edx;u32 r=0-a;edx=r;}
esi=(edx+1);
eax=(edx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax*M32(ebp-0x4u,0);
ecx=esi;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
eax=eax*M32(ebp,12);
ebx=ebx+eax;
eax=M32(ebp,20);
ecx=ecx*eax;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,52)=ecx;
ecx=M32(ebp,16);
M32(ebp-0xcu,0)=eax;
goto L1aa81f9;
L1aa81ed:;
eax=M32(ebp,20);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,12);
M32(ebp,52)=eax;
L1aa81f9:;
eax=M32(ebp,56);
{u32 a=eax,b=0xb4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa8356;}
L1aa8207:;
if((fa==fb)){goto L1aa830a;}
L1aa820d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa8266;}
L1aa8211:;
{u32 a=eax,b=0x5au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa83a9;}
L1aa821a:;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
SG(ebx);CP(0x1aa8230)g_esp=esp;eax=f_1aa7d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
ecx=ebx;
eax=M32(ebp,32);
edx=M32(ebp,52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa8246)g_esp=esp;eax=f_1aa7d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,40);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa825a)g_esp=esp;eax=f_1aa7d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa8266:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa8271:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa8279:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa83a9;}
L1aa8281:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa82c2;}
L1aa8285:;
{u32 a=edx;u32 r=0-a;edx=r;}
esi=(edx+1);
eax=(edx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax*M32(ebp-0x4u,0);
ecx=(esi-0x1u);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
eax=eax*M32(ebp,52);
ebx=ebx+eax;
eax=M32(ebp-0xcu,0);
ecx=ecx*eax;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,52);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp,52)=ecx;
L1aa82c2:;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1aa82d7)g_esp=esp;eax=f_1aaa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,32);
ecx=ebx;
edx=M32(ebp,52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1aa82ea)g_esp=esp;eax=f_1aaa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,40);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1aa82fe)g_esp=esp;eax=f_1aaa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa830a:;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1aa8320)g_esp=esp;eax=f_1aa7d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
ecx=ebx;
eax=M32(ebp,32);
edx=M32(ebp,52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1aa8336)g_esp=esp;eax=f_1aa7d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,40);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1aa834a)g_esp=esp;eax=f_1aa7d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa8356:;
{u32 a=eax,b=0x10eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa83a9;}
L1aa835d:;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
SG(ebx);CP(0x1aa8373)g_esp=esp;eax=f_1aa7d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
ecx=ebx;
eax=M32(ebp,32);
edx=M32(ebp,52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa8389)g_esp=esp;eax=f_1aa7d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,40);
edx=M32(ebp-0xcu,0);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa839d)g_esp=esp;eax=f_1aa7d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa83a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa83c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa83c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,44);
M32(ebp-0x4u,0)=edx;
edx=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
edi=(esi+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa855f;}
L1aa83ec:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa855f;}
L1aa83f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa855f;}
L1aa83ff:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa855f;}
L1aa8407:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa855f;}
L1aa8411:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa855f;}
L1aa841b:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa855f;}
L1aa8425:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa8453;}
L1aa8429:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*M32(ebp-0x4u,0);
edi=(esi+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edx+eax;
eax=(edi-0x1u);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,12);
eax=eax*edx;
ebx=ebx+eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x4u,0)=eax;
goto L1aa8456;
L1aa8453:;
edx=M32(ebp,12);
L1aa8456:;
eax=M32(ebp,48);
M32(ebp,40)=edx;
{u32 a=eax,b=0xb4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa851c;}
L1aa8467:;
if((fa==fb)){goto L1aa84e0;}
L1aa8469:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa84b2;}
L1aa846d:;
{u32 a=eax,b=0x5au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa855f;}
L1aa8476:;
eax=M32(ebp,16);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa848a)g_esp=esp;eax=f_1aa7d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,32);
ecx=ebx;
edx=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1aa84a6)g_esp=esp;eax=f_1aa8030(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x28u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa84b2:;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x1aa84d6)g_esp=esp;eax=f_1aaa870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa84e0:;
eax=M32(ebp,16);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1aa84f4)g_esp=esp;eax=f_1aa7d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,32);
ecx=ebx;
edx=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1aa8510)g_esp=esp;eax=f_1aa80a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x28u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa851c:;
{u32 a=eax,b=0x10eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa855f;}
L1aa8523:;
eax=M32(ebp,16);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa8537)g_esp=esp;eax=f_1aa7d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,32);
ecx=ebx;
edx=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1aa8553)g_esp=esp;eax=f_1aa8060(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x28u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa855f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa8570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa8570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
ecx=M32(ebp,32);
edx=0;
eax=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
if((fa==fb)){eax=edx;}
ebx=0x1ab2c20u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=0x1ab2dc0u;
if(!((i32)fr==0)){edi=eax;}
eax=0x1ab2c70u;
if(!((i32)fr==0)){ebx=eax;}
M32(ebp-0x4u,0)=edi;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa85b7;}
L1aa85af:;
SG(ebx);CP(0x1aa85b4)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,32);
L1aa85b7:;
esi=M32(ebp,8);
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa8616;}
L1aa85be:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=0x1ab3d60u;
ebx=edi;
eax=0x1ab3dd0u;
if(!((i32)fr==0)){ebx=eax;}
eax=0x1ab3e40u;
if(!((i32)fr==0)){edi=eax;}
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x4u,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*2);
eax=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8616;}
L1aa85f7:;
{u32 a=M32(ebp,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa860a;}
L1aa85fc:;
ebx=0x1ab4640u;
M32(ebp-0x4u,0)=0x1ab4640u;
goto L1aa8616;
L1aa860a:;
ebx=0x1ab4780u;
M32(ebp-0x4u,0)=0x1ab46a0u;
L1aa8616:;
ecx=M32(ebp,12);
esi=M32(ebp,28);
edi=M32(ebp,24);
edx=(ecx-0x2u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa868f;}
L1aa8626:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
ecx=(eax+eax);
eax=(eax+eax*2);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
ecx=(edx-0x1u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,32)=eax;

L1aa8650:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x1aa865a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi+M32(ebp,20);
edi=edi+M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aa866b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi+M32(ebp,20);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x1aa867d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+M32(ebp-0x14u,0);
esp=esp+0x30u;
esi=esi+M32(ebp,20);
{u32 t=(ebp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8650;}
L1aa868c:;
ecx=M32(ebp,12);
L1aa868f:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa86cf;}
L1aa86a7:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x1aa86b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);CP(0x1aa86c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa86cf:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa86e0;}
L1aa86d4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x1aa86dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1aa86e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa86f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa86f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,32);
edx=0;
eax=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
if((fa==fb)){eax=edx;}
ebx=0x1ab32d0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=0x1ab3490u;
if(!((i32)fr==0)){edi=eax;}
eax=0x1ab3320u;
if(!((i32)fr==0)){ebx=eax;}
M32(ebp-0x4u,0)=edi;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8737;}
L1aa872f:;
SG(ebx);CP(0x1aa8734)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,32);
L1aa8737:;
esi=M32(ebp,8);
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa87ba;}
L1aa873e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ebx=0x1ab3eb0u;
edi=ebx;
eax=0x1ab3f90u;
if(!((i32)fr==0)){edi=eax;}
eax=0x1ab3f20u;
if(!((i32)fr==0)){ebx=eax;}
M32(ebp-0x4u,0)=edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*2);
eax=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa878e;}
L1aa8776:;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8791;}
L1aa8780:;
ebx=0x1ab4870u;
M32(ebp-0x4u,0)=0x1ab4870u;
goto L1aa8791;
L1aa878e:;
edi=M32(ebp,32);
L1aa8791:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*2);
eax=esi;
ecx=ecx+ecx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa87ba;}
L1aa87aa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa87ba;}
L1aa87ae:;
ebx=0x1ab48c0u;
M32(ebp-0x4u,0)=0x1ab4990u;
L1aa87ba:;
ecx=M32(ebp,12);
edi=M32(ebp,28);
esi=M32(ebp,24);
edx=(ecx-0x2u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa882a;}
L1aa87ca:;
ecx=(edx-0x1u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,32)=eax;

L1aa87e0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x1aa87ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,16);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=edi+M32(ebp,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+ecx*2);
esi=esi+eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x1aa87ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,16);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=edi+M32(ebp,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+ecx*2);
esi=esi+eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aa8815)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,16);
esp=esp+0x30u;
edi=edi+M32(ebp,20);
{u32 t=(ebp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+ecx*2);
if((fa!=fb)){goto L1aa87e0;}
L1aa8827:;
ecx=M32(ebp,12);
L1aa882a:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa886c;}
L1aa8842:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x1aa884c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,16);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=(esi+ecx*2);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x1aa8862)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa886c:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa887d;}
L1aa8871:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x1aa887a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1aa887d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa8890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa8890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=0x10000u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
edx=(u32)((i32)eax>>31);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ebx;
ecx=ebx;
if(((i32)fa<(i32)fb)){ecx=edi;}
ecx=ecx*M32(ebp,12);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aa88b8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebx+1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=0x10000u;
if(((i32)fa>=(i32)fb)){edi=ecx;}
edx=(u32)((i32)eax>>31);
edi=edi*M32(ebp,12);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aa88cf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1aa8981;}
L1aa88de:;
ecx=M32(ebp,16);
eax=ecx;
ebx=M32(ebp,24);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}

L1aa88f0:;
ecx=ecx+M32(ebp,20);
edx=eax;
eax=ecx;
M32(ebp,16)=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=0;
M32(ebp-0xcu,0)=eax;
edi=0;
eax=eax-edx;
M32(ebp-0x4u,0)=edx;
ecx=0;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa8915;}
L1aa8910:;
eax=(esi+1);
goto L1aa8952;
L1aa8915:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa8952;}
L1aa891a:;
ecx=M32(ebp,24);
ebx=(eax-0x2u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(ecx+edx*2);
ecx=(ebx+ebx);
M32(ebp,12)=ecx;

L1aa8930:;
ecx=M16(edx,0);
edx=(edx+4);
esi=esi+ecx;
ecx=M16(edx-0x2u,0);
edi=edi+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8930;}
L1aa8943:;
ecx=M32(ebp,12);
edx=0;
ebx=M32(ebp,24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa8958;}
L1aa894f:;
edx=M32(ebp-0x4u,0);
L1aa8952:;
ecx=ecx+edx;
edx=M16(ebx+ecx*2,0);
L1aa8958:;
eax=eax-M32(ebp-0x8u,0);
ecx=(edi+esi);
ecx=ecx+edx;
ecx=ecx*M32(ebp+eax*4-0x14u,0);
eax=M32(ebp,28);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp,16);
M32(ebp,28)=eax;
eax=M32(ebp-0xcu,0);
if((fa!=fb)){goto L1aa88f0;}
L1aa8981:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa8990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa8990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10000u;
ecx=M32(ebp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aa899c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=edi;
x0=v_d(ebx);
edi=(ecx+edx*2);
x2=S_pshufd(x2,x0,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa8b12;}
L1aa89c3:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa8af6;}
L1aa89cc:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa8af6;}
L1aa89d9:;
edx=M32(ebp,28);
ecx=(esi-0x1u);
ecx=(edi+ecx*2);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa89f3;}
L1aa89e6:;
ecx=(edx-0x1u);
ecx=ecx+esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa8af9;}
L1aa89f3:;
ecx=esi;
ecx=ecx&0xfffffff0u;
M32(ebp,8)=ecx;
ecx=0x10u;
x1=v_d(ecx);
ecx=(edi+16);

L1aa8a10:;
x0=v_q(M64(ecx-0x10u,0));
ecx=(ecx+32);
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x2);
x0=S_psrad(x0,v_lo64(x1));
eax=eax+0x10u;
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,0)=x0[0];
x0=v_q(M64(ecx-0x28u,0));
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x2);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,4)=x0[0];
x0=v_q(M64(ecx-0x20u,0));
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x2);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,8)=x0[0];
x0=v_q(M64(ecx-0x18u,0));
x0=S_pmovzxwd(x0,x0);
x0=S_pmulld(x0,x2);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
M32(edx,12)=x0[0];
edx=edx+0x10u;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa8a10;}
L1aa8aed:;
M32(ebp,8)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa8b12;}
L1aa8af4:;
goto L1aa8af9;
L1aa8af6:;
edx=M32(ebp,28);
L1aa8af9:;
edx=edx-eax;

L1aa8b00:;
ecx=M16(edi+eax*2,0);
ecx=ecx*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edx+eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa8b00;}
L1aa8b12:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa8b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1aa8b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=0x1u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=0x10000u;
ecx=ebx;
edx=(u32)((i32)eax>>31);
ecx=ecx*M32(ebp,12);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aa8b43);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
M32(ebp,16)=ecx;
if(((i32)fa<=(i32)fb)){goto L1aa8bd2;}
L1aa8b57:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax+ecx*2);
M32(ebp,20)=eax;
L1aa8b62:;
edx=0;
esi=0;
edi=0;
M32(ebp-0x4u,0)=edx;
eax=0;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa8b9d;}
L1aa8b72:;
eax=M32(ebp,20);
edx=(ebx-0x2u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx+edx);
M32(ebp,12)=ecx;
L1aa8b81:;
ecx=M16(eax,0);
eax=(eax+4);
esi=esi+ecx;
ecx=M16(eax-0x2u,0);
edi=edi+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8b81;}
L1aa8b94:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
edx=M32(ebp-0x4u,0);
L1aa8b9d:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa8baa;}
L1aa8ba1:;
edx=M32(ebp,24);
eax=eax+ecx;
edx=M16(edx+eax*2,0);
L1aa8baa:;
eax=(edi+esi);
ecx=ecx+ebx;
eax=eax+edx;
M32(ebp,16)=ecx;
eax=eax*M32(ebp-0x8u,0);
edx=M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=(ebx+ebx);
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,28)=edx;
if((fa!=fb)){goto L1aa8b62;}
L1aa8bd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1aa8bd2:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa8be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa8be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=edx;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8c11;}
L1aa8c08:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=edx;}
L1aa8c11:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8c1e;}
L1aa8c16:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
L1aa8c1e:;
eax=edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
ecx=ecx^edx;
ecx=ecx-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=ecx;
CP(0x1aa8c31)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ebx=eax;
M32(ebp-0xcu,0)=ebx;
CP(0x1aa8c3f)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x10u,0)=0x0u;
if(((i32)fa>=(i32)fb)){goto L1aa8c6b;}
L1aa8c5b:;
edi=(esi-0x1u);
edi=edi*ebx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x14u,0)=edi;
edi=eax;
L1aa8c6b:;
eax=(ecx+ecx);
M32(ebp-0x24u,0)=eax;
eax=eax+0x3fu;
esp-=4;M32(esp,0)=eax;
CP(0x1aa8c7a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x2cu,0)=eax;
esp=esp+0x4u;
ebx=(eax+63);
eax=M32(ebp-0xcu,0);
ebx=ebx&0xffffffc0u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1aa8c97;}
L1aa8c8e:;
M32(ebp-0x18u,0)=0x1aa8890u;
goto L1aa8cac;
L1aa8c97:;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1aa8990u;
ecx=0x1aa8b20u;
if((fa!=fb)){edx=ecx;}
M32(ebp-0x18u,0)=edx;
L1aa8cac:;
ecx=M32(0x3ef6e10u,0);
M32(ebp-0x8u,0)=0x1ab35d0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8cca;}
L1aa8cbd:;
SG(ebx);CP(0x1aa8cc2)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3ef6e10u,0);
goto L1aa8ccc;
L1aa8cca:;
eax=ecx;
L1aa8ccc:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa8ce4;}
L1aa8cd0:;
{u8 a=M8(ebp-0x4u,0),b=0xfu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab4000u;
edx=0x1ab4a10u;
if(((i8)fr==0)){eax=edx;}
M32(ebp-0x8u,0)=eax;
L1aa8ce4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8cef;}
L1aa8ce8:;
SG(ebx);CP(0x1aa8ced)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1aa8cef:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa8d0b;}
L1aa8cf7:;
{u8 a=M8(ebp-0x4u,0),b=0x1fu;u8 r=a&b;(void)r;fr=r;}
esi=0x1ab4040u;
eax=0x1ab4a60u;
if(((i8)fr==0)){esi=eax;}
M32(ebp-0x8u,0)=esi;
L1aa8d0b:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa8d89;}
L1aa8d11:;
eax=M32(ebp-0x10u,0);
ecx=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edi;
edi=M32(ebp-0x20u,0);
esi=ecx;
esi=esi*M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esi=esi+M32(ebp,24);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
eax=0x1u;
M32(ebp-0x10u,0)=edi;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x28u,0)=edi;
CP(0x1aa8d4d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1aa8d50:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aa8d58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+M32(ebp,16);
esp=esp+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8d50;}
L1aa8d63:;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);CP(0x1aa8d77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+M32(ebp,20);
esp=esp+0x18u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
M32(ebp,28)=esi;
if((fa!=fb)){goto L1aa8d11;}
L1aa8d89:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1aa8d91)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa8da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa8da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
esi=edx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
eax=(edi+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aa8dd2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x24u,0)=eax;
ebx=0x1ab3100u;
eax=eax+0x3fu;
M32(ebp-0x8u,0)=0x1ab23f0u;
eax=eax&0xffffffc0u;
edx=esi;
M32(ebp-0x18u,0)=eax;
ecx=edi;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-0x10000u;
{u32 a=edi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=0x1ab31b0u;
if(((i32)fa>=(i32)fb)){ebx=eax;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aa8e27)g_esp=esp;eax=f_1ab3780(ecx,edx);esp+=4;
eax=edi;
esp=esp+0x20u;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(0x3ef6e10u,0);
ecx=ecx^edx;
ecx=ecx-edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8e50;}
L1aa8e3f:;
SG(ebx);CP(0x1aa8e44)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa8e52;
L1aa8e50:;
edx=eax;
L1aa8e52:;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa8e6a;}
L1aa8e57:;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aafcd0u;
ecx=0x1aadff0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x8u,0)=esi;
L1aa8e6a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8e7c;}
L1aa8e6e:;
SG(ebx);CP(0x1aa8e73)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa8e7e;
L1aa8e7c:;
ecx=eax;
L1aa8e7e:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa8e9a;}
L1aa8e86:;
{u8 a=M8(ebp-0x4u,0),b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aafc20u;
edx=0x1aadf30u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aa8e9a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8ea3;}
L1aa8e9e:;
SG(ebx);CP(0x1aa8ea3)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aa8ea3:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa8eb6;}
L1aa8ea7:;
{u32 a=M32(ebp-0x4u,0),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1ab4ab0u;
if(((i32)fa<(i32)fb)){ebx=eax;}
L1aa8eb6:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=M32(ebp-0x20u,0);}
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa8f2f;}
L1aa8ec6:;
edx=M32(ebp,16);
edi=M32(ebp,28);

L1aa8ed0:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edx;
eax=eax+M32(ebp,24);
{u32 a=M32(ebp,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8ef3;}
L1aa8ee1:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x1aa8eee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
goto L1aa8f19;
L1aa8ef3:;
ecx=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u8)ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);CP(0x1aa8f07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x1aa8f16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x28u;
L1aa8f19:;
esi=esi+M32(ebp-0x1cu,0);
edi=edi+M32(ebp,20);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,16);
if(((i32)fa>(i32)fb)){esi=M32(ebp-0x20u,0);}
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa8ed0;}
L1aa8f2f:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aa8f37)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa8f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa8f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=eax-0x10000u;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=eax;
ecx=0x1ab3100u;
eax=M32(ebp,32);
edi=0x1ab3060u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
if(!((i32)fr==0)){edi=ecx;}
M32(ebp-0x10u,0)=0x0u;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
M32(ebp-0x14u,0)=0x1ab23f0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18u);
M32(ebp-0x4u,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1aa8fc2)g_esp=esp;eax=f_1ab3780(ecx,edx);esp+=4;
eax=esi;
esp=esp+0x1cu;
edx=(u32)((i32)eax>>31);
esi=eax;
eax=M32(0x3ef6e10u,0);
esi=esi^edx;
esi=esi-edx;
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa8fe8;}
L1aa8fda:;
SG(ebx);CP(0x1aa8fdf)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa8fea;
L1aa8fe8:;
ecx=eax;
L1aa8fea:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa9005;}
L1aa8fef:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aafcd0u;
ecx=0x1aadff0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x24u,0);
L1aa9005:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9017;}
L1aa9009:;
SG(ebx);CP(0x1aa900e)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa9019;
L1aa9017:;
ecx=eax;
L1aa9019:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9034;}
L1aa9021:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aafc20u;
edx=0x1aadf30u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x14u,0)=ecx;
L1aa9034:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9069;}
L1aa903a:;
{u32 a=esi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1ab31b0u;
if(((i32)fa>=(i32)fb)){edi=ecx;}
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9054;}
L1aa904f:;
SG(ebx);CP(0x1aa9054)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aa9054:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa9082;}
L1aa9058:;
{u32 a=esi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa9082;}
L1aa9060:;
M32(ebp-0x4u,0)=0x1ab4ab0u;
goto L1aa9082;
L1aa9069:;
eax=(esi+esi);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9082;}
L1aa9070:;
{u32 a=M32(ebp-0xcu,0),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1ab30c0u;
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x4u,0)=edi;
L1aa9082:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,24);
if(((i32)fa>(i32)fb)){edi=M32(ebp-0x1cu,0);}
ebx=ebx+0x1fu;
eax=edi;
ebx=ebx&0xffffffe0u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=eax*M32(ebp,16);
esi=esi+eax;
eax=(ebx*2+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aa90b0)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=eax;
eax=eax+0x3fu;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=eax&0xffffffc0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);CP(0x1aa90ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
{u32 a=M32(ebp-0x20u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if(((i32)fa<=(i32)fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);CP(0x1aa90ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa91af;}
L1aa90f9:;
eax=M32(ebp,16);
eax=eax+M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x20u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x18u,0);}
M32(ebp-0x18u,0)=eax;

L1aa9110:;
edx=M32(ebp-0x24u,0);
esi=edi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9170;}
L1aa911c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa913a;}
L1aa9123:;
esi=ecx;
edi=ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi;
eax=eax*M32(ebp,16);
eax=eax+M32(ebp,24);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9170;}
L1aa913a:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);CP(0x1aa914a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x8u,0);
eax=(edi+0x10000u);
ecx=ecx+ebx;
M32(ebp-0x24u,0)=esi;
esp=esp+0x14u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa9173;}
L1aa9165:;
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp,16);
M32(ebp-0x18u,0)=eax;
goto L1aa9173;
L1aa9170:;
ecx=M32(ebp-0x8u,0);
L1aa9173:;
{u32 a=M32(ebp,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9182;}
L1aa9179:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
goto L1aa918f;
L1aa9182:;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
L1aa918f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);CP(0x1aa9196)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
esp=esp+0x14u;
{u32 t=(ebp+28),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+M32(ebp-0x28u,0);
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L1aa9110;}
L1aa91af:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1aa91b7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa91d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa91d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=edx;
edi=ecx;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1aa91f4)g_esp=esp;eax=f_1ab36f0(ecx,edx);esp+=4;
edx=M32(ebp,12);
esp=esp+0xcu;
esi=eax;
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa9215;}
L1aa9203:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,12)=edx;
ecx=(edx-0x1u);
ecx=ecx*eax;
edi=edi+ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x4u,0)=eax;
L1aa9215:;
ecx=M32(ebp,24);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa92be;}
L1aa9221:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9240;}
L1aa9225:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aa9236)g_esp=esp;eax=f_1aaa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa9240:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa92be;}
L1aa9245:;
eax=0;
M32(ebp,8)=0x0u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa927b;}
L1aa9252:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x1aa9259)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa9272;}
L1aa9263:;
ecx=eax;
eax=0x8000u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
goto L1aa9294;
L1aa9272:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x8000u;
goto L1aa9297;
L1aa927b:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa9297;}
L1aa9280:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa9297;}
L1aa9285:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x1aa928c)g_esp=esp;eax=f_1ab4be0(0,0);esp+=4;
esp=esp+0x8u;
M32(ebp,8)=eax;
eax=0;
L1aa9294:;
ecx=M32(ebp,24);
L1aa9297:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
edx=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1aa92b4)g_esp=esp;eax=f_1ab3620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa92be:;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp,12);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa95d5;}
L1aa92d4:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa95d5;}
L1aa92dc:;
eax=M32(ebp,8);
ebx=(ecx*4);
eax=(eax+eax*2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
ebx=M32(ebp,28);
if((fa!=fb)){goto L1aa9324;}
L1aa92f3:;
ecx=(edx+edx*2);
eax=(ebx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9321;}
L1aa9301:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1aa9317)g_esp=esp;eax=f_1aa8570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa9321:;
ecx=M32(ebp,24);
L1aa9324:;
eax=(ecx+ecx);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9476;}
L1aa9330:;
eax=(ebx+ebx);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9476;}
L1aa933b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9346;}
L1aa933f:;
eax=0x1ab2860u;
goto L1aa9356;
L1aa9346:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1ab2920u;
edx=0x1ab28b0u;
if((fa==fb)){eax=edx;}
L1aa9356:;
M32(ebp,8)=eax;
eax=M32(ebp-0x4u,0);
edx=(eax+eax);
M32(ebp-0x18u,0)=edx;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
eax=eax+edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp,12)=edx;
edx=M32(0x3ef6e10u,0);
if(!((i32)fr==0)){eax=edi;}
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9390;}
L1aa9380:;
SG(ebx);CP(0x1aa9385)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(0x3ef6e10u,0);
ecx=M32(ebp,24);
goto L1aa9392;
L1aa9390:;
eax=edx;
L1aa9392:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa93d7;}
L1aa9396:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa93a1;}
L1aa939a:;
eax=0x1ab39c0u;
goto L1aa93b1;
L1aa93a1:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1ab3a80u;
edi=0x1ab3a30u;
if((fa==fb)){eax=edi;}
L1aa93b1:;
M32(ebp,8)=eax;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa93d7;}
L1aa93b9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa93c4;}
L1aa93bd:;
eax=0x1ab41c0u;
goto L1aa93d4;
L1aa93c4:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1ab4250u;
ecx=0x1ab4200u;
if((fa==fb)){eax=ecx;}
L1aa93d4:;
M32(ebp,8)=eax;
L1aa93d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa93e2;}
L1aa93db:;
SG(ebx);CP(0x1aa93e0)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L1aa93e2:;
{u32 a=edx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9432;}
L1aa93ea:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa93f5;}
L1aa93ee:;
eax=0x1ab3ad0u;
goto L1aa9405;
L1aa93f5:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1ab3b90u;
ecx=0x1ab3b40u;
if((fa==fb)){eax=ecx;}
L1aa9405:;
M32(ebp,8)=eax;
eax=M32(ebp,24);
{u8 a=(u8)eax,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa9435;}
L1aa940f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa941d;}
L1aa9413:;
ecx=0x1ab42d0u;
M32(ebp,8)=ecx;
goto L1aa9438;
L1aa941d:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1ab4370u;
edx=0x1ab4310u;
if((fa==fb)){ecx=edx;}
M32(ebp,8)=ecx;
goto L1aa9438;
L1aa9432:;
eax=M32(ebp,24);
L1aa9435:;
ecx=M32(ebp,8);
L1aa9438:;
edx=0;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(ebp,12);}
M32(ebp,12)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa98d2;}
L1aa944c:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp,16);
L1aa9452:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1aa9458)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+M32(ebp-0x18u,0);
esp=esp+0x10u;
edi=edi+M32(ebp,20);
eax=M32(ebp,24);
ecx=M32(ebp,8);
edx=M32(ebp,12);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9452;}
L1aa946f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa9476:;
eax=(ecx*8);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa94b3;}
L1aa9482:;
ecx=(edx+edx*2);
eax=(ebx*8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa94b0;}
L1aa9490:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1aa94a6)g_esp=esp;eax=f_1aa86f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa94b0:;
ecx=M32(ebp,24);
L1aa94b3:;
eax=(ecx*4);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa95d5;}
L1aa94c3:;
eax=(ebx*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa95d5;}
L1aa94d2:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa94df;}
L1aa94d7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9600;}
L1aa94df:;
ecx=0x1ab2a10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x1ab29c0u;
if(!((i32)fr==0)){eax=ecx;}
M32(ebp,8)=eax;
eax=M32(ebp-0x4u,0);
ecx=(eax*4);
M32(ebp-0x1cu,0)=ecx;
if(!((i32)fr==0)){goto L1aa9503;}
L1aa9500:;
edi=(edi+eax*2);
L1aa9503:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(ebp,12)=ecx;
ecx=M32(0x3ef6e10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9524;}
L1aa9517:;
SG(ebx);CP(0x1aa951c)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3ef6e10u,0);
goto L1aa9526;
L1aa9524:;
eax=ecx;
L1aa9526:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa9554;}
L1aa952a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x1ab3be0u;
edx=0x1ab3c50u;
if(!((i32)fr==0)){eax=edx;}
{u8 a=M8(ebp,24),b=0x7u;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=eax;
if(!((i8)fr==0)){goto L1aa9554;}
L1aa9542:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x1ab4400u;
edx=0x1ab4450u;
if(!((i32)fr==0)){eax=edx;}
M32(ebp,8)=eax;
L1aa9554:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa955f;}
L1aa9558:;
SG(ebx);CP(0x1aa955d)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1aa955f:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9594;}
L1aa9567:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x1ab3d10u;
ecx=0x1ab3ca0u;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,24);
M32(ebp,8)=ecx;
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa959a;}
L1aa9580:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=0x1ab4510u;
edx=0x1ab4570u;
if(!((i32)fr==0)){ecx=edx;}
M32(ebp,8)=ecx;
goto L1aa959a;
L1aa9594:;
eax=M32(ebp,24);
ecx=M32(ebp,8);
L1aa959a:;
edx=0;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=M32(ebp,12);}
M32(ebp,12)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa98d2;}
L1aa95ae:;
esi=M32(ebp,16);
L1aa95b1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1aa95b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=edi+M32(ebp-0x1cu,0);
esp=esp+0x10u;
esi=esi+M32(ebp,20);
eax=M32(ebp,24);
ecx=M32(ebp,8);
edx=M32(ebp,12);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa95b1;}
L1aa95ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa95d5:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9600;}
L1aa95da:;
eax=(ebx+ebx);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aa9600;}
L1aa95e1:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1aa95f6)g_esp=esp;eax=f_1aa8be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa9600:;
eax=(ecx+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9700;}
L1aa9614:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9700;}
L1aa961d:;
edx=M32(ebp,12);
eax=M32(ebp,16);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp,8)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa964d;}
L1aa962b:;
eax=edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1aa9643)g_esp=esp;eax=f_1ab4080(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa964d:;
eax=(ebx-0x1u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1aa9657)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xcu,0)=0x7fffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa98d2;}
L1aa966c:;
esi=M32(ebp,24);
eax=(ecx-0x1u);
ecx=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=ecx&0xfffffffeu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=0x7fffu;
edx=M32(ebp-0x10u,0);
M32(ebp,12)=ecx;

L1aa9690:;
ecx=M32(ebp,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4u,0);
eax=eax+edi;
M32(ebp,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa96db;}
L1aa96aa:;
edx=(ecx+1);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1aa96b6)g_esp=esp;eax=f_1ab2ef0(ecx,edx);esp+=4;
ecx=M32(ebp,8);
eax=M32(ebp,12);
ecx=ecx+eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp,24);
edx=(ecx+1);
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x1aa96d2)g_esp=esp;eax=f_1ab2ef0(ecx,edx);esp+=4;
ecx=M32(ebp,8);
esp=esp+0x8u;
edx=M32(ebp-0x10u,0);
L1aa96db:;
eax=M32(ebp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
M8(esi+ecx-0x1u,0)=(u8)eax;
eax=M32(ebp-0xcu,0);
ecx=ecx+M32(ebp,20);
eax=eax+M32(ebp-0x1cu,0);
M32(ebp,8)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9690;}
L1aa96f9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa9700:;
eax=(ebx+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa!=fb)){goto L1aa97a5;}
L1aa9716:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa97a5;}
L1aa971f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9729;}
L1aa9724:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa97a5;}
L1aa9729:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1aa9738)g_esp=esp;eax=f_1ab40e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,20);
esp=esp+0x14u;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
ecx=(esi+edx);
M32(ebp,8)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa9784;}
L1aa974f:;
ebx=M32(ebp,24);
eax=(edx+edx);
esi=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=eax;

L1aa9760:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1aa976a)g_esp=esp;eax=f_1ab40e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x14u;
ecx=ecx+M32(ebp-0x1cu,0);
edi=edi+esi;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp,20);
M32(ebp,8)=ecx;
if((fa!=fb)){goto L1aa9760;}
L1aa9781:;
ebx=M32(ebp,28);
L1aa9784:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa98d2;}
L1aa978d:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1aa979b)g_esp=esp;eax=f_1ab40e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa97a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa97da;}
L1aa97a9:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aa97cb;}
L1aa97bc:;
CP(0x1aa97c1)g_esp=esp;eax=f_1aa8f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa97cb:;
CP(0x1aa97d0)g_esp=esp;eax=f_1aa8da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aa97da:;
esi=M32(ebp,16);
M32(ebp-0xcu,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x1ab3060u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa97ff;}
L1aa97f4:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=eax;}
M32(ebp-0x14u,0)=esi;
L1aa97ff:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9812;}
L1aa9804:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M32(ebp-0x10u,0)=eax;
L1aa9812:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aa981b)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=esi;
CP(0x1aa982c)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa983e;}
L1aa9836:;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
goto L1aa9840;
L1aa983e:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L1aa9840:;
M32(ebp,12)=esi;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa9851;}
L1aa9849:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
goto L1aa9853;
L1aa9851:;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L1aa9853:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if(((i32)fa>=(i32)fb)){goto L1aa9871;}
L1aa985c:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(ebp-0x8u,0);
esi=esi+eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,12)=esi;
M32(ebp-0x8u,0)=eax;
L1aa9871:;
eax=M32(ebp-0x18u,0);
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9893;}
L1aa987a:;
{u32 a=esi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=0x1ab30c0u;
eax=0x1ab3060u;
if(((i32)fa<(i32)fb)){eax=M32(ebp,8);}
M32(ebp-0x1cu,0)=eax;
L1aa9893:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa98d2;}
L1aa9897:;
esi=M32(ebp-0x4u,0);

L1aa98a0:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
esp-=4;M32(esp,0)=ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);CP(0x1aa98b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x14u;
eax=M32(ebp,20);
edx=edx+M32(ebp-0x20u,0);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,24);
M32(ebp-0x10u,0)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa98a0;}
L1aa98d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa98e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa98e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,24);
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa9905;}
L1aa98fb:;
ebx=edi;
ebx=ebx-ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
goto L1aa990a;
L1aa9905:;
ebx=(ecx+1);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
L1aa990a:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa991b;}
L1aa9911:;
eax=edi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1aa9920;
L1aa991b:;
eax=(edx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1aa9920:;
esi=M32(ebp,56);
M32(ebp,28)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa9934;}
L1aa992a:;
eax=edi;
eax=eax-esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1aa9939;
L1aa9934:;
eax=(esi+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1aa9939:;
M32(ebp,24)=eax;
eax=M32(ebp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa994b;}
L1aa9943:;
edi=edi-eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
goto L1aa9950;
L1aa994b:;
edi=(eax+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L1aa9950:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a03;}
L1aa995a:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a03;}
L1aa9964:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a03;}
L1aa996e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa9a03;}
L1aa9976:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9a03;}
L1aa997e:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa9a03;}
L1aa9986:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aa9a03;}
L1aa998e:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a03;}
L1aa9994:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a03;}
L1aa999a:;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a03;}
L1aa99a0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa9a03;}
L1aa99a4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa9a03;}
L1aa99a8:;
esi=M32(ebp,64);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x1aa99c3)g_esp=esp;eax=f_1aa91d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1aa99dd)g_esp=esp;eax=f_1aa91d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,20);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1aa99f7)g_esp=esp;eax=f_1aa91d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x54u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa9a03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa9a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa9a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,60);
esi=ecx;
L1aa9a20:;
{u32 a=M32(eax*8+0x29c95b0u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a31;}
L1aa9a29:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa9a20;}
L1aa9a2f:;
goto L1aa9a38;
L1aa9a31:;
edi=M32(eax*8+0x29c95b4u,0);
L1aa9a38:;
eax=M32(ebp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=eax&0xfffffffeu;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,44);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,52);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa==fb)){goto L1aa9a81;}
L1aa9a61:;
{u32 a=edi,b=0x30323449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a81;}
L1aa9a69:;
{u32 a=edi,b=0x3231564eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a81;}
L1aa9a71:;
{u32 a=edi,b=0x3132564eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a81;}
L1aa9a79:;
{u32 a=edi,b=0x32315659u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9a91;}
L1aa9a81:;
edx=M32(ebp,8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9a94;}
L1aa9a88:;
M32(ebp-0x1cu,0)=0x0u;
goto L1aa9a9b;
L1aa9a91:;
edx=M32(ebp,8);
L1aa9a94:;
M32(ebp-0x1cu,0)=0x1u;
L1aa9a9b:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
eax=M32(ebp,24);
ebx=M32(ebp,16);
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp,28);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=0x0u;
if(((i32)fa>=(i32)fb)){goto L1aa9ad9;}
L1aa9acc:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
goto L1aa9ae2;
L1aa9ad9:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
L1aa9ae2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa3e1;}
L1aa9aea:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa3e1;}
L1aa9af2:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa3e1;}
L1aa9afc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa3e1;}
L1aa9b04:;
edx=M32(ebp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa3e1;}
L1aa9b0f:;
ebx=M32(ebp,48);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa3e1;}
L1aa9b1a:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa3e1;}
L1aa9b24:;
{u32 a=M32(ebp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa3e1;}
L1aa9b2e:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9b9d;}
L1aa9b34:;
eax=M32(ebp-0xcu,0);
eax=eax*ebx;
M32(ebp,16)=eax;
eax=(ebx+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp,28)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=M32(ebp,16);
M32(ebp,12)=eax;
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
CP(0x1aa9b65)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9b7b;}
L1aa9b71:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa9b7b:;
eax=M32(ebp,12);
edx=M32(ebp,40);
M32(ebp,8)=ecx;
ecx=ecx+M32(ebp,16);
eax=eax+ecx;
M32(ebp,16)=ecx;
ecx=M32(ebp,28);
M32(ebp,24)=eax;
eax=ebx;
M32(ebp,20)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp,12)=eax;
L1aa9b9d:;
{u32 a=edi,b=0x34343452u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa9f4d;}
L1aa9ba9:;
if((fa==fb)){goto L1aa9f25;}
L1aa9baf:;
{u32 a=edi,b=0x32315659u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa9d72;}
L1aa9bbb:;
if((fa==fb)){goto L1aa9cfe;}
L1aa9bc1:;
{u32 a=edi,b=0x30323449u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa9c9f;}
L1aa9bcd:;
if((fa==fb)){goto L1aa9cfe;}
L1aa9bd3:;
{u32 a=edi,b=0x20776172u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9c76;}
L1aa9bdf:;
{u32 a=edi,b=0x30303449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aa9beb:;
ecx=M32(ebp,16);
eax=(ebx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,40)=eax;
eax=M32(ebp-0x4u,0);
edi=(eax+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9c6b;}
L1aa9c02:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9c6b;}
L1aa9c08:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9c6b;}
L1aa9c0c:;
if(!((i32)fr<0)){goto L1aa9c23;}
L1aa9c0e:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x4u,0)=eax;
edi=(eax+1);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi+eax;
eax=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=0-a;edx=r;}
L1aa9c23:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9c3a;}
L1aa9c2a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1aa9c37)g_esp=esp;eax=f_1aaa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1aa9c3a:;
esi=M32(ebp,40);
edx=M32(ebp,20);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1aa9c4f)g_esp=esp;eax=f_1aaa640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
edx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1aa9c63)g_esp=esp;eax=f_1aaa640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L1aaa38b;
L1aa9c6b:;
edi=M32(ebp,28);
esi=esi|0xffffffffu;
goto L1aaa390;
L1aa9c76:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
edx=(edx+edx*2);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aa9c95)g_esp=esp;eax=f_1aab070(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aa9c9f:;
{u32 a=edi,b=0x3132564eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9ce7;}
L1aa9ca7:;
{u32 a=edi,b=0x3231564eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aa9cb3:;
edi=M32(ebp,56);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
L1aa9cc8:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
ecx=ecx*edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1aa9cdd)g_esp=esp;eax=f_1aa83c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x2cu;
esi=eax;
goto L1aaa38d;
L1aa9ce7:;
edi=M32(ebp,56);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
goto L1aa9cc8;
L1aa9cfe:;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,44)=eax;
eax=(ecx+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,40);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp,44);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=0x32315659u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa9d2a;}
L1aa9d23:;
ecx=ecx*edx;
eax=eax+ecx;
goto L1aa9d34;
L1aa9d2a:;
eax=ecx;
ecx=M32(ebp-0x18u,0);
eax=eax*edx;
ecx=ecx+eax;
L1aa9d34:;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebp,40)=eax;
eax=(ecx+esi);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,40);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aa9d68)g_esp=esp;eax=f_1aa8130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
esi=eax;
goto L1aaa38d;
L1aa9d72:;
{u32 a=edi,b=0x34325659u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa9edb;}
L1aa9d7e:;
if((fa==fb)){goto L1aa9ed1;}
L1aa9d84:;
{u32 a=edi,b=0x32323449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9fae;}
L1aa9d90:;
{u32 a=edi,b=0x32595559u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aa9d9c:;
eax=M32(ebp,24);
edi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp,44)=0x1ab2270u;
M32(ebp,40)=0x1ab22e0u;
edx=(eax+eax);
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aa9ddb;}
L1aa9dc9:;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx*eax;
esi=esi+ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x8u,0)=edx;
L1aa9ddb:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9df2;}
L1aa9de4:;
SG(ebx);CP(0x1aa9de9)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa9df4;
L1aa9df2:;
ecx=eax;
L1aa9df4:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa9e1a;}
L1aa9df9:;
M32(ebp,44)=0x1ab0760u;
M32(ebp,40)=0x1aaf8c0u;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa9e1a;}
L1aa9e0c:;
M32(ebp,44)=0x1aaddf0u;
M32(ebp,40)=0x1aaddb0u;
L1aa9e1a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa9e23;}
L1aa9e1e:;
SG(ebx);CP(0x1aa9e23)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aa9e23:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa9e4b;}
L1aa9e2a:;
M32(ebp,44)=0x1ab05a0u;
M32(ebp,40)=0x1aaf5f0u;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa9e4b;}
L1aa9e3d:;
M32(ebp,44)=0x1aadc50u;
M32(ebp,40)=0x1aadc00u;
L1aa9e4b:;
eax=M32(ebp-0x4u,0);
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa9ebc;}
L1aa9e55:;
ecx=M32(ebp-0x8u,0);
eax=(ecx+ecx);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x28u,0)=eax;
eax=(edx-0x1u);
edx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
L1aa9e75:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,44);CP(0x1aa9e7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,40);CP(0x1aa9e83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,40);CP(0x1aa9e93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x14u,0);
esp=esp+0x2cu;
edx=M32(ebp-0x10u,0);
eax=eax+M32(ebp,20);
edx=edx+M32(ebp,28);
esi=esi+M32(ebp-0x24u,0);
edi=edi+M32(ebp-0x28u,0);
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L1aa9e75;}
L1aa9eb7:;
eax=M32(ebp-0x4u,0);
goto L1aa9ebf;
L1aa9ebc:;
edx=M32(ebp-0x10u,0);
L1aa9ebf:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa388;}
L1aa9ec7:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
goto L1aaa379;
L1aa9ed1:;
M32(ebp,40)=ecx;
ecx=ecx*edx;
ecx=ecx+ecx;
goto L1aa9ef0;
L1aa9edb:;
{u32 a=edi,b=0x34343449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aa9ee7:;
edi=(ecx+ecx);
ecx=ecx*edx;
M32(ebp,40)=edi;
L1aa9ef0:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,40);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=eax*edx;
esp-=4;M32(esp,0)=edx;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ecx+esi);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1aa9f1b)g_esp=esp;eax=f_1aaa830(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x30u;
esi=eax;
goto L1aaa38d;
L1aa9f25:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
edx=edx+edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aa9f43)g_esp=esp;eax=f_1aab790(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aa9f4d:;
{u32 a=edi,b=0x47423432u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aaa19e;}
L1aa9f59:;
if((fa==fb)){goto L1aaa175;}
L1aa9f5f:;
{u32 a=edi,b=0x41524742u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aaa140;}
L1aa9f6b:;
if((fa==fb)){goto L1aaa00e;}
L1aa9f71:;
{u32 a=edi,b=0x36315659u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa9fae;}
L1aa9f79:;
{u32 a=edi,b=0x41424752u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aa9f85:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aa9fa4)g_esp=esp;eax=f_1aaacd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aa9fae:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp,40);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi,b=0x36315659u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=(eax+ecx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){eax=edx;}
eax=eax*M32(ebp-0x8u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
{u32 a=edi,b=0x36315659u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
if((fa!=fb)){edx=M32(ebp,40);}
edx=edx*M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
edx=edx+esi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,40);
CP(0x1aaa001)g_esp=esp;eax=f_1aaa7e0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,28);
esp=esp+0x30u;
esi=eax;
goto L1aaa38d;
L1aaa00e:;
ecx=M32(ebp,24);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,8);
edi=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,16);
M32(ebp,44)=edx;
M32(ebp-0x8u,0)=0x1ab0eb0u;
M32(ebp,40)=0x1ab0e60u;
if(((i32)fr==0)){goto L1aaa135;}
L1aaa03e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa135;}
L1aaa046:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa135;}
L1aaa050:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa132;}
L1aaa05b:;
if(!((i32)fr<0)){goto L1aaa06f;}
L1aaa05d:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x4u,0)=ecx;
eax=(ecx-0x1u);
eax=eax*edx;
esi=esi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,44)=edx;
L1aaa06f:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa083;}
L1aaa078:;
SG(ebx);CP(0x1aaa07d)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,44);
L1aaa083:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa0a8;}
L1aaa087:;
M32(ebp-0x8u,0)=0x1ab0270u;
M32(ebp,40)=0x1aaf710u;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aaa0a8;}
L1aaa09a:;
M32(ebp-0x8u,0)=0x1aacdb0u;
M32(ebp,40)=0x1aacaa0u;
L1aaa0a8:;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa116;}
L1aaa0b2:;
eax=(edx+edx);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);

L1aaa0d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaa0da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,40);CP(0x1aaa0e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,40);CP(0x1aaa0f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,20);
esp=esp+0x2cu;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp,28);
esi=esi+M32(ebp-0x24u,0);
edi=edi+M32(ebp-0x2cu,0);
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp,44);
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1aaa0d0;}
L1aaa111:;
ecx=M32(ebp-0x4u,0);
goto L1aaa119;
L1aaa116:;
eax=M32(ebp-0x14u,0);
L1aaa119:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa388;}
L1aaa122:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaa12d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1aaa37f;
L1aaa132:;
ecx=M32(ebp,16);
L1aaa135:;
edi=M32(ebp,28);
esi=esi|0xffffffffu;
goto L1aaa393;
L1aaa140:;
{u32 a=edi,b=0x42475241u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aaa14c:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa16b)g_esp=esp;eax=f_1aaa9b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aaa175:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
edx=(edx+edx*2);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa194)g_esp=esp;eax=f_1aaae30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aaa19e:;
{u32 a=edi,b=0x52474241u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aaa239;}
L1aaa1aa:;
if((fa==fb)){goto L1aaa210;}
L1aaa1ac:;
{u32 a=edi,b=0x4f424752u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa1e8;}
L1aaa1b4:;
{u32 a=edi,b=0x50424752u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa241;}
L1aaa1c0:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
edx=edx+edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa1de)g_esp=esp;eax=f_1aab2b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aaa1e8:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
edx=edx+edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa206)g_esp=esp;eax=f_1aab520(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aaa210:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,28);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa22f)g_esp=esp;eax=f_1aaab70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
esi=eax;
goto L1aaa38d;
L1aaa239:;
{u32 a=edi,b=0x59565955u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa24f;}
L1aaa241:;
edi=M32(ebp,28);
esi=esi|0xffffffffu;
ecx=M32(ebp,16);
goto L1aaa393;
L1aaa24f:;
eax=M32(ebp,24);
edi=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp,44)=0x1ab2330u;
M32(ebp,40)=0x1ab23a0u;
ecx=(eax+eax);
eax=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aaa28c;}
L1aaa27c:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
esi=esi+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x18u,0)=ecx;
L1aaa28c:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa2a3;}
L1aaa295:;
SG(ebx);CP(0x1aaa29a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaa2a5;
L1aaa2a3:;
ecx=eax;
L1aaa2a5:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa2cb;}
L1aaa2aa:;
M32(ebp,44)=0x1ab0840u;
M32(ebp,40)=0x1aaf950u;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aaa2cb;}
L1aaa2bd:;
M32(ebp,44)=0x1aadeb0u;
M32(ebp,40)=0x1aade70u;
L1aaa2cb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa2d4;}
L1aaa2cf:;
SG(ebx);CP(0x1aaa2d4)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aaa2d4:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa2fc;}
L1aaa2db:;
M32(ebp,44)=0x1ab0680u;
M32(ebp,40)=0x1aaf560u;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aaa2fc;}
L1aaa2ee:;
M32(ebp,44)=0x1aadd20u;
M32(ebp,40)=0x1aadce0u;
L1aaa2fc:;
eax=M32(ebp-0x4u,0);
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa36d;}
L1aaa306:;
ecx=M32(ebp-0x18u,0);
eax=(ecx+ecx);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x28u,0)=eax;
eax=(edx-0x1u);
edx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x10u,0);
L1aaa326:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,44);CP(0x1aaa32e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,40);CP(0x1aaa334)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,40);CP(0x1aaa344)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x10u,0);
esp=esp+0x2cu;
edx=M32(ebp-0x14u,0);
eax=eax+M32(ebp,20);
edx=edx+M32(ebp,28);
esi=esi+M32(ebp-0x2cu,0);
edi=edi+M32(ebp-0x28u,0);
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L1aaa326;}
L1aaa368:;
eax=M32(ebp-0x4u,0);
goto L1aaa370;
L1aaa36d:;
edx=M32(ebp-0x14u,0);
L1aaa370:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa388;}
L1aaa374:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
L1aaa379:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,44);CP(0x1aaa37f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1aaa37f:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,40);CP(0x1aaa385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
L1aaa388:;
edi=M32(ebp,28);
L1aaa38b:;
esi=0;
L1aaa38d:;
ecx=M32(ebp,16);
L1aaa390:;
eax=M32(ebp,12);
L1aaa393:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa3d8;}
L1aaa399:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa3cd;}
L1aaa39d:;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
edx=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1aaa3c8)g_esp=esp;eax=f_1aa8130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
esi=eax;
L1aaa3cd:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aaa3d5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1aaa3d8:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aaa3e1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaa3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaa3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=edx;
ebx=ecx;
ecx=M32(ebp,16);
edx=0x1ab2240u;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa50b;}
L1aaa40f:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa50a;}
L1aaa41b:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
if(!((i32)fr<0)){goto L1aaa433;}
L1aaa421:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*M32(ebp,12);
edi=edi+eax;
eax=M32(ebp,12);
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1aaa436;
L1aaa433:;
eax=M32(ebp,12);
L1aaa436:;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa455;}
L1aaa43e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa455;}
L1aaa442:;
ecx=ecx*esi;
eax=0;
esi=0x1u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=eax;
M32(ebp,16)=ecx;
L1aaa455:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa462;}
L1aaa459:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa509;}
L1aaa462:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa482;}
L1aaa46b:;
SG(ebx);CP(0x1aaa470)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
edx=0x1ab2240u;
M32(ebp-0x10u,0)=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaa485;
L1aaa482:;
M32(ebp-0x10u,0)=eax;
L1aaa485:;
{u8 a=M8(ebp-0x10u,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa49e;}
L1aaa48b:;
{u8 a=(u8)ecx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
edx=0x1aaefd0u;
ecx=0x1aad9a0u;
if(((i8)fr==0)){edx=ecx;}
M32(ebp-0x4u,0)=edx;
L1aaa49e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa4b3;}
L1aaa4a2:;
SG(ebx);CP(0x1aaa4a7)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaa4b5;
L1aaa4b3:;
ecx=eax;
L1aaa4b5:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa4d1;}
L1aaa4bd:;
{u8 a=M8(ebp,16),b=0x3fu;u8 r=a&b;(void)r;fr=r;}
edx=0x1aaef50u;
ecx=0x1aada00u;
if(((i8)fr==0)){edx=ecx;}
M32(ebp-0x4u,0)=edx;
L1aaa4d1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa4dd;}
L1aaa4d5:;
SG(ebx);CP(0x1aaa4da)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
L1aaa4dd:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
eax=0x1aada30u;
if(!((i32)fr==0)){edx=eax;}
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa509;}
L1aaa4f1:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=edx;CP(0x1aaa4f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=ebx+M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa4f1;}
L1aaa509:;
edi=M32(esp,0);esp+=4;
L1aaa50a:;
esi=M32(esp,0);esp+=4;
L1aaa50b:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aaa510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaa510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x10u,0)=edx;
edx=0x1ab21b0u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa638;}
L1aaa530:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa637;}
L1aaa53c:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
if(!((i32)fr<0)){goto L1aaa56a;}
L1aaa542:;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=(esi-0x1u);
eax=ecx;
ecx=ecx*M32(ebp,20);
eax=eax*M32(ebp,12);
edi=edi+eax;
eax=M32(ebp,16);
eax=eax+ecx;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,24)=eax;
goto L1aaa579;
L1aaa56a:;
eax=M32(ebp,20);
ecx=M32(ebp,12);
M32(ebp,24)=eax;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
L1aaa579:;
eax=(ebx+ebx);
M32(ebp-0xcu,0)=ecx;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa5aa;}
L1aaa584:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa5aa;}
L1aaa588:;
{u32 a=M32(ebp,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa5aa;}
L1aaa58d:;
ebx=ebx*esi;
esi=0x1u;
M32(ebp,24)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
L1aaa5aa:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa5c6;}
L1aaa5b3:;
SG(ebx);CP(0x1aaa5b8)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
edx=0x1ab21b0u;
eax=M32(0x3ef6e10u,0);
goto L1aaa5c8;
L1aaa5c6:;
ecx=eax;
L1aaa5c8:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa5e0;}
L1aaa5cd:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
edx=0x1aafef0u;
ecx=0x1aad8d0u;
if(((i8)fr==0)){edx=ecx;}
M32(ebp-0x8u,0)=edx;
L1aaa5e0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa5ec;}
L1aaa5e4:;
SG(ebx);CP(0x1aaa5e9)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
L1aaa5ec:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa606;}
L1aaa5f3:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
edx=0x1aaffa0u;
eax=0x1aad930u;
if(((i8)fr==0)){edx=eax;}
M32(ebp-0x8u,0)=edx;
L1aaa606:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa636;}
L1aaa60a:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
L1aaa610:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1aaa616)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x4u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x14u,0);
eax=eax+M32(ebp,24);
ecx=ecx+M32(ebp-0x10u,0);
edi=edi+M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa610;}
L1aaa636:;
edi=M32(esp,0);esp+=4;
L1aaa637:;
esi=M32(esp,0);esp+=4;
L1aaa638:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aaa640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaa640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0x1ab2260u;
M32(ebp,8)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa6fb;}
L1aaa65e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa6fa;}
L1aaa66a:;
if(!((i32)fr<0)){goto L1aaa678;}
L1aaa66c:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
L1aaa678:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa684;}
L1aaa67c:;
ebx=ebx*esi;
esi=0x1u;
L1aaa684:;
eax=0;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
M32(ebp-0x4u,0)=eax;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa6ab;}
L1aaa698:;
SG(ebx);CP(0x1aaa69d)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=0x1ab2260u;
eax=M32(0x3ef6e10u,0);
goto L1aaa6ad;
L1aaa6ab:;
edx=eax;
L1aaa6ad:;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaa6c5;}
L1aaa6b2:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aafe80u;
edx=0x1aadbc0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp,8)=ecx;
L1aaa6c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaa6d1;}
L1aaa6c9:;
SG(ebx);CP(0x1aaa6ce)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
L1aaa6d1:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
eax=0x1aadbe0u;
if(!((i32)fr==0)){ecx=eax;}
M32(ebp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa6fa;}
L1aaa6e5:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1aaa6ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp,8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa6e5;}
L1aaa6fa:;
esi=M32(esp,0);esp+=4;
L1aaa6fb:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaa710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaa710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,48);
M32(ebp-0x4u,0)=edx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x8u,0)=ecx;
ecx=eax;
eax=M32(ebp,52);
ecx=ecx^edx;
ecx=ecx-edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ebx;
eax=eax^edx;
esp-=4;M32(esp,0)=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aaa744;}
L1aaa73a:;
esi=edi;
esi=esi-ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
goto L1aaa749;
L1aaa744:;
esi=(ecx+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L1aaa749:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aaa755;}
L1aaa74d:;
edi=edi-eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
goto L1aaa75a;
L1aaa755:;
edi=(eax+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L1aaa75a:;
ebx=M32(ebp,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa7cb;}
L1aaa761:;
edx=M32(ebp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa7cb;}
L1aaa768:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa78f;}
L1aaa76e:;
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
CP(0x1aaa789)g_esp=esp;eax=f_1aa91d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,60);
esp=esp+0x1cu;
L1aaa78f:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
CP(0x1aaa7a6)g_esp=esp;eax=f_1aa91d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,20);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1aaa7bf)g_esp=esp;eax=f_1aa91d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x38u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aaa7cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaa7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1aaa7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,48);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aaa7f9;}
L1aaa7ec:;
esi=0x1u;
esi=esi-edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
goto L1aaa7fe;
L1aaa7f9:;
esi=(edi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L1aaa7fe:;
eax=M32(ebp,52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa828)g_esp=esp;eax=f_1aaa710(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x38u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaa830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aaa830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaa861)g_esp=esp;eax=f_1aaa710(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaa870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaa870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,40);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,44);
edx=ecx;
M32(ebp-0x14u,0)=ecx;
ebx=(esi+1);
M32(ebp-0x4u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(edi+1);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa==fb)){goto L1aaa9a2;}
L1aaa8a0:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa9a2;}
L1aaa8aa:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaa9a2;}
L1aaa8b4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaa9a2;}
L1aaa8bc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa9a2;}
L1aaa8c4:;
if(!((i32)fr<0)){goto L1aaa8f4;}
L1aaa8c6:;
{u32 a=edi;u32 r=0-a;edi=r;}
eax=(edi-0x1u);
eax=eax*M32(ebp-0x4u,0);
ecx=(edi+1);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
edx=edx+eax;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp,12);
eax=eax*edx;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x4u,0)=eax;
goto L1aaa8f7;
L1aaa8f4:;
edx=M32(ebp,12);
L1aaa8f7:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
eax=M32(ebp,20);
M32(ebp,44)=eax;
if((fa!=fb)){goto L1aaa91e;}
L1aaa904:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa91e;}
L1aaa908:;
esi=esi*edi;
edi=0x1u;
M32(ebp,44)=0x0u;
M32(ebp-0x4u,0)=0x0u;
L1aaa91e:;
eax=(ebx+ebx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,36);
M32(ebp,40)=eax;
if((fa!=fb)){goto L1aaa95a;}
L1aaa92b:;
edx=M32(ebp,28);
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa960;}
L1aaa935:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaa960;}
L1aaa939:;
ebx=ebx*ecx;
M32(ebp-0x8u,0)=0x1u;
M32(ebp,40)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
goto L1aaa960;
L1aaa95a:;
eax=M32(ebp,28);
M32(ebp-0xcu,0)=eax;
L1aaa960:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaa97b;}
L1aaa967:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1aaa978)g_esp=esp;eax=f_1aaa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1aaa97b:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1aaa996)g_esp=esp;eax=f_1aaa510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aaa9a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aaa9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaa9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=0x1ab0c90u;
ecx=0x1ab0ce0u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaab65;}
L1aaa9d5:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaab65;}
L1aaa9e0:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaab65;}
L1aaa9ea:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaab65;}
L1aaa9f4:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaab65;}
L1aaa9ff:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaab65;}
L1aaaa0a:;
if(!((i32)fr<0)){goto L1aaaa1c;}
L1aaaa0c:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
esi=esi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0xcu,0)=edx;
L1aaaa1c:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaa33;}
L1aaaa25:;
SG(ebx);CP(0x1aaaa2a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaa35;
L1aaaa33:;
ecx=eax;
L1aaaa35:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaaa4d;}
L1aaaa3a:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf680u;
edx=0x1aac9a0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aaaa4d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaa5f;}
L1aaaa51:;
SG(ebx);CP(0x1aaaa56)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaa61;
L1aaaa5f:;
ecx=eax;
L1aaaa61:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaaa79;}
L1aaaa66:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0160u;
edx=0x1aacbf0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aaaa79:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaa8b;}
L1aaaa7d:;
SG(ebx);CP(0x1aaaa82)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaa8d;
L1aaaa8b:;
ecx=eax;
L1aaaa8d:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaaaa8;}
L1aaaa95:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf4d0u;
edx=0x1aaca10u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aaaaa8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaab1;}
L1aaaaac:;
SG(ebx);CP(0x1aaaab1)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aaaab1:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaaacd;}
L1aaaab8:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0050u;
eax=0x1aaccd0u;
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
goto L1aaaad0;
L1aaaacd:;
ecx=M32(ebp-0x4u,0);
L1aaaad0:;
edx=M32(ebp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaab3c;}
L1aaaad8:;
eax=M32(ebp-0xcu,0);
eax=eax+eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x18u,0)=eax;
eax=(edx-0x1u);
edx=M32(ebp,24);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
L1aaaaf7:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1aaab00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaab06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaab16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
esp=esp+0x2cu;
edx=M32(ebp,24);
eax=eax+M32(ebp,20);
edx=edx+M32(ebp,28);
esi=esi+M32(ebp-0x14u,0);
edi=edi+M32(ebp-0x18u,0);
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
M32(ebp,16)=eax;
M32(ebp,24)=edx;
if((fa!=fb)){goto L1aaaaf7;}
L1aaab3a:;
goto L1aaab42;
L1aaab3c:;
eax=M32(ebp,16);
edx=M32(ebp,24);
L1aaab42:;
{u8 a=M8(ebp,36),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaab5c;}
L1aaab48:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1aaab53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaab59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
L1aaab5c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aaab65:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaab70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaab70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=0x1ab1080u;
M32(ebp-0x8u,0)=0x1ab1030u;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaacbf;}
L1aaab94:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaacbf;}
L1aaab9f:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaacbf;}
L1aaaba9:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaacbf;}
L1aaabb3:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaacbf;}
L1aaabbe:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaacbf;}
L1aaabc9:;
if(!((i32)fr<0)){goto L1aaabdb;}
L1aaabcb:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
esi=esi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x4u,0)=edx;
L1aaabdb:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaabf2;}
L1aaabe4:;
SG(ebx);CP(0x1aaabe9)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaabf4;
L1aaabf2:;
ecx=eax;
L1aaabf4:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaac0c;}
L1aaabf9:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf7a0u;
edx=0x1aacb10u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aaac0c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaac15;}
L1aaac10:;
SG(ebx);CP(0x1aaac15)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aaac15:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaac2c;}
L1aaac19:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0380u;
ecx=0x1aace90u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aaac2c:;
ecx=M32(ebp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaac98;}
L1aaac34:;
edx=M32(ebp-0x4u,0);
eax=(edx+edx);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x18u,0)=eax;
eax=(ecx-0x1u);
ecx=M32(ebp,24);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
L1aaac54:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aaac5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaac62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaac72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
esp=esp+0x2cu;
ecx=M32(ebp,24);
eax=eax+M32(ebp,20);
ecx=ecx+M32(ebp,28);
esi=esi+M32(ebp-0x14u,0);
edi=edi+M32(ebp-0x18u,0);
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
M32(ebp,16)=eax;
M32(ebp,24)=ecx;
if((fa!=fb)){goto L1aaac54;}
L1aaac96:;
goto L1aaac9e;
L1aaac98:;
eax=M32(ebp,16);
ecx=M32(ebp,24);
L1aaac9e:;
{u8 a=M8(ebp,36),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaacb6;}
L1aaaca4:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aaacad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaacb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
L1aaacb6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aaacbf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aaacd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaacd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=0x1ab1250u;
M32(ebp-0x8u,0)=0x1ab1200u;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaae1f;}
L1aaacf4:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaae1f;}
L1aaacff:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaae1f;}
L1aaad09:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aaae1f;}
L1aaad13:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaae1f;}
L1aaad1e:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaae1f;}
L1aaad29:;
if(!((i32)fr<0)){goto L1aaad3b;}
L1aaad2b:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
esi=esi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x4u,0)=edx;
L1aaad3b:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaad52;}
L1aaad44:;
SG(ebx);CP(0x1aaad49)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaad54;
L1aaad52:;
ecx=eax;
L1aaad54:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaad6c;}
L1aaad59:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf830u;
edx=0x1aacb80u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aaad6c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaad75;}
L1aaad70:;
SG(ebx);CP(0x1aaad75)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aaad75:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaad8c;}
L1aaad79:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0490u;
ecx=0x1aacf70u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aaad8c:;
ecx=M32(ebp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aaadf8;}
L1aaad94:;
edx=M32(ebp-0x4u,0);
eax=(edx+edx);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x18u,0)=eax;
eax=(ecx-0x1u);
ecx=M32(ebp,24);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
L1aaadb4:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aaadbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaadc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaadd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
esp=esp+0x2cu;
ecx=M32(ebp,24);
eax=eax+M32(ebp,20);
ecx=ecx+M32(ebp,28);
esi=esi+M32(ebp-0x14u,0);
edi=edi+M32(ebp-0x18u,0);
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
M32(ebp,16)=eax;
M32(ebp,24)=ecx;
if((fa!=fb)){goto L1aaadb4;}
L1aaadf6:;
goto L1aaadfe;
L1aaadf8:;
eax=M32(ebp,16);
ecx=M32(ebp,24);
L1aaadfe:;
{u8 a=M8(ebp,36),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaae16;}
L1aaae04:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aaae0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaae13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
L1aaae16:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aaae1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaae30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aaae30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=0x1ab0a90u;
M32(ebp-0xcu,0)=0x1ab0ce0u;
M32(ebp-0x4u,0)=0x1ab0c90u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab05e;}
L1aaae5a:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab05e;}
L1aaae64:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab05e;}
L1aaae6e:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab05e;}
L1aaae78:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab05e;}
L1aaae83:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab05e;}
L1aaae8e:;
if(!((i32)fr<0)){goto L1aaaea0;}
L1aaae90:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
L1aaaea0:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaeb7;}
L1aaaea9:;
SG(ebx);CP(0x1aaaeae)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaeb9;
L1aaaeb7:;
ecx=eax;
L1aaaeb9:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaaed1;}
L1aaaebe:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf050u;
edx=0x1aac450u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aaaed1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaee3;}
L1aaaed5:;
SG(ebx);CP(0x1aaaeda)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaee5;
L1aaaee3:;
ecx=eax;
L1aaaee5:;
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaaefe;}
L1aaaeeb:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf680u;
ecx=0x1aac9a0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aaaefe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaf10;}
L1aaaf02:;
SG(ebx);CP(0x1aaaf07)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaf12;
L1aaaf10:;
ecx=eax;
L1aaaf12:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaaf2d;}
L1aaaf1a:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf4d0u;
ecx=0x1aaca10u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aaaf2d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaf3f;}
L1aaaf31:;
SG(ebx);CP(0x1aaaf36)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aaaf41;
L1aaaf3f:;
ecx=eax;
L1aaaf41:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaaf59;}
L1aaaf46:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0160u;
edx=0x1aacbf0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0xcu,0)=ecx;
L1aaaf59:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaaf62;}
L1aaaf5d:;
SG(ebx);CP(0x1aaaf62)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aaaf62:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aaaf7c;}
L1aaaf69:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0050u;
ecx=0x1aaccd0u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aaaf7c:;
eax=(ebx*4+31);
eax=eax&0xffffffe0u;
M32(ebp-0x14u,0)=eax;
eax=(eax*2+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aaaf96)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
esi=(eax+63);
eax=M32(ebp,36);
esi=esi&0xffffffc0u;
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab028;}
L1aaafac:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1aaafd0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaafd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x1aaafe3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aaaff1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aaaff9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);CP(0x1aab007)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0x44u;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,28);
edi=edi+M32(ebp-0x20u,0);
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aaafd0;}
L1aab025:;
eax=M32(ebp,36);
L1aab028:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab04a;}
L1aab02c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab032)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab03f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab047)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
L1aab04a:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aab052)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aab05e:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aab070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aab070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=0x1ab0ae0u;
M32(ebp-0xcu,0)=0x1ab0ce0u;
M32(ebp-0x4u,0)=0x1ab0c90u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab29e;}
L1aab09a:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab29e;}
L1aab0a4:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab29e;}
L1aab0ae:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab29e;}
L1aab0b8:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab29e;}
L1aab0c3:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab29e;}
L1aab0ce:;
if(!((i32)fr<0)){goto L1aab0e0;}
L1aab0d0:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
L1aab0e0:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab0f7;}
L1aab0e9:;
SG(ebx);CP(0x1aab0ee)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab0f9;
L1aab0f7:;
ecx=eax;
L1aab0f9:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab111;}
L1aab0fe:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf0e0u;
edx=0x1aac4e0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aab111:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab123;}
L1aab115:;
SG(ebx);CP(0x1aab11a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab125;
L1aab123:;
ecx=eax;
L1aab125:;
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab13e;}
L1aab12b:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf680u;
ecx=0x1aac9a0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aab13e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab150;}
L1aab142:;
SG(ebx);CP(0x1aab147)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab152;
L1aab150:;
ecx=eax;
L1aab152:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab16d;}
L1aab15a:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf4d0u;
ecx=0x1aaca10u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aab16d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab17f;}
L1aab171:;
SG(ebx);CP(0x1aab176)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab181;
L1aab17f:;
ecx=eax;
L1aab181:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab199;}
L1aab186:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0160u;
edx=0x1aacbf0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0xcu,0)=ecx;
L1aab199:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab1a2;}
L1aab19d:;
SG(ebx);CP(0x1aab1a2)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aab1a2:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab1bc;}
L1aab1a9:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0050u;
ecx=0x1aaccd0u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aab1bc:;
eax=(ebx*4+31);
eax=eax&0xffffffe0u;
M32(ebp-0x14u,0)=eax;
eax=(eax*2+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aab1d6)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
esi=(eax+63);
eax=M32(ebp,36);
esi=esi&0xffffffc0u;
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab268;}
L1aab1ec:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1aab210:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab216)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab223)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab231)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab239)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);CP(0x1aab247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0x44u;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,28);
edi=edi+M32(ebp-0x20u,0);
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aab210;}
L1aab265:;
eax=M32(ebp,36);
L1aab268:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab28a;}
L1aab26c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab272)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab27f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab287)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
L1aab28a:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aab292)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aab29e:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aab2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aab2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=0x1ab0b30u;
M32(ebp-0xcu,0)=0x1ab0ce0u;
M32(ebp-0x8u,0)=0x1ab0c90u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab50e;}
L1aab2da:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab50e;}
L1aab2e4:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab50e;}
L1aab2ee:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab50e;}
L1aab2f8:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab50e;}
L1aab303:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab50e;}
L1aab30e:;
if(!((i32)fr<0)){goto L1aab320;}
L1aab310:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
L1aab320:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab337;}
L1aab329:;
SG(ebx);CP(0x1aab32e)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab339;
L1aab337:;
ecx=eax;
L1aab339:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab351;}
L1aab33e:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf170u;
edx=0x1aac570u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aab351:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab363;}
L1aab355:;
SG(ebx);CP(0x1aab35a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab365;
L1aab363:;
ecx=eax;
L1aab365:;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab381;}
L1aab36e:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf320u;
ecx=0x1aac610u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aab381:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab393;}
L1aab385:;
SG(ebx);CP(0x1aab38a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab395;
L1aab393:;
ecx=eax;
L1aab395:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab3ad;}
L1aab39a:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf680u;
ecx=0x1aac9a0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x8u,0)=esi;
L1aab3ad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab3bf;}
L1aab3b1:;
SG(ebx);CP(0x1aab3b6)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab3c1;
L1aab3bf:;
ecx=eax;
L1aab3c1:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab3d9;}
L1aab3c6:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0160u;
edx=0x1aacbf0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0xcu,0)=ecx;
L1aab3d9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab3eb;}
L1aab3dd:;
SG(ebx);CP(0x1aab3e2)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab3ed;
L1aab3eb:;
ecx=eax;
L1aab3ed:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab408;}
L1aab3f5:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf4d0u;
edx=0x1aaca10u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aab408:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab411;}
L1aab40c:;
SG(ebx);CP(0x1aab411)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aab411:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab42b;}
L1aab418:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0050u;
ecx=0x1aaccd0u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aab42b:;
eax=(ebx*4+31);
eax=eax&0xffffffe0u;
M32(ebp-0x14u,0)=eax;
eax=(eax*2+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aab445)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
esi=(eax+63);
eax=M32(ebp,36);
esi=esi&0xffffffc0u;
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab4d8;}
L1aab45b:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1aab480:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab486)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab4a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab4a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);CP(0x1aab4b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0x44u;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,28);
edi=edi+M32(ebp-0x20u,0);
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aab480;}
L1aab4d5:;
eax=M32(ebp,36);
L1aab4d8:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab4fa;}
L1aab4dc:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab4e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab4ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab4f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
L1aab4fa:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aab502)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aab50e:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aab520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aab520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=0x1ab0ba0u;
M32(ebp-0xcu,0)=0x1ab0ce0u;
M32(ebp-0x8u,0)=0x1ab0c90u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab77e;}
L1aab54a:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab77e;}
L1aab554:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab77e;}
L1aab55e:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab77e;}
L1aab568:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab77e;}
L1aab573:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab77e;}
L1aab57e:;
if(!((i32)fr<0)){goto L1aab590;}
L1aab580:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
L1aab590:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab5a7;}
L1aab599:;
SG(ebx);CP(0x1aab59e)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab5a9;
L1aab5a7:;
ecx=eax;
L1aab5a9:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab5c1;}
L1aab5ae:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf200u;
edx=0x1aac7e0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aab5c1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab5d3;}
L1aab5c5:;
SG(ebx);CP(0x1aab5ca)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab5d5;
L1aab5d3:;
ecx=eax;
L1aab5d5:;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab5f1;}
L1aab5de:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf3b0u;
ecx=0x1aac6c0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aab5f1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab603;}
L1aab5f5:;
SG(ebx);CP(0x1aab5fa)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab605;
L1aab603:;
ecx=eax;
L1aab605:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab61d;}
L1aab60a:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf680u;
ecx=0x1aac9a0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x8u,0)=esi;
L1aab61d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab62f;}
L1aab621:;
SG(ebx);CP(0x1aab626)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab631;
L1aab62f:;
ecx=eax;
L1aab631:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab649;}
L1aab636:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0160u;
edx=0x1aacbf0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0xcu,0)=ecx;
L1aab649:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab65b;}
L1aab64d:;
SG(ebx);CP(0x1aab652)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab65d;
L1aab65b:;
ecx=eax;
L1aab65d:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab678;}
L1aab665:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf4d0u;
edx=0x1aaca10u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aab678:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab681;}
L1aab67c:;
SG(ebx);CP(0x1aab681)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aab681:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab69b;}
L1aab688:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0050u;
ecx=0x1aaccd0u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aab69b:;
eax=(ebx*4+31);
eax=eax&0xffffffe0u;
M32(ebp-0x14u,0)=eax;
eax=(eax*2+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aab6b5)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
esi=(eax+63);
eax=M32(ebp,36);
esi=esi&0xffffffc0u;
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab748;}
L1aab6cb:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1aab6f0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab6f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab703)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab711)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab719)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);CP(0x1aab727)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0x44u;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,28);
edi=edi+M32(ebp-0x20u,0);
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aab6f0;}
L1aab745:;
eax=M32(ebp,36);
L1aab748:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab76a;}
L1aab74c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab752)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab75f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab767)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
L1aab76a:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aab772)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aab77e:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aab790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aab790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=0x1ab0c20u;
M32(ebp-0xcu,0)=0x1ab0ce0u;
M32(ebp-0x8u,0)=0x1ab0c90u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab9ee;}
L1aab7ba:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab9ee;}
L1aab7c4:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab9ee;}
L1aab7ce:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aab9ee;}
L1aab7d8:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab9ee;}
L1aab7e3:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab9ee;}
L1aab7ee:;
if(!((i32)fr<0)){goto L1aab800;}
L1aab7f0:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,36)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
L1aab800:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab817;}
L1aab809:;
SG(ebx);CP(0x1aab80e)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab819;
L1aab817:;
ecx=eax;
L1aab819:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab831;}
L1aab81e:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf290u;
edx=0x1aac890u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aab831:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab843;}
L1aab835:;
SG(ebx);CP(0x1aab83a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab845;
L1aab843:;
ecx=eax;
L1aab845:;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab861;}
L1aab84e:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf440u;
ecx=0x1aac770u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x4u,0)=esi;
L1aab861:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab873;}
L1aab865:;
SG(ebx);CP(0x1aab86a)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab875;
L1aab873:;
ecx=eax;
L1aab875:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab88d;}
L1aab87a:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
esi=0x1aaf680u;
ecx=0x1aac9a0u;
if(((i8)fr==0)){esi=ecx;}
M32(ebp-0x8u,0)=esi;
L1aab88d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab89f;}
L1aab891:;
SG(ebx);CP(0x1aab896)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab8a1;
L1aab89f:;
ecx=eax;
L1aab8a1:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab8b9;}
L1aab8a6:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ab0160u;
edx=0x1aacbf0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0xcu,0)=ecx;
L1aab8b9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab8cb;}
L1aab8bd:;
SG(ebx);CP(0x1aab8c2)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aab8cd;
L1aab8cb:;
ecx=eax;
L1aab8cd:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab8e8;}
L1aab8d5:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaf4d0u;
edx=0x1aaca10u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aab8e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aab8f1;}
L1aab8ec:;
SG(ebx);CP(0x1aab8f1)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aab8f1:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aab90b;}
L1aab8f8:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
eax=0x1ab0050u;
ecx=0x1aaccd0u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aab90b:;
eax=(ebx*4+31);
eax=eax&0xffffffe0u;
M32(ebp-0x14u,0)=eax;
eax=(eax*2+63);
esp-=4;M32(esp,0)=eax;
CP(0x1aab925)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
esi=(eax+63);
eax=M32(ebp,36);
esi=esi&0xffffffc0u;
edx=(eax-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aab9b8;}
L1aab93b:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,12);
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1aab960:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab966)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab973)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab981)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab989)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);CP(0x1aab997)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
esp=esp+0x44u;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,28);
edi=edi+M32(ebp-0x20u,0);
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aab960;}
L1aab9b5:;
eax=M32(ebp,36);
L1aab9b8:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aab9da;}
L1aab9bc:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);CP(0x1aab9c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);CP(0x1aab9cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);CP(0x1aab9d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
L1aab9da:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aab9e2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aab9ee:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aaba00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aaba00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=eax;
ecx=0x1ab1490u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabb33;}
L1aaba21:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabb33;}
L1aaba2b:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabb33;}
L1aaba35:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabb33;}
L1aaba40:;
ebx=M32(ebp,36);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabb33;}
L1aaba4b:;
esi=M32(ebp,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabb33;}
L1aaba56:;
if(!((i32)fr<0)){goto L1aaba6c;}
L1aaba58:;
edx=M32(ebp,28);
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*edx;
edi=edi+eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0xcu,0)=edx;
goto L1aaba72;
L1aaba6c:;
eax=M32(ebp,28);
M32(ebp-0xcu,0)=eax;
L1aaba72:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aaba8e;}
L1aaba7b:;
SG(ebx);CP(0x1aaba80)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=0x1ab1490u;
eax=M32(0x3ef6e10u,0);
goto L1aaba90;
L1aaba8e:;
edx=eax;
L1aaba90:;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aabaa8;}
L1aaba95:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae690u;
edx=0x1aad4e0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aabaa8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabab4;}
L1aabaac:;
SG(ebx);CP(0x1aabab1)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1aabab4:;
edx=M32(ebp,36);
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabad1;}
L1aababe:;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae9c0u;
eax=0x1aad050u;
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
L1aabad1:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabb2a;}
L1aabad7:;
eax=M32(ebp,8);

L1aabae0:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1aabaee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x10u,0);
esp=esp+0x18u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx;
edi=edi+M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp,20);
eax=eax+M32(ebp,16);
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
edx=M32(ebp,36);
if(((i32)fr==0)){eax=M32(ebp,16);}
M32(ebp,16)=eax;
eax=M32(ebp,12);
eax=eax+M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,8)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aabae0;}
L1aabb2a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aabb33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aabb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aabb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x29c8d20u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aabb6b)g_esp=esp;eax=f_1aaba00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aabb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aabb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x29c8fa0u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1aabb9b)g_esp=esp;eax=f_1aaba00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aabba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aabba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x10u,0)=eax;
ecx=0x1ab1490u;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabd0b;}
L1aabbc1:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabd0b;}
L1aabbcb:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabd0b;}
L1aabbd5:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabd0b;}
L1aabbe0:;
ebx=M32(ebp,36);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabd0b;}
L1aabbeb:;
esi=M32(ebp,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabd0b;}
L1aabbf6:;
ecx=M32(ebp,28);
if(!((i32)fr<0)){goto L1aabc07;}
L1aabbfb:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*ecx;
edi=edi+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
L1aabc07:;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aabc61;}
L1aabc0e:;
edx=M32(ebp,12);
M32(ebp-0x14u,0)=edx;
eax=(edx+edx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aabc59;}
L1aabc1b:;
edx=M32(ebp,20);
M32(ebp-0x4u,0)=edx;
eax=(edx+edx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aabc6d;}
L1aabc28:;
eax=(ebx*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aabc6d;}
L1aabc33:;
ebx=ebx*esi;
esi=0x1u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
goto L1aabc6d;
L1aabc59:;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
goto L1aabc6d;
L1aabc61:;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
L1aabc6d:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1aabc84(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L1aabc76:;
SG(ebx);CP(0x1aabc7b)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aabc86;
L1aabc86:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aabc9e;}
L1aabc8b:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae690u;
edx=0x1aad4e0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aabc9e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabca7;}
L1aabca2:;
SG(ebx);CP(0x1aabca7)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aabca7:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabcc3;}
L1aabcae:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
edx=0x1aae9c0u;
eax=0x1aad050u;
if(((i8)fr==0)){edx=eax;}
M32(ebp-0x8u,0)=edx;
goto L1aabcc6;
L1aabcc3:;
edx=M32(ebp-0x8u,0);
L1aabcc6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabd02;}
L1aabcca:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
L1aabcd0:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1aabcdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
esp=esp+0x18u;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,8);
ecx=M32(ebp,16);
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x4u,0);
edi=edi+M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
M32(ebp,8)=eax;
M32(ebp,16)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aabcd0;}
L1aabd02:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aabd0b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aabc84(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aabc84:;
ecx=eax;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aabc9e;}
L1aabc8b:;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae690u;
edx=0x1aad4e0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x8u,0)=ecx;
L1aabc9e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabca7;}
L1aabca2:;
SG(ebx);CP(0x1aabca7)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aabca7:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabcc3;}
L1aabcae:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
edx=0x1aae9c0u;
eax=0x1aad050u;
if(((i8)fr==0)){edx=eax;}
M32(ebp-0x8u,0)=edx;
goto L1aabcc6;
L1aabcc3:;
edx=M32(ebp-0x8u,0);
L1aabcc6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabd02;}
L1aabcca:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
L1aabcd0:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1aabcdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x18u,0);
esp=esp+0x18u;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,8);
ecx=M32(ebp,16);
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x4u,0);
edi=edi+M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
M32(ebp,8)=eax;
M32(ebp,16)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aabcd0;}
L1aabd02:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aabd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aabd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x29c8d20u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aabd4b)g_esp=esp;eax=f_1aabba0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aabd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aabd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x29c8fa0u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1aabd7b)g_esp=esp;eax=f_1aabba0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aabd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aabd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x1ab16a0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabedb;}
L1aabd9f:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabedb;}
L1aabda9:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabedb;}
L1aabdb3:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aabedb;}
L1aabdbd:;
ebx=M32(ebp,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabedb;}
L1aabdc8:;
edx=M32(ebp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabedb;}
L1aabdd3:;
esi=M32(ebp,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabedb;}
L1aabdde:;
if(!((i32)fr<0)){goto L1aabdf4;}
L1aabde0:;
ecx=M32(ebp,36);
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*ecx;
ebx=ebx+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0xcu,0)=ecx;
goto L1aabdfa;
L1aabdf4:;
eax=M32(ebp,36);
M32(ebp-0xcu,0)=eax;
L1aabdfa:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabe14;}
L1aabe03:;
SG(ebx);CP(0x1aabe08)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,44);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aabe16;
L1aabe14:;
ecx=eax;
L1aabe16:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aabe2e;}
L1aabe1b:;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae450u;
edx=0x1aad5b0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aabe2e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabe40;}
L1aabe32:;
SG(ebx);CP(0x1aabe37)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aabe42;
L1aabe40:;
ecx=eax;
L1aabe42:;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aabe5f;}
L1aabe4b:;
{u8 a=M8(ebp,44),b=0xfu;u8 r=a&b;(void)r;fr=r;}
edi=0x1aae570u;
ecx=0x1aad140u;
if(((i8)fr==0)){edi=ecx;}
M32(ebp-0x4u,0)=edi;
L1aabe5f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabe76;}
L1aabe63:;
SG(ebx);CP(0x1aabe68)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabe76;}
L1aabe71:;
SG(ebx);CP(0x1aabe76)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aabe76:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aabed2;}
L1aabe7c:;
eax=M32(ebp,8);

L1aabe80:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x29c8fa0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);CP(0x1aabe96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,28);
esp=esp+0x1cu;
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+M32(ebp-0xcu,0);
eax=M32(ebp,20);
eax=eax+M32(ebp,16);
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp,16);}
M32(ebp,16)=eax;
eax=M32(ebp,12);
eax=eax+M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,8)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aabe80;}
L1aabed2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aabedb:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aabef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aabef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
ecx=0x1ab1ae0u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac002;}
L1aabf10:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac002;}
L1aabf1b:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac002;}
L1aabf26:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aac002;}
L1aabf31:;
eax=M32(ebp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac002;}
L1aabf3c:;
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L1aabf54;}
L1aabf3f:;
esi=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,32)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*esi;
ebx=ebx+eax;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x10u,0)=esi;
goto L1aabf5a;
L1aabf54:;
eax=M32(ebp,20);
M32(ebp-0x10u,0)=eax;
L1aabf5a:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabf7a;}
L1aabf63:;
SG(ebx);CP(0x1aabf68)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,28);
ecx=0x1ab1ae0u;
M32(ebp-0xcu,0)=eax;
eax=M32(0x3ef6e10u,0);
goto L1aabf7d;
L1aabf7a:;
M32(ebp-0xcu,0)=eax;
L1aabf7d:;
{u8 a=M8(ebp-0xcu,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aabf96;}
L1aabf83:;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaead0u;
edx=0x1aad690u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aabf96:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aabfa2;}
L1aabf9a:;
SG(ebx);CP(0x1aabf9f)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1aabfa2:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,28);
if(((i32)fr==0)){goto L1aabfbe;}
L1aabfac:;
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaeb90u;
edx=0x1aad240u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aabfbe:;
esi=0;
{u32 a=M32(ebp,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aabff9;}
L1aabfc5:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29c8fa0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1aabfd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x14u;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+M32(ebp-0x10u,0);
eax=eax+edi;
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){eax=edi;}
edi=eax;
eax=M32(ebp,28);
{u32 a=esi,b=M32(ebp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aabfc5;}
L1aabff9:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aac002:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aac010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aac010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
ecx=0x1ab1ce0u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac123;}
L1aac030:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aac123;}
L1aac03a:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac123;}
L1aac045:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aac123;}
L1aac050:;
edi=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac123;}
L1aac05b:;
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L1aac072;}
L1aac05e:;
esi=M32(ebp,20);
{u32 a=edi;u32 r=0-a;edi=r;}
eax=(edi-0x1u);
eax=eax*esi;
ebx=ebx+eax;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x10u,0)=esi;
goto L1aac078;
L1aac072:;
eax=M32(ebp,20);
M32(ebp-0x10u,0)=eax;
L1aac078:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aac098;}
L1aac081:;
SG(ebx);CP(0x1aac086)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,28);
ecx=0x1ab1ce0u;
M32(ebp-0xcu,0)=eax;
eax=M32(0x3ef6e10u,0);
goto L1aac09b;
L1aac098:;
M32(ebp-0xcu,0)=eax;
L1aac09b:;
{u8 a=M8(ebp-0xcu,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aac0b4;}
L1aac0a1:;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaec50u;
edx=0x1aad750u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aac0b4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aac0c0;}
L1aac0b8:;
SG(ebx);CP(0x1aac0bd)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1aac0c0:;
edx=M32(ebp,28);
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac0dd;}
L1aac0ca:;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaed10u;
eax=0x1aad310u;
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
L1aac0dd:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aac11a;}
L1aac0e3:;
eax=M32(ebp,8);
L1aac0e6:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1aac0f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x14u;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+M32(ebp,8);
ebx=ebx+M32(ebp-0x10u,0);
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){eax=M32(ebp,8);}
edx=M32(ebp,28);
M32(ebp,8)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aac0e6;}
L1aac11a:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aac123:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aac130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x29c8d20u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aac155)g_esp=esp;eax=f_1aac010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aac160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aac181)g_esp=esp;eax=f_1aabef0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aac190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aac190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
ecx=0x1ab1ee0u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac2a2;}
L1aac1b0:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac2a2;}
L1aac1bb:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac2a2;}
L1aac1c6:;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aac2a2;}
L1aac1d1:;
eax=M32(ebp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac2a2;}
L1aac1dc:;
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L1aac1f4;}
L1aac1df:;
esi=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,32)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*esi;
ebx=ebx+eax;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x10u,0)=esi;
goto L1aac1fa;
L1aac1f4:;
eax=M32(ebp,20);
M32(ebp-0x10u,0)=eax;
L1aac1fa:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aac21a;}
L1aac203:;
SG(ebx);CP(0x1aac208)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,28);
ecx=0x1ab1ee0u;
M32(ebp-0xcu,0)=eax;
eax=M32(0x3ef6e10u,0);
goto L1aac21d;
L1aac21a:;
M32(ebp-0xcu,0)=eax;
L1aac21d:;
{u8 a=M8(ebp-0xcu,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aac236;}
L1aac223:;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaedd0u;
edx=0x1ab2540u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aac236:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aac242;}
L1aac23a:;
SG(ebx);CP(0x1aac23f)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1aac242:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,28);
if(((i32)fr==0)){goto L1aac25e;}
L1aac24c:;
{u8 a=(u8)eax,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaee90u;
edx=0x1ab25c0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aac25e:;
esi=0;
{u32 a=M32(ebp,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aac299;}
L1aac265:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29c8d20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1aac272)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x14u;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+M32(ebp-0x10u,0);
eax=eax+edi;
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){eax=edi;}
edi=eax;
eax=M32(ebp,28);
{u32 a=esi,b=M32(ebp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aac265;}
L1aac299:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aac2a2:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aac2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aac2d1)g_esp=esp;eax=f_1aac190(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aac2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aac2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
ecx=0x1ab18d0u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac415;}
L1aac300:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aac415;}
L1aac30a:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aac415;}
L1aac314:;
ebx=M32(ebp,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac415;}
L1aac31f:;
edx=M32(ebp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aac415;}
L1aac32a:;
esi=M32(ebp,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac415;}
L1aac335:;
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1aac34c;}
L1aac338:;
edi=M32(ebp,28);
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esi-0x1u);
eax=eax*edi;
ebx=ebx+eax;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x10u,0)=edi;
goto L1aac352;
L1aac34c:;
eax=M32(ebp,28);
M32(ebp-0x10u,0)=eax;
L1aac352:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aac372;}
L1aac35b:;
SG(ebx);CP(0x1aac360)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,36);
ecx=0x1ab18d0u;
M32(ebp-0xcu,0)=eax;
eax=M32(0x3ef6e10u,0);
goto L1aac375;
L1aac372:;
M32(ebp-0xcu,0)=eax;
L1aac375:;
{u8 a=M8(ebp-0xcu,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aac38e;}
L1aac37b:;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae7a0u;
edx=0x1aad3f0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L1aac38e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aac39a;}
L1aac392:;
SG(ebx);CP(0x1aac397)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1aac39a:;
edx=M32(ebp,36);
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aac3b7;}
L1aac3a4:;
{u8 a=(u8)edx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae8b0u;
eax=0x1ab2640u;
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
L1aac3b7:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aac40c;}
L1aac3bd:;
eax=M32(ebp,8);
L1aac3c0:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29c8d20u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1aac3d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x14u,0);
esp=esp+0x18u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
ebx=ebx+M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,20);
eax=eax+M32(ebp,16);
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
edx=M32(ebp,36);
if(((i32)fr==0)){eax=M32(ebp,16);}
M32(ebp,16)=eax;
eax=M32(ebp,12);
eax=eax+M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,8)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aac3c0;}
L1aac40c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aac415:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aac420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1aac447)g_esp=esp;eax=f_1aac2e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aac450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aac450:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x5=S_pcmpeqb(x5,x5);
x5=S_pslld(x5,0x18ull);
x4=MV(0x29c8b30u,0);
L1aac46d:;
x0=MV(eax,0);
x1=MV(eax,16);
x3=MV(eax,32);
eax=(eax+48);
x2=x3;
x2=S_palignr(x2,x1,8);
x2=S_pshufb(x2,x4);
x2=S_por(x2,x5);
x1=S_palignr(x1,x0,12);
x0=S_pshufb(x0,x4);
MV(edx,32)=x2;
x0=S_por(x0,x5);
x1=S_pshufb(x1,x4);
MV(edx,0)=x0;
x1=S_por(x1,x5);
x3=S_palignr(x3,x3,4);
x3=S_pshufb(x3,x4);
MV(edx,16)=x1;
x3=S_por(x3,x5);
MV(edx,48)=x3;
edx=(edx+64);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac46d;}
L1aac4d3:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aac4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aac4e0:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x5=S_pcmpeqb(x5,x5);
x5=S_pslld(x5,0x18ull);
x4=MV(0x29c87f0u,0);
L1aac4fd:;
x0=MV(eax,0);
x1=MV(eax,16);
x3=MV(eax,32);
eax=(eax+48);
x2=x3;
x2=S_palignr(x2,x1,8);
x2=S_pshufb(x2,x4);
x2=S_por(x2,x5);
x1=S_palignr(x1,x0,12);
x0=S_pshufb(x0,x4);
MV(edx,32)=x2;
x0=S_por(x0,x5);
x1=S_pshufb(x1,x4);
MV(edx,0)=x0;
x1=S_por(x1,x5);
x3=S_palignr(x3,x3,4);
x3=S_pshufb(x3,x4);
MV(edx,16)=x1;
x3=S_por(x3,x5);
MV(edx,48)=x3;
edx=(edx+64);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac4fd;}
L1aac563:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aac570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L1aac570:;
eax=0x1080108u;
x5=v_d(eax);
x5=S_pshufd(x5,x5,0);
eax=0x20802080u;
x6=v_d(eax);
x6=S_pshufd(x6,x6,0);
x3=S_pcmpeqb(x3,x3);
x3=S_psllw(x3,0xbull);
x4=S_pcmpeqb(x4,x4);
x4=S_psllw(x4,0xaull);
x4=S_psrlw(x4,0x5ull);
x7=S_pcmpeqb(x7,x7);
x7=S_psllw(x7,0x8ull);
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
edx=edx-eax;
edx=edx-eax;
L1aac5bc:;
x0=MV(eax,0);
x1=x0;
x2=x0;
x1=S_pand(x1,x3);
x2=S_psllw(x2,0xbull);
x1=S_pmulhuw(x1,x5);
x2=S_pmulhuw(x2,x5);
x1=S_psllw(x1,0x8ull);
x1=S_por(x1,x2);
x0=S_pand(x0,x4);
x0=S_pmulhuw(x0,x6);
x0=S_por(x0,x7);
x2=x1;
x1=S_punpcklbw(x1,x0);
x2=S_punpckhbw(x2,x0);
MV(edx+eax*2,0)=x1;
MV(edx+eax*2,16)=x2;
eax=(eax+16);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac5bc;}
L1aac60d:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aac610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac610:;
eax=0x1080108u;
TRAP(0x1aac615);
}
u32 f_1aac6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac6c0:;
eax=0x1080108u;
TRAP(0x1aac6c5);
}
u32 f_1aac770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aac770:;
eax=0xf0f0f0fu;
TRAP(0x1aac775);
}
u32 f_1aac7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L1aac7e0:;
eax=0x1080108u;
x5=v_d(eax);
x5=S_pshufd(x5,x5,0);
eax=0x42004200u;
x6=v_d(eax);
x6=S_pshufd(x6,x6,0);
x3=S_pcmpeqb(x3,x3);
x3=S_psllw(x3,0xbull);
x4=x3;
x4=S_psrlw(x4,0x6ull);
x7=S_pcmpeqb(x7,x7);
x7=S_psllw(x7,0x8ull);
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
edx=edx-eax;
edx=edx-eax;
L1aac827:;
x0=MV(eax,0);
x1=x0;
x2=x0;
x1=S_psllw(x1,0x1ull);
x2=S_psllw(x2,0xbull);
x1=S_pand(x1,x3);
x2=S_pmulhuw(x2,x5);
x1=S_pmulhuw(x1,x5);
x1=S_psllw(x1,0x8ull);
x1=S_por(x1,x2);
x2=x0;
x0=S_pand(x0,x4);
x2=S_psraw(x2,0x8ull);
x0=S_pmulhuw(x0,x6);
x2=S_pand(x2,x7);
x0=S_por(x0,x2);
x2=x1;
x1=S_punpcklbw(x1,x0);
x2=S_punpckhbw(x2,x0);
MV(edx+eax*2,0)=x1;
MV(edx+eax*2,16)=x2;
eax=(eax+16);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac827;}
L1aac88a:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aac890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aac890:;
eax=0xf0f0f0fu;
x4=v_d(eax);
x4=S_pshufd(x4,x4,0);
x5=x4;
x5=S_pslld(x5,0x4ull);
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
edx=edx-eax;
edx=edx-eax;
L1aac8b7:;
x0=MV(eax,0);
x2=x0;
x0=S_pand(x0,x4);
x2=S_pand(x2,x5);
x1=x0;
x3=x2;
x1=S_psllw(x1,0x4ull);
x3=S_psrlw(x3,0x4ull);
x0=S_por(x0,x1);
x2=S_por(x2,x3);
x1=x0;
x0=S_punpcklbw(x0,x2);
x1=S_punpckhbw(x1,x2);
MV(edx+eax*2,0)=x0;
MV(edx+eax*2,16)=x1;
eax=(eax+16);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac8b7;}
L1aac900:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aac910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L1aac910:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x6=MV(0x29c8a80u,0);
L1aac924:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x3=MV(eax,48);
eax=(eax+64);
x0=S_pshufb(x0,x6);
x1=S_pshufb(x1,x6);
x2=S_pshufb(x2,x6);
x3=S_pshufb(x3,x6);
x4=x1;
x1=S_psrldq(x1,4);
x4=S_pslldq(x4,12);
x5=x2;
x0=S_por(x0,x4);
x5=S_pslldq(x5,8);
MV(edx,0)=x0;
x1=S_por(x1,x5);
x2=S_psrldq(x2,8);
x3=S_pslldq(x3,4);
x2=S_por(x2,x3);
MV(edx,16)=x1;
MV(edx,32)=x2;
edx=(edx+48);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac924;}
L1aac991:;
esp+=4;SG(ecx);SG(edx);g_x5=x5;return eax;
}
u32 f_1aac9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aac9a0:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x4=MV(0x29c8880u,0);
x5=MV(0x29c8a20u,0);
L1aac9bc:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x3=MV(eax,48);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
eax=(eax+64);
x0=S_phaddw(x0,x1);
x2=S_phaddw(x2,x3);
x0=S_psrlw(x0,0x7ull);
x2=S_psrlw(x2,0x7ull);
x0=S_packuswb(x0,x2);
x0=S_paddb(x0,x5);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aac9bc;}
L1aaca0e:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aaca10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aaca10:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aaca1c);
}
u32 f_1aacaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aacaa0:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x4=MV(0x29c89d0u,0);
x5=MV(0x29c8a20u,0);
L1aacabc:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x3=MV(eax,48);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
eax=(eax+64);
x0=S_phaddw(x0,x1);
x2=S_phaddw(x2,x3);
x0=S_psrlw(x0,0x7ull);
x2=S_psrlw(x2,0x7ull);
x0=S_packuswb(x0,x2);
x0=S_paddb(x0,x5);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacabc;}
L1aacb0e:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aacb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aacb10:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x4=MV(0x29c8ae0u,0);
x5=MV(0x29c8a20u,0);
L1aacb2c:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x3=MV(eax,48);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
eax=(eax+64);
x0=S_phaddw(x0,x1);
x2=S_phaddw(x2,x3);
x0=S_psrlw(x0,0x7ull);
x2=S_psrlw(x2,0x7ull);
x0=S_packuswb(x0,x2);
x0=S_paddb(x0,x5);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacb2c;}
L1aacb7e:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aacb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aacb80:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x4=MV(0x29c8a90u,0);
x5=MV(0x29c8a20u,0);
L1aacb9c:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x3=MV(eax,48);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
eax=(eax+64);
x0=S_phaddw(x0,x1);
x2=S_phaddw(x2,x3);
x0=S_psrlw(x0,0x7ull);
x2=S_psrlw(x2,0x7ull);
x0=S_packuswb(x0,x2);
x0=S_paddb(x0,x5);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacb9c;}
L1aacbee:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aacbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1aacbf0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
x5=MV(0x29c8860u,0);
x6=MV(0x29c8910u,0);
x7=MV(0x29c8820u,0);
edi=edi-edx;
L1aacc20:;
x0=MV(eax,0);
x4=MV(eax+esi,0);
x0=S_pavgb(x0,x4);
x1=MV(eax,16);
x4=MV(eax+esi,16);
x1=S_pavgb(x1,x4);
x2=MV(eax,32);
x4=MV(eax+esi,32);
x2=S_pavgb(x2,x4);
x3=MV(eax,48);
x4=MV(eax+esi,48);
x3=S_pavgb(x3,x4);
eax=(eax+64);
x4=x0;
x0=S_shufps(x0,x1,136);
x4=S_shufps(x4,x1,221);
x0=S_pavgb(x0,x4);
x4=x2;
x2=S_shufps(x2,x3,136);
x4=S_shufps(x4,x3,221);
x2=S_pavgb(x2,x4);
x1=x0;
x3=x2;
x0=S_pmaddubsw(x0,x7);
x2=S_pmaddubsw(x2,x7);
x1=S_pmaddubsw(x1,x6);
x3=S_pmaddubsw(x3,x6);
x0=S_phaddw(x0,x2);
x1=S_phaddw(x1,x3);
x0=S_psraw(x0,0x8ull);
x1=S_psraw(x1,0x8ull);
x0=S_packsswb(x0,x1);
x0=S_paddb(x0,x5);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_hi64(x0);
edx=(edx+8);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacc20;}
L1aaccc8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aaccd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aaccd0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
TRAP(0x1aacce6);
}
u32 f_1aacdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1aacdb0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
x5=MV(0x29c8860u,0);
x6=MV(0x29c88a0u,0);
x7=MV(0x29c8940u,0);
edi=edi-edx;
L1aacde0:;
x0=MV(eax,0);
x4=MV(eax+esi,0);
x0=S_pavgb(x0,x4);
x1=MV(eax,16);
x4=MV(eax+esi,16);
x1=S_pavgb(x1,x4);
x2=MV(eax,32);
x4=MV(eax+esi,32);
x2=S_pavgb(x2,x4);
x3=MV(eax,48);
x4=MV(eax+esi,48);
x3=S_pavgb(x3,x4);
eax=(eax+64);
x4=x0;
x0=S_shufps(x0,x1,136);
x4=S_shufps(x4,x1,221);
x0=S_pavgb(x0,x4);
x4=x2;
x2=S_shufps(x2,x3,136);
x4=S_shufps(x4,x3,221);
x2=S_pavgb(x2,x4);
x1=x0;
x3=x2;
x0=S_pmaddubsw(x0,x7);
x2=S_pmaddubsw(x2,x7);
x1=S_pmaddubsw(x1,x6);
x3=S_pmaddubsw(x3,x6);
x0=S_phaddw(x0,x2);
x1=S_phaddw(x1,x3);
x0=S_psraw(x0,0x8ull);
x1=S_psraw(x1,0x8ull);
x0=S_packsswb(x0,x1);
x0=S_paddb(x0,x5);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_hi64(x0);
edx=(edx+8);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacde0;}
L1aace88:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aace90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1aace90:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
x5=MV(0x29c8860u,0);
x6=MV(0x29c8800u,0);
x7=MV(0x29c8810u,0);
edi=edi-edx;
L1aacec0:;
x0=MV(eax,0);
x4=MV(eax+esi,0);
x0=S_pavgb(x0,x4);
x1=MV(eax,16);
x4=MV(eax+esi,16);
x1=S_pavgb(x1,x4);
x2=MV(eax,32);
x4=MV(eax+esi,32);
x2=S_pavgb(x2,x4);
x3=MV(eax,48);
x4=MV(eax+esi,48);
x3=S_pavgb(x3,x4);
eax=(eax+64);
x4=x0;
x0=S_shufps(x0,x1,136);
x4=S_shufps(x4,x1,221);
x0=S_pavgb(x0,x4);
x4=x2;
x2=S_shufps(x2,x3,136);
x4=S_shufps(x4,x3,221);
x2=S_pavgb(x2,x4);
x1=x0;
x3=x2;
x0=S_pmaddubsw(x0,x7);
x2=S_pmaddubsw(x2,x7);
x1=S_pmaddubsw(x1,x6);
x3=S_pmaddubsw(x3,x6);
x0=S_phaddw(x0,x2);
x1=S_phaddw(x1,x3);
x0=S_psraw(x0,0x8ull);
x1=S_psraw(x1,0x8ull);
x0=S_packsswb(x0,x1);
x0=S_paddb(x0,x5);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_hi64(x0);
edx=(edx+8);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacec0;}
L1aacf68:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aacf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1aacf70:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
x5=MV(0x29c8860u,0);
x6=MV(0x29c88b0u,0);
x7=MV(0x29c88d0u,0);
edi=edi-edx;
L1aacfa0:;
x0=MV(eax,0);
x4=MV(eax+esi,0);
x0=S_pavgb(x0,x4);
x1=MV(eax,16);
x4=MV(eax+esi,16);
x1=S_pavgb(x1,x4);
x2=MV(eax,32);
x4=MV(eax+esi,32);
x2=S_pavgb(x2,x4);
x3=MV(eax,48);
x4=MV(eax+esi,48);
x3=S_pavgb(x3,x4);
eax=(eax+64);
x4=x0;
x0=S_shufps(x0,x1,136);
x4=S_shufps(x4,x1,221);
x0=S_pavgb(x0,x4);
x4=x2;
x2=S_shufps(x2,x3,136);
x4=S_shufps(x4,x3,221);
x2=S_pavgb(x2,x4);
x1=x0;
x3=x2;
x0=S_pmaddubsw(x0,x7);
x2=S_pmaddubsw(x2,x7);
x1=S_pmaddubsw(x1,x6);
x3=S_pmaddubsw(x3,x6);
x0=S_phaddw(x0,x2);
x1=S_phaddw(x1,x3);
x0=S_psraw(x0,0x8ull);
x1=S_psraw(x1,0x8ull);
x0=S_packsswb(x0,x1);
x0=S_paddb(x0,x5);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_hi64(x0);
edx=(edx+8);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aacfa0;}
L1aad048:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aad050:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,16);
esi=M32(esp,20);
edi=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
ecx=M32(esp,36);
edi=edi-esi;
TRAP(0x1aad06d);
}
u32 f_1aad140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aad140:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
esi=M32(esp,24);
edi=M32(esp,28);
ebp=M32(esp,32);
edx=M32(esp,36);
ebx=M32(esp,40);
ecx=M32(esp,44);
edi=edi-esi;
TRAP(0x1aad162);
}
u32 f_1aad240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aad240:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ebx=M32(esp,24);
ecx=M32(esp,28);
TRAP(0x1aad256);
}
u32 f_1aad310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aad310:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ebx=M32(esp,24);
ecx=M32(esp,28);
TRAP(0x1aad326);
}
u32 f_1aad3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L1aad3f0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,16);
esi=M32(esp,20);
edi=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
ecx=M32(esp,36);
edi=edi-esi;
x5=MV(0x29c8830u,0);
x6=MV(0x29c8a80u,0);
L1aad41d:;
x3=v_d(M32(esi,0));
x1=v_d(M32(esi+edi,0));
esi=(esi+4);
x3=S_punpcklbw(x3,x1);
x3=S_punpcklwd(x3,x3);
x4=v_q(M64(eax,0));
x4=S_punpcklbw(x4,x4);
eax=(eax+8);
x3=S_psubb(x3,MV(0x29c8860u,0));
x4=S_pmulhuw(x4,MV(ebx,96));
x0=MV(ebx,0);
x1=MV(ebx,32);
x2=MV(ebx,64);
x0=S_pmaddubsw(x0,x3);
x1=S_pmaddubsw(x1,x3);
x2=S_pmaddubsw(x2,x3);
x3=MV(ebx,128);
x4=S_paddw(x4,x3);
x0=S_paddsw(x0,x4);
x2=S_paddsw(x2,x4);
x4=S_psubsw(x4,x1);
x1=x4;
x0=S_psraw(x0,0x6ull);
x1=S_psraw(x1,0x6ull);
x2=S_psraw(x2,0x6ull);
x0=S_packuswb(x0,x0);
x1=S_packuswb(x1,x1);
x2=S_packuswb(x2,x2);
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x2);
x1=x0;
x0=S_punpcklwd(x0,x2);
x1=S_punpckhwd(x1,x2);
x0=S_pshufb(x0,x5);
x1=S_pshufb(x1,x6);
x1=S_palignr(x1,x0,12);
M64(edx,0)=v_lo64(x0);
MV(edx,8)=x1;
edx=(edx+24);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad41d;}
L1aad4d6:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aad4e0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,16);
esi=M32(esp,20);
edi=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
ecx=M32(esp,36);
edi=edi-esi;
x5=S_pcmpeqb(x5,x5);
L1aad501:;
x3=v_d(M32(esi,0));
x1=v_d(M32(esi+edi,0));
esi=(esi+4);
x3=S_punpcklbw(x3,x1);
x3=S_punpcklwd(x3,x3);
x4=v_q(M64(eax,0));
x4=S_punpcklbw(x4,x4);
eax=(eax+8);
x3=S_psubb(x3,MV(0x29c8860u,0));
x4=S_pmulhuw(x4,MV(ebx,96));
x0=MV(ebx,0);
x1=MV(ebx,32);
x2=MV(ebx,64);
x0=S_pmaddubsw(x0,x3);
x1=S_pmaddubsw(x1,x3);
x2=S_pmaddubsw(x2,x3);
x3=MV(ebx,128);
x4=S_paddw(x4,x3);
x0=S_paddsw(x0,x4);
x2=S_paddsw(x2,x4);
x4=S_psubsw(x4,x1);
x1=x4;
x0=S_psraw(x0,0x6ull);
x1=S_psraw(x1,0x6ull);
x2=S_psraw(x2,0x6ull);
x0=S_packuswb(x0,x0);
x1=S_packuswb(x1,x1);
x2=S_packuswb(x2,x2);
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x5);
x1=x0;
x0=S_punpcklwd(x0,x2);
x1=S_punpckhwd(x1,x2);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad501;}
L1aad5aa:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aad5b0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
esi=M32(esp,24);
edi=M32(esp,28);
ebp=M32(esp,32);
edx=M32(esp,36);
ebx=M32(esp,40);
ecx=M32(esp,44);
edi=edi-esi;
L1aad5d2:;
x3=v_d(M32(esi,0));
x1=v_d(M32(esi+edi,0));
esi=(esi+4);
x3=S_punpcklbw(x3,x1);
x3=S_punpcklwd(x3,x3);
x4=v_q(M64(eax,0));
x4=S_punpcklbw(x4,x4);
eax=(eax+8);
x5=v_q(M64(ebp,0));
ebp=(ebp+8);
x3=S_psubb(x3,MV(0x29c8860u,0));
x4=S_pmulhuw(x4,MV(ebx,96));
x0=MV(ebx,0);
x1=MV(ebx,32);
x2=MV(ebx,64);
x0=S_pmaddubsw(x0,x3);
x1=S_pmaddubsw(x1,x3);
x2=S_pmaddubsw(x2,x3);
x3=MV(ebx,128);
x4=S_paddw(x4,x3);
x0=S_paddsw(x0,x4);
x2=S_paddsw(x2,x4);
x4=S_psubsw(x4,x1);
x1=x4;
x0=S_psraw(x0,0x6ull);
x1=S_psraw(x1,0x6ull);
x2=S_psraw(x2,0x6ull);
x0=S_packuswb(x0,x0);
x1=S_packuswb(x1,x1);
x2=S_packuswb(x2,x2);
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x5);
x1=x0;
x0=S_punpcklwd(x0,x2);
x1=S_punpckhwd(x1,x2);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad5d2;}
L1aad683:;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aad690:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ebx=M32(esp,24);
ecx=M32(esp,28);
x5=S_pcmpeqb(x5,x5);
L1aad6aa:;
x3=v_q(M64(esi,0));
esi=(esi+8);
x3=S_punpcklwd(x3,x3);
x4=v_q(M64(eax,0));
x4=S_punpcklbw(x4,x4);
eax=(eax+8);
x3=S_psubb(x3,MV(0x29c8860u,0));
x4=S_pmulhuw(x4,MV(ebx,96));
x0=MV(ebx,0);
x1=MV(ebx,32);
x2=MV(ebx,64);
x0=S_pmaddubsw(x0,x3);
x1=S_pmaddubsw(x1,x3);
x2=S_pmaddubsw(x2,x3);
x3=MV(ebx,128);
x4=S_paddw(x4,x3);
x0=S_paddsw(x0,x4);
x2=S_paddsw(x2,x4);
x4=S_psubsw(x4,x1);
x1=x4;
x0=S_psraw(x0,0x6ull);
x1=S_psraw(x1,0x6ull);
x2=S_psraw(x2,0x6ull);
x0=S_packuswb(x0,x0);
x1=S_packuswb(x1,x1);
x2=S_packuswb(x2,x2);
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x5);
x1=x0;
x0=S_punpcklwd(x0,x2);
x1=S_punpckhwd(x1,x2);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad6aa;}
L1aad74a:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aad750:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ebx=M32(esp,24);
ecx=M32(esp,28);
x5=S_pcmpeqb(x5,x5);
L1aad76a:;
x3=v_q(M64(esi,0));
esi=(esi+8);
x3=S_pshufb(x3,MV(0x29c8960u,0));
x4=v_q(M64(eax,0));
x4=S_punpcklbw(x4,x4);
eax=(eax+8);
x3=S_psubb(x3,MV(0x29c8860u,0));
x4=S_pmulhuw(x4,MV(ebx,96));
x0=MV(ebx,0);
x1=MV(ebx,32);
x2=MV(ebx,64);
x0=S_pmaddubsw(x0,x3);
x1=S_pmaddubsw(x1,x3);
x2=S_pmaddubsw(x2,x3);
x3=MV(ebx,128);
x4=S_paddw(x4,x3);
x0=S_paddsw(x0,x4);
x2=S_paddsw(x2,x4);
x4=S_psubsw(x4,x1);
x1=x4;
x0=S_psraw(x0,0x6ull);
x1=S_psraw(x1,0x6ull);
x2=S_psraw(x2,0x6ull);
x0=S_packuswb(x0,x0);
x1=S_packuswb(x1,x1);
x2=S_packuswb(x2,x2);
x0=S_punpcklbw(x0,x1);
x2=S_punpcklbw(x2,x5);
x1=x0;
x0=S_punpcklwd(x0,x2);
x1=S_punpckhwd(x1,x2);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad76a;}
L1aad80f:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aad820:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x5=MV(0x29c89f0u,0);
L1aad834:;
x0=MV(eax+ecx-0x10u,0);
x0=S_pshufb(x0,x5);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad834;}
L1aad84b:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aad850:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aad85c);
}
u32 f_1aad890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1aad890:;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,8);
edx=M32(esp,12);
edi=M32(esp,16);
ecx=M32(esp,20);
x1=MV(0x29c8ad0u,0);
eax=(eax+ecx*2-0x10u);
edi=edi-edx;
L1aad8af:;
x0=MV(eax,0);
eax=(eax-0x10u);
x0=S_pshufb(x0,x1);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_hi64(x0);
edx=(edx+8);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad8af;}
L1aad8cc:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aad8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aad8d0:;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,8);
edx=M32(esp,12);
edi=M32(esp,16);
ecx=M32(esp,20);
x5=S_pcmpeqb(x5,x5);
x5=S_psrlw(x5,0x8ull);
edi=edi-edx;
L1aad8ec:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x2=x0;
x3=x1;
x0=S_pand(x0,x5);
x1=S_pand(x1,x5);
x0=S_packuswb(x0,x1);
x2=S_psrlw(x2,0x8ull);
x3=S_psrlw(x3,0x8ull);
x2=S_packuswb(x2,x3);
MV(edx,0)=x0;
MV(edx+edi,0)=x2;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad8ec;}
L1aad92b:;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aad930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aad930:;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,8);
edx=M32(esp,12);
edi=M32(esp,16);
ecx=M32(esp,20);
TRAP(0x1aad941);
}
u32 f_1aad9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aad9a0:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
{u32 a=eax,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aad9d9;}
L1aad9b3:;
{u32 a=edx,b=0xfu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aad9d9;}
L1aad9bb:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x20u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad9bb;}
L1aad9d8:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1aad9d9:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x20u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aad9d9;}
L1aad9f6:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aada00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aada00:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aada0c);
}
u32 f_1aada30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L1aada30:;
eax=esi;
edx=edi;
esi=M32(esp,4);
edi=M32(esp,8);
ecx=M32(esp,12);
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
edi=edx;
esi=eax;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aada50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1aada50:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
L1aada5c:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_psrld(x0,0x18ull);
x1=S_psrld(x1,0x18ull);
x0=S_packssdw(x0,x1);
x0=S_packuswb(x0,x0);
M64(edx,0)=v_lo64(x0);
edx=(edx+8);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aada5c;}
L1aada86:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aada90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aada90:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aada9c);
}
u32 f_1aadb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aadb00:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x0=S_pcmpeqb(x0,x0);
x0=S_pslld(x0,0x18ull);
x1=S_pcmpeqb(x1,x1);
x1=S_psrld(x1,0x8ull);
L1aadb1e:;
x2=v_q(M64(eax,0));
eax=(eax+8);
x2=S_punpcklbw(x2,x2);
x3=S_punpckhwd(x3,x2);
x2=S_punpcklwd(x2,x2);
x4=MV(edx,0);
x5=MV(edx,16);
x2=S_pand(x2,x0);
x3=S_pand(x3,x0);
x4=S_pand(x4,x1);
x5=S_pand(x5,x1);
x2=S_por(x2,x4);
x3=S_por(x3,x5);
MV(edx,0)=x2;
MV(edx,16)=x3;
edx=(edx+32);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aadb1e;}
L1aadb63:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aadb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aadb70:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aadb7c);
}
u32 f_1aadbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L1aadbc0:;
eax=M8(esp,8);
edx=0x1010101u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edi;
edi=M32(esp,4);
ecx=M32(esp,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=edx;
esp+=4;g_esp=esp;SG(ecx);SG(edx);SG(edi);return eax;
}
u32 f_1aadbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L1aadbe0:;
edx=edi;
edi=M32(esp,4);
eax=M32(esp,8);
ecx=M32(esp,12);
rep_stos1(edi,eax,ecx,df);if(df)edi-=ecx*1;else edi+=ecx*1;ecx=0;
edi=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aadc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aadc00:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aadc0c);
}
u32 f_1aadc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aadc50:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
TRAP(0x1aadc66);
}
u32 f_1aadce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aadce0:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1aadcec);
}
u32 f_1aadd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aadd20:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
TRAP(0x1aadd36);
}
u32 f_1aaddb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aaddb0:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x5=S_pcmpeqb(x5,x5);
x5=S_psrlw(x5,0x8ull);
L1aaddc5:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_pand(x0,x5);
x1=S_pand(x1,x5);
x0=S_packuswb(x0,x1);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aaddc5;}
L1aadde9:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aaddf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aaddf0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
x5=S_pcmpeqb(x5,x5);
x5=S_psrlw(x5,0x8ull);
edi=edi-edx;
L1aade11:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax+esi,0);
x3=MV(eax+esi,16);
eax=(eax+32);
x0=S_pavgb(x0,x2);
x1=S_pavgb(x1,x3);
x0=S_psrlw(x0,0x8ull);
x1=S_psrlw(x1,0x8ull);
x0=S_packuswb(x0,x1);
x1=x0;
x0=S_pand(x0,x5);
x0=S_packuswb(x0,x0);
x1=S_psrlw(x1,0x8ull);
x1=S_packuswb(x1,x1);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_lo64(x1);
edx=(edx+8);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aade11;}
L1aade64:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aade70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1aade70:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
L1aade7c:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_psrlw(x0,0x8ull);
x1=S_psrlw(x1,0x8ull);
x0=S_packuswb(x0,x1);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aade7c;}
L1aadea2:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aadeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1aadeb0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
edi=M32(esp,24);
ecx=M32(esp,28);
x5=S_pcmpeqb(x5,x5);
x5=S_psrlw(x5,0x8ull);
edi=edi-edx;
L1aaded1:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax+esi,0);
x3=MV(eax+esi,16);
eax=(eax+32);
x0=S_pavgb(x0,x2);
x1=S_pavgb(x1,x3);
x0=S_pand(x0,x5);
x1=S_pand(x1,x5);
x0=S_packuswb(x0,x1);
x1=x0;
x0=S_pand(x0,x5);
x0=S_packuswb(x0,x0);
x1=S_psrlw(x1,0x8ull);
x1=S_packuswb(x1,x1);
M64(edx,0)=v_lo64(x0);
M64(edx+edi,0)=v_lo64(x1);
edx=(edx+8);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aaded1;}
L1aadf22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aadf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 df=0;
L1aadf30:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ecx=M32(esp,24);
eax=M32(esp,28);
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aadfe2;}
L1aadf4f:;
edi=edi-esi;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aadfca;}
L1aadf58:;
TRAP(0x1aadf58);
L1aadfca:;
TRAP(0x1aadfca);
L1aadfe2:;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
TRAP(0x1aadfe6);
}
u32 f_1aadff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1aadff0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ecx=M32(esp,24);
eax=M32(esp,28);
edi=edi-esi;
{u32 a=eax,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aae0b2;}
L1aae011:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aae096;}
L1aae018:;
x0=v_d(eax);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+0x100u;
x5=v_d(eax);
x5=S_punpcklbw(x5,x0);
x5=S_punpcklwd(x5,x5);
x5=S_pshufd(x5,x5,0);
eax=0x80808080u;
x4=v_d(eax);
x4=S_pshufd(x4,x4,0);
L1aae042:;
x0=MV(esi,0);
x2=MV(esi+edx,0);
x1=x0;
x0=S_punpcklbw(x0,x2);
x1=S_punpckhbw(x1,x2);
x0=S_psubb(x0,x4);
x1=S_psubb(x1,x4);
x2=x5;
x3=x5;
x2=S_pmaddubsw(x2,x0);
x3=S_pmaddubsw(x3,x1);
x2=S_paddw(x2,x4);
x3=S_paddw(x3,x4);
x2=S_psrlw(x2,0x8ull);
x3=S_psrlw(x3,0x8ull);
x2=S_packuswb(x2,x3);
MV(esi+edi,0)=x2;
esi=(esi+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aae042;}
L1aae094:;
goto L1aae0c3;
L1aae096:;
x0=MV(esi,0);
x1=MV(esi+edx,0);
x0=S_pavgb(x0,x1);
MV(esi+edi,0)=x0;
esi=(esi+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aae096;}
L1aae0b0:;
goto L1aae0c3;
L1aae0b2:;
x0=MV(esi,0);
MV(esi+edi,0)=x0;
esi=(esi+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aae0b2;}
L1aae0c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1aae0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1aae0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=esi;
ebx=ebx&0x7u;
esi=esi-ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aae0fa;}
L1aae0e7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aae0f7)g_esp=esp;eax=f_1aae180(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L1aae0fa:;
eax=esi;
eax=eax*edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=eax+M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aae113)g_esp=esp;eax=f_1ab26c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1aae120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0x7u;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aae154;}
L1aae13a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aae14e)g_esp=esp;eax=f_1aae2b0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x1cu;
L1aae154:;
eax=esi;
eax=eax*ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=eax+M32(ebp,24);
esp-=4;M32(esp,0)=eax;
eax=esi;
eax=eax*ecx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0x1aae178)g_esp=esp;eax=f_1ab2750(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1aae180:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,16);
edi=M32(esp,20);
edx=M32(esp,24);
esi=M32(esp,28);
ecx=M32(esp,32);

L1aae198:;
x0=v_q(M64(eax,0));
ebp=(eax+8);
x1=v_q(M64(eax+edi,0));
eax=(eax+edi*2);
x0=S_punpcklbw(x0,x1);
x2=v_q(M64(eax,0));
x1=x0;
x1=S_palignr(x1,x1,8);
x3=v_q(M64(eax+edi,0));
eax=(eax+edi*2);
x2=S_punpcklbw(x2,x3);
x3=x2;
x4=v_q(M64(eax,0));
x3=S_palignr(x3,x3,8);
x5=v_q(M64(eax+edi,0));
x4=S_punpcklbw(x4,x5);
eax=(eax+edi*2);
x5=x4;
x6=v_q(M64(eax,0));
x5=S_palignr(x5,x5,8);
x7=v_q(M64(eax+edi,0));
x6=S_punpcklbw(x6,x7);
eax=ebp;
x7=x6;
x7=S_palignr(x7,x7,8);
x0=S_punpcklwd(x0,x2);
x1=S_punpcklwd(x1,x3);
x2=x0;
x3=x1;
x2=S_palignr(x2,x2,8);
x3=S_palignr(x3,x3,8);
x4=S_punpcklwd(x4,x6);
x5=S_punpcklwd(x5,x7);
x6=x4;
x7=x5;
x6=S_palignr(x6,x6,8);
x7=S_palignr(x7,x7,8);
x0=S_punpckldq(x0,x4);
M64(edx,0)=v_lo64(x0);
x4=x0;
x4=S_palignr(x4,x4,8);
M64(edx+esi,0)=v_lo64(x4);
edx=(edx+esi*2);
x2=S_punpckldq(x2,x6);
x6=x2;
x6=S_palignr(x6,x6,8);
M64(edx,0)=v_lo64(x2);
x1=S_punpckldq(x1,x5);
M64(edx+esi,0)=v_lo64(x6);
edx=(edx+esi*2);
x5=x1;
M64(edx,0)=v_lo64(x1);
x5=S_palignr(x5,x5,8);
x3=S_punpckldq(x3,x7);
M64(edx+esi,0)=v_lo64(x5);
edx=(edx+esi*2);
M64(edx,0)=v_lo64(x3);
x7=x3;
x7=S_palignr(x7,x7,8);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M64(edx+esi,0)=v_lo64(x7);
edx=(edx+esi*2);
if(((i32)fa>(i32)fb)){goto L1aae198;}
L1aae2ab:;
ebp=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1aae2b0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
edi=M32(esp,24);
edx=M32(esp,28);
esi=M32(esp,32);
ebx=M32(esp,36);
ebp=M32(esp,40);
ecx=esp;
esp=esp-0x14u;
esp=esp&0xfffffff0u;
M32(esp,16)=ecx;
ecx=M32(ecx,44);

L1aae2dc:;
x0=MV(eax,0);
x1=MV(eax+edi,0);
eax=(eax+edi*2);
x7=x0;
x0=S_punpcklbw(x0,x1);
x7=S_punpckhbw(x7,x1);
x1=x7;
x2=MV(eax,0);
x3=MV(eax+edi,0);
eax=(eax+edi*2);
x7=x2;
x2=S_punpcklbw(x2,x3);
x7=S_punpckhbw(x7,x3);
x3=x7;
x4=MV(eax,0);
x5=MV(eax+edi,0);
eax=(eax+edi*2);
x7=x4;
x4=S_punpcklbw(x4,x5);
x7=S_punpckhbw(x7,x5);
x5=x7;
x6=MV(eax,0);
x7=MV(eax+edi,0);
eax=(eax+edi*2);
MV(esp,0)=x5;
{u32 a=edi;u32 r=0-a;edi=r;}
x5=x6;
x6=S_punpcklbw(x6,x7);
x5=S_punpckhbw(x5,x7);
x7=x5;
eax=(eax+edi*8+16);
{u32 a=edi;u32 r=0-a;edi=r;}
x5=x0;
x0=S_punpcklwd(x0,x2);
x5=S_punpckhwd(x5,x2);
x2=x5;
x5=x1;
x1=S_punpcklwd(x1,x3);
x5=S_punpckhwd(x5,x3);
x3=x5;
x5=x4;
x4=S_punpcklwd(x4,x6);
x5=S_punpckhwd(x5,x6);
x6=x5;
x5=MV(esp,0);
MV(esp,0)=x6;
x6=x5;
x5=S_punpcklwd(x5,x7);
x6=S_punpckhwd(x6,x7);
x7=x6;
x6=x0;
x0=S_punpckldq(x0,x4);
x6=S_punpckhdq(x6,x4);
x4=x6;
x6=MV(esp,0);
M64(edx,0)=v_lo64(x0);
M64(ebx,0)=v_hi64(x0);
M64(edx+esi,0)=v_lo64(x4);
edx=(edx+esi*2);
M64(ebx+ebp,0)=v_hi64(x4);
ebx=(ebx+ebp*2);
x0=x2;
x2=S_punpckldq(x2,x6);
M64(edx,0)=v_lo64(x2);
M64(ebx,0)=v_hi64(x2);
x0=S_punpckhdq(x0,x6);
M64(edx+esi,0)=v_lo64(x0);
edx=(edx+esi*2);
M64(ebx+ebp,0)=v_hi64(x0);
ebx=(ebx+ebp*2);
x0=x1;
x1=S_punpckldq(x1,x5);
M64(edx,0)=v_lo64(x1);
M64(ebx,0)=v_hi64(x1);
x0=S_punpckhdq(x0,x5);
M64(edx+esi,0)=v_lo64(x0);
edx=(edx+esi*2);
M64(ebx+ebp,0)=v_hi64(x0);
ebx=(ebx+ebp*2);
x0=x3;
x3=S_punpckldq(x3,x7);
M64(edx,0)=v_lo64(x3);
M64(ebx,0)=v_hi64(x3);
x0=S_punpckhdq(x0,x7);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M64(edx+esi,0)=v_lo64(x0);
edx=(edx+esi*2);
M64(ebx+ebp,0)=v_hi64(x0);
ebx=(ebx+ebp*2);
if(((i32)fa>(i32)fb)){goto L1aae2dc;}
L1aae445:;
esp=M32(esp,16);
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aae450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aae46f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,32);
esp=esp+0xcu;
esi=M32(ebp,32);
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(esp,24)=edi;
M32(esp,28)=esi;
if(((i32)fr<=0)){goto L1aae4a3;}
L1aae488:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aae4a0)g_esp=esp;eax=f_1aad5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
L1aae4a3:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aae4b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
CP(0x1aae4ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
CP(0x1aae4de)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
esi=M32(esp,68);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+268);
esp-=4;M32(esp,0)=eax;
CP(0x1aae4f9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x30u;
{u8 a=M8(ebp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aae51a;}
L1aae502:;
eax=M8(esp+edi,95);
M8(esp+edi,96)=(u8)eax;
eax=M8(esp+edi,159);
M8(esp+edi,160)=(u8)eax;
L1aae51a:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+236);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x1aae546)g_esp=esp;eax=f_1aad5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,52);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aae562)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aae570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aae58f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,32);
esp=esp+0xcu;
esi=M32(ebp,32);
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(esp,24)=edi;
M32(esp,28)=esi;
if(((i32)fr<=0)){goto L1aae5c3;}
L1aae5a8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aae5c0)g_esp=esp;eax=f_1aad140(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aae5c0);
L1aae5c3:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aae5d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
CP(0x1aae5ea)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
CP(0x1aae5fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
esi=M32(esp,68);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+268);
esp-=4;M32(esp,0)=eax;
CP(0x1aae619)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x30u;
{u8 a=M8(ebp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aae63a;}
L1aae622:;
eax=M8(esp+edi,95);
M8(esp+edi,96)=(u8)eax;
eax=M8(esp+edi,159);
M8(esp+edi,160)=(u8)eax;
L1aae63a:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+236);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x1aae666)g_esp=esp;eax=f_1aad140(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aae666);
}
u32 f_1aae690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aae690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x180u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aae6af)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,28);
esp=esp+0xcu;
esi=M32(ebp,28);
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(esp,24)=edi;
M32(esp,28)=esi;
if(((i32)fr<=0)){goto L1aae6e0;}
L1aae6c8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aae6dd)g_esp=esp;eax=f_1aad4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L1aae6e0:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aae6f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aae70a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
CP(0x1aae71e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aae745;}
L1aae727:;
eax=M8(esp+edi,159);
M8(esp+edi,160)=(u8)eax;
eax=M8(esp+edi,287);
M8(esp+edi,288)=(u8)eax;
L1aae745:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+424);
esp-=4;M32(esp,0)=eax;
eax=(esp+300);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aae76c)g_esp=esp;eax=f_1aad4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,48);
ecx=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,60);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aae78c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aae7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x180u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aae7bf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,28);
esp=esp+0xcu;
esi=M32(ebp,28);
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(esp,24)=edi;
M32(esp,28)=esi;
if(((i32)fr<=0)){goto L1aae7f0;}
L1aae7d8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aae7ed)g_esp=esp;eax=f_1aad3f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L1aae7f0:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aae801)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aae81a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
CP(0x1aae82e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aae855;}
L1aae837:;
eax=M8(esp+edi,159);
M8(esp+edi,160)=(u8)eax;
eax=M8(esp+edi,287);
M8(esp+edi,288)=(u8)eax;
L1aae855:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+424);
esp-=4;M32(esp,0)=eax;
eax=(esp+300);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aae87c)g_esp=esp;eax=f_1aad3f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,48);
ecx=M32(esp,52);
eax=(eax+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=(eax+ecx*2);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1aae89e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aae8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x180u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aae8cf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,28);
esp=esp+0xcu;
esi=M32(ebp,28);
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(esp,24)=edi;
M32(esp,28)=esi;
if(((i32)fr<=0)){goto L1aae900;}
L1aae8e8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aae8fd)g_esp=esp;eax=f_1ab2640(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L1aae900:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aae911)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aae92a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
CP(0x1aae93e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aae965;}
L1aae947:;
eax=M8(esp+edi,159);
M8(esp+edi,160)=(u8)eax;
eax=M8(esp+edi,287);
M8(esp+edi,288)=(u8)eax;
L1aae965:;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+424);
esp-=4;M32(esp,0)=eax;
eax=(esp+300);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aae98c)g_esp=esp;eax=f_1ab2640(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,48);
ecx=M32(esp,52);
eax=(eax+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=(eax+ecx*2);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1aae9ae)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aae9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aae9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x180u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aae9df)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,28);
esp=esp+0xcu;
esi=M32(ebp,28);
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
M32(esp,24)=edi;
M32(esp,28)=esi;
if(((i32)fr<=0)){goto L1aaea10;}
L1aae9f8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaea0d)g_esp=esp;eax=f_1aad050(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaea0d);
L1aaea10:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaea21)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaea3a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
CP(0x1aaea4e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aaea75;}
L1aaea57:;
eax=M8(esp+edi,159);
M8(esp+edi,160)=(u8)eax;
eax=M8(esp+edi,287);
M8(esp+edi,288)=(u8)eax;
L1aaea75:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+424);
esp-=4;M32(esp,0)=eax;
eax=(esp+300);
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaea9c)g_esp=esp;eax=f_1aad050(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaea9c);
}
u32 f_1aaead0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaead0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaeaef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaeb14;}
L1aaeaff:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaeb11)g_esp=esp;eax=f_1aad690(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1aaeb14:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaeb25)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(edi+1);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaeb44)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaeb63)g_esp=esp;eax=f_1aad690(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaeb7f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x38u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaeb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaeb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaebaf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaebd4;}
L1aaebbf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaebd1)g_esp=esp;eax=f_1aad240(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaebd1);
L1aaebd4:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaebe5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(edi+1);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaec04)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x1aaec23)g_esp=esp;eax=f_1aad240(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaec23);
}
u32 f_1aaec50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaec50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaec6f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaec94;}
L1aaec7f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaec91)g_esp=esp;eax=f_1aad750(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1aaec94:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaeca5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(edi+1);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaecc4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaece3)g_esp=esp;eax=f_1aad750(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaecff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x38u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaed10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaed2f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaed54;}
L1aaed3f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaed51)g_esp=esp;eax=f_1aad310(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaed51);
L1aaed54:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaed65)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(edi+1);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaed84)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x1aaeda3)g_esp=esp;eax=f_1aad310(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaeda3);
}
u32 f_1aaedd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaedd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaedef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaee14;}
L1aaedff:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaee11)g_esp=esp;eax=f_1ab2540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1aaee14:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaee25)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(edi+1);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaee44)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaee63)g_esp=esp;eax=f_1ab2540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi+edi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=(eax+esi*2);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaee7d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x38u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaee90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaee90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaeeaf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaeed4;}
L1aaeebf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaeed1)g_esp=esp;eax=f_1ab25c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1aaeed4:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaeee5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(edi+1);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1aaef04)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x1aaef23)g_esp=esp;eax=f_1ab25c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi+edi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=(eax+esi*2);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaef3d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x38u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaef50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaef50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaef6f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x3fu;
{u32 b=0xffffffc0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaef8e;}
L1aaef7f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaef8b)g_esp=esp;eax=f_1aada00(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaef8b);
L1aaef8e:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaef9f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaefb3)g_esp=esp;eax=f_1aada00(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaefb3);
}
u32 f_1aaefd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaefd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaefef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf00e;}
L1aaefff:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf00b)g_esp=esp;eax=f_1aad9a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf00e:;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf01f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf033)g_esp=esp;eax=f_1aad9a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf047)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf06f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf08e;}
L1aaf07f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaf08b)g_esp=esp;eax=f_1aac450(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf08e:;
eax=(edi+edi*2);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf0a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaf0b9)g_esp=esp;eax=f_1aac450(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf0d5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf0ff)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf11e;}
L1aaf10f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaf11b)g_esp=esp;eax=f_1aac4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf11e:;
eax=(edi+edi*2);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf135)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaf149)g_esp=esp;eax=f_1aac4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf165)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf18f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf1ae;}
L1aaf19f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1aaf1ab)g_esp=esp;eax=f_1aac570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf1ae:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf1c3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1aaf1d7)g_esp=esp;eax=f_1aac570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf1f3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf21f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf23e;}
L1aaf22f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x3=x3;g_x7=x7;CP(0x1aaf23b)g_esp=esp;eax=f_1aac7e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf23e:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf253)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
g_x3=x3;g_x7=x7;CP(0x1aaf267)g_esp=esp;eax=f_1aac7e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf283)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf2af)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf2ce;}
L1aaf2bf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf2cb)g_esp=esp;eax=f_1aac890(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf2ce:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf2e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf2f7)g_esp=esp;eax=f_1aac890(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf313)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf33f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf35e;}
L1aaf34f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf35b)g_esp=esp;eax=f_1aac610(0,0);esp=RG(esp);
TRAP(0x1aaf35b);
L1aaf35e:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf373)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf387)g_esp=esp;eax=f_1aac610(0,0);esp=RG(esp);
TRAP(0x1aaf387);
}
u32 f_1aaf3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf3cf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf3ee;}
L1aaf3df:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf3eb)g_esp=esp;eax=f_1aac6c0(0,0);esp=RG(esp);
TRAP(0x1aaf3eb);
L1aaf3ee:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf403)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf417)g_esp=esp;eax=f_1aac6c0(0,0);esp=RG(esp);
TRAP(0x1aaf417);
}
u32 f_1aaf440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf45f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf47e;}
L1aaf46f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf47b)g_esp=esp;eax=f_1aac770(0,0);esp=RG(esp);
TRAP(0x1aaf47b);
L1aaf47e:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf493)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf4a7)g_esp=esp;eax=f_1aac770(0,0);esp=RG(esp);
TRAP(0x1aaf4a7);
}
u32 f_1aaf4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf4ef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf50e;}
L1aaf4ff:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf50b)g_esp=esp;eax=f_1aaca10(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaf50b);
L1aaf50e:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf527)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf53b)g_esp=esp;eax=f_1aaca10(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaf53b);
}
u32 f_1aaf560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf57f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf59e;}
L1aaf58f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf59b)g_esp=esp;eax=f_1aadce0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaf59b);
L1aaf59e:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf5b3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf5c7)g_esp=esp;eax=f_1aadce0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaf5c7);
}
