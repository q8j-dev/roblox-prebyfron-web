#include "web.h"
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_24786a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24786a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(edx,28);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
ecx=M32(ebx,0);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,24);
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24787d3;}
L24786c9:;
edx=M32(ebp,8);
ecx=0;
M32(ebp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478703;}
L24786d5:;
eax=edx;
M32(ebp,16)=edx;
M32(ebp-0x10u,0)=eax;

L24786e0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24786f4;}
L24786e4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x24786ee)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
L24786f4:;
esi=esi+edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L24786e0;}
L24786fe:;
ecx=M32(ebp,16);
edx=ecx;
L2478703:;
eax=M32(ebx,28);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24787a7;}
L2478710:;
edx=M32(ebp,12);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478731;}
L247871c:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2478729)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
edx=ecx;
L2478731:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478759;}
L2478739:;
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L247876f;}
L247873f:;
edi=M32(ebp-0x4u,0);
edi=edi-edx;
L2478744:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,24);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478744;}
L2478754:;
edi=M32(ebp-0x8u,0);
goto L247876f;
L2478759:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0x2478766)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
ecx=ecx+M32(ebx,24);
L247876f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478787;}
L2478773:;
eax=edi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ecx+esi);
esp-=4;M32(esp,0)=eax;
CP(0x2478784)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2478787:;
ecx=M32(ebp-0x4u,0);
esi=esi+edi;
ecx=ecx+M32(ebx,24);
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478710;}
L24787a7:;
ebx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478c2d;}
L24787b2:;
ebx=ebx-ecx;
L24787b4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24787c5;}
L24787b8:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x24787c2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L24787c5:;
esi=esi+edi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24787b4;}
L24787cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24787d3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24789dc;}
L24787dc:;
eax=M32(ebp,8);
edi=0;
M32(ebp,16)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478884;}
L24787ec:;
edx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
M32(ebp,16)=eax;
L24787f5:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247880a;}
L24787fb:;

L2478800:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478800;}
L247880a:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478837;}
L2478812:;
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L247884e;}
L2478818:;
eax=edi;
eax=eax-edx;
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
ecx=eax;
L2478823:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478823;}
L2478835:;
goto L247884b;
L2478837:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0x2478842)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L247884b:;
ecx=M32(ebp-0x4u,0);
L247884e:;
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478875;}
L2478855:;
edx=eax;

L2478860:;
eax=M32(ebx,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx-0x1u,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478860;}
L247886f:;
edx=M32(ebp,12);
eax=M32(ebp-0x8u,0);
L2478875:;
esi=esi+eax;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L24787f5;}
L2478881:;
edi=M32(ebp,16);
L2478884:;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478932;}
L2478892:;
edx=M32(ebp,12);
L2478895:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24788aa;}
L247889b:;

L24788a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24788a0;}
L24788aa:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24788d8;}
L24788b2:;
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24788ec;}
L24788b8:;
eax=edi;
eax=eax-edx;
eax=eax+ecx;
M32(ebp-0x10u,0)=eax;
L24788c1:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L24788c1;}
L24788d6:;
goto L24788ec;
L24788d8:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0x24788e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L24788ec:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478915;}
L24788f6:;
edx=eax;

L2478900:;
eax=M32(ebx,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx-0x1u,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478900;}
L247890f:;
edx=M32(ebp,12);
eax=M32(ebp-0x8u,0);
L2478915:;
edi=M32(ebp,16);
esi=esi+eax;
eax=M32(ebx,28);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+M32(ebx,24);
eax=eax+M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
M32(ebp,16)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478895;}
L2478932:;
ecx=ecx-M32(ebx,24);
eax=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478c2d;}
L2478943:;
edx=M32(ebp,12);
eax=eax-edi;
M32(ebp-0xcu,0)=eax;

L2478950:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478960;}
L2478956:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478956;}
L2478960:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478994;}
L2478968:;
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24789ab;}
L247896e:;
eax=edi;
eax=eax-edx;
eax=eax+ecx;
M32(ebp,16)=eax;
ecx=eax;

L2478980:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+1);
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478980;}
L2478992:;
goto L24789a8;
L2478994:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0x247899f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L24789a8:;
ecx=M32(ebp-0x4u,0);
L24789ab:;
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24789c9;}
L24789b2:;
edx=eax;
L24789b4:;
eax=M32(ebx,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx-0x1u,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24789b4;}
L24789c3:;
edx=M32(ebp,12);
eax=M32(ebp-0x8u,0);
L24789c9:;
esi=esi+eax;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2478950;}
L24789d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24789dc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2478c2d;}
L24789e5:;
edi=M32(ebx,24);
eax=edi;
edx=M32(ebp,8);
eax=eax*edx;
M32(ebp,16)=0x0u;
ecx=ecx+eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478ab4;}
L2478a04:;
edi=M32(ebp,12);
M32(ebp-0x14u,0)=edx;
M32(ebp,16)=edx;
edx=ecx;

L2478a10:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478a34;}
L2478a19:;
eax=(edx+edi);
M32(ebp-0x10u,0)=eax;
edx=eax;
L2478a21:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx-0x1u);
M8(ecx+esi,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478a21;}
L2478a2e:;
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=ecx;
L2478a34:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478a67;}
L2478a3c:;
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478a7b;}
L2478a42:;
eax=ecx;
eax=eax-edi;
eax=eax+edx;
M32(ebp-0x10u,0)=eax;

L2478a50:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ecx+esi,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,24);
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L2478a50;}
L2478a65:;
goto L2478a7b;
L2478a67:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
CP(0x2478a72)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
ecx=ecx+M32(ebx,24);
L2478a7b:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478a9d;}
L2478a85:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-ecx;
eax=eax+edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi-0x2u,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478a85;}
L2478a9d:;
edx=edx-M32(ebx,24);
esi=esi+eax;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L2478a10;}
L2478aaf:;
edi=M32(ebx,24);
goto L2478ab6;
L2478ab4:;
edx=ecx;
L2478ab6:;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
ecx=M32(ebp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478b77;}
L2478ac7:;
ecx=M32(ebp,12);

L2478ad0:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478af0;}
L2478ad6:;
eax=(edx+ecx);
M32(ebp-0x14u,0)=eax;
edx=eax;

L2478ae0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx-0x1u);
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478ae0;}
L2478aed:;
edx=M32(ebp-0x4u,0);
L2478af0:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478b1e;}
L2478af8:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478b32;}
L2478afe:;
eax=edi;
eax=eax-ecx;
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
L2478b07:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L2478b07;}
L2478b1c:;
goto L2478b32;
L2478b1e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esi+ecx);
esp-=4;M32(esp,0)=eax;
CP(0x2478b29)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L2478b32:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478b58;}
L2478b3c:;

L2478b40:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx-0x2u,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478b40;}
L2478b58:;
edi=M32(ebx,24);
esi=esi+eax;
eax=M32(ebx,28);
edx=edx+edi;
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+M32(ebp,8);
M32(ebp-0x4u,0)=edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478ad0;}
L2478b74:;
ecx=M32(ebp,16);
L2478b77:;
{u32 a=edi;u32 r=0-a;edi=r;}
eax=(edx+edi*2);
edx=M32(ebp-0xcu,0);
M32(ebp,16)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478c2d;}
L2478b8a:;
edx=edx-ecx;
ecx=M32(ebp,12);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x8u,0);
L2478b95:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478bb3;}
L2478b9b:;
edx=(eax+ecx);

L2478ba0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx-0x1u);
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478ba0;}
L2478bad:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp,16);
L2478bb3:;
{u32 a=M32(ebx,24),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478be4;}
L2478bb9:;
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478bfe;}
L2478bc2:;
edx=edi;
edx=edx-ecx;
edx=edx+M32(ebp,16);

L2478bd0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478bd0;}
L2478be2:;
goto L2478bfb;
L2478be4:;
edx=M32(ebx,24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+ecx);
esp-=4;M32(esp,0)=eax;
CP(0x2478bf2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L2478bfb:;
edx=M32(ebp-0x8u,0);
L2478bfe:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478c18;}
L2478c02:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx-0x2u,0));
M8(edi+esi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478c02;}
L2478c18:;
eax=M32(ebp,16);
esi=esi+edx;
eax=eax-M32(ebx,24);
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=eax;
if((fa!=fb)){goto L2478b95;}
L2478c2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2478c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L2478c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(edx,28);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(ebx,0);
esi=M32(edx,0);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,24);
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2478dd7;}
L2478c6c:;
edx=M32(ebp,8);
ecx=0;
M32(ebp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478cbb;}
L2478c78:;
eax=edx;
M32(ebp,16)=edx;
ebx=(edi+edi);
M32(ebp-0x10u,0)=eax;
L2478c83:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478ca9;}
L2478c87:;
eax=M32(ebp,20);
ecx=ebx;
edx=(u16)eax;
edi=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
L2478ca9:;
esi=esi+ebx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L2478c83;}
L2478cb3:;
ecx=M32(ebp,16);
edx=ecx;
ebx=M32(ebp-0x14u,0);
L2478cbb:;
eax=M32(ebx,28);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478d87;}
L2478cc8:;
ecx=M32(ebp,12);
edx=0;
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478cf7;}
L2478cd4:;
eax=M32(ebp,20);
edi=esi;
edx=(u16)eax;
M32(ebp-0x10u,0)=ecx;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0x10u,0);
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x4u,0);
ecx=edx;
L2478cf7:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478d27;}
L2478cff:;
eax=eax+ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478d3f;}
L2478d05:;
eax=edx;
eax=eax-ecx;
ecx=M32(ebp-0x8u,0);
ecx=(ecx+eax*2);

L2478d10:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=(ecx+2);
M16(esi+edx*2,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebx,24);
eax=eax+M32(ebp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478d10;}
L2478d25:;
goto L2478d3f;
L2478d27:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2478d36)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
edx=edx+M32(ebx,24);
L2478d3f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478d63;}
L2478d43:;
eax=M32(ebp,20);
ecx=edi;
ecx=ecx-edx;
edi=(esi+edx*2);
edx=(u16)eax;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x4u,0);
L2478d63:;
eax=M32(ebx,24);
esi=(esi+edi*2);
ecx=M32(ebp-0x8u,0);
ecx=(ecx+eax*2);
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478cc8;}
L2478d87:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24792cf;}
L2478d92:;
eax=eax-ecx;
ebx=(edi+edi);
M32(ebp-0xcu,0)=eax;

