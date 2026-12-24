#include "web.h"
u32 f_262e630(u32,u32);
u32 f_262f7b0(u32,u32);
u32 f_262fcf0(u32,u32);
u32 f_262ff80(u32,u32);
u32 f_262e4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262e4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(eax,4);
esp-=4;M32(esp,0)=edi;
edi=(u16)esi;
ebx=(u16)eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0xfcu;
M32(ebp-0xcu,0)=0x3u;
M32(ebp-0x8u,0)=0x5u;

L262e520:;
ecx=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=11;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&edi;
ecx=ecx-eax;
eax=ebx;
eax=eax&esi;
ecx=ecx-eax;
ecx=ecx-M32(edx,0);
edx=edx-0x4u;
M32(ebp-0x4u,0)=edx;
edx=ebx;
eax=(u16)ecx;
ecx=esi;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&eax;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
edx=edx-ecx;
ecx=esi;
ecx=ecx&edi;
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
edx=edx-M32(ecx,0);
ecx=ecx-0x4u;
ebx=(u16)edx;
edx=esi;
M32(ebp-0x4u,0)=ecx;
ecx=edi;
{u32 n=14;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
edx=edx-ecx;
ecx=eax;
ecx=ecx&edi;
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
edx=edx-M32(ecx,0);
ecx=ecx-0x4u;
esi=(u16)edx;
edx=edi;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx&esi;
edx=edx|edi;
edx=edx-ecx;
ecx=eax;
ecx=ecx&ebx;
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
edx=edx-M32(ecx,0);
edi=(u16)edx;
edx=ecx;
edx=edx-0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L262e520;}
L262e5c0:;
ecx=M32(ebp-0xcu,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
if((fa==fb)){goto L262e610;}
L262e5cb:;
edx=0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx&0x3fu;
edx=edx+0x5u;
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,12);
eax=eax-M32(edx+ecx*4,0);
ecx=esi;
ecx=ecx&0x3fu;
eax=(u16)eax;
ebx=ebx-M32(edx+ecx*4,0);
ecx=edi;
ecx=ecx&0x3fu;
ebx=(u16)ebx;
esi=esi-M32(edx+ecx*4,0);
ecx=eax;
ecx=ecx&0x3fu;
esi=(u16)esi;
edi=edi-M32(edx+ecx*4,0);
edx=M32(ebp-0x4u,0);
edi=(u16)edi;
goto L262e520;
L262e610:;
edx=M32(ebp,8);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
M32(edx,0)=esi;
eax=eax|ebx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262e630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262e630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
ebx=0x5u;
eax=M32(eax,4);
ecx=(u16)eax;
edi=(u16)esi;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=0x3u;
M32(ebp-0x4u,0)=ecx;

L262e670:;
edx=eax;
ecx=eax;
ecx=ecx&M32(ebp-0x8u,0);
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx&esi;
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(ecx,0);
edx=edx+edi;
ecx=(u16)edx;
edi=ecx;
ecx=ecx+ecx;
{u32 n=15;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi|ecx;
ecx=eax;
ecx=ecx&edi;
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx&M32(ebp-0x8u,0);
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(ecx,0);
edx=edx+esi;
ecx=(u16)edx;
esi=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|ecx;
edx=esi;
ecx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
ecx=ecx&edi;
edx=edx&eax;
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(ecx,0);
edx=edx+M32(ebp-0x8u,0);
ecx=(u16)edx;
edx=ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=edx;u32 r=~a;edx=r;}
ecx=M32(ebp-0x8u,0);
edx=edx&edi;
ecx=ecx&esi;
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(ecx,0);
edx=edx+eax;
ecx=(u16)edx;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L262e670;}
L262e70d:;
ecx=M32(ebp-0xcu,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
if((fa==fb)){goto L262e75a;}
L262e718:;
edx=M32(ebp,12);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=ecx&0x3fu;
ebx=ebx+0x5u;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp,12);
edi=edi+M32(edx+ecx*4,0);
ecx=edi;
ecx=ecx&0x3fu;
esi=esi+M32(edx+ecx*4,0);
edx=M32(ebp-0x8u,0);
ecx=esi;
ecx=ecx&0x3fu;
edx=edx+M32(ebx+ecx*4,0);
ecx=edx;
M32(ebp-0x8u,0)=edx;
edx=ebx;
ecx=ecx&0x3fu;
ebx=M32(ebp-0x10u,0);
eax=eax+M32(edx+ecx*4,0);
goto L262e670;
L262e75a:;
edx=M32(ebp,8);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(u16)edi;
esi=esi|ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
ecx=(u16)ecx;
M32(edx,0)=esi;
eax=eax|ecx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262e780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262e780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L262e889;}
L262e7a2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262e972;}
L262e7aa:;
edx=M32(ebp,8);
ecx=M32(ebp,12);
edx=edx-ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,24);
M32(ebp,32)=ecx;

