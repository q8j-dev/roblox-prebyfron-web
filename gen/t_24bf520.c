#include "web.h"
u32 f_24b5380(u32,u32);
u32 f_24b53c0(u32,u32);
u32 f_24bf4b0(u32,u32);
u32 f_24bfd60(u32,u32);
u32 f_24c0290(u32,u32);
u32 f_24c3ee0(u32,u32);
u32 f_257bd20(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_24bf520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24bf520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bf535;}
L24bf52e:;
edi=0x1u;
goto L24bf53f;
L24bf535:;
eax=0x19u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
L24bf53f:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x24bf549)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf5aa;}
L24bf552:;
esp-=4;M32(esp,0)=0x90u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=edi;
CP(0x24bf55f)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(esi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf5b1;}
L24bf569:;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf5aa;}
L24bf56f:;
ecx=0;
M32(ebp,24)=ecx;
L24bf574:;
eax=M32(esi,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x24bf592)g_esp=esp;eax=f_24b53c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24bf5b1;}
L24bf599:;
ecx=M32(ebp,24);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x90u;
M32(ebp,24)=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24bf574;}
L24bf5aa:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bf5b1:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf5e5;}
L24bf5b8:;
ebx=0;
{u32 a=M32(esi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bf5dc;}
L24bf5be:;
edi=0;
L24bf5c0:;
eax=M32(esi,16);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x24bf5cb)g_esp=esp;eax=f_24b5380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x4u;
edi=edi+0x90u;
{u32 a=ebx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24bf5c0;}
L24bf5d9:;
eax=M32(esi,16);
L24bf5dc:;
esp-=4;M32(esp,0)=eax;
CP(0x24bf5e2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24bf5e5:;
esp-=4;M32(esp,0)=esi;
CP(0x24bf5eb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24bf600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24bf600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24bf630;}
L24bf60a:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bf62b;}
L24bf613:;
ecx=ecx+M32(esi,8);
edx=ecx;
edx=edx-M32(esi,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
eax=(edx+edx*8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,16);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24bf62b:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24bf630:;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bf64e;}
L24bf639:;
edx=M32(ebp,8);
{u32 b=M32(edx,8),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L24bf643;}
L24bf641:;
ecx=ecx+M32(edx,0);
L24bf643:;
eax=(ecx+ecx*8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,16);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24bf64e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24bf660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24bf660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf6a2;}
L24bf66b:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf6a2;}
L24bf672:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf67f;}
L24bf678:;
ecx=M32(edi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf6a2;}
L24bf67f:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=esi;
esi=(eax+eax*8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=eax;
esi=esi+M32(edi,16);
edx=edx-M32(edi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=esi;
M32(edi,8)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24bf6a2:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24bf6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L24bf6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(edx,8);
M32(ebp-0xcu,0)=eax;
eax=M32(edx,28);
ecx=M32(esi,4);
M32(ebp-0x4u,0)=eax;
eax=M32(edx,32);
M32(ebp-0x8u,0)=eax;
eax=M32(edx,84);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,88);
M32(ebp-0x10u,0)=eax;
eax=(ecx+2);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,12);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bf7ff;}
L24bf6f1:;
eax=(ecx+1);
M32(esi,4)=eax;
eax=M32(esi,12);
ecx=(eax+1);
ebx=(eax+eax*8);
eax=ecx;
eax=eax-M32(esi,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,16);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x4u,0);
M32(esi,12)=eax;
esi=M32(ebp-0xcu,0);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf733;}
L24bf71d:;
{u32 a=edi,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf733;}
L24bf722:;
{u32 a=ecx,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf733;}
L24bf727:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf733;}
L24bf72f:;
eax=0;
goto L24bf738;
L24bf733:;
eax=0x1u;
L24bf738:;
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bf778;}
L24bf73c:;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bf778;}
L24bf741:;
{u32 a=ecx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bf778;}
L24bf746:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bf778;}
L24bf74e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bf7c5;}
L24bf752:;
eax=M32(edx,8);
M32(ebx,8)=eax;
eax=M32(edx,12);
M32(ebx,12)=eax;
eax=M32(edx,28);
M32(ebx,28)=eax;
eax=M32(edx,32);
M32(ebx,32)=eax;
eax=M32(edx,84);
M32(ebx,84)=eax;
eax=M32(edx,88);
M32(ebx,88)=eax;
goto L24bf7c5;
L24bf778:;
esp-=4;M32(esp,0)=0x78u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x24bf788)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x8cu);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x24bf7a3)g_esp=esp;eax=f_24b53c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24bf7ff;}
L24bf7aa:;
esp-=4;M32(esp,0)=ebx;
CP(0x24bf7b0)g_esp=esp;eax=f_24b5380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
esi=(ebp-0x8cu);
ecx=0x1eu;
edi=ebx;
esp=esp+0x4u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L24bf7c5:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x24bf7cc)g_esp=esp;eax=f_257bd20(0,0);esp+=4;edx=RG(edx);
eax=M32(ebp,16);
esp=esp+0x8u;
M32(ebx,120)=eax;
eax=M32(ebp,20);
M32(ebx,124)=eax;
eax=M32(ebp,24);
M32(ebx,128)=eax;
eax=M32(ebp,28);
M32(ebx,132)=eax;
eax=M32(ebp,32);
edi=M32(esp,0);esp+=4;
M32(ebx,136)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24bf7ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24bf810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24bf810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=M32(ebp,16);
ecx=0;
x0=v_q(M64(0x3990480u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
eax=eax|0xffffffffu;
M32(ebp-0x20u,0)=ecx;
{u32 t=M32(esi+0x2d310u,0);esp-=4;M32(esp,0)=t;}
edi=(esi+0xb21f0u);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=eax;
M64(ebp-0x34u,0)=v_lo64(x0);
CP(0x24bf857)g_esp=esp;eax=f_24bf4b0(0,0);esp+=4;
esp=esp+0x4u;
ecx=(eax-0x1u);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24bfa18;}
L24bf869:;
ebx=0xfffffe78u;
M32(ebp-0x24u,0)=ecx;
edx=(edi+392);
eax=0x1u;
ebx=ebx-edi;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x28u,0)=edx;
M32(ebp,16)=edx;
M32(ebp-0x2cu,0)=ebx;