L2478da0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478dc6;}
L2478da4:;
eax=M32(ebp,20);
ecx=ebx;
edx=(u16)eax;
edi=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
L2478dc6:;
esi=esi+ebx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L2478da0;}
L2478dd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2478dd7:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2479038;}
L2478de0:;
edi=M32(ebp,8);
ecx=0;
edx=M32(ebp-0x4u,0);
M32(ebp,16)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478ea6;}
L2478df3:;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=edi;
M32(ebp,16)=edi;

L2478e00:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478e1f;}
L2478e06:;
edx=M32(ebp-0x8u,0);

L2478e10:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478e10;}
L2478e1c:;
edx=M32(ebp-0x4u,0);
L2478e1f:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478e5a;}
L2478e27:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478e75;}
L2478e2d:;
edx=M32(ebp-0x8u,0);
eax=edi;
eax=eax-ecx;
eax=(edx+eax*2);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;

L2478e40:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L2478e40;}
L2478e58:;
goto L2478e75;
L2478e5a:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2478e69)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
edx=M32(ebp-0x4u,0);
L2478e75:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478e94;}
L2478e79:;
ecx=M32(ebp-0x8u,0);

L2478e80:;
eax=M32(ebx,24);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2-0x2u,0));
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478e80;}
L2478e91:;
ecx=M32(ebp,12);
L2478e94:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+edx*2);
if((fa!=fb)){goto L2478e00;}
L2478ea1:;
ecx=M32(ebp,16);
edi=ecx;
L2478ea6:;
eax=M32(ebx,28);
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478f6a;}
L2478eb3:;
ecx=M32(ebp,12);
L2478eb6:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478ecf;}
L2478ebc:;
edx=M32(ebp-0x8u,0);

L2478ec0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478ec0;}
L2478ecc:;
edx=M32(ebp-0x4u,0);
L2478ecf:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478f0a;}
L2478ed7:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478f25;}
L2478edd:;
edx=M32(ebp-0x8u,0);
eax=edi;
eax=eax-ecx;
eax=(edx+eax*2);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;

L2478ef0:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L2478ef0;}
L2478f08:;
goto L2478f25;
L2478f0a:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2478f19)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
edx=M32(ebp-0x4u,0);
L2478f25:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478f44;}
L2478f29:;
ecx=M32(ebp-0x8u,0);

L2478f30:;
eax=M32(ebx,24);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2-0x2u,0));
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478f30;}
L2478f41:;
ecx=M32(ebp,12);
L2478f44:;
eax=M32(ebx,24);
esi=(esi+edx*2);
edi=M32(ebp-0x8u,0);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(edi+eax*2);
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp-0x8u,0)=edi;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478eb6;}
L2478f65:;
ecx=M32(ebp,16);
goto L2478f6d;
L2478f6a:;
edi=M32(ebp-0x8u,0);
L2478f6d:;
eax=M32(ebx,24);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(edi+eax*2);
edi=M32(ebp-0xcu,0);
M32(ebp,16)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24792cf;}
L2478f83:;
edi=edi-ecx;
ecx=M32(ebp,12);
M32(ebp-0xcu,0)=edi;

L2478f90:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2478faf;}
L2478f96:;
edx=M32(ebp,16);

L2478fa0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478fa0;}
L2478fac:;
edx=M32(ebp-0x4u,0);
L2478faf:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2478fe6;}
L2478fb7:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479001;}
L2478fbd:;
edx=M32(ebp,16);
eax=edi;
eax=eax-ecx;
edx=(edx+eax*2);

L2478fd0:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+2);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2478fd0;}
L2478fe4:;
goto L2478ffe;
L2478fe6:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2478ff5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L2478ffe:;
edx=M32(ebp-0x4u,0);
L2479001:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479024;}
L2479005:;
ecx=M32(ebp,16);

L2479010:;
eax=M32(ebx,24);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2-0x2u,0));
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479010;}
L2479021:;
ecx=M32(ebp,12);
L2479024:;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+edx*2);
if((fa!=fb)){goto L2478f90;}
L2479031:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2479038:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24792cf;}
L2479041:;
eax=M32(ebx,24);
eax=eax*M32(ebp,8);
edx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=0x0u;
edi=(ecx+eax*2);
ecx=M32(ebp,8);
M32(ebp,16)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247912b;}
L2479063:;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,12);

L2479070:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2479092;}
L2479076:;
eax=M32(ebp,16);
edx=(eax+ecx*2);

L2479080:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx-0x2u);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479080;}
L247908f:;
edx=M32(ebp-0x4u,0);
L2479092:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24790ca;}
L247909a:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24790e5;}
L24790a0:;
edx=M32(ebp,16);
eax=edi;
eax=eax-ecx;
eax=(edx+eax*2);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
L24790b0:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L24790b0;}
L24790c8:;
goto L24790e5;
L24790ca:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x24790d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
edx=M32(ebp-0x4u,0);
L24790e5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L247910d;}
L24790e9:;

L24790f0:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+ecx;
ecx=M32(ebp,16);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2-0x4u,0));
ecx=M32(ebp,12);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24790f0;}
L247910d:;
eax=M32(ebx,24);
esi=(esi+edx*2);
edi=M32(ebp,16);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+eax*2);
M32(ebp,16)=edi;
if((fa!=fb)){goto L2479070;}
L2479128:;
ecx=M32(ebp,8);
L247912b:;
eax=M32(ebx,28);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24791fe;}
L2479139:;
ecx=M32(ebp,12);

L2479140:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2479162;}
L2479146:;
eax=M32(ebp,16);
edx=(eax+ecx*2);

L2479150:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx-0x2u);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479150;}
L247915f:;
edx=M32(ebp-0x4u,0);
L2479162:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L247919a;}
L247916a:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24791b5;}
L2479170:;
edx=M32(ebp,16);
eax=edi;
eax=eax-ecx;
eax=(edx+eax*2);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
L2479180:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L2479180;}
L2479198:;
goto L24791b5;
L247919a:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x24791a9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
edx=M32(ebp-0x4u,0);
L24791b5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24791dd;}
L24791b9:;

L24791c0:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+ecx;
ecx=M32(ebp,16);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2-0x4u,0));
ecx=M32(ebp,12);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24791c0;}
L24791dd:;
eax=M32(ebx,24);
esi=(esi+edx*2);
edi=M32(ebp,16);
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(edi+eax*2);
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp,16)=edi;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479140;}
L24791fe:;
eax=M32(ebx,24);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(edi+eax*4);
edi=M32(ebp-0x8u,0);
M32(ebp,16)=eax;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24792cf;}
L2479215:;
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp,12);

L2479220:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2479242;}
L2479226:;
edx=(eax+ecx*2);

L2479230:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx-0x2u);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479230;}
L247923f:;
edx=M32(ebp-0x4u,0);
L2479242:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479276;}
L247924a:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479291;}
L2479250:;
edx=M32(ebp,16);
eax=edi;
eax=eax-ecx;
edx=(edx+eax*2);

L2479260:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+2);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479260;}
L2479274:;
goto L247928e;
L2479276:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2479285)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L247928e:;
edx=M32(ebp-0x4u,0);
L2479291:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24792b2;}
L2479295:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+ecx;
ecx=M32(ebp,16);
eax=(eax&0xffff0000u)|(u16)(M16(ecx+eax*2-0x4u,0));
ecx=M32(ebp,12);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479295;}
L24792b2:;
eax=M32(ebx,24);
esi=(esi+edx*2);
edi=M32(ebp,16);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+eax*2);
M32(ebp,16)=edi;
eax=edi;
if((fa!=fb)){goto L2479220;}
L24792cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24792e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L24792e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(edx,28);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=eax;
ecx=M32(edx,24);
eax=M32(ebp,16);
edx=M32(edx,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2479441;}
L2479312:;
eax=M32(ebp,20);
edi=0;
M32(ebp,16)=edi;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2479357;}
L247931f:;
esi=M32(ebp,8);
edi=esi;
M32(ebp,16)=esi;
esi=(ecx*4);
M32(ebp-0x18u,0)=edi;
L2479331:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2479344;}
L2479335:;
ecx=esi;
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x18u,0);
L2479344:;
edx=edx+esi;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L2479331;}
L247934e:;
esi=M32(ebp,12);
edi=M32(ebp,16);
M32(ebp-0x8u,0)=edx;
L2479357:;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479408;}
L2479365:;
eax=(ecx*4);
M32(ebp-0x1cu,0)=eax;

L2479370:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2479381;}
L2479376:;
eax=M32(ebp,20);
ecx=esi;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=esi;
L2479381:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24793b4;}
L2479389:;
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24793ce;}
L247938f:;
ecx=M32(ebp-0x14u,0);
eax=edi;
eax=eax-esi;
ecx=(ecx+eax*4);

L24793a0:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24793a0;}
L24793b2:;
goto L24793ce;
L24793b4:;
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(edx+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x24793c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L24793ce:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24793e1;}
L24793d5:;
ecx=eax;
eax=M32(ebp,20);
ecx=ecx-edi;
edi=(edx+edi*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L24793e1:;
eax=M32(ebx,24);
ecx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
edx=edx+M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edx;
ecx=(ecx+eax*4);
M32(ebp,16)=edi;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479370;}
L2479408:;
ebx=M32(ebp-0xcu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479d61;}
L2479413:;
eax=M32(ebp-0x4u,0);
ebx=ebx-edi;
esi=(eax*4);