L262e7c0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262e85c;}
L262e7cc:;
eax=M8(edx,0);
ebx=(edx+1);
ecx=M8(ebx,0);
edx=M8(ebx,3);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,5);
ecx=ecx|eax;
eax=(ebp-0xcu);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262e81d)g_esp=esp;eax=f_262e630(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
edx=M32(ebp,24);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)ecx;
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
M8(ebx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ecx=M32(ebp,32);
L262e85c:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esi+edx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+edx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,16);
esi=esi&0x7u;
M32(ebp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262e7c0;}
L262e87d:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262e889:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262e972;}
L262e891:;
edx=M32(ebp,12);
ebx=M32(ebp,8);
edi=M32(ebp,24);
M32(ebp-0x4u,0)=edx;
M32(ebp,32)=ebx;
L262e8a0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262e943;}
L262e8ac:;
eax=M32(ebp,24);
ecx=M8(eax,1);
ebx=(eax+1);
edx=M8(ebx,3);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M8(eax,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,5);
ecx=ecx|eax;
eax=(ebp-0xcu);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262e901)g_esp=esp;eax=f_262e630(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
edi=M32(ebp,24);
eax=ecx;
edx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)ecx;
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
M8(ebx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,6)=(u8)ecx;
ebx=M32(ebp,32);
L262e943:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(esi+edi,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)eax);
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edx,0)=(u8)ecx;
esi=esi&0x7u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,32)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262e8a0;}
L262e966:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262e972:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262e980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262e980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2cu;
esp=esp-0x2cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,24);
edx=(eax+1);
M32(ebp-0x2cu,0)=eax;
ecx=M8(edx,3);
ebx=M8(eax,0);
eax=M8(edx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x18u,0)=0x0u;
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x20u,0)=ebx;
eax=M8(edx,5);
M32(ebp-0x1cu,0)=ecx;
ecx=M8(edx,6);
edx=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M8(ebp-0x10u,0)=(u8)ebx;
eax=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|ecx;
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xdu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp,28);
M8(ebp-0x9u,0)=(u8)eax;
eax=M32(ebp,16);
M32(ebp-0x24u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
M8(ebp-0xcu,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262eb0f;}
L262ea47:;
edi=M32(ebp,8);
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}