L24bf890:;
edi=M32(esi+0xb2370u,0);
ebx=M32(esi+0xb2374u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bf8e1;}
L24bf8a1:;
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
L24bf8a8:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bf8b3;}
L24bf8ae:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24bf8d0;}
L24bf8b3:;
ecx=ebx;
eax=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(edx,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edx,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 n=2,b=ebx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
L24bf8d0:;
edx=edx+0x8u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L24bf8a8;}
L24bf8db:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp,16);
L24bf8e1:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bf93f;}
L24bf8e7:;
ecx=edi;
eax=ebx;
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
eax=0x11170u;
ecx=ecx+ecx;
{u32 a=ecx,b=0x11170u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L24bf92d;}
L24bf908:;
if(0){goto L24bf90e;}
L24bf90a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bf92d;}
L24bf90e:;
{u32 n=2,b=edi,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
ecx=0xcd14u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=0xcd14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L24bf93c;}
L24bf927:;
if(!(0||((i32)fr==0))){goto L24bf92d;}
L24bf929:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24bf93c;}
L24bf92d:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=0x1u;
goto L24bf93f;
L24bf93c:;
eax=M32(ebp-0x8u,0);
L24bf93f:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,16);
if((fa!=fb)){goto L24bf9f1;}
L24bf94f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bf9f1;}
L24bf958:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bf9f1;}
L24bf960:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bf973;}
L24bf966:;
{u32 a=M32(edx-0x8u,0),b=0x445cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24bf9f1;}
L24bf973:;
M32(ebp-0xcu,0)=0x1u;
ecx=eax;