L2479420:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2479433;}
L2479424:;
eax=M32(ebp,20);
ecx=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x4u,0);
L2479433:;
edx=edx+esi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479420;}
L247943a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2479441:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2479879;}
L247944a:;
eax=M32(ebp,8);
M32(ebp,16)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24795a5;}
L247945c:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp,16)=eax;
L2479468:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24794b3;}
L2479472:;
eax=(edx+8);
M32(ebp-0x20u,0)=eax;
eax=(esi-0x4u);
edx=M32(ebp-0x20u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
ebx=eax;
ecx=(eax*4);
M32(ebp-0x18u,0)=ecx;
L2479491:;
eax=M32(edi,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
eax=M32(edi,0);
M32(edx-0x14u,0)=eax;
eax=M32(edi,0);
M32(edx-0x10u,0)=eax;
eax=M32(edi,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479491;}
L24794ad:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
L24794b3:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24794c4;}
L24794b7:;
eax=M32(edi,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24794b7;}
L24794c1:;
M32(ebp-0x18u,0)=ecx;
L24794c4:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24794f7;}
L24794cc:;
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479511;}
L24794d2:;
eax=ecx;
eax=eax-esi;
eax=(edi+eax*4);
M32(ebp-0x24u,0)=eax;
edi=eax;

L24794e0:;
eax=M32(edi,0);
edi=(edi+4);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24794e0;}
L24794f2:;
edi=M32(ebp-0x14u,0);
goto L2479511;
L24794f7:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(edx+esi*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2479505)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
ecx=ecx+M32(ebx,24);
edx=M32(ebp-0x8u,0);
L2479511:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479592;}
L247951c:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247957b;}
L2479523:;
eax=M32(ebp-0x4u,0);
esi=(edx+8);
eax=eax-ecx;
esi=(esi+ecx*4);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
edx=eax;
ecx=(ecx+eax*4);

L2479540:;
eax=M32(ebx,24);
esi=(esi+16);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0x18u,0)=eax;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0x14u,0)=eax;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0x10u,0)=eax;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0xcu,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479540;}
L2479570:;
esi=M32(ebp,12);
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479592;}
L247957b:;
esi=M32(ebp-0x4u,0);

L2479580:;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479580;}
L247958f:;
esi=M32(ebp,12);
L2479592:;
edx=edx+M32(ebp-0x28u,0);
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto L2479468;}
L24795a2:;
ecx=M32(ebp-0x4u,0);
L24795a5:;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479716;}
L24795b4:;
eax=(ecx*4);
M32(ebp-0x20u,0)=eax;

L24795c0:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479612;}
L24795ca:;
eax=(edx+8);
M32(ebp-0x28u,0)=eax;
eax=(esi-0x4u);
edx=M32(ebp-0x28u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
ebx=eax;
ecx=(eax*4);
M32(ebp-0x18u,0)=ecx;

L24795f0:;
eax=M32(edi,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
eax=M32(edi,0);
M32(edx-0x14u,0)=eax;
eax=M32(edi,0);
M32(edx-0x10u,0)=eax;
eax=M32(edi,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24795f0;}
L247960c:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
L2479612:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479623;}
L2479616:;
eax=M32(edi,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479616;}
L2479620:;
M32(ebp-0x18u,0)=ecx;
L2479623:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479657;}
L247962b:;
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479671;}
L2479631:;
eax=ecx;
eax=eax-esi;
eax=(edi+eax*4);
M32(ebp-0x28u,0)=eax;
edi=eax;

L2479640:;
eax=M32(edi,0);
edi=(edi+4);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479640;}
L2479652:;
edi=M32(ebp-0x14u,0);
goto L2479671;
L2479657:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(edx+esi*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2479665)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
ecx=ecx+M32(ebx,24);
edx=M32(ebp-0x8u,0);
L2479671:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24796f2;}
L2479678:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24796db;}
L247967f:;
eax=M32(ebp-0x4u,0);
esi=(edx+8);
eax=eax-ecx;
esi=(esi+ecx*4);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
edx=eax;
ecx=(ecx+eax*4);

L24796a0:;
eax=M32(ebx,24);
esi=(esi+16);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0x18u,0)=eax;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0x14u,0)=eax;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0x10u,0)=eax;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(esi-0xcu,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24796a0;}
L24796d0:;
esi=M32(ebp,12);
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24796f2;}
L24796db:;
esi=M32(ebp-0x4u,0);

L24796e0:;
eax=M32(ebx,24);
eax=M32(edi+eax*4-0x4u,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24796e0;}
L24796ef:;
esi=M32(ebp,12);
L24796f2:;
eax=M32(ebx,24);
ecx=M32(ebp,16);
edx=edx+M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=edx;
edi=(edi+eax*4);
M32(ebp,16)=ecx;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24795c0;}
L2479716:;
eax=M32(ebx,24);
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(edi+eax*4);
edi=M32(ebp,16);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479d61;}
L247972d:;
eax=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x24u,0)=eax;

L2479740:;
edi=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479785;}
L2479747:;
eax=(edx+8);
M32(ebp,16)=eax;
eax=(esi-0x4u);
edx=M32(ebp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
ebx=eax;
edi=(eax*4);
L2479763:;
eax=M32(ecx,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
eax=M32(ecx,0);
M32(edx-0x14u,0)=eax;
eax=M32(ecx,0);
M32(edx-0x10u,0)=eax;
eax=M32(ecx,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479763;}
L247977f:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
L2479785:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L247979a;}
L2479789:;

L2479790:;
eax=M32(ecx,0);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479790;}
L247979a:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24797c8;}
L24797a2:;
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24797e2;}
L24797a8:;
eax=edi;
eax=eax-esi;
eax=(ecx+eax*4);
M32(ebp,16)=eax;
ecx=eax;
L24797b4:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24797b4;}
L24797c6:;
goto L24797df;
L24797c8:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(edx+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x24797d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
L24797df:;
ecx=M32(ebp-0x1cu,0);
L24797e2:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479862;}
L24797e9:;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247984b;}
L24797f0:;
eax=M32(ebp-0x4u,0);
esi=(edx+8);
eax=eax-edi;
esi=(esi+edi*4);
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
edx=eax;
edi=(edi+eax*4);

L2479810:;
eax=M32(ebx,24);
esi=(esi+16);
eax=M32(ecx+eax*4-0x4u,0);
M32(esi-0x18u,0)=eax;
eax=M32(ebx,24);
eax=M32(ecx+eax*4-0x4u,0);
M32(esi-0x14u,0)=eax;
eax=M32(ebx,24);
eax=M32(ecx+eax*4-0x4u,0);
M32(esi-0x10u,0)=eax;
eax=M32(ebx,24);
eax=M32(ecx+eax*4-0x4u,0);
M32(esi-0xcu,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479810;}
L2479840:;
esi=M32(ebp,12);
edx=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479862;}
L247984b:;
esi=M32(ebp-0x4u,0);

L2479850:;
eax=M32(ebx,24);
eax=M32(ecx+eax*4-0x4u,0);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479850;}
L247985f:;
esi=M32(ebp,12);
L2479862:;
edx=edx+M32(ebp-0x24u,0);
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto L2479740;}
L2479872:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2479879:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2479d61;}
L2479882:;
eax=M32(ebx,24);
eax=eax*M32(ebp,8);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
edi=(edi+eax*4);
M32(ebp,16)=edi;
if(((i32)fa<=(i32)fb)){goto L2479a2f;}
L24798a0:;
eax=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=eax;

L24798b0:;
edi=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479902;}
L24798b7:;
ecx=(edx+8);
edx=M32(ebp,16);
eax=(esi-0x4u);
edx=edx+0xfffffff8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
ebx=eax;
edx=(edx+esi*4);
edi=(eax*4);
L24798d6:;
eax=M32(edx,8);
ecx=(ecx+16);
M32(ecx-0x18u,0)=eax;
edx=(edx-0x10u);
eax=M32(edx,20);
M32(ecx-0x14u,0)=eax;
eax=M32(edx,16);
M32(ecx-0x10u,0)=eax;
eax=M32(edx,12);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24798d6;}
L24798f9:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L2479902:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479923;}
L2479906:;
ecx=M32(ebp,16);
eax=esi;
eax=eax-edi;
ebx=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
L2479913:;
eax=M32(ebx,0);
ebx=(ebx-0x4u);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479913;}
L2479920:;
ebx=M32(ebp-0x10u,0);
L2479923:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479959;}
L247992b:;
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479975;}
L2479931:;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
eax=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
L2479941:;
eax=M32(eax,0);
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L2479941;}
L2479957:;
goto L2479975;
L2479959:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(edx+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x2479969)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
ecx=M32(ebp-0x4u,0);
L2479975:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479a0b;}
L247997d:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24799f0;}
L2479986:;
eax=(ecx-0x3u);
ecx=(edx+8);
M32(ebp-0x28u,0)=eax;
edx=M32(ebp,16);
ecx=(ecx+edi*4);
L2479995:;
eax=M32(ebx,24);
ecx=(ecx+16);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4-0x8u,0);
M32(ecx-0x18u,0)=eax;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4-0xcu,0);
M32(ecx-0x14u,0)=eax;
eax=M32(ebx,24);
eax=(eax*2-0x4u);
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4,0);
M32(ecx-0x10u,0)=eax;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
edi=edi+0x4u;
eax=eax+esi;
eax=M32(edx+eax*4-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479995;}
L24799e6:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479a0b;}
L24799f0:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
esi=M32(ebp,16);
eax=M32(esi+eax*4-0x8u,0);
esi=M32(ebp,12);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24799f0;}
L2479a0b:;
edi=M32(ebp,16);
eax=(ecx*4);
edx=edx+eax;
eax=M32(ebx,24);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+eax*4);
M32(ebp,16)=edi;
if((fa!=fb)){goto L24798b0;}
L2479a2f:;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479bc5;}
L2479a3e:;

