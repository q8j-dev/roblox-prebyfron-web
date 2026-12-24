#include "web.h"
u32 f_1c6e870(u32,u32);
u32 f_1c6ec30(u32,u32);
u32 f_1c6eda0(u32,u32);
u32 f_1c6efb0(u32,u32);
u32 f_1c6f140(u32,u32);
u32 f_1c6f8e0(u32,u32);
u32 f_1c6f9f2(u32,u32);
u32 f_1c6faf0(u32,u32);
u32 f_1c6fcb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1c6e5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c6e5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=M32(ebp,16);
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1c6e5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c6e5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1c6e5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c6e5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,20);
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=M32(esi,420);
M32(ebp,20)=edx;
eax=M32(eax,4);
ebx=M8(eax+ecx,140);
eax=M8(eax+ecx,150);
M32(ebp-0x10u,0)=ebx;
M32(ebp,12)=eax;
{u32 a=M32(esi,276),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e6dc;}
L1c6e626:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
L1c6e636:;
edi=M32(esi,0);
esi=M32(ecx,0);
eax=M32(eax,92);
eax=eax+esi;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c6e66c;}
L1c6e646:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+1);
M8(ebp-0x8u,0)=(u8)eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6e661;}
L1c6e652:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1c6e65c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+ebx;
L1c6e661:;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c6e646;}
L1c6e666:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,20);
L1c6e66c:;
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c6e6b8;}
L1c6e674:;
edx=M32(ebp,8);
edi=(eax-0x1u);
esi=(ecx+4);
edx=M32(edx,92);
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6e6b5;}
L1c6e687:;
ebx=ecx;
ebx=ebx-esi;

L1c6e690:;
eax=M32(ebx+esi,0);
esi=(esi+4);
ecx=M32(esi-0x4u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1c6e6a1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c6e690;}
L1c6e6ac:;
ebx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
eax=M32(ebp,12);
L1c6e6b5:;
edx=M32(ebp,20);
L1c6e6b8:;
esi=M32(ebp,16);
edx=edx+eax;
eax=M32(ebp,8);
esi=esi+0x4u;
ecx=ecx+M32(ebp-0x14u,0);
M32(ebp,16)=esi;
M32(ebp,20)=edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=M32(eax,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6e636;}
L1c6e6db:;
edi=M32(esp,0);esp+=4;
L1c6e6dc:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6e6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c6e6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
{u32 a=M32(ecx,276),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e744;}
L1c6e707:;
eax=M32(ebp,16);
eax=eax-edi;
M32(ebp,16)=eax;
esp-=4;M32(esp,0)=esi;
L1c6e710:;
edx=M32(eax+edi,0);
eax=M32(edi,0);
esi=M32(ecx,92);
esi=esi+eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c6e734;}
L1c6e71e:;

L1c6e720:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(eax,0)=(u8)ecx;
M8(eax,1)=(u8)ecx;
eax=eax+0x2u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c6e720;}
L1c6e731:;
ecx=M32(ebp,8);
L1c6e734:;
eax=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(ecx,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6e710;}
L1c6e743:;
esi=M32(esp,0);esp+=4;
L1c6e744:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6e750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c6e750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp,20)=0x0u;
{u32 a=M32(ebx,276),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e7bf;}
L1c6e76d:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
L1c6e771:;
edx=M32(eax,0);
eax=M32(edi,0);
esi=M32(ebx,92);
esi=esi+eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c6e791;}
L1c6e77e:;

L1c6e780:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(eax,0)=(u8)ecx;
M8(eax,1)=(u8)ecx;
eax=eax+0x2u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c6e780;}
L1c6e791:;
{u32 t=M32(ebx,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1c6e79e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
esp=esp+0xcu;
eax=M32(ebp,16);
ecx=ecx+0x2u;
eax=eax+0x4u;
M32(ebp,20)=ecx;
edi=edi+0x8u;
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(ebx,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6e771;}
L1c6e7be:;
esi=M32(esp,0);esp+=4;
L1c6e7bf:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6e7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6e7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=M32(ebp,8);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,428);
ecx=M32(ecx,92);
M32(ebp-0xcu,0)=ecx;
ebx=M32(eax,24);
eax=0;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6e869;}
L1c6e7f8:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;

L1c6e800:;
eax=M32(esi+eax*4,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6e85c;}
L1c6e80a:;

L1c6e810:;
edx=M8(eax,1);
eax=(eax+3);
ecx=M8(eax-0x1u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(eax-0x3u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M32(ebx+ecx*4,0);
ebx=(ecx+edx*2);
ecx=M16(ebx,0);
edx=ecx;
esi=(ecx+1);
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
edi=(u16)esi;
M16(ebx,0)=(u16)esi;
if(((i16)fr==0)){edi=ecx;}
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebx,0)=(u16)edi;
ebx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L1c6e810;}
L1c6e853:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,20);
esi=M32(ebp,12);
L1c6e85c:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6e800;}
L1c6e867:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1c6e869:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6e870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6e870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ecx,428);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,24);
edi=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edi;
esi=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
eax=M32(edi,12);
edx=M32(edi,16);
edi=M32(edi,20);
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x20u,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e997;}
L1c6e8b5:;
edx=esi;
M32(ebp-0x24u,0)=esi;

L1c6e8c0:;
esi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6e905;}
L1c6e8c6:;
eax=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x4u,0);
eax=M32(eax+edx*4,0);
ebx=(eax+ecx*2);
eax=M32(ebp-0x14u,0);
L1c6e8d8:;
ecx=M32(ebp-0x4u,0);
edx=ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6e8f4;}
L1c6e8e1:;
eax=M16(edx,0);
edx=(edx+2);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c6e90f;}
L1c6e8ec:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e8e1;}
L1c6e8f1:;
eax=M32(ebp-0x14u,0);
L1c6e8f4:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x40u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e8d8;}
L1c6e8fc:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
L1c6e905:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e8c0;}
L1c6e90d:;
goto L1c6e923;
L1c6e90f:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
esi=eax;
M32(ebp-0x10u,0)=esi;
M32(ecx,0)=eax;
ebx=M32(ebp-0xcu,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e98e;}
L1c6e923:;
eax=M32(ebp-0x14u,0);
edx=ebx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=ebx;