L262ea50:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262eaa6;}
L262ea58:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x262ea64)g_esp=esp;eax=f_262e630(0,0);esp+=4;
ebx=M32(ebp-0x20u,0);
esp=esp+0x8u;
edx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xdu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x10u,0)=(u8)ebx;
M8(ebp-0xcu,0)=(u8)edx;
M8(ebp-0x9u,0)=(u8)eax;
L262eaa6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x10u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x14u,0);
esi=esi&0x7u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(edi,0));
M8(ecx+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262ea50;}
L262eac1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262eaf9;}
L262eac5:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)ebx;
M8(edi,1)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(edi,3)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,4)=(u8)edx;
M8(edi,5)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)edx;
L262eaf9:;
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262eb0f:;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=esi;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262eb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262eb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,8);
esi=M32(ebp,16);
eax=M32(ecx,0);
edx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edx=edx&0xff00ff00u;
edx=edx|eax;
eax=M32(ecx,4);
edx=edx^M32(esi,0);
M32(ebp-0x10u,0)=edx;
edx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edx=edx&0xff00ff00u;
edx=edx|eax;
eax=M32(ecx,8);
edx=edx^M32(esi,4);
ebx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
M32(ebp-0x4u,0)=edx;
ebx=ebx&0xff00ff00u;
ebx=ebx|eax;
eax=M32(ecx,12);
ebx=ebx^M32(esi,8);
edx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edx=edx&0xff00ff00u;
edx=edx|eax;
edx=edx^M32(esi,12);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291c7b8u,0);
edi=M32(ebp-0x10u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=edi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291c3b8u,0);
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=edx;
ecx=ecx^M32(esi,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u8)eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291cbb8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=M32(ebp-0x4u,0);
esi=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
esi=esi^M32(eax*4+0x291c3b8u,0);
eax=(u8)ebx;
esi=esi^M32(eax*4+0x291cfb8u,0);
M32(ebp,8)=esi;
esi=M32(ebp,16);
eax=M32(ebp,8);
eax=eax^M32(esi,20);
M32(ebp,8)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
ecx=M32(ecx*4+0x291c7b8u,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx^M32(eax*4+0x291c3b8u,0);
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^M32(eax*4+0x291cfb8u,0);
ecx=ecx^M32(esi,24);
eax=M32(ebp-0x4u,0);
M32(ebp,16)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=(u8)ebx;
ecx=M32(ecx*4+0x291c7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=edi;
ecx=ecx^M32(edx*4+0x291c3b8u,0);
edi=(esi+32);
eax=(u8)eax;
M32(ebp-0x10u,0)=edi;
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=M32(esi,240);
ecx=ecx^M32(esi,28);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=eax;
if((fa==fb)){goto L262eeca;}
L262eccd:;

L262ecd0:;
ebx=M32(ebp,16);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=M32(ebp-0x8u,0);
ecx=M32(ecx*4+0x291c7b8u,0);
edx=M32(ebp,8);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=esi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291c3b8u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291cfb8u,0);
ecx=ecx^M32(edi,0);
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ecx;
ecx=(u8)eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291cbb8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291c3b8u,0);
eax=(u8)ebx;
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=edx;
ecx=ecx^M32(edi,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=ecx;
ecx=(u8)eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=M32(ecx*4+0x291c7b8u,0);
ecx=M32(ebp,16);
ebx=ebx^M32(eax*4+0x291cbb8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(eax*4+0x291c3b8u,0);
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
ebx=ebx^M32(eax*4+0x291cfb8u,0);
ebx=ebx^M32(edi,8);
eax=(u8)edx;
edx=M32(ecx*4+0x291c7b8u,0);
edx=edx^M32(eax*4+0x291cbb8u,0);
eax=M32(ebp-0x4u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx^M32(eax*4+0x291c3b8u,0);
eax=esi;
eax=(u8)eax;
esi=M32(ebp-0x14u,0);
edx=edx^M32(eax*4+0x291cfb8u,0);
edx=edx^M32(edi,12);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291c7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=esi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291c3b8u,0);
eax=M32(ebp-0xcu,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=edx;
ecx=ecx^M32(edi,16);
M32(ebp-0x8u,0)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291cbb8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=M32(ebp-0xcu,0);
edi=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=ecx;
edi=edi^M32(eax*4+0x291c3b8u,0);
eax=(u8)ebx;
edi=edi^M32(eax*4+0x291cfb8u,0);
eax=M32(ebp-0x10u,0);
edi=edi^M32(eax,20);
eax=M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
M32(ebp,8)=edi;
ecx=M32(ecx*4+0x291c7b8u,0);
edi=M32(ebp-0x10u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx^M32(eax*4+0x291c3b8u,0);
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^M32(eax*4+0x291cfb8u,0);
ecx=ecx^M32(edi,24);
eax=M32(ebp-0xcu,0);
M32(ebp,16)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)ebx;
eax=(u8)eax;
ecx=M32(ecx*4+0x291c7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=esi;
ecx=ecx^M32(edx*4+0x291c3b8u,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291cfb8u,0);
ecx=ecx^M32(edi,28);
edi=edi+0x20u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x10u,0)=edi;
if((fa!=fb)){goto L262ecd0;}
L262eeca:;
eax=ecx;
ebx=M32(ebp,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(ebp,12);
ecx=M8(eax+0x291d3b8u,0);
eax=M32(ebp-0x8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+0x291d3b8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
eax=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ffu;
eax=eax&0xff00ff00u;
eax=eax|ecx;
M32(edx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M8(eax+0x291d3b8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+0x291d3b8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
eax=M32(ebp,16);
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,4);
eax=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ffu;
eax=eax&0xff00ff00u;
eax=eax|ecx;
M32(edx,4)=eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M8(eax+0x291d3b8u,0);
eax=M32(ebp,16);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+0x291d3b8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,8);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ff00u;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx&0xff00ffu;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax|ecx;
M32(edx,8)=eax;
eax=M32(ebp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M8(eax+0x291d3b8u,0);
eax=M32(ebp-0x4u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+0x291d3b8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
eax=M32(ebp-0x8u,0);
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x291d3b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,12);
eax=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ffu;
edi=M32(esp,0);esp+=4;
eax=eax&0xff00ff00u;
eax=eax|ecx;
esi=M32(esp,0);esp+=4;
M32(edx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_262f060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262f060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
edx=eax;
edi=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edx=edx&0xff00ff00u;
edx=edx|eax;
eax=M32(ecx,4);
edx=edx^M32(edi,0);
M32(ebp,16)=edx;
edx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edx=edx&0xff00ff00u;
edx=edx|eax;
eax=M32(ecx,8);
edx=edx^M32(edi,4);
ebx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
M32(ebp-0x8u,0)=edx;
ebx=ebx&0xff00ff00u;
ebx=ebx|eax;
eax=M32(ecx,12);
ebx=ebx^M32(edi,8);
edx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ffu;
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edx=edx&0xff00ff00u;
edx=edx|eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(ebp-0x8u,0);
edx=edx^M32(edi,12);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx*4+0x291bbb8u,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291b7b8u,0);
eax=M32(ebp,16);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
eax=edx;
ecx=ecx^M32(edi,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=ecx;
ecx=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291bbb8u,0);
ecx=ecx^M32(eax*4+0x291b7b8u,0);
eax=M32(ebp-0x8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
eax=M32(ebp,16);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
eax=edx;
ecx=ecx^M32(edi,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=ecx;
ecx=(u8)eax;
eax=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291bbb8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
M32(ebp,8)=ecx;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
eax=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=esi^M32(eax*4+0x291bfb8u,0);
eax=esi;
M32(ebp,8)=esi;
eax=eax^M32(edi,24);
ecx=M32(ecx*4+0x291bbb8u,0);
M32(ebp,8)=eax;
eax=M32(ebp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291b7b8u,0);
ecx=ecx^M32(edx*4+0x291b3b8u,0);
eax=(u8)ebx;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
eax=(edi+32);
ecx=ecx^M32(edi,28);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,240);
edi=M32(ebp-0x10u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L262f3f7;}
L262f1fd:;

L262f200:;
esi=M32(ebp,8);
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291bbb8u,0);
edx=M32(ebp-0xcu,0);
ecx=ecx^M32(eax*4+0x291b7b8u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
eax=M32(ebp,16);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
ecx=ecx^M32(edi,0);
eax=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u8)eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291bbb8u,0);
ecx=ecx^M32(eax*4+0x291b7b8u,0);
eax=M32(ebp-0x4u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
ecx=ecx^M32(edi,4);
eax=M32(ebp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=M32(ecx*4+0x291b7b8u,0);
ecx=M32(ebp-0x4u,0);
ebx=ebx^M32(eax*4+0x291bbb8u,0);
eax=esi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx^M32(eax*4+0x291b3b8u,0);
eax=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
ebx=ebx^M32(eax*4+0x291bfb8u,0);
ebx=ebx^M32(edi,8);
eax=(u8)edx;
edx=M32(ecx*4+0x291bbb8u,0);
edx=edx^M32(eax*4+0x291b7b8u,0);
eax=M32(ebp,16);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx^M32(eax*4+0x291b3b8u,0);
eax=esi;
eax=(u8)eax;
edx=edx^M32(eax*4+0x291bfb8u,0);
eax=ebx;
edx=edx^M32(edi,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291bbb8u,0);
ecx=ecx^M32(eax*4+0x291b7b8u,0);
eax=M32(ebp-0x8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
eax=(u8)edx;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
eax=edx;
ecx=ecx^M32(edi,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=ecx;
ecx=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx*4+0x291bbb8u,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291b7b8u,0);
eax=M32(ebp-0x10u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
eax=M32(ebp-0x8u,0);
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
eax=edx;
ecx=ecx^M32(edi,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=ecx;
ecx=(u8)eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(ecx*4+0x291b7b8u,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^M32(eax*4+0x291bbb8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^M32(eax*4+0x291b3b8u,0);
M32(ebp,8)=ecx;
ecx=M32(ebp-0x10u,0);
esi=M32(ebp,8);
eax=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=esi^M32(eax*4+0x291bfb8u,0);
eax=esi;
M32(ebp,8)=esi;
eax=eax^M32(edi,24);
ecx=M32(ecx*4+0x291bbb8u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^M32(eax*4+0x291b7b8u,0);
ecx=ecx^M32(edx*4+0x291b3b8u,0);
eax=(u8)ebx;
ecx=ecx^M32(eax*4+0x291bfb8u,0);
ecx=ecx^M32(edi,28);
edi=edi+0x20u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L262f200;}
L262f3f7:;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ebx=M32(ebp-0xcu,0);
edx=M32(ebp,12);
ecx=M32(eax*4+0x291bfb8u,0);
eax=M32(ebp,8);
ecx=ecx&0xff0000u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
ecx=ecx^eax;
eax=M32(ebp,16);
eax=(u8)eax;
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,0);
eax=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ffu;
eax=eax&0xff00ff00u;
eax=eax|ecx;
M32(edx,0)=eax;
eax=M32(ebp,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x291bfb8u,0);
eax=M32(ebp,16);
ecx=ecx&0xff0000u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
ecx=ecx^eax;
eax=(u8)ebx;
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,4);
eax=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ffu;
eax=eax&0xff00ff00u;
eax=eax|ecx;
M32(edx,4)=eax;
eax=M32(ebp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x291bfb8u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0xff0000u;
eax=(u8)eax;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=M32(ebp,8);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,8);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ff00u;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx&0xff00ffu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax|ecx;
M32(edx,8)=eax;
eax=(u8)ebx;
ecx=M32(eax*4+0x291bfb8u,0);
eax=M32(ebp-0x4u,0);
ecx=ecx&0xff0000u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=M32(ebp,16);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
ecx=ecx^eax;
eax=M32(ebp,8);
eax=(u8)eax;
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
ecx=ecx^M32(edi,12);
eax=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ffu;
edi=M32(esp,0);esp+=4;
eax=eax&0xff00ff00u;
eax=eax|ecx;
esi=M32(esp,0);esp+=4;
M32(edx,12)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_262f5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262f5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x262f5c1)g_esp=esp;eax=f_262f7b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L262f7a3;}
L262f5cc:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,240);
ebx=0;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262f630;}
L262f5e1:;
esi=(eax+8);
eax=eax+0x8u;
esi=(esi+edi*4);

L262f5f0:;
edx=M32(eax-0x8u,0);
eax=(eax+16);
ecx=M32(esi-0x8u,0);
esi=(esi-0x10u);
M32(eax-0x18u,0)=ecx;
ebx=ebx+0x4u;
ecx=M32(esi,12);
edi=edi-0x4u;
M32(esi,8)=edx;
edx=M32(eax-0x14u,0);
M32(eax-0x14u,0)=ecx;
ecx=M32(esi,16);
M32(esi,12)=edx;
edx=M32(eax-0x10u,0);
M32(eax-0x10u,0)=ecx;
ecx=M32(esi,20);
M32(esi,16)=edx;
edx=M32(eax-0xcu,0);
M32(eax-0xcu,0)=ecx;
M32(esi,20)=edx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262f5f0;}
L262f630:;
ebx=M32(ebp,16);
edi=0x1u;
{u32 a=M32(ebx,240),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262f79e;}
L262f644:;
esi=(ebx+2);
L262f647:;
edx=M32(esi,14);
esi=(esi+16);
eax=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(eax*4+0x291b7b8u,0);
eax=M8(esi-0x1u,0);
ecx=M32(ecx*4+0x291c3b8u,0);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=M8(esi,0);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=(u8)edx;
edx=M32(esi,2);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi-0x2u,0)=ecx;
ecx=M8(eax*4+0x291b7b8u,0);
eax=M8(esi,3);
ecx=M32(ecx*4+0x291c3b8u,0);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=M8(esi,4);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=(u8)edx;
edx=M32(esi,6);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,2)=ecx;
ecx=M8(eax*4+0x291b7b8u,0);
eax=M8(esi,7);
ecx=M32(ecx*4+0x291c3b8u,0);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=M8(esi,8);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=(u8)edx;
edx=M32(esi,10);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cfb8u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,6)=ecx;
ecx=M8(eax*4+0x291b7b8u,0);
eax=M8(esi,11);
ecx=M32(ecx*4+0x291c3b8u,0);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cbb8u,0);
eax=M8(esi,12);
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291c7b8u,0);
eax=(u8)edx;
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^M32(eax*4+0x291cfb8u,0);
M32(esi,10)=ecx;
{u32 a=edi,b=M32(ebx,240);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262f647;}
L262f79e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
L262f7a3:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262f7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262f7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262fcab;}
L262f7c9:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262fcab;}
L262f7d4:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262f803;}
L262f7e0:;
{u32 a=edi,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262f7fb;}
L262f7e8:;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262f7fb;}
L262f7f0:;
edi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262f7fb:;
{u32 a=edi,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262f80f;}
L262f803:;
M32(edx,240)=0xau;
goto L262f827;
L262f80f:;
eax=0;
{u32 a=edi,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*2+12);
M32(edx,240)=eax;
L262f827:;
ecx=M32(ebx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=eax&0xff00ff00u;
ecx=ecx&0xff00ffu;
eax=eax|ecx;
M32(edx,0)=eax;
ecx=M32(ebx,4);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=eax&0xff00ff00u;
ecx=ecx&0xff00ffu;
eax=eax|ecx;
M32(edx,4)=eax;
ecx=M32(ebx,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=(edx+4);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=eax&0xff00ff00u;
ecx=ecx&0xff00ffu;
eax=eax|ecx;
M32(edx,8)=eax;
eax=M32(ebx,12);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx&0xff00ff00u;
eax=eax&0xff00ffu;
ecx=ecx|eax;
M32(ebp-0x4u,0)=ecx;
M32(edx,12)=ecx;
{u32 a=edi,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262f9a4;}
L262f8a4:;
ebx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=0x291d4bcu;
eax=(u8)eax;
ecx=M32(eax*4+0x291bbb8u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^0x1000000u;
eax=(u8)eax;
ecx=ecx&0xff000000u;
eax=M32(eax*4+0x291bfb8u,0);
eax=eax&0xff0000u;
ecx=ecx^eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
eax=(u8)ebx;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=M32(esi,0);
ecx=ecx^M32(edx,0);
eax=eax^ecx;
M32(edx,16)=ecx;
ecx=M32(edx,8);
ecx=ecx^eax;
M32(edx,20)=eax;
eax=M32(edx,12);
eax=eax^ecx;
M32(edx,24)=ecx;
M32(edx,28)=eax;

L262f920:;
ecx=M32(esi,24);
esi=(esi+16);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x291bfb8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0xff0000u;
eax=(u8)eax;
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
edx=edx^eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax*4+0x291b7b8u,0);
edx=edx^eax;
eax=(u8)ecx;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
edx=edx^eax;
edx=edx^M32(esi-0x4u,0);
edx=edx^M32(edi,0);
edi=edi+0x4u;
M32(esi,12)=edx;
eax=M32(esi,0);
eax=eax^edx;
M32(esi,16)=eax;
ecx=M32(esi,4);
ecx=ecx^eax;
M32(esi,20)=ecx;
eax=M32(esi,8);
eax=eax^ecx;
M32(esi,24)=eax;
{u32 a=edi,b=0x291d4e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262f920;}
L262f99b:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262f9a4:;
ecx=M32(ebx,16);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ff00u;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx&0xff00ffu;
eax=eax|ecx;
M32(edx,16)=eax;
eax=M32(ebx,20);
ebx=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx&0xff00ff00u;
eax=eax&0xff00ffu;
ebx=ebx|eax;
M32(edx,20)=ebx;
{u32 a=edi,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262fafc;}
L262f9e6:;
eax=ebx;
edi=0x291d4bcu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x291bbb8u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^0x1000000u;
eax=(u8)eax;
ecx=ecx&0xff000000u;
eax=M32(eax*4+0x291bfb8u,0);
eax=eax&0xff0000u;
ecx=ecx^eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
eax=(u8)ebx;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=M32(esi,0);
ecx=ecx^M32(edx,0);
eax=eax^ecx;
M32(edx,24)=ecx;
ecx=M32(edx,8);
ecx=ecx^eax;
M32(edx,28)=eax;
eax=M32(edx,12);
eax=eax^ecx;
M32(edx,32)=ecx;
M32(edx,36)=eax;
eax=(edx+40);

L262fa60:;
edx=M32(eax-0x18u,0);
eax=(eax+24);
edx=edx^M32(eax-0x1cu,0);
ecx=M32(eax-0x2cu,0);
ecx=ecx^edx;
M32(eax-0x18u,0)=edx;
M32(eax-0x14u,0)=ecx;
edx=M32(eax-0x14u,0);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esi=M32(ecx*4+0x291bfb8u,0);
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi&0xff0000u;
ecx=(u8)ecx;
ecx=M32(ecx*4+0x291bbb8u,0);
ecx=ecx&0xff000000u;
esi=esi^ecx;
ecx=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M8(ecx*4+0x291b7b8u,0);
esi=esi^ecx;
ecx=(u8)edx;
ecx=M32(ecx*4+0x291b3b8u,0);
ecx=ecx&0xff00u;
esi=esi^ecx;
esi=esi^M32(eax-0x28u,0);
esi=esi^M32(edi,0);
edi=edi+0x4u;
M32(eax-0x10u,0)=esi;
ecx=M32(eax-0x24u,0);
ecx=ecx^esi;
M32(eax-0xcu,0)=ecx;
edx=M32(eax-0x20u,0);
edx=edx^ecx;
M32(eax-0x8u,0)=edx;
ecx=M32(eax-0x1cu,0);
ecx=ecx^edx;
M32(eax-0x4u,0)=ecx;
{u32 a=edi,b=0x291d4d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262fa60;}
L262faf3:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262fafc:;
ebx=M32(ebp,8);
ecx=M32(ebx,24);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
eax=eax&0xff00ff00u;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx&0xff00ffu;
eax=eax|ecx;
M32(edx,24)=eax;
eax=M32(ebx,28);
ebx=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx&0xff00ff00u;
eax=eax&0xff00ffu;
ebx=ebx|eax;
M32(edx,28)=ebx;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262f99b;}
L262fb41:;
eax=ebx;
edi=0x291d4bcu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x291bbb8u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^0x1000000u;
eax=(u8)eax;
ecx=ecx&0xff000000u;
eax=M32(eax*4+0x291bfb8u,0);
eax=eax&0xff0000u;
ecx=ecx^eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax*4+0x291b7b8u,0);
ecx=ecx^eax;
eax=(u8)ebx;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
ecx=ecx^eax;
eax=M32(esi,0);
ecx=ecx^M32(edx,0);
esi=(edx+48);
eax=eax^ecx;
M32(edx,32)=ecx;
ecx=M32(edx,8);
ecx=ecx^eax;
M32(edx,36)=eax;
eax=M32(edx,12);
eax=eax^ecx;
M32(edx,40)=ecx;
M32(edx,44)=eax;
L262fbb6:;
ecx=M32(esi-0x4u,0);
esi=(esi+32);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x291bfb8u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0xff0000u;
eax=(u8)eax;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
edx=edx^eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
edx=edx^eax;
eax=(u8)ecx;
ecx=M32(esi-0x38u,0);
eax=M8(eax*4+0x291b7b8u,0);
edx=edx^eax;
eax=M32(esi-0x3cu,0);
edx=edx^M32(esi-0x40u,0);
eax=eax^edx;
M32(esi-0x20u,0)=edx;
M32(esi-0x1cu,0)=eax;
ecx=ecx^eax;
eax=M32(esi-0x34u,0);
eax=eax^ecx;
M32(esi-0x18u,0)=ecx;
M32(esi-0x14u,0)=eax;
ecx=M32(esi-0x14u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x291bfb8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0xff0000u;
eax=(u8)eax;
eax=M32(eax*4+0x291bbb8u,0);
eax=eax&0xff000000u;
edx=edx^eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax*4+0x291b7b8u,0);
edx=edx^eax;
eax=(u8)ecx;
eax=M32(eax*4+0x291b3b8u,0);
eax=eax&0xff00u;
edx=edx^eax;
edx=edx^M32(esi-0x30u,0);
edx=edx^M32(edi,0);
edi=edi+0x4u;
M32(esi-0x10u,0)=edx;
eax=M32(esi-0x2cu,0);
eax=eax^edx;
M32(esi-0xcu,0)=eax;
ecx=M32(esi-0x28u,0);
ecx=ecx^eax;
M32(esi-0x8u,0)=ecx;
eax=M32(esi-0x24u,0);
eax=eax^ecx;
M32(esi-0x4u,0)=eax;
{u32 a=edi,b=0x291d4d4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262fbb6;}
L262fca2:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262fcab:;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262fcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262fcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262fcd6;}
L262fcc9:;
M32(ebp,28)=0x262f060u;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_262ff80(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
L262fcd6:;
M32(ebp,28)=0x262eb30u;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_262fcf0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_262fcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262fcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x3cu;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
edx=M32(ebp,24);
ecx=M32(ebp,20);
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ff63;}
L262fd2d:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262fd90;}
L262fd31:;
M32(ebp-0x18u,0)=edx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262fdfc;}
L262fd3d:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
L262fd45:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x2cu,0);CP(0x262fd4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
edi=edi-0x10u;
eax=M32(ecx,0);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ecx,4);
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ecx,8);
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ecx,12);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=ebx;
ecx=M32(ebp-0x20u,0);
ebx=ebx+0x10u;
esi=esi+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L262fd45;}
L262fd7e:;
edx=M32(ebp-0x1cu,0);
M32(ebp,16)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262fdfc;}
L262fd88:;
x0=MV(eax,0);
MV(edx,0)=x0;
goto L262fdfc;
L262fd90:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262fdfc;}
L262fd95:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;