L2479a40:;
edi=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479a92;}
L2479a47:;
ecx=(edx+8);
edx=M32(ebp,16);
eax=(esi-0x4u);
edx=edx+0xfffffff8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
ebx=eax;
edx=(edx+esi*4);
edi=(eax*4);
L2479a66:;
eax=M32(edx,8);
ecx=(ecx+16);
M32(ecx-0x18u,0)=eax;
edx=(edx-0x10u);
eax=M32(edx,20);
M32(ecx-0x14u,0)=eax;
eax=M32(edx,16);
M32(ecx-0x10u,0)=eax;
eax=M32(edx,12);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479a66;}
L2479a89:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L2479a92:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479ab3;}
L2479a96:;
ecx=M32(ebp,16);
eax=esi;
eax=eax-edi;
ebx=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
L2479aa3:;
eax=M32(ebx,0);
ebx=(ebx-0x4u);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479aa3;}
L2479ab0:;
ebx=M32(ebp-0x10u,0);
L2479ab3:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479ae9;}
L2479abb:;
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479b05;}
L2479ac1:;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
eax=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
L2479ad1:;
eax=M32(eax,0);
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L2479ad1;}
L2479ae7:;
goto L2479b05;
L2479ae9:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(edx+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x2479af9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
ecx=M32(ebp-0x4u,0);
L2479b05:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479b9b;}
L2479b0d:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479b80;}
L2479b16:;
eax=(ecx-0x3u);
ecx=(edx+8);
M32(ebp-0x28u,0)=eax;
edx=M32(ebp,16);
ecx=(ecx+edi*4);
L2479b25:;
eax=M32(ebx,24);
ecx=(ecx+16);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4-0x8u,0);
M32(ecx-0x18u,0)=eax;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4-0xcu,0);
M32(ecx-0x14u,0)=eax;
eax=M32(ebx,24);
eax=(eax*2-0x4u);
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4,0);
M32(ecx-0x10u,0)=eax;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
edi=edi+0x4u;
eax=eax+esi;
eax=M32(edx+eax*4-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479b25;}
L2479b76:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479b9b;}
L2479b80:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
esi=M32(ebp,16);
eax=M32(esi+eax*4-0x8u,0);
esi=M32(ebp,12);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479b80;}
L2479b9b:;
eax=M32(ebx,24);
edi=M32(ebp,16);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(edi+eax*4);
eax=(ecx*4);
M32(ebp,16)=edi;
edx=edx+eax;
eax=M32(ebx,28);
eax=eax+M32(ebp,8);
M32(ebp-0x8u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479a40;}
L2479bc5:;
eax=M32(ebx,24);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(edi+eax*8);
edi=M32(ebp-0xcu,0);
M32(ebp,16)=eax;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479d61;}
L2479bdc:;
edi=edi-M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=edi;
L2479be2:;
edi=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479c31;}
L2479be9:;
ecx=(edx+8);
edx=(eax-0x8u);
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(edx+esi*4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
ebx=eax;
edi=(eax*4);
L2479c05:;
eax=M32(edx,8);
ecx=(ecx+16);
M32(ecx-0x18u,0)=eax;
edx=(edx-0x10u);
eax=M32(edx,20);
M32(ecx-0x14u,0)=eax;
eax=M32(edx,16);
M32(ecx-0x10u,0)=eax;
eax=M32(edx,12);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2479c05;}
L2479c28:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L2479c31:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479c52;}
L2479c35:;
ecx=M32(ebp,16);
eax=esi;
eax=eax-edi;
ebx=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
L2479c42:;
eax=M32(ebx,0);
ebx=(ebx-0x4u);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479c42;}
L2479c4f:;
ebx=M32(ebp-0x10u,0);
L2479c52:;
eax=M32(ebx,24);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479c88;}
L2479c5a:;
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479ca4;}
L2479c60:;
ecx=M32(ebp,16);
eax=edi;
eax=eax-esi;
eax=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
L2479c70:;
eax=M32(eax,0);
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
eax=eax+esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L2479c70;}
L2479c86:;
goto L2479ca4;
L2479c88:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(edx+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x2479c98)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+M32(ebx,24);
ecx=M32(ebp-0x4u,0);
L2479ca4:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479d3b;}
L2479cac:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479d20;}
L2479cb5:;
eax=(ecx-0x3u);
ecx=(edx+8);
M32(ebp-0x28u,0)=eax;
edx=M32(ebp,16);
ecx=(ecx+edi*4);
L2479cc4:;
eax=M32(ebx,24);
ecx=(ecx+16);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4-0x8u,0);
M32(ecx-0x18u,0)=eax;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4-0xcu,0);
M32(ecx-0x14u,0)=eax;
eax=M32(ebx,24);
eax=(eax*2-0x4u);
eax=eax-edi;
eax=eax+esi;
eax=M32(edx+eax*4,0);
M32(ecx-0x10u,0)=eax;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
edi=edi+0x4u;
eax=eax+esi;
eax=M32(edx+eax*4-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479cc4;}
L2479d15:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2479d3b;}
L2479d1f:;

L2479d20:;
eax=M32(ebx,24);
eax=eax+eax;
eax=eax-edi;
eax=eax+esi;
esi=M32(ebp,16);
eax=M32(esi+eax*4-0x8u,0);
esi=M32(ebp,12);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2479d20;}
L2479d3b:;
edi=M32(ebp,16);
eax=(ecx*4);
edx=edx+eax;
eax=M32(ebx,24);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+eax*4);
M32(ebp,16)=edi;
eax=edi;
if((fa!=fb)){goto L2479be2;}
L2479d61:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2479d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2479d70:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398f588u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}
u32 f_247ab30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L247ab30:;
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
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edx,28);
eax=M32(edx,24);
esi=M32(edx,32);
edx=M32(edx,36);
M32(ebp-0x44u,0)=esi;
esi=esi*ecx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
esi=esi*eax;
ecx=M32(edx,8);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edx,12);
edx=M32(edi,28);
M32(ebp-0x34u,0)=ecx;
ecx=M32(edi,24);
edi=M32(edi,32);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
edi=edi*edx;
M32(ebp-0x2cu,0)=ecx;
esi=M32(esi,36);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=edi*ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edx;
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
edx=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
if((fa!=fb)){goto L247af4a;}
L247abdb:;
eax=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L247acad;}
L247abfe:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
ecx=edi;
CP(0x247ac0b)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247ac14:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247ac23:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247ac2d:;

L247ac30:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac8c;}
L247ac67:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;

eax=(eax+32);
TRAP(0x247ac73);
L247ac8c:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247ac30;}
L247ac95:;
eax=0;
L247ac97:;
TRAP(0x247ac97);
L247acad:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247acb9)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247acc5:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247acd4:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ad94;}
L247ace3:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247aced:;

L247acf0:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ad7f;}
L247ad23:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=edx;

L247ad30:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247ad74;}
L247ad39:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247ad40);
L247ad74:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
if((fa!=fb)){goto L247ad30;}
L247ad7c:;
edx=M32(ebp-0x40u,0);
L247ad7f:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247acf0;}
L247ad8f:;
goto L247ac95;
L247ad94:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ae54;}
L247ad9d:;
esi=0;
M32(ebp-0x40u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247adab:;

L247adb0:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*esi;
eax=eax+M32(edx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(ecx,40);
edx=M32(edi,8);
edx=edx*esi;
edx=edx*M32(edi,24);
edx=edx+M32(edi,0);
edi=M32(ebx,8);
M32(ebp-0x4cu,0)=edx;
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ae3f;}
L247ade6:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=esi;


TRAP(0x247adf4);
L247ae3f:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247adb0;}
L247ae4f:;
goto L247ac95;
L247ae54:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ac95;}
L247ae5d:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aed1;}
L247ae66:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247aed1;}
L247ae6c:;
eax=M32(eax,0);
edi=0;
TRAP(0x247ae70);
L247aed1:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247aedc:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247aef5);
L247af4a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b9ca;}
L247af57:;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x48u,0);
if((fa!=fb)){goto L247b044;}
L247af67:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247af86)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247af8f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247af9e:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247afab:;

L247afb0:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247b032;}
L247afe0:;
edx=M32(ebp-0x40u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=edx;

L247aff0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247b024;}
L247aff4:;
edx=M32(ebp-0x2cu,0);
TRAP(0x247aff7);
L247b024:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
if((fa!=fb)){goto L247aff0;}
L247b02c:;
edx=M32(ebp-0x48u,0);
edi=M32(ebx,8);
L247b032:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247afb0;}
L247b03f:;
goto L247ac95;
L247b044:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247b7fa;}
L247b054:;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b121;}
L247b05e:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b121;}
L247b068:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b121;}
L247b074:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247b091)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b09d:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b0ac:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b0b7:;

eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*edi;
edx=edx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
TRAP(0x247b0f0);
L247b121:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b1f0;}
L247b12a:;
esi=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b1f0;}
L247b136:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b1f0;}
L247b140:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b1f0;}
L247b149:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247b164)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b170:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b17f:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b18d:;

L247b190:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*edi;
eax=eax+M32(edx,0);
esi=M32(ebx,8);
ecx=M32(ecx,40);
edx=M32(ebp-0x14u,0);
ecx=ecx*M32(esi,8);
edx=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247b1df;}
L247b1ba:;
ecx=ecx-eax;
edi=esi;

eax=(eax+32);
edx=(edx+4);
TRAP(0x247b1c6);
L247b1df:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b190;}
L247b1eb:;
goto L247ac95;
L247b1f0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b2b1;}
L247b1f9:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b2b1;}
L247b202:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b2b1;}
L247b20e:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247b225)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b231:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b240:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247b24a:;

ecx=M32(ebp-0x20u,0);
eax=M32(ecx,40);
eax=eax*M32(ecx,8);
eax=eax*esi;
eax=eax+M32(ecx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
TRAP(0x247b280);
L247b2b1:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b380;}
L247b2ba:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b380;}
L247b2c6:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b380;}
L247b2d0:;
{u32 a=M32(ebp-0x34u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b380;}
L247b2da:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247b2f3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b2ff:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b30e:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b31c:;

L247b320:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247b36f;}
L247b34a:;
ecx=ecx-eax;
esi=edi;

edx=(edx+4);
eax=(eax+32);
TRAP(0x247b356);
L247b36f:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b320;}
L247b37b:;
goto L247ac95;
L247b380:;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247b475;}
L247b38f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b475;}
L247b398:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b3a4:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b3b0:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247b3c7)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b3d3:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b3e2:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b3f0:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247b464;}
L247b426:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247b430);
L247b464:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b3f0;}
L247b470:;
goto L247ac95;
L247b475:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b570;}
L247b47d:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247b570;}
L247b487:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b570;}
L247b491:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247b570;}
L247b4a0:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247b4bb)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b4c7:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b4d6:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b4e4:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x44u,0)=eax;
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247b55b;}
L247b51d:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=esi;
L247b523:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247b550;}
L247b527:;
esi=edi;