L1c6e930:;
esi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6e972;}
L1c6e936:;
eax=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x4u,0);
eax=M32(eax+edx*4,0);
ebx=(eax+ecx*2);
eax=M32(ebp-0x14u,0);
L1c6e948:;
ecx=M32(ebp-0x4u,0);
edx=ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6e964;}
L1c6e951:;
eax=M16(edx,0);
edx=(edx+2);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c6e97f;}
L1c6e95c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e951;}
L1c6e961:;
eax=M32(ebp-0x14u,0);
L1c6e964:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x40u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e948;}
L1c6e96c:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x8u,0);
L1c6e972:;
esi=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6e930;}
L1c6e97d:;
goto L1c6e994;
L1c6e97f:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
M32(ecx,4)=eax;
L1c6e98e:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x14u,0);
L1c6e994:;
edx=M32(ebp-0x4u,0);
L1c6e997:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ea8b;}
L1c6e99f:;
ebx=M32(ebp-0x8u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
M32(ebp-0x24u,0)=ecx;
ebx=ebx+ebx;

L1c6e9b0:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if(((i32)fa>(i32)fb)){goto L1c6e9f1;}
L1c6e9bb:;
eax=M32(ebp-0xcu,0);

L1c6e9c0:;
ecx=M32(ebp-0x1cu,0);
ecx=M32(ecx+esi*4,0);
ecx=ecx+ebx;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6e9e3;}
L1c6e9cd:;

L1c6e9d0:;
eax=M16(ecx,0);
ecx=(ecx+2);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c6ea01;}
L1c6e9db:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e9d0;}
L1c6e9e0:;
eax=M32(ebp-0xcu,0);
L1c6e9e3:;
edx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6e9c0;}
L1c6e9eb:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
L1c6e9f1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x40u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ea16;}
L1c6e9fc:;
esi=M32(ebp-0x10u,0);
goto L1c6e9b0;
L1c6ea01:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
ecx=eax;
M32(ebp-0x8u,0)=ecx;
M32(edx,8)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ea8b;}
L1c6ea16:;
edx=M32(ebp-0x8u,0);
ebx=eax;
ecx=eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(ebp-0x4u,0);
ebx=ebx+eax;
M32(ebp-0x24u,0)=ecx;
ebx=ebx+ebx;

L1c6ea30:;
esi=M32(ebp-0x10u,0);
edi=esi;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if(((i32)fa>(i32)fb)){goto L1c6ea6f;}
L1c6ea3d:;

L1c6ea40:;
ecx=M32(ebp-0x1cu,0);
edx=eax;
ecx=M32(ecx+esi*4,0);
ecx=ecx+ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ea63;}
L1c6ea4e:;

L1c6ea50:;
eax=M16(ecx,0);
ecx=(ecx+2);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c6ea7c;}
L1c6ea5b:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ea50;}
L1c6ea60:;
eax=M32(ebp-0x4u,0);
L1c6ea63:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ea40;}
L1c6ea69:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x8u,0);
L1c6ea6f:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x40u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6ea30;}
L1c6ea7a:;
goto L1c6ea88;
L1c6ea7c:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
M32(ecx,12)=eax;
L1c6ea88:;
ecx=M32(ebp-0x8u,0);
L1c6ea8b:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6eb63;}
L1c6ea96:;
esi=M32(ebp-0x10u,0);
ebx=eax;
eax=M32(ebp-0xcu,0);

L1c6eaa0:;
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6eae1;}
L1c6eaa6:;
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ebx;
esi=esi+esi;
goto L1c6eab4;
L1c6eab1:;
ecx=M32(ebp-0x8u,0);
L1c6eab4:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x8u,0);
eax=M32(eax+edx*4,0);
eax=eax+esi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if(((i32)fa>(i32)fb)){goto L1c6ead6;}
L1c6eac7:;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6eaeb;}
L1c6eacd:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6eac7;}
L1c6ead6:;
eax=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6eab1;}
L1c6eade:;
esi=M32(ebp-0x10u,0);
L1c6eae1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6eafc;}
L1c6eae6:;
ecx=M32(ebp-0x8u,0);
goto L1c6eaa0;
L1c6eaeb:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
M32(ebp-0x4u,0)=eax;
M32(ecx,16)=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6eb63;}
L1c6eafa:;
goto L1c6eaff;
L1c6eafc:;
eax=M32(ebp-0x4u,0);
L1c6eaff:;
ecx=M32(ebp-0xcu,0);
ebx=edi;
esi=M32(ebp-0x10u,0);
L1c6eb07:;
edx=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6eb54;}
L1c6eb0d:;
ecx=M32(ebp-0x8u,0);
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ebx;
esi=esi+esi;
goto L1c6eb23;
L1c6eb20:;
ecx=M32(ebp-0x8u,0);
L1c6eb23:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x8u,0);
eax=M32(eax+edx*4,0);
eax=eax+esi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if(((i32)fa>(i32)fb)){goto L1c6eb45;}
L1c6eb36:;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6eb5b;}
L1c6eb3c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6eb36;}
L1c6eb45:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6eb20;}
L1c6eb4b:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
L1c6eb54:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6eb07;}
L1c6eb59:;
goto L1c6eb63;
L1c6eb5b:;
eax=M32(ebp-0x18u,0);
edi=ebx;
M32(eax,20)=ebx;
L1c6eb63:;
ebx=M32(ebp-0x14u,0);
esi=edi;
esi=esi-M32(ebp-0x4u,0);
eax=ebx;
eax=eax-M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
edx=edx-M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=eax;
ecx=(eax+eax*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi*8);
eax=eax*eax;
ecx=ecx*ecx;
edx=edx*edx;
M32(ebp-0x28u,0)=esi;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
eax=eax+edx;
edx=0;
M32(ecx,24)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ec23;}
L1c6ebad:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
L1c6ebb3:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ec0e;}
L1c6ebb7:;
ebx=M32(ebp-0x10u,0);
ecx=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x4u,0);
eax=M32(eax+ebx*4,0);
ebx=(eax+ecx*2);
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
L1c6ebd2:;
ecx=ebx;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ebfa;}
L1c6ebd9:;
{u32 a=esi;u32 r=a+1;esi=r;}