L24bf980:;
ebx=M32(esi+ecx*8+0xb2370u,0);
edx=ebx;
edi=M32(esi+ecx*8+0xb2374u,0);
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L24bf9ca;}
L24bf99c:;
if(0){goto L24bf9a6;}
L24bf99e:;
{u32 a=edx,b=0x445au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bf9ca;}
L24bf9a6:;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp,16);
edx=M32(eax+esi+0xb2370u,0);
eax=M32(eax+esi+0xb2374u,0);
{u32 n=1,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24bf9d4;}
L24bf9c4:;
if((fa>fb)){goto L24bf9ca;}
L24bf9c6:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24bf9d4;}
L24bf9ca:;
ecx=M32(ebp-0x4u,0);
eax=0;
M32(ebp-0xcu,0)=eax;
goto L24bf9d7;
L24bf9d4:;
eax=M32(ebp-0xcu,0);
L24bf9d7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24bf980;}
L24bf9dd:;
ebx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
if(!((i32)fr==0)){ebx=eax;}
edx=M32(ebp,16);
M32(ebp-0x18u,0)=ebx;
L24bf9f1:;
ebx=M32(ebp-0x14u,0);
{u32 b=M32(edx,0),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edi=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edx,4),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x8u;
M32(ebp-0x14u,0)=ebx;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=edi;
M32(ebp-0x8u,0)=eax;
M32(ebp,16)=edx;
if((fa!=fb)){goto L24bf890;}
L24bfa16:;
goto L24bfa1b;
L24bfa18:;
edi=M32(ebp,8);
L24bfa1b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24bfa33;}
L24bfa1f:;
eax=ecx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x24bfa2b)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp,8)=edx;
M32(ebp-0x14u,0)=ebx;
L24bfa33:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24bfa5e;}
L24bfa3b:;
edi=M32(esi+0xb2440u,0);
ecx=(edi-0x1u);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24bfa5e;}
L24bfa48:;
eax=edx;
eax=eax-edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x10u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bfa5e;}
L24bfa59:;
eax=eax|0xffffffffu;
goto L24bfa60;
L24bfa5e:;
eax=edx;
L24bfa60:;
M32(esi+0xb2440u,0)=eax;
{u32 a=M32(esi+0x2dec4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bfd49;}
L24bfa73:;
{u32 a=M32(esi+0x2d10cu,0),b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24bfd49;}
L24bfa80:;
{u32 a=M32(esi+0x2d1d0u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfd49;}
L24bfa8d:;
eax=M32(esi+0xb22d8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24bfab1;}
L24bfa97:;
x1=v_d(M32(esi+0xb22dcu,0));
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
goto L24bfab6;
L24bfab1:;
x1=v_q(M64(ebp-0x34u,0));
L24bfab6:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
if((fa!=fb)){goto L24bfaec;}
L24bfabe:;
ecx=M32(esi+0xb2438u,0);
eax=M32(esi+0xb243cu,0);
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
ecx=ecx+ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bfaec;}
L24bfad4:;
if((ca<cb)){goto L24bfada;}
L24bfad6:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bfaec;}
L24bfada:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L24bfaec;}
L24bfade:;
if(0){goto L24bfae8;}
L24bfae0:;
{u32 a=ebx,b=0x1d4c0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bfaec;}
L24bfae8:;
edi=0;
goto L24bfaf7;
L24bfaec:;
{u32 a=M32(ebp-0x10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x1u;
if((fa!=fb)){goto L24bfb47;}
L24bfaf7:;
ecx=M32(esi+0xb2438u,0);
eax=M32(esi+0xb243cu,0);
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24bfb21;}
L24bfb0d:;
if((fa>fb)){goto L24bfb13;}
L24bfb0f:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24bfb21;}
L24bfb13:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L24bfb47;}
L24bfb17:;
if(0){goto L24bfb21;}
L24bfb19:;
{u32 a=ebx,b=0x11170u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24bfb47;}
L24bfb21:;
eax=M32(esi+0xb225cu,0);
ecx=0xfu;
ebx=0x1u;
M32(esi+0xb2210u,0)=0x7d0u;
eax=(eax+eax*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
goto L24bfb7a;
L24bfb47:;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bfb80;}
L24bfb4d:;
eax=M32(esi+0xb225cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{double a=v_g(x1),b=MD(0x3990630u,0);da=a;db=b;}
M32(esi+0xb2210u,0)=0x3e8u;
if((!(da>db))){goto L24bfb70;}
L24bfb69:;
ecx=(ebx+10);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L24bfb77;
L24bfb70:;
ecx=0x6u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L24bfb77:;
if(((i32)fa<(i32)fb)){eax=ecx;}
L24bfb7a:;
M32(esi+0xb225cu,0)=eax;
L24bfb80:;
eax=M32(esi+0x2d1d0u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(esi+0xb225cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfb95;}
L24bfb8f:;
M32(esi+0xb225cu,0)=eax;
L24bfb95:;
ecx=M32(esi+0xb2440u,0);
eax=M32(esi+0xb2264u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24bfbaa;}
L24bfba5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
L24bfbaa:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfbb7;}
L24bfbb2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
L24bfbb7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24bfbbe)g_esp=esp;eax=f_24bfd60(0,0);esp+=4;
x0=v_q(M64(0x39905c0u,0));
esp=esp+0x8u;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
ecx=M32(esi+0xb225cu,0);
M32(esi+0xb224cu,0)=ecx;
M32(esi+0xb2368u,0)=0x96u;
M32(esi+0xb236cu,0)=0x64u;
if((!(da>db))){goto L24bfc09;}
L24bfbef:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24bfc09;}
L24bfbf3:;
M32(esi+0xb2368u,0)=0x78u;
M32(esi+0xb236cu,0)=0x5au;
goto L24bfc37;
L24bfc09:;
{double a=v_g(x1),b=MD(0x3990700u,0);da=a;db=b;}
if((!(da>db))){goto L24bfc37;}
L24bfc13:;
edx=M32(esi+0xb229cu,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bfc37;}
L24bfc1e:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=0x190u;
eax=0xc8u;
if(((i32)fa<(i32)fb)){eax=M32(ebp,16);}
M32(esi+0xb2368u,0)=eax;
L24bfc37:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bfc50;}
L24bfc3b:;
{u32 a=M32(esi+0xb2460u,0),b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfc50;}
L24bfc44:;
M32(esi+0xb2464u,0)=0xfu;
goto L24bfc71;
L24bfc50:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24bfc5d;}
L24bfc54:;
{u32 a=M32(esi+0xb2460u,0),b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bfc71;}
L24bfc5d:;
M32(esi+0xb2464u,0)=0x5u;
M32(esi+0xb2210u,0)=0x1f4u;
L24bfc71:;
{u32 a=M32(esi+0xb27d8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24bfd20;}
L24bfc7e:;
{u32 a=M32(esi+0x2d2a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24bfd20;}
L24bfc8b:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24bfcb8;}
L24bfc94:;
{u32 a=M32(esi+0xb2450u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bfcb8;}
L24bfc9d:;
x0=v_q(M64(0x3990760u,0));
{double a=v_g(x0),b=MD(esi+0xb2470u,0);da=a;db=b;}
if((!(da>db))){goto L24bfcb8;}
L24bfcaf:;
{u32 a=M32(esi+0x2d1b0u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bfd07;}
L24bfcb8:;
eax=M32(esi+0xb2440u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24bfcc6;}
L24bfcc2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfd07;}
L24bfcc6:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L24bfd0a;}
L24bfccd:;
if(0){goto L24bfcd8;}
L24bfccf:;
{u32 a=M32(ebp-0x14u,0),b=0x668au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24bfd0a;}
L24bfcd8:;
M32(esi+0xb2274u,0)=0x1u;
M32(esi+0xb2448u,0)=0x1u;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfd23;}
L24bfcf1:;
M32(esi+0xb225cu,0)=0xcu;
M32(esi+0xb224cu,0)=0xcu;
goto L24bfd23;
L24bfd07:;
edi=M32(ebp,8);
L24bfd0a:;
M32(esi+0xb2274u,0)=0x0u;
M32(esi+0xb2448u,0)=0x0u;
goto L24bfd23;
L24bfd20:;
edi=M32(ebp,8);
L24bfd23:;
esp-=4;M32(esp,0)=esi;
CP(0x24bfd29)g_esp=esp;eax=f_24c0290(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24bfd30)g_esp=esp;eax=f_24c3ee0(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x14u,0);
esp=esp+0xcu;
M32(esi+0xb243cu,0)=edi;
M32(esi+0xb2438u,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24bfd49:;
edi=M32(ebp,8);
M32(esi+0xb243cu,0)=edi;
edi=M32(esp,0);esp+=4;
M32(esi+0xb2438u,0)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24bfd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24bfd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(edx+0xb225cu,0);
M32(edx+0xb2260u,0)=0x0u;
eax=(esi*8);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24bfdab;}
L24bfd8a:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24bfdad;}
L24bfd8e:;
eax=ecx;
M32(edx+0xb2260u,0)=0x1u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(edx+0xb225cu,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bfdab:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L24bfdad:;
if(((i32)fa<=(i32)fb)){goto L24bfdbf;}
L24bfdaf:;
M32(edx+0xb225cu,0)=ecx;
M32(edx+0xb2260u,0)=0x1u;
L24bfdbf:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24bfdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24bfdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
ecx=M32(ebp,8);
eax=M32(ecx+0xb2318u,0);
edx=M32(ecx+0xb231cu,0);
M32(ebp-0x8u,0)=eax;
M32(ebp,8)=edx;
{u32 n=3,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ecx+0xb4124u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(ecx+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+eax*4);
if((fa==fb)){goto L24bffb9;}
L24bfe0b:;
{u8 a=M8(ecx+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bffb9;}
L24bfe18:;
{u32 a=M32(ecx+0xb246cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bffb9;}
L24bfe25:;
{u32 a=M32(ecx+0xb2478u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24bffb9;}
L24bfe32:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx+0xb229cu,0);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ecx+0x2d10cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24bfe4e;}
L24bfe43:;
eax=M32(ecx+0xb2298u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=eax;}
L24bfe4e:;
edi=M32(ecx+0xb2308u,0);
eax=(esi+esi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
if(((i32)fa>=(i32)fb)){ebx=eax;}
{u32 a=M32(ecx+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ebx;
if((fa==fb)){goto L24bfeab;}
L24bfe6f:;
{u32 a=M32(ecx+0xb4118u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24bfeab;}
L24bfe78:;
eax=M32(ecx+0xb411cu,0)*0x1a00u;
{u32 a=M32(eax+ecx+0xb676cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24bfeab;}
L24bfe8c:;
eax=M32(eax+ecx+0xb4e10u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ecx+0xb2308u,0);
edi=ebx;
if(((i32)fa>=(i32)fb)){esi=eax;}
eax=(esi+esi*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
L24bfeab:;
eax=M32(ecx+0xb22b4u,0);
ebx=M32(ecx+0xb22b0u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ecx+0xb231cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24bff46;}
L24bfec6:;
if(((i32)fa>(i32)fb)){goto L24bfed0;}
L24bfec8:;
{u32 a=ebx,b=M32(ecx+0xb2318u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24bff46;}
L24bfed0:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(ecx+0x2d2ecu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24bffb0;}
L24bfef5:;
esi=M32(ecx+0xb2320u,0);
eax=edx;
{u32 b=M32(ecx+0xb2318u,0),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ecx+0xb2324u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24bff16)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L24bff39;}
L24bff1c:;
{u32 b=M32(ebp-0x8u,0),a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x24bff2e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=edi-eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bff39:;
eax=0;
edi=edi-eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bff46:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24bffad;}
L24bff4a:;
ecx=M32(ebp-0x4u,0);
if(((i32)fa>(i32)fb)){goto L24bff53;}
L24bff4f:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24bffad;}
L24bff53:;
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L24bffb0;}
L24bff59:;
edi=M32(ebp-0x8u,0);
eax=edi;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L24bff9f;}
L24bff6f:;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
{u32 b=ebx,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0xcu,0),a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
esp-=4;M32(esp,0)=ebx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24bff86)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24bff93)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=(esi+eax);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bff9f:;
eax=0;
edi=(esi+eax);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bffad:;
edi=M32(ebp-0x10u,0);
L24bffb0:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24bffb9:;
eax=M32(ecx+0xb2308u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24bffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24bffd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0014;}
L24bffe1:;
ecx=M32(esi+0xb2314u,0);
eax=M32(esi+0xb2310u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0002;}
L24bfff2:;
if(((i32)fa>(i32)fb)){goto L24bfff8;}
L24bfff4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L24c0002;}
L24bfff8:;
edi=0x7fffffffu;
goto L24c00a8;
L24c0002:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x24c000d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L24c00a8;
L24c0014:;
ecx=M32(esi+0xb4124u,0);
edi=0x20u;
x1=v_q(M64(esi+0xb2488u,0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c0053;}
L24c002c:;
{u32 a=M32(esi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0053;}
L24c0035:;
eax=M32(esi+0xb4118u,0);
eax=eax*ecx;
eax=eax+M32(esi+0xb411cu,0);
eax=eax*0x1a00u;
x1=v_q(M64(eax+esi+0xb50a0u,0));
L24c0053:;
x0=x1;
x0=S_addsd(x0,x1);
x1=S_mulsd(x1,v_q(M64(0x39902e0u,0)));
x0=S_subsd(x0,v_q(M64(0x28cd0c0u,0)));
eax=S_tt(v_g(x0));
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
eax=M32(esi+0xb2268u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L24c009b;}
L24c0088:;
eax=eax*edi;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
edi=S_tt(v_g(x0));
L24c009b:;
edi=edi+0x10u;
edi=edi*M32(esi+0xb2280u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L24c00a8:;
eax=M32(esi+0x2d1b4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c00cc;}
L24c00b2:;
ecx=M32(esi+0xb2280u,0);
ecx=ecx*eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
edi=edx;
L24c00cc:;
eax=M32(esi+0xb2288u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