TRAP(0x247b530);
L247b550:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=esi;
if((fa!=fb)){goto L247b523;}
L247b558:;
esi=M32(ebp-0x48u,0);
L247b55b:;
edx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b4e4;}
L247b56b:;
goto L247ac95;
L247b570:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247b652;}
L247b579:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b652;}
L247b582:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b58e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b59a:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247b5b6)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b5bf:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b5ce:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247b5db:;

L247b5e0:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247b644;}
L247b610:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247b616);
L247b644:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b5e0;}
L247b64d:;
goto L247ac95;
L247b652:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b65a:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247b750;}
L247b664:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b66e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b750;}
L247b67a:;
eax=M32(ebx,12);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247b695)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b6a1:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b6b0:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247b6bd:;

L247b6c0:;
ecx=M32(ebp-0x20u,0);
edi=M32(ecx,40);
edi=edi*M32(ecx,8);
edi=edi*eax;
edi=edi+M32(ecx,0);
esi=M32(ebp-0x14u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*eax;
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247b73b;}
L247b6f6:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=eax;

L247b700:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247b730;}
L247b704:;
eax=edi;

TRAP(0x247b710);
L247b730:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L247b700;}
L247b738:;
eax=M32(ebp-0x48u,0);
L247b73b:;
edx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b6c0;}
L247b74b:;
goto L247ac95;
L247b750:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=edi;
CP(0x247b76d)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b776:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b785:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b793:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247b7ec;}
L247b7ca:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;
eax=(eax+32);
TRAP(0x247b7d3);
L247b7ec:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b793;}
L247b7f5:;
goto L247ac95;
L247b7fa:;
eax=M32(ebx,12);
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247b818)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247b824:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247b833:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b8d5;}
L247b842:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b850:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*ecx;
eax=eax+M32(esi,0);
esi=M32(ebp-0x14u,0);
esi=M32(esi,8);
esi=esi*ecx;
ecx=M32(ebp-0x14u,0);
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*M32(ebp-0x4cu,0);
ecx=ecx+M32(edx,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247b8c4;}
L247b884:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=edx;

TRAP(0x247b890);
L247b8c4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247b850;}
L247b8d0:;
goto L247ac95;
L247b8d5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ac95;}
L247b8de:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b951;}
L247b8e7:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247b951;}
L247b8ed:;
eax=M32(eax,0);
edi=0;
TRAP(0x247b8f1);
L247b951:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247b95c:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247b975);
L247b9ca:;
ecx=eax;
eax=M32(ecx,20);
ecx=M32(ebp-0x48u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bcc6;}
L247b9db:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,20);
eax=M32(ebx,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bad4;}
L247b9f1:;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247ba08)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247ba14:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247ba23:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247ba31:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(esi,8);
eax=eax*edi;
M32(ebp-0x4cu,0)=edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
ecx=M32(ecx,40);
esi=M32(ebx,8);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247babf;}
L247ba6a:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=edi;

TRAP(0x247ba74);
L247babf:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247ba31;}
L247bacf:;
goto L247ac95;
L247bad4:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bb92;}
L247badd:;
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247baf3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247bafc:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bb0b:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247bb18:;

L247bb20:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ecx,8);
eax=eax*edx;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247bb84;}
L247bb50:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247bb56);
L247bb84:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247bb20;}
L247bb8d:;
goto L247ac95;
L247bb92:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247bba7)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bbb4:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bbc3:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bc02;}
L247bbce:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
edx=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247bbe0:;
eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247bbe9);
L247bc02:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ac95;}
L247bc0b:;
eax=M32(ebx,12);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247bc22)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bc2f:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bc3e:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bc7b;}
L247bc47:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bc7b;}
L247bc4d:;
eax=M32(edx,0);
TRAP(0x247bc4f);
L247bc7b:;
eax=M32(ebp-0x20u,0);
esi=M32(edx,0);
edx=M32(ebp-0x28u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247bc8d:;

TRAP(0x247bc90);
L247bcc6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ac95;}
L247bccf:;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247beff;}
L247bcda:;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247beff;}
L247bce3:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bd91;}
L247bcf2:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247bd0e)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247bd1a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bd29:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x247bd30);
L247bd91:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247be31;}
L247bd9a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247bdb3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247bdbf:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bdce:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x247bdd5);
L247be31:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247be9a;}
L247be36:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247be4e)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247be58:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247be67:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247be6c);
L247be9a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247beff;}
L247be9f:;
eax=M32(ebx,12);
edi=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x247beb5)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bebf:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bece:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247bed3);
L247beff:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247bfac;}
L247bf0e:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247bf2a)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247bf36:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bf45:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247bf50:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247bf5a);
L247bfac:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c05a;}
L247bfb5:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247bfce)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247c182;}
L247bfda:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247bfe9:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ac95;}
L247bff4:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;

eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247c005);
L247c05a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c0d6;}
L247c05f:;
eax=M32(ebx,12);
edi=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x247c078)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247c082:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247c091:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
esi=M32(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247c0a6:;
TRAP(0x247c0a6);
L247c0d6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ac95;}
L247c0df:;
eax=M32(ebx,12);
edi=M32(ebx,8);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247c0f6)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247c100:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247c182;}
L247c10b:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c14a;}
L247c114:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c14a;}
L247c11a:;
eax=M32(edx,0);
TRAP(0x247c11c);
L247c14a:;
eax=M32(ebp-0x20u,0);
edx=M32(edx,0);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ac95;}
L247c159:;

eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247c169);
L247c182:;
eax=0xffffff9cu;
goto L247ac97;
}
u32 f_247c1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L247c1a0:;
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
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edx,28);
eax=M32(edx,24);
esi=M32(edx,32);
edx=M32(edx,36);
M32(ebp-0x44u,0)=esi;
esi=esi*ecx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
esi=esi*eax;
ecx=M32(edx,8);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edx,12);
edx=M32(edi,28);
M32(ebp-0x34u,0)=ecx;
ecx=M32(edi,24);
edi=M32(edi,32);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
edi=edi*edx;
M32(ebp-0x2cu,0)=ecx;
esi=M32(esi,36);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=edi*ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edx;
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
edx=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
if((fa!=fb)){goto L247c5be;}
L247c24b:;
eax=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L247c31d;}
L247c26e:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
ecx=edi;
CP(0x247c27b)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c284:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c293:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c29d:;

L247c2a0:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c2fc;}
L247c2d7:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;

eax=(eax+32);
TRAP(0x247c2e3);
L247c2fc:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247c2a0;}
L247c305:;
eax=0;
L247c307:;
TRAP(0x247c307);
L247c31d:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247c329)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c335:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c344:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c408;}
L247c353:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c35d:;

L247c360:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c3f3;}
L247c393:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=edx;

L247c3a0:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247c3e8;}
L247c3a9:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247c3b0);
L247c3e8:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
if((fa!=fb)){goto L247c3a0;}
L247c3f0:;
edx=M32(ebp-0x40u,0);
L247c3f3:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247c360;}
L247c403:;
goto L247c305;
L247c408:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c4c8;}
L247c411:;
esi=0;
M32(ebp-0x40u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c41f:;

L247c420:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*esi;
eax=eax+M32(edx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(ecx,40);
edx=M32(edi,8);
edx=edx*esi;
edx=edx*M32(edi,24);
edx=edx+M32(edi,0);
edi=M32(ebx,8);
M32(ebp-0x4cu,0)=edx;
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c4b3;}
L247c456:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=esi;


TRAP(0x247c464);
L247c4b3:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247c420;}
L247c4c3:;
goto L247c305;
L247c4c8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c305;}
L247c4d1:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c545;}
L247c4da:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c545;}
L247c4e0:;
eax=M32(eax,0);
edi=0;
TRAP(0x247c4e4);
L247c545:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c550:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247c569);
L247c5be:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d04e;}
L247c5cb:;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x48u,0);
if((fa!=fb)){goto L247c6b4;}
L247c5db:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247c5fa)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c603:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c612:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247c61f:;

L247c620:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c6a2;}
L247c650:;
edx=M32(ebp-0x40u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=edx;

L247c660:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c694;}
L247c664:;
edx=M32(ebp-0x2cu,0);
TRAP(0x247c667);
L247c694:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
if((fa!=fb)){goto L247c660;}
L247c69c:;
edx=M32(ebp-0x48u,0);
edi=M32(ebx,8);
L247c6a2:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247c620;}
L247c6af:;
goto L247c305;
L247c6b4:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247ce7a;}
L247c6c4:;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c795;}
L247c6ce:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c795;}
L247c6d8:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c795;}
L247c6e4:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247c701)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c70d:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c71c:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c727:;

eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*edi;
edx=edx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
TRAP(0x247c760);
L247c795:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c864;}
L247c79e:;
esi=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c864;}
L247c7aa:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c864;}
L247c7b4:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c864;}
L247c7bd:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247c7d8)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c7e4:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c7f3:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c801:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*edi;
eax=eax+M32(edx,0);
esi=M32(ebx,8);
ecx=M32(ecx,40);
edx=M32(ebp-0x14u,0);
ecx=ecx*M32(esi,8);
edx=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c853;}
L247c82b:;
ecx=ecx-eax;
edi=esi;

eax=(eax+32);
edx=(edx+4);
TRAP(0x247c836);
L247c853:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247c801;}
L247c85f:;
goto L247c305;
L247c864:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c921;}
L247c86d:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c921;}
L247c876:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c921;}
L247c882:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247c899)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c8a5:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c8b4:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247c8be:;

ecx=M32(ebp-0x20u,0);
eax=M32(ecx,40);
eax=eax*M32(ecx,8);
eax=eax*esi;
eax=eax+M32(ecx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
TRAP(0x247c8f0);
L247c921:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c9f0;}
L247c92a:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c9f0;}
L247c936:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c9f0;}
L247c940:;
{u32 a=M32(ebp-0x34u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c9f0;}
L247c94a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247c963)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247c96f:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247c97e:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247c98c:;