L1c6ebe0:;
{u16 a=M16(ecx,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+1);
ecx=(ecx+2);
if((fa==fb)){eax=edx;}
edx=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6ebe0;}
L1c6ebf4:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0);
L1c6ebfa:;
ebx=ebx+0x40u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L1c6ebd2;}
L1c6ec05:;
ebx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
L1c6ec0e:;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ebb3;}
L1c6ec16:;
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,28)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1c6ec23:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,28)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1c6ec30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6ec30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=ecx;
edx=M32(ebp,12);
ebx=0x1u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x8u,0)=ebx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ed97;}
L1c6ec53:;
ecx=0x2u;
eax=(esi+44);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
L1c6ec62:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ec8e;}
L1c6ec66:;
edi=0;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6ecaf;}
L1c6ec6e:;
eax=(esi+24);
esi=ebx;
L1c6ec73:;
edx=M32(eax,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ec84;}
L1c6ec7a:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ec84;}
L1c6ec7f:;
ecx=(eax-0x18u);
edi=edx;
L1c6ec84:;
eax=eax+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6ec73;}
L1c6ec8c:;
goto L1c6ecaf;
L1c6ec8e:;
edx=0;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6ecaf;}
L1c6ec96:;
edi=ebx;
L1c6ec98:;
eax=M32(esi,24);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=esi;}
esi=esi+0x20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
edx=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6ec98;}
L1c6ecaf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6ed67;}
L1c6ecb7:;
esi=M32(ebp-0x10u,0);
ebx=0;
eax=M32(ecx,4);
M32(esi-0x8u,0)=eax;
eax=M32(ecx,12);
M32(esi,0)=eax;
eax=M32(ecx,20);
M32(esi,8)=eax;
eax=M32(ecx,0);
M32(esi-0xcu,0)=eax;
eax=M32(ecx,8);
M32(esi-0x4u,0)=eax;
eax=M32(ecx,16);
M32(esi,4)=eax;
eax=M32(ecx,12);
eax=eax-M32(ecx,8);
edx=M32(ecx,4);
edx=edx-M32(ecx,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ed1f;}
L1c6ed0d:;
eax=M32(ebp-0x10u,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c6ed84;}
L1c6ed15:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c6ed70;}
L1c6ed1a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6ed31;}
L1c6ed1f:;
eax=M32(ecx,20);
eax=eax+M32(ecx,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,20)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,4)=eax;
L1c6ed31:;
edx=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x1c6ed3b)g_esp=esp;eax=f_1c6e870(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x4u,0);
edx=(esi-0xcu);
CP(0x1c6ed46)g_esp=esp;eax=f_1c6e870(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0xcu,0);
esi=esi+0x20u;
edx=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x2u;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=ecx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6ec62;}
L1c6ed67:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c6ed70:;
eax=M32(ecx,12);
eax=eax+M32(ecx,8);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,12)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi-0x4u,0)=eax;
goto L1c6ed31;
L1c6ed84:;
eax=M32(ecx,4);
eax=eax+M32(ecx,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,4)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi-0xcu,0)=eax;
goto L1c6ed31;
L1c6ed97:;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c6eda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6eda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=edx;
eax=edi;
M32(ebp-0x30u,0)=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esi=M32(ebx,4);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
eax=M32(esi,0);
{u32 t=eax;CP(0x1c6edc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp=esp+0xcu;
ecx=(esi+8);
edx=esi;
M32(ecx,0)=0x0u;
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
M32(esi,0)=0x0u;
M32(esi,4)=0x1fu;
M32(esi,12)=0x3fu;
M32(esi,16)=0x0u;
M32(esi,20)=0x1fu;
CP(0x1c6edfc)g_esp=esp;eax=f_1c6e870(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=ebx;
CP(0x1c6ee07)g_esp=esp;eax=f_1c6ec30(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp-0x8u,0)=0x0u;
esp=esp+0x8u;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6ef83;}
L1c6ee1e:;
edx=M32(ebp-0x4u,0);
L1c6ee21:;
eax=M32(ebx,428);
edi=0;
ecx=M32(edx,0);
ebx=0;
esi=M32(edx,8);
M32(ebp-0x2cu,0)=ecx;
eax=M32(eax,24);
ecx=M32(edx-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=0;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=esi;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(edx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ef2b;}
L1c6ee59:;
edi=M32(ebp-0x2cu,0);
eax=ecx;
ecx=M32(ebp-0x4u,0);
edx=(eax*8+4);
M32(ebp-0x10u,0)=edx;

L1c6ee70:;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6ef0f;}
L1c6ee79:;
edx=M32(ebp-0x34u,0);
ebx=(edi*4+2);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
eax=M32(edx+eax*4,0);
edx=M32(ebp-0x4u,0);
eax=(eax+ecx*2);
ecx=M32(edx,4);
ecx=ecx-edi;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;

L1c6eea0:;
edi=eax;
{u32 a=esi,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6eef2;}
L1c6eea7:;
eax=M32(ebp-0x4u,0);
edx=(esi*8+4);
esi=M32(eax,12);
esi=esi-M32(eax,8);
{u32 a=esi;u32 r=a+1;esi=r;}
L1c6eeb8:;
eax=M16(edi,0);
edi=(edi+2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6eede;}
L1c6eec2:;
ecx=M32(ebp-0x10u,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx*eax;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx;
ecx=ecx*eax;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
ecx=ecx*eax;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1c6eede:;
edx=edx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6eeb8;}
L1c6eee6:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x4u,0);
L1c6eef2:;
eax=eax+0x40u;
ebx=ebx+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=ecx;
if((fa!=fb)){goto L1c6eea0;}
L1c6ef03:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x4u,0);
L1c6ef0f:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x8u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(ecx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ee70;}
L1c6ef22:;
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
L1c6ef2b:;
esi=edi;
ecx=M32(ebp-0x30u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1c6ef35);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ecx,116);
edx=M32(ebp-0x8u,0);
ecx=M32(ecx,0);
M8(edx+ecx,0)=(u8)eax;
eax=(esi+ebx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1c6ef46);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x8u,0);
ecx=M32(ebx,116);
ecx=M32(ecx,4);
M8(edx+ecx,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
eax=eax+esi;
ecx=M32(ebx,116);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1c6ef60);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x8u,0);
ecx=M32(ecx,8);
edx=M32(ebp-0x4u,0);
edx=edx+0x20u;
M32(ebp-0x4u,0)=edx;
M8(esi+ecx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6ee21;}
L1c6ef83:;
eax=M32(ebx,0);
M32(ebx,112)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x62u;
eax=M32(ebx,0);
M32(eax,24)=ecx;
eax=M32(ebx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1c6ef9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c6efb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6efb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x428u;
eax=M32(ecx,112);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x7fffffffu;
M32(ebp-0x10u,0)=0x0u;
esi=(ebx+24);
M32(ebp-0xcu,0)=edi;
eax=(esi+ebx);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,8);
edx=(eax+28);
eax=eax+edx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(edx+24);
M32(ebp-0x8u,0)=eax;
eax=eax+edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6f134;}
L1c6f009:;
eax=M32(ecx,116);
edi=M32(eax,4);
ecx=M32(eax,0);
eax=M32(eax,8);
ecx=ecx-edi;
eax=eax-edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=eax;