L262fda0:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x2cu,0);CP(0x262fda9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
ecx=M32(ebx,0);
edi=edi-0x10u;
eax=M32(edx,0);
eax=eax^M32(ebp-0x14u,0);
M32(esi,0)=eax;
eax=M32(edx,4);
eax=eax^M32(ebp-0x10u,0);
M32(edx,0)=ecx;
ecx=M32(ebx,4);
M32(esi,4)=eax;
eax=M32(edx,8);
eax=eax^M32(ebp-0xcu,0);
M32(edx,4)=ecx;
ecx=M32(ebx,8);
M32(esi,8)=eax;
eax=M32(edx,12);
eax=eax^M32(ebp-0x8u,0);
M32(edx,8)=ecx;
ecx=M32(ebx,12);
ebx=ebx+0x10u;
M32(esi,12)=eax;
esi=esi+0x10u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edx,12)=ecx;
ecx=M32(ebp-0x20u,0);
if((fa!=fb)){goto L262fda0;}
L262fdf9:;
M32(ebp,16)=edi;
L262fdfc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ff63;}
L262fe04:;
eax=edx;
edx=(ebp-0x14u);
eax=eax-edx;
M32(ebp-0x30u,0)=eax;
eax=0x1u;
eax=eax-edx;
M32(ebp-0x34u,0)=eax;
eax=0x2u;
eax=eax-edx;
M32(ebp-0x38u,0)=eax;
eax=0x3u;
eax=eax-edx;
M32(ebp-0x3cu,0)=eax;
eax=ebx;
eax=eax-edx;
M32(ebp-0x24u,0)=eax;
eax=(esi+2);
M32(ebp-0x28u,0)=eax;
eax=edx;
esi=esi-eax;
M32(ebp-0x18u,0)=esi;
L262fe40:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x2cu,0);CP(0x262fe49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=0;

L262fe50:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262ff0b;}
L262fe58:;
ecx=M32(ebp-0x24u,0);
esi=(ebp-0x14u);
edi=M32(ebp-0x18u,0);
esi=esi+eax;
edx=(edx&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=M32(ebp-0x30u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esi,0));
M8(esi+edi,0)=(u8)ecx;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp,16);
M8(esi+ecx,0)=(u8)edx;
ecx=M32(ebp-0x34u,0);
ecx=ecx+esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262ff0a;}
L262fe87:;
edi=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
edx=(edx&0xffffff00u)|(u8)(M8(ebx+eax,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(edi+eax,1));
edi=M32(ebp-0x28u,0);
M8(edi+eax-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp,16);
M8(ecx+eax,1)=(u8)edx;
ecx=M32(ebp-0x38u,0);
ecx=ecx+esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262ff05;}
L262feaf:;
edi=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
edx=(edx&0xffffff00u)|(u8)(M8(ebx+eax,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(edi+eax,2));
edi=M32(ebp-0x28u,0);
M8(edi+eax,0)=(u8)ecx;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp,16);
M8(ecx+eax,2)=(u8)edx;
ecx=M32(ebp-0x3cu,0);
ecx=ecx+esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262ff00;}
L262fed6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx+eax,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(esi+eax,3));
M8(edi+eax,1)=(u8)ecx;
edi=M32(ebp,16);
M8(esi+eax,3)=(u8)edx;
eax=eax+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262fe50;}
L262fefe:;
goto L262ff0b;
L262ff00:;
eax=eax+0x3u;
goto L262ff0b;
L262ff05:;
eax=eax+0x2u;
goto L262ff0b;
L262ff0a:;
{u32 a=eax;u32 r=a+1;eax=r;}
L262ff0b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L262ff41;}
L262ff10:;
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-0x10u;
{u32 t=(ebp-0x18u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x10u;
{u32 t=(ebp-0x28u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
M32(ebp,16)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262fe40;}
L262ff30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262ff41:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262ff63;}
L262ff46:;
ecx=M32(ebp-0x1cu,0);
ebx=ebx-ecx;
edx=(ecx+eax);
ecx=0x10u;
ecx=ecx-eax;
L262ff55:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx,0));
edx=(edx+1);
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L262ff55;}
L262ff63:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262ff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262ff80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
edx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2630119;}
L262ff9c:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630000;}
L262ffac:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
L262ffb4:;
edx=edx-ebx;
eax=edi;
eax=eax-ebx;
ecx=ebx;
M32(ebp-0xcu,0)=eax;
ebx=0x4u;
esi=eax;
L262ffc6:;
eax=M32(edx+ecx,0);
ecx=(ecx+4);
eax=eax^M32(ecx-0x4u,0);
M32(esi+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L262ffc6;}
L262ffd8:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);CP(0x262ffe0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,16);
edx=edi;
ebx=M32(ebp-0x4u,0);
esi=esi-0x10u;
ebx=ebx+0x10u;
M32(ebp,16)=esi;
esp=esp+0xcu;
M32(ebp-0x4u,0)=ebx;
edi=edi+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L262ffb4;}
L2630000:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263010a;}
L2630008:;
ecx=edx;
eax=0;
ecx=ecx-ebx;
M32(ebp-0xcu,0)=ecx;
ecx=edi;
ecx=ecx-ebx;
M32(ebp-0x10u,0)=ecx;
ecx=0x1u;
ecx=ecx-ebx;
M32(ebp-0x14u,0)=ecx;
ecx=0x2u;
ecx=ecx-ebx;
M32(ebp-0x18u,0)=ecx;
ecx=0x3u;
ecx=ecx-ebx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0xcu,0);