L247c990:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c9df;}
L247c9ba:;
ecx=ecx-eax;
esi=edi;

edx=(edx+4);
eax=(eax+32);
TRAP(0x247c9c6);
L247c9df:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247c990;}
L247c9eb:;
goto L247c305;
L247c9f0:;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247caed;}
L247c9ff:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247caed;}
L247ca08:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247ca14:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247ca20:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247ca37)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247ca43:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247ca52:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247ca60:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247cad8;}
L247ca96:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247caa0);
L247cad8:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247ca60;}
L247cae8:;
goto L247c305;
L247caed:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cbf0;}
L247caf5:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247cbf0;}
L247caff:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cbf0;}
L247cb09:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247cbf0;}
L247cb18:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247cb33)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247cb3f:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247cb4e:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247cb5c:;

L247cb60:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x44u,0)=eax;
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247cbdb;}
L247cb99:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=esi;

L247cba0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247cbd0;}
L247cba4:;
esi=edi;

TRAP(0x247cbb0);
L247cbd0:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=esi;
if((fa!=fb)){goto L247cba0;}
L247cbd8:;
esi=M32(ebp-0x48u,0);
L247cbdb:;
edx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247cb60;}
L247cbeb:;
goto L247c305;
L247cbf0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ccd2;}
L247cbf9:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ccd2;}
L247cc02:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247cc0e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247cc1a:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247cc36)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247cc3f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247cc4e:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247cc5b:;

L247cc60:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247ccc4;}
L247cc90:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247cc96);
L247ccc4:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247cc60;}
L247cccd:;
goto L247c305;
L247ccd2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247ccda:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247cdd0;}
L247cce4:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247ccee:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cdd0;}
L247ccfa:;
eax=M32(ebx,12);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247cd15)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247cd21:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247cd30:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247cd3d:;

L247cd40:;
ecx=M32(ebp-0x20u,0);
edi=M32(ecx,40);
edi=edi*M32(ecx,8);
edi=edi*eax;
edi=edi+M32(ecx,0);
esi=M32(ebp-0x14u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*eax;
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247cdbb;}
L247cd76:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=eax;

L247cd80:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247cdb0;}
L247cd84:;
eax=edi;

TRAP(0x247cd90);
L247cdb0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L247cd80;}
L247cdb8:;
eax=M32(ebp-0x48u,0);
L247cdbb:;
edx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247cd40;}
L247cdcb:;
goto L247c305;
L247cdd0:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=edi;
CP(0x247cded)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247cdf6:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247ce05:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247ce13:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247ce6c;}
L247ce4a:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;
eax=(eax+32);
TRAP(0x247ce53);
L247ce6c:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247ce13;}
L247ce75:;
goto L247c305;
L247ce7a:;
eax=M32(ebx,12);
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247ce98)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247cea4:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247ceb3:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cf5d;}
L247cec2:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247ced0:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*ecx;
eax=eax+M32(esi,0);
esi=M32(ebp-0x14u,0);
esi=M32(esi,8);
esi=esi*ecx;
ecx=M32(ebp-0x14u,0);
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*M32(ebp-0x4cu,0);
ecx=ecx+M32(edx,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247cf48;}
L247cf04:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=edx;

TRAP(0x247cf10);
L247cf48:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247ced0;}
L247cf58:;
goto L247c305;
L247cf5d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c305;}
L247cf66:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cfd5;}
L247cf6f:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247cfd5;}
L247cf75:;
eax=M32(eax,0);
edi=0;
TRAP(0x247cf79);
L247cfd5:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247cfe0:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247cff9);
L247d04e:;
ecx=eax;
eax=M32(ecx,20);
ecx=M32(ebp-0x48u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d34a;}
L247d05f:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,20);
eax=M32(ebx,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d154;}
L247d075:;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247d08c)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247d098:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d0a7:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247d0b5:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(esi,8);
eax=eax*edi;
M32(ebp-0x4cu,0)=edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
ecx=M32(ecx,40);
esi=M32(ebx,8);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247d13f;}
L247d0ee:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=edi;

TRAP(0x247d0f8);
L247d13f:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247d0b5;}
L247d14f:;
goto L247c305;
L247d154:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d212;}
L247d15d:;
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247d173)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247d17c:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d18b:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247d198:;

L247d1a0:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ecx,8);
eax=eax*edx;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d204;}
L247d1d0:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247d1d6);
L247d204:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247d1a0;}
L247d20d:;
goto L247c305;
L247d212:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247d227)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d234:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d243:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d282;}
L247d24e:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
edx=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247d260:;
eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247d269);
L247d282:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c305;}
L247d28b:;
eax=M32(ebx,12);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247d2a2)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d2af:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d2be:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d2ff;}
L247d2c7:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d2ff;}
L247d2cd:;
eax=M32(edx,0);
TRAP(0x247d2cf);
L247d2ff:;
eax=M32(ebp-0x20u,0);
esi=M32(edx,0);
edx=M32(ebp-0x28u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247d311:;
TRAP(0x247d311);
L247d34a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c305;}
L247d353:;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d57f;}
L247d35e:;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d57f;}
L247d367:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d411;}
L247d376:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247d392)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247d39e:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d3ad:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x247d3b4);
L247d411:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d4b1;}
L247d41a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247d433)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247d43f:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d44e:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x247d455);
L247d4b1:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d51a;}
L247d4b6:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247d4ce)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d4d8:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d4e7:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247d4ec);
L247d51a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d57f;}
L247d51f:;
eax=M32(ebx,12);
esi=M32(ebp-0x2cu,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x247d535)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d53f:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d54e:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247d553);
L247d57f:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d62c;}
L247d58e:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247d5aa)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247d5b6:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d5c5:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247d5d0:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247d5da);
L247d62c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d6da;}
L247d635:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247d64e)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247d802;}
L247d65a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d669:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247c305;}
L247d674:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;

eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247d685);
L247d6da:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d756;}
L247d6df:;
eax=M32(ebx,12);
edi=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x247d6f8)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d702:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d711:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
esi=M32(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247d726:;
TRAP(0x247d726);
L247d756:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247c305;}
L247d75f:;
eax=M32(ebx,12);
edi=M32(ebx,8);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247d776)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d780:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247d802;}
L247d78b:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d7ce;}
L247d794:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d7ce;}
L247d79a:;
eax=M32(edx,0);
TRAP(0x247d79c);
L247d7ce:;
eax=M32(ebp-0x20u,0);
edx=M32(edx,0);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247c305;}
L247d7dd:;

eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247d7e9);
L247d802:;
eax=0xffffff9cu;
goto L247c307;
}
u32 f_247d820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L247d820:;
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
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edx,28);
eax=M32(edx,24);
esi=M32(edx,32);
edx=M32(edx,36);
M32(ebp-0x44u,0)=esi;
esi=esi*ecx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
esi=esi*eax;
ecx=M32(edx,8);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edx,12);
edx=M32(edi,28);
M32(ebp-0x34u,0)=ecx;
ecx=M32(edi,24);
edi=M32(edi,32);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
edi=edi*edx;
M32(ebp-0x2cu,0)=ecx;
esi=M32(esi,36);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=edi*ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edx;
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
edx=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
if((fa!=fb)){goto L247dc3a;}
L247d8cb:;
eax=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L247d99d;}
L247d8ee:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
ecx=edi;
CP(0x247d8fb)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247d904:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247d913:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247d91d:;

L247d920:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d97c;}
L247d957:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;

eax=(eax+32);
TRAP(0x247d963);
L247d97c:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247d920;}
L247d985:;
eax=0;
L247d987:;
TRAP(0x247d987);
L247d99d:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247d9a9)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247d9b5:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247d9c4:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247da84;}
L247d9d3:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247d9dd:;

L247d9e0:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247da6f;}
L247da13:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=edx;

L247da20:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247da64;}
L247da29:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247da30);
L247da64:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
if((fa!=fb)){goto L247da20;}
L247da6c:;
edx=M32(ebp-0x40u,0);
L247da6f:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247d9e0;}
L247da7f:;
goto L247d985;
L247da84:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247db44;}
L247da8d:;
esi=0;
M32(ebp-0x40u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247da9b:;

L247daa0:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*esi;
eax=eax+M32(edx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(ecx,40);
edx=M32(edi,8);
edx=edx*esi;
edx=edx*M32(edi,24);
edx=edx+M32(edi,0);
edi=M32(ebx,8);
M32(ebp-0x4cu,0)=edx;
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247db2f;}
L247dad6:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=esi;


TRAP(0x247dae4);
L247db2f:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247daa0;}
L247db3f:;
goto L247d985;
L247db44:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d985;}
L247db4d:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dbc1;}
L247db56:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dbc1;}
L247db5c:;
eax=M32(eax,0);
edi=0;
TRAP(0x247db60);
L247dbc1:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247dbcc:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247dbe5);
L247dc3a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e6ba;}
L247dc47:;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x48u,0);
if((fa!=fb)){goto L247dd34;}
L247dc57:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247dc76)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247dc7f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247dc8e:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247dc9b:;

L247dca0:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247dd22;}
L247dcd0:;
edx=M32(ebp-0x40u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=edx;

L247dce0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247dd14;}
L247dce4:;
edx=M32(ebp-0x2cu,0);
TRAP(0x247dce7);
L247dd14:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
if((fa!=fb)){goto L247dce0;}
L247dd1c:;
edx=M32(ebp-0x48u,0);
edi=M32(ebx,8);
L247dd22:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247dca0;}
L247dd2f:;
goto L247d985;
L247dd34:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247e4ea;}
L247dd44:;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247de11;}
L247dd4e:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247de11;}
L247dd58:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247de11;}
L247dd64:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247dd81)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247dd8d:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247dd9c:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247dda7:;

eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*edi;
edx=edx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
TRAP(0x247dde0);
L247de11:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dee0;}
L247de1a:;
esi=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dee0;}
L247de26:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dee0;}
L247de30:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dee0;}
L247de39:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247de54)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247de60:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247de6f:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247de7d:;