L1c6f020:;
eax=M8(ecx+edi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6f035;}
L1c6f028:;
edx=eax;
edx=edx-ebx;
edx=edx+edx;
edx=edx*edx;
eax=eax-esi;
goto L1c6f044;
L1c6f035:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6f06b;}
L1c6f039:;
edx=eax;
edx=edx-esi;
edx=edx+edx;
edx=edx*edx;
L1c6f042:;
eax=eax-ebx;
L1c6f044:;
esi=M8(edi,0);
eax=eax+eax;
ecx=M32(ebp,8);
eax=eax*eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6f076;}
L1c6f053:;
ecx=esi;
esi=esi-M32(ebp-0x4u,0);
ecx=ecx-M32(ebp,8);
esi=(esi+esi*2);
ecx=(ecx+ecx*2);
ecx=ecx*ecx;
edx=edx+ecx;
esi=esi*esi;
goto L1c6f0a1;
L1c6f06b:;
edx=0;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6f042;}
L1c6f072:;
eax=eax-esi;
goto L1c6f044;
L1c6f076:;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6f08d;}
L1c6f07b:;
ecx=esi;
ecx=ecx-M32(ebp-0x4u,0);
ecx=(ecx+ecx*2);
ecx=ecx*ecx;
edx=edx+ecx;
esi=esi-M32(ebp,8);
goto L1c6f099;
L1c6f08d:;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6f097;}
L1c6f092:;
esi=esi-M32(ebp-0x4u,0);
goto L1c6f099;
L1c6f097:;
esi=esi-ecx;
L1c6f099:;
ecx=(esi+esi*2);
esi=ecx;
esi=esi*ecx;
L1c6f0a1:;
esi=esi+eax;
eax=M32(ebp-0x20u,0);
ecx=M8(eax+edi,0);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6f0c1;}
L1c6f0af:;
eax=ecx;
ecx=ecx-M32(ebp-0x8u,0);
eax=eax-M32(ebp,12);
eax=eax*eax;
edx=edx+eax;
ecx=ecx*ecx;
goto L1c6f0da;
L1c6f0c1:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6f12b;}
L1c6f0c8:;
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
eax=eax*eax;
edx=edx+eax;
L1c6f0d2:;
ecx=ecx-M32(ebp,12);
L1c6f0d5:;
eax=ecx;
ecx=ecx*eax;
L1c6f0da:;
eax=(esi+ecx);
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebx+24);
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0xcu,0);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp+ecx*4-0x428u,0)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0xcu,0)=eax;
if(((i32)fa<(i32)fb)){goto L1c6f020;}
L1c6f105:;
edx=M32(ebp,16);
eax=0;
edi=M32(ebp-0xcu,0);
ecx=0;
esi=M32(ebp-0x14u,0);
L1c6f112:;
{u32 a=M32(ebp+ecx*4-0x428u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6f11f;}
L1c6f11b:;
M8(eax+edx,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1c6f11f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6f112;}
L1c6f124:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c6f12b:;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c6f0d2;}
L1c6f130:;
ecx=ecx-eax;
goto L1c6f0d5;
L1c6f134:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c6f140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1c6f140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3c8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
edx=M32(ebp,12);
ecx=M32(ebp,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=M32(esi,428);
esp-=4;M32(esp,0)=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,12)=edx;
eax=M32(eax,24);
M32(ebp-0x48u,0)=eax;
eax=edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=(ebp-0x1c8u);
M32(ebp,8)=ecx;
edi=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x4u;
ecx=ecx+0x2u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=eax;
edi=edi+0x4u;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edx=edi;
M32(ebp-0x4u,0)=ebx;
ecx=esi;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x34u,0)=eax;
CP(0x1c6f1a5)g_esp=esp;eax=f_1c6efb0(ecx,edx);esp+=4;
edx=eax;
edi=(ebp-0x3c8u);
eax=0x7fffffffu;
M32(ebp-0x3cu,0)=edx;
ecx=0x80u;
esp=esp+0xcu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6f2d6;}
L1c6f1cc:;
ecx=M32(esi,116);
esi=M32(ecx,0);
edi=M32(ecx,4);
ecx=M32(ecx,8);
M32(ebp-0x40u,0)=esi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x30u,0)=ecx;
L1c6f1e0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp+eax-0x1c8u,0));
ecx=M32(ebp-0x2cu,0);
edx=(u8)ebx;
M32(ebp-0x1cu,0)=0x3u;
eax=M8(esi+edx,0);
esi=M32(ebp-0x28u,0);
esi=esi-eax;
eax=M8(edi+edx,0);
ecx=ecx-eax;
esi=esi+esi;
eax=M32(ebp-0x30u,0);
ecx=(ecx+ecx*2);
eax=M8(eax+edx,0);
edx=M32(ebp-0x34u,0);
edx=edx-eax;
eax=ecx;
eax=eax*ecx;
edi=edx;
edi=edi*edx;
ecx=ecx+0x6u;
edx=edx+0x4u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=edx;
edi=edi+eax;
eax=esi;
eax=eax*esi;
esi=esi+0x8u;
edi=edi+eax;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ebp-0x3c8u);
M32(ebp-0x8u,0)=edi;
edi=(ebp-0xc8u);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=esi;
L1c6f257:;
esi=M32(ebp-0x38u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=0x7u;
L1c6f267:;
esi=0x3u;

L1c6f270:;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6f278;}
L1c6f274:;
M32(ecx,0)=eax;
M8(edi,0)=(u8)ebx;
L1c6f278:;
eax=eax+edx;
ecx=ecx+0x4u;
edx=edx-0xffffff80u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1c6f270;}
L1c6f286:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
eax=eax+edx;
edx=edx+0x120u;
M32(ebp-0xcu,0)=eax;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x20u,0);
if(!((i32)(fa-fb)<0)){goto L1c6f267;}
L1c6f2a3:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x18u,0);
eax=eax+esi;
esi=esi+0x200u;
M32(ebp-0x8u,0)=eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
if(!((i32)(fa-fb)<0)){goto L1c6f257;}
L1c6f2bd:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6f1e0;}
L1c6f2d3:;
ebx=M32(ebp-0x4u,0);
L1c6f2d6:;
eax=M32(ebp,8);
edx=(ebp-0xc8u);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(ebp-0x48u,0);
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=ebx;
M32(ebp,12)=0x4u;

L1c6f300:;
ebx=M32(ebp-0x4u,0);
esi=eax;
edi=0x8u;