L2630040:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26300bc;}
L2630044:;
esi=M32(ebp-0x10u,0);
ebx=ebx+eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+ebx,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(ebx,0));
M8(esi+ebx,0)=(u8)ecx;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp,16);
ecx=ecx+ebx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26300bb;}
L263005d:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x2u;
M32(ebp-0x8u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(eax+edx,1));
M8(edi+eax,1)=(u8)ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+ebx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26300b6;}
L263007b:;
ecx=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(eax+edx,2));
M8(edi+eax,2)=(u8)ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+ebx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26300b1;}
L2630092:;
ecx=M32(ebp-0x8u,0);
ebx=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(eax+edx,3));
M8(edi+eax,3)=(u8)ecx;
eax=eax+0x4u;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2630040;}
L26300af:;
goto L26300de;
L26300b1:;
eax=eax+0x3u;
goto L26300bc;
L26300b6:;
eax=eax+0x2u;
goto L26300bc;
L26300bb:;
{u32 a=eax;u32 r=a+1;eax=r;}
L26300bc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26300de;}
L26300c1:;
ebx=0x10u;
ecx=(eax+edi);
edx=edx-edi;
ebx=ebx-eax;

L26300d0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26300d0;}
L26300de:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);CP(0x26300e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=edi;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L263010a;}
L26300f0:;
ebx=M32(ebp-0x4u,0);
esi=esi-0x10u;
ebx=ebx+0x10u;
M32(ebp,16)=esi;
edi=edi+0x10u;
M32(ebp-0x4u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2630008;}
L263010a:;
eax=M32(ebp,24);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2630119;}
L2630113:;
x0=MV(edx,0);
MV(eax,0)=x0;
L2630119:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