L247de80:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*edi;
eax=eax+M32(edx,0);
esi=M32(ebx,8);
ecx=M32(ecx,40);
edx=M32(ebp-0x14u,0);
ecx=ecx*M32(esi,8);
edx=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247decf;}
L247deaa:;
ecx=ecx-eax;
edi=esi;

eax=(eax+32);
edx=(edx+4);
TRAP(0x247deb6);
L247decf:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247de80;}
L247dedb:;
goto L247d985;
L247dee0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dfa1;}
L247dee9:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dfa1;}
L247def2:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247dfa1;}
L247defe:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247df15)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247df21:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247df30:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247df3a:;

ecx=M32(ebp-0x20u,0);
eax=M32(ecx,40);
eax=eax*M32(ecx,8);
eax=eax*esi;
eax=eax+M32(ecx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
TRAP(0x247df70);
L247dfa1:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e070;}
L247dfaa:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e070;}
L247dfb6:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e070;}
L247dfc0:;
{u32 a=M32(ebp-0x34u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e070;}
L247dfca:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247dfe3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247dfef:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247dffe:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e00c:;

L247e010:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247e05f;}
L247e03a:;
ecx=ecx-eax;
esi=edi;

edx=(edx+4);
eax=(eax+32);
TRAP(0x247e046);
L247e05f:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e010;}
L247e06b:;
goto L247d985;
L247e070:;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247e165;}
L247e07f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e165;}
L247e088:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e094:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e0a0:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247e0b7)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e0c3:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e0d2:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e0e0:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247e154;}
L247e116:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247e120);
L247e154:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e0e0;}
L247e160:;
goto L247d985;
L247e165:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e260;}
L247e16d:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247e260;}
L247e177:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e260;}
L247e181:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247e260;}
L247e190:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247e1ab)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e1b7:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e1c6:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e1d4:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x44u,0)=eax;
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247e24b;}
L247e20d:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=esi;
L247e213:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247e240;}
L247e217:;
esi=edi;

TRAP(0x247e220);
L247e240:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=esi;
if((fa!=fb)){goto L247e213;}
L247e248:;
esi=M32(ebp-0x48u,0);
L247e24b:;
edx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e1d4;}
L247e25b:;
goto L247d985;
L247e260:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247e342;}
L247e269:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e342;}
L247e272:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e27e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e28a:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247e2a6)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e2af:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e2be:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247e2cb:;

L247e2d0:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247e334;}
L247e300:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247e306);
L247e334:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e2d0;}
L247e33d:;
goto L247d985;
L247e342:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e34a:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247e440;}
L247e354:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e35e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e440;}
L247e36a:;
eax=M32(ebx,12);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247e385)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e391:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e3a0:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247e3ad:;

L247e3b0:;
ecx=M32(ebp-0x20u,0);
edi=M32(ecx,40);
edi=edi*M32(ecx,8);
edi=edi*eax;
edi=edi+M32(ecx,0);
esi=M32(ebp-0x14u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*eax;
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247e42b;}
L247e3e6:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=eax;

L247e3f0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247e420;}
L247e3f4:;
eax=edi;

TRAP(0x247e400);
L247e420:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L247e3f0;}
L247e428:;
eax=M32(ebp-0x48u,0);
L247e42b:;
edx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e3b0;}
L247e43b:;
goto L247d985;
L247e440:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=edi;
CP(0x247e45d)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e466:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e475:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e483:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247e4dc;}
L247e4ba:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;
eax=(eax+32);
TRAP(0x247e4c3);
L247e4dc:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e483;}
L247e4e5:;
goto L247d985;
L247e4ea:;
eax=M32(ebx,12);
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247e508)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e514:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e523:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e5c5;}
L247e532:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e540:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*ecx;
eax=eax+M32(esi,0);
esi=M32(ebp-0x14u,0);
esi=M32(esi,8);
esi=esi*ecx;
ecx=M32(ebp-0x14u,0);
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*M32(ebp-0x4cu,0);
ecx=ecx+M32(edx,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247e5b4;}
L247e574:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=edx;

TRAP(0x247e580);
L247e5b4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e540;}
L247e5c0:;
goto L247d985;
L247e5c5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d985;}
L247e5ce:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e641;}
L247e5d7:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e641;}
L247e5dd:;
eax=M32(eax,0);
edi=0;
TRAP(0x247e5e1);
L247e641:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e64c:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247e665);
L247e6ba:;
ecx=eax;
eax=M32(ecx,20);
ecx=M32(ebp-0x48u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e9b6;}
L247e6cb:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,20);
eax=M32(ebx,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e7c4;}
L247e6e1:;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247e6f8)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e704:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e713:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247e721:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(esi,8);
eax=eax*edi;
M32(ebp-0x4cu,0)=edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
ecx=M32(ecx,40);
esi=M32(ebx,8);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247e7af;}
L247e75a:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=edi;

TRAP(0x247e764);
L247e7af:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e721;}
L247e7bf:;
goto L247d985;
L247e7c4:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e882;}
L247e7cd:;
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247e7e3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247e7ec:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e7fb:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247e808:;

L247e810:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ecx,8);
eax=eax*edx;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247e874;}
L247e840:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247e846);
L247e874:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247e810;}
L247e87d:;
goto L247d985;
L247e882:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247e897)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e8a4:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e8b3:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e8f2;}
L247e8be:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
edx=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247e8d0:;
eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247e8d9);
L247e8f2:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d985;}
L247e8fb:;
eax=M32(ebx,12);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247e912)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e91f:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247e92e:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e96b;}
L247e937:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247e96b;}
L247e93d:;
eax=M32(edx,0);
TRAP(0x247e93f);
L247e96b:;
eax=M32(ebp-0x20u,0);
esi=M32(edx,0);
edx=M32(ebp-0x28u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247e97d:;

TRAP(0x247e980);
L247e9b6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d985;}
L247e9bf:;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ebef;}
L247e9ca:;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ebef;}
L247e9d3:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ea81;}
L247e9e2:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247e9fe)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247ea0a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ea19:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x247ea20);
L247ea81:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eb21;}
L247ea8a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247eaa3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247eaaf:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247eabe:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x247eac5);
L247eb21:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eb8a;}
L247eb26:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247eb3e)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247eb48:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247eb57:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247eb5c);
L247eb8a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ebef;}
L247eb8f:;
eax=M32(ebx,12);
edi=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x247eba5)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ebaf:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ebbe:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247ebc3);
L247ebef:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ec9c;}
L247ebfe:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247ec1a)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247ec26:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ec35:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247ec40:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247ec4a);
L247ec9c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ed4a;}
L247eca5:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247ecbe)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247ee72;}
L247ecca:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ecd9:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247d985;}
L247ece4:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;

eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x247ecf5);
L247ed4a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247edc6;}
L247ed4f:;
eax=M32(ebx,12);
edi=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x247ed68)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ed72:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247ed81:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
esi=M32(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247ed96:;
TRAP(0x247ed96);
L247edc6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247d985;}
L247edcf:;
eax=M32(ebx,12);
edi=M32(ebx,8);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247ede6)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247edf0:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L247ee72;}
L247edfb:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ee3a;}
L247ee04:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ee3a;}
L247ee0a:;
eax=M32(edx,0);
TRAP(0x247ee0c);
L247ee3a:;
eax=M32(ebp-0x20u,0);
edx=M32(edx,0);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247d985;}
L247ee49:;

eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247ee59);
L247ee72:;
eax=0xffffff9cu;
goto L247d987;
}
u32 f_247ee90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L247ee90:;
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
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edx,28);
eax=M32(edx,24);
esi=M32(edx,32);
edx=M32(edx,36);
M32(ebp-0x44u,0)=esi;
esi=esi*ecx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
esi=esi*eax;
ecx=M32(edx,8);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edx,12);
edx=M32(edi,28);
M32(ebp-0x34u,0)=ecx;
ecx=M32(edi,24);
edi=M32(edi,32);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
edi=edi*edx;
M32(ebp-0x2cu,0)=ecx;
esi=M32(esi,36);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=edi*ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edx;
{u32 a=M32(esi,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
edx=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
if((fa!=fb)){goto L247f2ae;}
L247ef3b:;
eax=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L247f00d;}
L247ef5e:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,8);
ecx=edi;
CP(0x247ef6b)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247ef74:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247ef83:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247ef8d:;

L247ef90:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247efec;}
L247efc7:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;

eax=(eax+32);
TRAP(0x247efd3);
L247efec:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247ef90;}
L247eff5:;
eax=0;
L247eff7:;
TRAP(0x247eff7);
L247f00d:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247f019)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f025:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f034:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f0f8;}
L247f043:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f04d:;

L247f050:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247f0e3;}
L247f083:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=edx;

L247f090:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247f0d8;}
L247f099:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247f0a0);
L247f0d8:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
if((fa!=fb)){goto L247f090;}
L247f0e0:;
edx=M32(ebp-0x40u,0);
L247f0e3:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f050;}
L247f0f3:;
goto L247eff5;
L247f0f8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f1b8;}
L247f101:;
esi=0;
M32(ebp-0x40u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f10f:;

L247f110:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*esi;
eax=eax+M32(edx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(ecx,40);
edx=M32(edi,8);
edx=edx*esi;
edx=edx*M32(edi,24);
edx=edx+M32(edi,0);
edi=M32(ebx,8);
M32(ebp-0x4cu,0)=edx;
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247f1a3;}
L247f146:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=esi;


TRAP(0x247f154);
L247f1a3:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f110;}
L247f1b3:;
goto L247eff5;
L247f1b8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eff5;}
L247f1c1:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f235;}
L247f1ca:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f235;}
L247f1d0:;
eax=M32(eax,0);
edi=0;
TRAP(0x247f1d4);
L247f235:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f240:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247f259);
L247f2ae:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fd3e;}
L247f2bb:;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x48u,0);
if((fa!=fb)){goto L247f3a4;}
L247f2cb:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247f2ea)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f2f3:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f302:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L247f30f:;