L1c6f310:;
ecx=M32(ebx,0);
eax=M8(edx,0);
ecx=ecx+esi;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
esi=esi+0x40u;
M16(ecx,0)=(u16)eax;
eax=M8(edx,1);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,2)=(u16)eax;
eax=M8(edx,2);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,4)=(u16)eax;
eax=M8(edx,3);
edx=edx+0x4u;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,6)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6f310;}
L1c6f345:;
eax=M32(ebp,8);
ebx=ebx+0x4u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
if((fa!=fb)){goto L1c6f300;}
L1c6f354:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c6f360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1c6f360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3f0u;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
eax=M32(ecx,428);
edx=M32(ecx,92);
M32(ebp-0x70u,0)=edx;
eax=M32(eax,24);
M32(ebp-0x3cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1c6f63d;}
L1c6f388:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
eax=eax-ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=edi;
L1c6f396:;
edi=M32(ecx,0);
eax=M32(eax+ecx,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6f627;}
L1c6f3a9:;

L1c6f3b0:;
ebx=M8(eax,0);
esi=M8(eax,1);
edx=M8(eax,2);
eax=eax+0x3u;
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
eax=M32(eax+ebx*4,0);
{u16 a=M16(eax+ecx*2,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*2);
M32(ebp-0x68u,0)=eax;
if((fa!=fb)){goto L1c6f60a;}
L1c6f3e8:;
eax=M32(ebp,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ebx;
eax=M32(eax,428);
edi=esi;
M32(ebp-0x60u,0)=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x4u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(eax,24);
edi=edi+0x2u;
M32(ebp-0x64u,0)=eax;
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebp-0x1f0u);
esp-=4;M32(esp,0)=edx;
eax=eax+0x4u;
M32(ebp-0x40u,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=ecx;
M32(ebp-0xcu,0)=ebx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x4cu,0)=eax;
CP(0x1c6f43d)g_esp=esp;eax=f_1c6efb0(ecx,edx);esp+=4;
edx=eax;
edi=(ebp-0x3f0u);
eax=0x7fffffffu;
M32(ebp-0x54u,0)=edx;
ecx=0x80u;
esp=esp+0xcu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=0;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c6f591;}
L1c6f464:;
ecx=M32(ebp,8);
ecx=M32(ecx,116);
ebx=M32(ecx,0);
edi=M32(ecx,4);
ecx=M32(ecx,8);
M32(ebp-0x58u,0)=ebx;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x48u,0)=ecx;

L1c6f480:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+eax-0x1f0u,0));
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x44u,0);
edx=(u8)eax;
M8(ebp-0x1u,0)=(u8)eax;
M32(ebp-0x2cu,0)=0x3u;
eax=M8(ebx+edx,0);
esi=esi-eax;
eax=M8(edi+edx,0);
ecx=ecx-eax;
esi=esi+esi;
eax=M32(ebp-0x48u,0);
ecx=(ecx+ecx*2);
eax=M8(eax+edx,0);
edx=M32(ebp-0x4cu,0);
edx=edx-eax;
eax=ecx;
eax=eax*ecx;
ebx=edx;
ebx=ebx*edx;
ecx=ecx+0x6u;
edi=(ecx+ecx*2);
ebx=ebx+eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=esi;
M32(ebp-0x50u,0)=edi;
eax=eax*esi;
ecx=(edx+4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(ebp-0x3f0u);
esi=esi+0x8u;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x14u,0)=edx;
ebx=ebx+eax;
eax=(ebp-0xf0u);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=esi;

L1c6f500:;
esi=ebx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=0x7u;

L1c6f510:;
ebx=M32(ebp-0x18u,0);
eax=esi;
edi=0x3u;

L1c6f520:;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6f52e;}
L1c6f524:;
M32(edx,0)=eax;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebx,0)=(u8)edx;
edx=M32(ebp-0x14u,0);
L1c6f52e:;
eax=eax+ecx;
edx=edx+0x4u;
ecx=ecx-0xffffff80u;
M32(ebp-0x14u,0)=edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1c6f520;}
L1c6f53f:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
esi=esi+ebx;
ebx=ebx+0x120u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ebx;
if(!((i32)(fa-fb)<0)){goto L1c6f510;}
L1c6f559:;
ebx=M32(ebp-0x24u,0);
eax=M32(ebp-0x28u,0);
ebx=ebx+eax;
edi=M32(ebp-0x50u,0);
eax=eax+0x200u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=eax;
if(!((i32)(fa-fb)<0)){goto L1c6f500;}
L1c6f575:;
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x5cu,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6f480;}
L1c6f58b:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
L1c6f591:;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(ebp-0xf0u);
esi=esi+M32(ebp-0x60u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(ebp-0x64u,0);
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=0x4u;
L1c6f5b3:;
ebx=M32(ebp-0xcu,0);
edi=0x8u;

L1c6f5c0:;
ecx=M32(ebx,0);
eax=M8(edx,0);
ecx=ecx+esi;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
esi=esi+0x40u;
M16(ecx,0)=(u16)eax;
eax=M8(edx,1);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,2)=(u16)eax;
eax=M8(edx,2);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,4)=(u16)eax;
eax=M8(edx,3);
edx=edx+0x4u;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,6)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6f5c0;}
L1c6f5f5:;
esi=M32(ebp-0x10u,0);
ebx=ebx+0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ebx;
if((fa!=fb)){goto L1c6f5b3;}
L1c6f604:;
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x68u,0);
L1c6f60a:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x6cu,0);
M32(ebp-0x34u,0)=edi;
if((fa!=fb)){goto L1c6f3b0;}
L1c6f621:;
ecx=M32(ebp,16);
edx=M32(ebp-0x70u,0);
L1c6f627:;
eax=M32(ebp,12);
ecx=ecx+0x4u;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L1c6f396;}
L1c6f63a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1c6f63d:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6f650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6f650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,428);
edx=M32(eax,292);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x68u,0)=edi;
ecx=M32(edi,24);
edx=M32(edi,40);
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax,92);
eax=M32(eax,116);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x44u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x58u,0)=edx;
edx=M32(eax,4);
eax=M32(eax,8);
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x64u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1c6f8cc;}
L1c6f69c:;
edx=M32(ebp,12);
eax=M32(ebp,16);
edx=edx-eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=edx;
esp-=4;M32(esp,0)=esi;

L1c6f6b0:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edx+eax,0);
ebx=M32(eax,0);
esi=M32(edi,32);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ebx;
if((fa==fb)){goto L1c6f6f0;}
L1c6f6c4:;
edx=edx+0xfffffffdu;
M32(ebp-0x38u,0)=0xffffffffu;
edx=edx+ecx;
M32(ebp-0x18u,0)=0xfffffffdu;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=(ecx+1);
eax=(eax+eax*2);
ebx=ebx+ecx;
esi=(esi+eax*2);
M32(ebp-0x8u,0)=ebx;
edx=(edx+ecx*2);
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x4u,0)=edx;
goto L1c6f700;
L1c6f6f0:;
M32(ebp-0x38u,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x18u,0)=0x3u;
L1c6f700:;
ecx=0;
M8(edi,36)=(u8)eax;
eax=M32(ebp-0x44u,0);
edi=0;
ebx=0;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6f89a;}
L1c6f729:;
eax=M32(ebp-0x18u,0);
edx=(eax+eax);
eax=(eax*2+4);
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x4cu,0)=eax;

L1c6f740:;
eax=M32(ebp-0x48u,0);
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(eax,0);
eax=eax+0x8u;
ecx=ecx+eax;
eax=M8(edx,0);
edx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=M32(edx+ecx*4,0);
ecx=ecx+eax;
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
eax=M8(ecx+eax,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x3cu,0);
ecx=(u32)(i32)(i16)M16(eax,2);
eax=M8(edx,1);
ecx=ecx+0x8u;
ecx=ecx+ebx;
ebx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=M32(ebx+ecx*4,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
ebx=M8(ecx+eax,0);
ecx=(edi+8);
eax=M32(ebp-0x4cu,0);
edi=ebx;
M32(ebp-0x60u,0)=ebx;
ebx=M32(ebp-0x28u,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(u32)(i32)(i16)M16(eax+esi,0);
ecx=ecx+eax;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M8(edx,2);
edx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=M32(edx+ecx*4,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
eax=M8(ecx+eax,0);
ecx=edi;
edx=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x50u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
eax=M32(eax+ebx*4,0);
{u16 a=M16(eax+ecx*2,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*2);
M32(ebp-0x54u,0)=eax;
if((fa!=fb)){goto L1c6f7f1;}
L1c6f7df:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=ebx;
CP(0x1c6f7eb)g_esp=esp;eax=f_1c6f140(ecx,edx);esp+=4;
eax=M32(ebp-0x54u,0);
esp=esp+0x8u;
L1c6f7f1:;
ecx=M16(eax,0);
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=M32(ebp-0x28u,0);
edi=M32(ebp-0x60u,0);
M8(eax,0)=(u8)ecx;
eax=M32(ebp-0x58u,0);
eax=M8(ecx+eax,0);
ebx=ebx-eax;
eax=M32(ebp-0x5cu,0);
eax=M8(ecx+eax,0);
edx=(ebx+ebx*2);
edi=edi-eax;
eax=M32(ebp-0x64u,0);
eax=M8(ecx+eax,0);
ecx=(ebx+ebx);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=edx+ecx;
M16(esi,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax+edx;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x1cu,0)=eax;
ebx=(edi+edi*2);
eax=M32(ebp-0x20u,0);
edx=edx+ecx;
eax=eax+ebx;
M32(ebp-0x60u,0)=edx;
edx=M32(ebp-0x14u,0);
ecx=(edi+edi);
M16(esi,2)=(u16)eax;
ebx=ebx+ecx;
eax=M32(ebp-0x30u,0);
eax=eax+ebx;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x20u,0)=eax;
edi=(edx+edx*2);
eax=M32(ebp-0x24u,0);
ebx=ebx+ecx;
eax=eax+edi;
ecx=(edx+edx);
M16(esi,4)=(u16)eax;
edi=edi+ecx;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x3cu,0);
eax=eax+edi;
M32(ebp-0x34u,0)=edx;
edi=edi+ecx;
edx=M32(ebp-0x4u,0);
edx=edx+M32(ebp-0x18u,0);
ecx=M32(ebp-0x60u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L1c6f740;}
L1c6f89a:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x44u,0);
edi=M32(ebp-0x68u,0);
edx=M32(ebp,12);
M16(esi,0)=(u16)eax;
eax=M32(ebp-0x20u,0);
M16(esi,2)=(u16)eax;
eax=M32(ebp-0x24u,0);
M16(esi,4)=(u16)eax;
eax=M32(ebp,16);
eax=eax+0x4u;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto L1c6f6b0;}
L1c6f8ca:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1c6f8cc:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6f8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c6f8e0:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,428);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
esp-=4;M32(esp,0)=0x7fcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1c6f8f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=0;
ecx=0;
edi=(eax+1020);
eax=0;
M32(esi,40)=edi;
esi=edi;

L1c6f910:;
M32(edi+ecx*4,0)=edx;
esi=(esi-0x4u);
M32(esi,4)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6f910;}
L1c6f921:;
eax=(ecx*4);
esi=edi;
esi=esi-eax;

L1c6f930:;
eax=edx;
M32(edi+ecx*4,0)=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(esi-0x4u);
M32(esi,4)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
edx=edx+eax;
{u32 a=ecx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6f930;}
L1c6f94c:;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c6f977;}
L1c6f954:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=(ecx*4);
esi=edi;
{u32 a=ebx;u32 r=0-a;ebx=r;}
esi=esi-eax;
L1c6f964:;
M32(edi+ecx*4,0)=edx;
esi=(esi-0x4u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,4)=ebx;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6f964;}
L1c6f976:;
ebx=M32(esp,0);esp+=4;
L1c6f977:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c6f980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c6f980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,428);
eax=M32(esi,16);
M32(ecx,116)=eax;
edx=M32(esi,20);
CP(0x1c6f99b)g_esp=esp;eax=f_1c6eda0(ecx,edx);esp+=4;edx=RG(edx);
M8(esi,28)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6f9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c6f9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,428);
ecx=M32(esi,76);
ebx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6f9d5;}
L1c6f9c9:;
M32(esi,76)=0x2u;
ecx=0x2u;
L1c6f9d5:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1c6f9f2(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1c6f9db:;
M32(edi,4)=0x1c6e7d0u;
M32(edi,8)=0x1c6f980u;
M8(edi,28)=0x1u;
goto L1c6fa99;
L1c6fa99:;
{u8 a=M8(edi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6fabd;}
L1c6fa9f:;
esi=0;
L1c6faa1:;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx+esi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1c6fab0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6faa1;}
L1c6fab9:;
M8(edi,28)=0x0u;
L1c6fabd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6f9f2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1c6f9f2:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1c6f650u;
edx=0x1c6f360u;
if((fa!=fb)){eax=edx;}
M32(edi,4)=eax;
M32(edi,8)=0x6e2e70u;
eax=M32(esi,112);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6fa28;}
L1c6fa14:;
eax=M32(esi,0);
M32(eax,20)=0x3au;
eax=M32(esi,0);
M32(eax,24)=0x1u;
goto L1c6fa41;
L1c6fa28:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6fa4b;}
L1c6fa2f:;
eax=M32(esi,0);
M32(eax,20)=0x3bu;
eax=M32(esi,0);
M32(eax,24)=0x100u;
L1c6fa41:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1c6fa48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c6fa4b:;
{u32 a=M32(esi,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fa99;}
L1c6fa51:;
eax=M32(esi,92);
eax=eax+0x2u;
ecx=(eax+eax*2);
ecx=ecx+ecx;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa!=fb)){goto L1c6fa7a;}
L1c6fa65:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0x1c6fa71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esp=esp+0xcu;
M32(edi,32)=eax;
L1c6fa7a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x1c6fa85)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fa95;}
L1c6fa8e:;
ecx=esi;
CP(0x1c6fa95)g_esp=esp;eax=f_1c6f8e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c6fa95:;
M8(edi,36)=0x0u;
L1c6fa99:;
{u8 a=M8(edi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6fabd;}
L1c6fa9f:;
esi=0;
L1c6faa1:;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx+esi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1c6fab0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6faa1;}
L1c6fab9:;
M8(edi,28)=0x0u;
L1c6fabd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c6fad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,428);
M8(eax,28)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1c6faf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c6faf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
ebx=M32(esi,412);
edi=M32(ebx,16);
{u32 a=edi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6fbfd;}
L1c6fb15:;
{u32 t=(ebx+20);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1c6fbe5;}
L1c6fb1f:;
{u32 a=M32(esi,384),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fbbe;}
L1c6fb2c:;
edi=M32(esi,24);
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fb55;}
L1c6fb35:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c6fb3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c6fb55;}
L1c6fb42:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x19u;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c6fb52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c6fb55:;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u8)ecx;
M32(edi,0)=eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fbc0;}
L1c6fb6a:;