L247f310:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247f392;}
L247f340:;
edx=M32(ebp-0x40u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=edx;

L247f350:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247f384;}
L247f354:;
edx=M32(ebp-0x2cu,0);
TRAP(0x247f357);
L247f384:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
if((fa!=fb)){goto L247f350;}
L247f38c:;
edx=M32(ebp-0x48u,0);
edi=M32(ebx,8);
L247f392:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f310;}
L247f39f:;
goto L247eff5;
L247f3a4:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247fb6a;}
L247f3b4:;
{u32 a=M32(ebp-0x2cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f485;}
L247f3be:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f485;}
L247f3c8:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f485;}
L247f3d4:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247f3f1)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f3fd:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f40c:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f417:;

eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*edi;
edx=edx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
TRAP(0x247f450);
L247f485:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f554;}
L247f48e:;
esi=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f554;}
L247f49a:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f554;}
L247f4a4:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f554;}
L247f4ad:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x247f4c8)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f4d4:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f4e3:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f4f1:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*edi;
eax=eax+M32(edx,0);
esi=M32(ebx,8);
ecx=M32(ecx,40);
edx=M32(ebp-0x14u,0);
ecx=ecx*M32(esi,8);
edx=M32(edx,0);
ecx=ecx*edi;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247f543;}
L247f51b:;
ecx=ecx-eax;
edi=esi;

eax=(eax+32);
edx=(edx+4);
TRAP(0x247f526);
L247f543:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f4f1;}
L247f54f:;
goto L247eff5;
L247f554:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f611;}
L247f55d:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f611;}
L247f566:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f611;}
L247f572:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247f589)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f595:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f5a4:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L247f5ae:;

ecx=M32(ebp-0x20u,0);
eax=M32(ecx,40);
eax=eax*M32(ecx,8);
eax=eax*esi;
eax=eax+M32(ecx,0);
edi=M32(ebp-0x14u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
TRAP(0x247f5e0);
L247f611:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f6e0;}
L247f61a:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f6e0;}
L247f626:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f6e0;}
L247f630:;
{u32 a=M32(ebp-0x34u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f6e0;}
L247f63a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247f653)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f65f:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f66e:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f67c:;

L247f680:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247f6cf;}
L247f6aa:;
ecx=ecx-eax;
esi=edi;

edx=(edx+4);
eax=(eax+32);
TRAP(0x247f6b6);
L247f6cf:;
ecx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f680;}
L247f6db:;
goto L247eff5;
L247f6e0:;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247f7dd;}
L247f6ef:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f7dd;}
L247f6f8:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f704:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f710:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x247f727)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f733:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f742:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f750:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
edi=M32(ebx,8);
ecx=M32(ecx,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247f7c8;}
L247f786:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=edx;

TRAP(0x247f790);
L247f7c8:;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f750;}
L247f7d8:;
goto L247eff5;
L247f7dd:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f8e0;}
L247f7e5:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247f8e0;}
L247f7ef:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f8e0;}
L247f7f9:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if((fa!=fb)){goto L247f8e0;}
L247f808:;
eax=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247f823)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f82f:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f83e:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247f84c:;

L247f850:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x44u,0)=eax;
edi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(edi,8);
edx=edx*esi;
edx=edx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<=(i32)fb)){goto L247f8cb;}
L247f889:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=esi;

L247f890:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247f8c0;}
L247f894:;
esi=edi;

TRAP(0x247f8a0);
L247f8c0:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=esi;
if((fa!=fb)){goto L247f890;}
L247f8c8:;
esi=M32(ebp-0x48u,0);
L247f8cb:;
edx=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f850;}
L247f8db:;
goto L247eff5;
L247f8e0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247f9c2;}
L247f8e9:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247f9c2;}
L247f8f2:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f8fe:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f90a:;
eax=M32(ebx,12);
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247f926)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247f92f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247f93e:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L247f94b:;

L247f950:;
eax=M32(ebp-0x20u,0);
esi=M32(eax,40);
esi=esi*M32(eax,8);
esi=esi*edx;
esi=esi+M32(eax,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,8);
ecx=ecx*edx;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247f9b4;}
L247f980:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247f986);
L247f9b4:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247f950;}
L247f9bd:;
goto L247eff5;
L247f9c2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f9ca:;
{u32 a=M32(ebp-0x24u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L247fac0;}
L247f9d4:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f9de:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fac0;}
L247f9ea:;
eax=M32(ebx,12);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x2cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247fa05)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247fa11:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247fa20:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L247fa2d:;

L247fa30:;
ecx=M32(ebp-0x20u,0);
edi=M32(ecx,40);
edi=edi*M32(ecx,8);
edi=edi*eax;
edi=edi+M32(ecx,0);
esi=M32(ebp-0x14u,0);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(esi,8);
edx=edx*eax;
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247faab;}
L247fa66:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=eax;

L247fa70:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247faa0;}
L247fa74:;
eax=edi;

TRAP(0x247fa80);
L247faa0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L247fa70;}
L247faa8:;
eax=M32(ebp-0x48u,0);
L247faab:;
edx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247fa30;}
L247fabb:;
goto L247eff5;
L247fac0:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=edi;
CP(0x247fadd)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247fae6:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247faf5:;
edi=0;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247fb03:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,40);
ecx=ecx*M32(eax,8);
ecx=ecx*edi;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*edi;
edx=edx+M32(eax,0);
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edi;
eax=eax+M32(esi,0);
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247fb5c;}
L247fb3a:;
ecx=ecx-eax;
edi=esi;
edx=edx-eax;
eax=(eax+32);
TRAP(0x247fb43);
L247fb5c:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247fb03;}
L247fb65:;
goto L247eff5;
L247fb6a:;
eax=M32(ebx,12);
edi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247fb88)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247fb94:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247fba3:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fc4d;}
L247fbb2:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247fbc0:;
esi=M32(ebp-0x20u,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*ecx;
eax=eax+M32(esi,0);
esi=M32(ebp-0x14u,0);
esi=M32(esi,8);
esi=esi*ecx;
ecx=M32(ebp-0x14u,0);
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*M32(ebp-0x4cu,0);
ecx=ecx+M32(edx,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247fc38;}
L247fbf4:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=edx;

TRAP(0x247fc00);
L247fc38:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247fbc0;}
L247fc48:;
goto L247eff5;
L247fc4d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eff5;}
L247fc56:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fcc5;}
L247fc5f:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fcc5;}
L247fc65:;
eax=M32(eax,0);
edi=0;
TRAP(0x247fc69);
L247fcc5:;
edi=0;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247fcd0:;
edx=0;
M32(ebp-0x4cu,0)=edx;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
eax=M32(eax,0);
esi=M32(ebx,8);
TRAP(0x247fce9);
L247fd3e:;
ecx=eax;
eax=M32(ecx,20);
ecx=M32(ebp-0x48u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L248003a;}
L247fd4f:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,20);
eax=M32(ebx,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247fe44;}
L247fd65:;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x247fd7c)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(ebx,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247fd88:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247fd97:;
edi=0;
M32(ebp-0x44u,0)=edi;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L247fda5:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*edi;
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(esi,8);
eax=eax*edi;
M32(ebp-0x4cu,0)=edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
ecx=M32(ecx,40);
esi=M32(ebx,8);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L247fe2f;}
L247fdde:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=edi;

TRAP(0x247fde8);
L247fe2f:;
ecx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247fda5;}
L247fe3f:;
goto L247eff5;
L247fe44:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ff02;}
L247fe4d:;
esi=M32(ebp-0x18u,0);
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x247fe63)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L247fe6c:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247fe7b:;
edx=0;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L247fe88:;

L247fe90:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ecx,8);
eax=eax*edx;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247fef4;}
L247fec0:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
TRAP(0x247fec6);
L247fef4:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L247fe90;}
L247fefd:;
goto L247eff5;
L247ff02:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247ff17)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247ff24:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247ff33:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ff72;}
L247ff3e:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
edx=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L247ff50:;
eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x247ff59);
L247ff72:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eff5;}
L247ff7b:;
eax=M32(ebx,12);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x247ff92)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247ff9f:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L247ffae:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ffef;}
L247ffb7:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247ffef;}
L247ffbd:;
eax=M32(edx,0);
TRAP(0x247ffbf);
L247ffef:;
eax=M32(ebp-0x20u,0);
esi=M32(edx,0);
edx=M32(ebp-0x28u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L2480001:;
TRAP(0x2480001);
L248003a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eff5;}
L2480043:;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L248026f;}
L248004e:;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L248026f;}
L2480057:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2480101;}
L2480066:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2480082)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L248008e:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L248009d:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x24800a4);
L2480101:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24801a1;}
L248010a:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2480123)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L248012f:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L248013e:;
eax=M32(ebp-0x20u,0);
esi=0;
eax=M32(eax,0);
TRAP(0x2480145);
L24801a1:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L248020a;}
L24801a6:;
eax=M32(ebx,12);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x24801be)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L24801c8:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L24801d7:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x24801dc);
L248020a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L248026f;}
L248020f:;
eax=M32(ebx,12);
esi=M32(ebp-0x2cu,0);
edi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x2480225)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L248022f:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L248023e:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x2480243);
L248026f:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L248031c;}
L248027e:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x248029a)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L24802a6:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L24802b5:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L24802c0:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x24802ca);
L248031c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24803ca;}
L2480325:;
eax=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x248033e)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24804f2;}
L248034a:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L2480359:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L247eff5;}
L2480364:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;

eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
TRAP(0x2480375);
L24803ca:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2480446;}
L24803cf:;
eax=M32(ebx,12);
edi=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x24803e8)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L24803f2:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L2480401:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
esi=M32(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L2480416:;
TRAP(0x2480416);
L2480446:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L247eff5;}
L248044f:;
eax=M32(ebx,12);
edi=M32(ebx,8);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2480466)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L2480470:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24804f2;}
L248047b:;
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24804be;}
L2480484:;
{u32 a=M32(ebp-0x48u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24804be;}
L248048a:;
eax=M32(edx,0);
TRAP(0x248048c);
L24804be:;
eax=M32(ebp-0x20u,0);
edx=M32(edx,0);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L247eff5;}
L24804cd:;

eax=(eax+32);
edx=(edx+32);
ecx=(ecx+32);
TRAP(0x24804d9);
L24804f2:;
eax=0xffffff9cu;
goto L247eff7;
}