L1c6fb70:;
edi=M32(esi,24);
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fb99;}
L1c6fb79:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c6fb7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c6fb99;}
L1c6fb86:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x19u;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c6fb96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c6fb99:;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=eax;
eax=(u8)ecx;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6fb70;}
L1c6fbad:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c6fbb8;}
L1c6fbb1:;
ecx=0xffu;
goto L1c6fbc0;
L1c6fbb8:;
M32(esi,384)=eax;
L1c6fbbe:;
ecx=0;
L1c6fbc0:;
eax=M32(ebx,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
M32(ebx,12)=eax;
eax=M32(ebx,20);
{u32 b=0x8u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebx,20)=eax;
if(!((i32)fr<0)){goto L1c6fbe5;}
L1c6fbd6:;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebx,20)=eax;
if(!((i32)fr==0)){goto L1c6fbe5;}
L1c6fbde:;
M32(ebx,16)=0x8000u;
L1c6fbe5:;
eax=M32(ebx,16);
edi=(eax+eax);
M32(ebx,16)=edi;
{u32 a=edi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6fb15;}
L1c6fbfa:;
eax=M32(ebp-0x4u,0);
L1c6fbfd:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ecx=M32(ebx,20);
esi=(u8)edx;
eax=esi;
eax=eax&0x7fu;
eax=M32(eax*4+0x2a41fe8u,0);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-eax;
M32(ebp-0x8u,0)=eax;
eax=edi;
M32(ebx,16)=edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebx,12);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6fc71;}
L1c6fc32:;
ecx=ecx-edi;
eax=esi;
edi=M32(ebp-0x10u,0);
eax=eax^0x80u;
M32(ebx,12)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,16)=ecx;
if(((i32)fa>=(i32)fb)){esi=eax;}
eax=M32(ebp-0xcu,0);
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
eax=(u8)(edx>>8);
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x80u);
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)edx);
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=M32(esp,0);esp+=4;
M8(eax,0)=(u8)ecx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c6fc71:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6fca3;}
L1c6fc78:;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x80u);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6fc99;}
L1c6fc80:;
eax=M32(ebp-0x4u,0);
esi=esi^0x80u;
edx=(edx&0xffffff00u)|(u8)((u8)edx^(u8)(edx>>8));
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=M32(esp,0);esp+=4;
M8(eax,0)=(u8)edx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c6fc99:;
eax=M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^(u8)eax);
eax=M32(ebp-0x4u,0);
M8(eax,0)=(u8)edx;
L1c6fca3:;
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c6fcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c6fcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(esi,408);
ebx=M32(esi,412);
eax=M32(eax,8);
{u32 t=eax;CP(0x1c6fccc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c6fce6;}
L1c6fcd3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(eax,20)=0x19u;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1c6fce3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1c6fce6:;
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(esi,296),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6fd95;}
L1c6fcf7:;
ecx=(esi+300);
esp-=4;M32(esp,0)=edi;
edi=(ebx+40);
M32(ebp-0x8u,0)=ecx;
L1c6fd04:;
{u8 a=M8(esi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ecx,0);
M32(ebp-0xcu,0)=edx;
if((fa==fb)){goto L1c6fd24;}
L1c6fd12:;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fd4d;}
L1c6fd1b:;
{u32 a=M32(esi,376),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fd4d;}
L1c6fd24:;
eax=M32(edx,20);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx+eax*4,60);esp-=4;M32(esp,0)=t;}
CP(0x1c6fd34)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
M32(edi-0x10u,0)=0x0u;
M32(edi,0)=0x0u;
L1c6fd4d:;
{u8 a=M8(esi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6fd5f;}
L1c6fd56:;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6fd7b;}
L1c6fd5f:;
eax=M32(edx,24);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx+eax*4,124);esp-=4;M32(esp,0)=t;}
CP(0x1c6fd72)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x8u,0);
L1c6fd7b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
edi=edi+0x4u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(esi,296);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c6fd04;}
L1c6fd94:;
edi=M32(esp,0);esp+=4;
L1c6fd95:;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0xfffffff0u;
eax=M32(esi,252);
esi=M32(esp,0);esp+=4;
M32(ebx,56)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c6fdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c6fdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,412);
M32(ebp,8)=esi;
if((fa==fb)){goto L1c6fdee;}
L1c6fdde:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6fdeb;}
L1c6fde4:;
ecx=ebx;
CP(0x1c6fdeb)g_esp=esp;eax=f_1c6fcb0(ecx,edx);esp+=4;edx=RG(edx);
L1c6fdeb:;
{u32 t=(esi+56);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1c6fdee:;
{u32 a=M32(esi,20),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6ff7e;}
L1c6fdf8:;
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ebx,324),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c6ff7e;}
L1c6fe09:;
ecx=(ebx+328);
M32(ebp-0x14u,0)=ecx;
L1c6fe12:;
ecx=M32(ecx,0);
edx=M32(ebp,12);
M32(ebp-0xcu,0)=ecx;
eax=M32(edx+eax*4,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx+ecx*4,300);
ecx=ecx+0xau;
eax=M32(eax,20);
edi=(esi+ecx*4);
ecx=ebx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x18u,0)=edi;
esi=M32(esi+eax*4,60);
esi=esi+M32(edi,0);
edx=esi;
CP(0x1c6fe45)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c6fe56;}
L1c6fe49:;
esi=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=eax;
goto L1c6ff2d;
L1c6fe56:;
edx=(esi+1);
ecx=ebx;
CP(0x1c6fe60)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
M32(ebp-0x8u,0)=eax;
edi=(eax+2);
edi=edi+esi;
edx=edi;
CP(0x1c6fe71)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6fead;}
L1c6fe77:;
eax=M32(ebp-0x4u,0);
ecx=ebx;
edi=M32(ebp,8);
edi=M32(edi+eax*4,60);
edi=edi+0x14u;
edx=edi;
CP(0x1c6fe8d)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c6fead;}
L1c6fe91:;
esi=esi+esi;
{u32 a=esi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6ff5e;}
L1c6fe9f:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ebx;
edx=edi;
CP(0x1c6fea9)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c6fe91;}
L1c6fead:;
edx=M32(ebp-0x4u,0);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+ebx,202));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6fec8;}
L1c6fec4:;
eax=0;
goto L1c6feef;
L1c6fec8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+ebx,218));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){goto L1c6fee8;}
L1c6fedf:;
eax=(eax*4+12);
goto L1c6feef;
L1c6fee8:;
eax=(eax*4+4);
L1c6feef:;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
eax=esi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;zf=((i32)r==0);}
M32(ebp-0x4u,0)=eax;
if(zf){goto L1c6ff1a;}
L1c6fefd:;

L1c6ff00:;
edx=(edi+14);
ecx=ebx;
CP(0x1c6ff0a)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1c6ff16;}
L1c6ff11:;
eax=eax|esi;
M32(ebp-0x4u,0)=eax;
L1c6ff16:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L1c6ff00;}
L1c6ff1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c6ff23;}
L1c6ff21:;
{u32 a=eax;u32 r=0-a;eax=r;}
L1c6ff23:;
esi=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
{u32 t=(esi+ecx*4+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1c6ff2d:;
eax=(eax&0xffff0000u)|(u16)(M16(esi+ecx*4,24));
ecx=M32(ebx,380);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x1cu,0);
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebx,324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c6ff7e;}
L1c6ff59:;
goto L1c6fe12;
L1c6ff5e:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x75u;
eax=M32(ebx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1c6ff71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=esp+0x8u;
M32(eax,20)=0xffffffffu;
L1c6ff7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c6ff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c6ff90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,412);
M32(ebp-0xcu,0)=esi;
if((fa==fb)){goto L1c6ffbe;}
L1c6ffae:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c6ffbb;}
L1c6ffb4:;
ecx=ebx;
CP(0x1c6ffbb)g_esp=esp;eax=f_1c6fcb0(ecx,edx);esp+=4;edx=RG(edx);
L1c6ffbb:;
{u32 t=(esi+56);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1c6ffbe:;
{u32 a=M32(esi,20),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c70154;}
L1c6ffc8:;
eax=M32(ebp,12);
edi=M32(ebx,368);
M32(ebp,8)=edi;
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,300);
eax=M32(eax,24);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=M32(ebx,372);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c70154;}
L1c6fff1:;
eax=eax+0x1fu;
eax=(esi+eax*4);
M32(ebp-0x8u,0)=eax;

L1c70000:;
esi=M32(eax,0);
ecx=(edi-0x1u);
ecx=(ecx+ecx*2);
esi=esi+ecx;
ecx=ebx;
edx=esi;
CP(0x1c70013)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c70154;}
L1c7001b:;
edx=(esi+1);
ecx=ebx;
CP(0x1c70025)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c70051;}
L1c70029:;

L1c70030:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x3u;
M32(ebp,8)=edi;
{u32 a=edi,b=M32(ebx,372);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c70134;}
L1c70043:;
edx=(esi+1);
ecx=ebx;
CP(0x1c7004d)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c70030;}
L1c70051:;
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,0);
M8(eax,245)=0x0u;
edx=M32(ecx,0);
ecx=ebx;
edx=edx+0xf5u;
CP(0x1c7006c)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x2u;
M32(ebp-0x14u,0)=eax;
edx=esi;
ecx=ebx;
CP(0x1c7007b)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c700d8;}
L1c70081:;
edx=esi;
ecx=ebx;
CP(0x1c7008a)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c700d8;}
L1c7008e:;
eax=M32(ebp-0x10u,0);
edi=edi+edi;
esi=0xd9u;
ecx=ebx;
eax=M8(eax+ebx,234);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xbdu;
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=M32(ebp-0x8u,0);
esi=esi+M32(eax,0);
edx=esi;
CP(0x1c700b9)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c700d8;}
L1c700bd:;

L1c700c0:;
edi=edi+edi;
{u32 a=edi,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c70134;}
L1c700ca:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ebx;
edx=esi;
CP(0x1c700d4)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c700c0;}
L1c700d8:;
eax=edi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;zf=((i32)r==0);}
M32(ebp-0x4u,0)=eax;
if(zf){goto L1c700fb;}
L1c700e1:;
edx=(esi+14);
ecx=ebx;
CP(0x1c700eb)g_esp=esp;eax=f_1c6faf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1c700f7;}
L1c700f2:;
eax=eax|edi;
M32(ebp-0x4u,0)=eax;
L1c700f7:;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;zf=((i32)r==0);}
if(!zf){goto L1c700e1;}
L1c700fb:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+1);
if((fa==fb)){goto L1c70106;}
L1c70104:;
{u32 a=edx;u32 r=0-a;edx=r;}
L1c70106:;
edi=M32(ebp,8);
ecx=M32(ebx,380);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x18u,0);
eax=M32(edi*4+0x2a41bf8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,8)=edi;
M16(ecx+eax*2,0)=(u16)edx;
{u32 a=edi,b=M32(ebx,372);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c70154;}
L1c7012c:;
eax=M32(ebp-0x8u,0);
goto L1c70000;
L1c70134:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x75u;
eax=M32(ebx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1c70147)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(eax,20)=0xffffffffu;
L1c70154:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
