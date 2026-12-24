#include "web.h"
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269e420(u32,u32);
u32 f_269f330(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9191(u32,u32);
u32 f_26a91d9(u32,u32);
u32 f_26a9420(u32,u32);
u32 f_26a949d(u32,u32);
u32 f_26ae8a0(u32,u32);
u32 f_26af65c(u32,u32);
u32 f_26af6a3(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_26ba6d7(u32,u32);
u32 f_26ba78c(u32,u32);
u32 f_26c0d3f(u32,u32);
u32 f_26c0d87(u32,u32);
u32 f_26c6032(u32,u32);
u32 f_26c65d9(u32,u32);
u32 f_26c660c(u32,u32);
u32 f_26c7190(u32,u32);
u32 f_26c7258(u32,u32);
u32 f_26c7298(u32,u32);
u32 f_26c74d2(u32,u32);
u32 f_26c750c(u32,u32);
u32 f_26c7552(u32,u32);
u32 f_26c755e(u32,u32);
u32 f_26c75bd(u32,u32);
u32 f_26c75c9(u32,u32);
u32 f_26c7612(u32,u32);
u32 f_26c761e(u32,u32);
u32 f_26c766c(u32,u32);
u32 f_26c7678(u32,u32);
u32 f_26c7732(u32,u32);
u32 f_26c77ff(u32,u32);
u32 f_26c799b(u32,u32);
u32 f_26c7b1b(u32,u32);
u32 f_26c8070(u32,u32);
u32 f_26c8575(u32,u32);
u32 f_26c88f3(u32,u32);
u32 f_26c8ef6(u32,u32);
u32 f_26c947b(u32,u32);
u32 f_26c94ba(u32,u32);
u32 f_26c94f9(u32,u32);
u32 f_26c9538(u32,u32);
u32 f_26ca61f(u32,u32);
u32 f_26cb213(u32,u32);
u32 f_26cb6f3(u32,u32);
u32 f_26cef89(u32,u32);
u32 f_26d1371(u32,u32);
u32 f_26d2cbe(u32,u32);
u32 f_26d2d3b(u32,u32);
u32 f_26d2f06(u32,u32);
u32 f_26d2f87(u32,u32);
u32 f_26d48e5(u32,u32);
u32 f_26d8720(u32,u32);
u32 imp_kernel32_GetConsoleOutputCP(u32,u32);
u32 imp_kernel32_WriteFile(u32,u32);
u32 f_26c6326(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c6326:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26c633d)g_esp=esp;eax=f_26c6032(0,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c647a;}
L26c634a:;
eax=M32(ebp,8);
edx=M32(ebp,8);
eax=eax&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=eax*0x38u;
M32(ebp-0x4u,0)=edx;
eax=M32(edx*4+0x3ee08b0u,0);
M32(ebp-0x8u,0)=eax;
{u8 a=M8(eax+edi,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6375;}
L26c636e:;
eax=ecx;
goto L26c6479;
L26c6375:;
eax=(ecx+ebx);
esp-=4;M32(esp,0)=esi;
esi=(eax-0x1u);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L26c6389;}
L26c6382:;
esi=eax;
goto L26c6424;
L26c6389:;
edx=0;
eax=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L26c639f;
L26c6391:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26c63a8;}
L26c6396:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c63a8;}
L26c639a:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(esi,0);
L26c639f:;
{u8 a=M8(eax+0x3ce91c8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c6391;}
L26c63a8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(u8)ecx;
eax=(u32)(i32)(i8)M8(eax+0x3ce91c8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c63c8;}
L26c63b8:;
CP(0x26c63bd)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x2au;
goto L26c6450;
L26c63c8:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c63d1;}
L26c63cd:;
esi=esi+edx;
goto L26c6424;
L26c63d1:;
eax=M32(ebp-0x8u,0);
{u8 a=M8(eax+edi,40),b=0x48u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26c6410;}
L26c63db:;
{u32 a=esi;u32 r=a+1;esi=r;}
M8(eax+edi,42)=(u8)ecx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c63f6;}
L26c63e5:;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax*4+0x3ee08b0u,0);
M8(eax+edi,43)=(u8)ecx;
L26c63f6:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c640c;}
L26c63fb:;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax*4+0x3ee08b0u,0);
M8(eax+edi,44)=(u8)ecx;
L26c640c:;
esi=esi-edx;
goto L26c6424;
L26c6410:;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=edx;
esp-=4;M32(esp,0)=0x1u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26c6421)g_esp=esp;eax=f_26ca61f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L26c6424:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
CP(0x26c643a)g_esp=esp;eax=f_26cb213(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x18u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c6455;}
L26c6443:;
eax=0;
esp-=4;M32(esp,0)=eax;
CP(0x26c644f)g_esp=esp;eax=f_26af65c(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
L26c6450:;
eax=eax|0xffffffffu;
goto L26c6478;
L26c6455:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
edx=M32(eax*4+0x3ee08b0u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x2u);
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,45));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfdu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=(ebx+ebx);
M8(edx+edi,45)=(u8)ecx;
L26c6478:;
esi=M32(esp,0);esp+=4;
L26c6479:;
edi=M32(esp,0);esp+=4;
L26c647a:;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c647d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26c647d:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=edi;
esi=edi;
edx=(edi+eax*2);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c64ed;}
L26c6495:;
esp-=4;M32(esp,0)=ebx;
L26c6496:;
eax=M16(ecx,0);
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c64d2;}
L26c649e:;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c64bc;}
L26c64a3:;
ebx=(ecx+2);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c64bc;}
L26c64aa:;
esp-=4;M32(esp,0)=0xau;
eax=M32(esp,0);esp+=4;
{u16 a=M16(ebx,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M16(ecx,0);
if((fa!=fb)){goto L26c64bc;}
L26c64b5:;
esp-=4;M32(esp,0)=0xau;
eax=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x4u;
goto L26c64c1;
L26c64bc:;
eax=(u16)eax;
esp-=4;M32(esp,0)=0x2u;
L26c64c1:;
ebx=M32(esp,0);esp+=4;
ecx=ecx+ebx;
M16(esi,0)=(u16)eax;
ebx=(esi+2);
esi=ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6496;}
L26c64d0:;
goto L26c64ec;
L26c64d2:;
eax=M32(ebp,8);
ecx=eax;
eax=eax&0x3fu;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x38u;
ecx=M32(ecx*4+0x3ee08b0u,0);
{u32 t=(ecx+edx+40),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
L26c64ec:;
ebx=M32(esp,0);esp+=4;
L26c64ed:;
esi=esi-edi;
esi=esi&0xfffffffeu;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c64f8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c64f8:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x3cddeb8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c6504)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
esi=M32(ebp,8);
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6524;}
L26c650c:;
CP(0x26c6511)g_esp=esp;eax=f_26af6a3(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(eax),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
CP(0x26c6519)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x9u;
goto L26c65f9;
L26c6524:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26c65e1;}
L26c652c:;
{u32 a=esi,b=M32(0x3ee0ab0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c65e1;}
L26c6538:;
ebx=esi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=esi;
eax=eax&0x3fu;
ecx=eax*0x38u;
M32(ebp-0x20u,0)=ecx;
eax=M32(ebx*4+0x3ee08b0u,0);
{u8 a=M8(ecx+eax,40),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26c65e1;}
L26c655a:;
{u32 a=M32(ebp,16),b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26c6578;}
L26c6563:;
CP(0x26c6568)g_esp=esp;eax=f_26af6a3(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(eax),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
CP(0x26c6570)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
goto L26c65f4;
L26c6578:;
esp-=4;M32(esp,0)=esi;
CP(0x26c657e)g_esp=esp;eax=f_26ba6d7(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
edi=edi|0xffffffffu;
M32(ebp-0x1cu,0)=edi;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebx*4+0x3ee08b0u,0);
ecx=M32(ebp-0x20u,0);
{u8 a=M8(ecx+eax,40),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26c65af;}
L26c659a:;
CP(0x26c659f)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x9u;
CP(0x26c65aa)g_esp=esp;eax=f_26af6a3(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(eax),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
goto L26c65c3;
L26c65af:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26c65bb)g_esp=esp;eax=f_26c660c(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=eax;
M32(ebp-0x1cu,0)=edi;
L26c65c3:;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(esi);CP(0x26c65cf)g_esp=esp;eax=f_26c65d9(0,edx);esp+=4;edx=RG(edx);
eax=edi;
goto L26c65fc;
L26c65e1:;
CP(0x26c65e6)g_esp=esp;eax=f_26af6a3(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(eax),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
CP(0x26c65ee)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x9u;
L26c65f4:;
SG(ebx);CP(0x26c65f9)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26c65f9:;
eax=eax|0xffffffffu;
L26c65fc:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26c65d3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c65d3:;
esi=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
SG(esi);g_esp=esp;eax=f_26c65d9(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26c65d9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c65d9:;
esp-=4;M32(esp,0)=esi;
CP(0x26c65df)g_esp=esp;eax=f_26ba78c(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26c69ab(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26c69ab:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284206bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
esp=esp-0x74u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M32(g_fs,0)=eax;
eax=M32(ebp,12);
edx=eax;
esi=M32(ebp,16);
eax=eax&0x3fu;
ebx=M32(ebp,24);
ecx=eax*0x38u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x60u,0)=esi;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x50u,0)=edx;
eax=M32(edx*4+0x3ee08b0u,0);
M32(ebp-0x44u,0)=ecx;
eax=M32(eax+ecx,24);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp,20);
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
CP(0x26c6a14)g_esp=esp;eax=imp_kernel32_GetConsoleOutputCP(ecx,edx);esp=RG(esp);edx=RG(edx);
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x70u,0)=eax;
if((fa!=fb)){goto L26c6a24;}
L26c6a1d:;
ecx=ebx;
SG(edi);CP(0x26c6a24)g_esp=esp;eax=f_26ae8a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26c6a24:;
eax=M32(ebx,12);
esi=M32(ebp,8);
edi=esi;
eax=M32(eax,8);
M32(ebp-0x68u,0)=eax;
eax=0;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
eax=M32(ebp-0x60u,0);
edx=eax;
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c6d5c;}
L26c6a48:;
edi=M32(ebp-0x44u,0);
ebx=0;
M32(ebp-0x48u,0)=ebx;
L26c6a50:;
{u32 a=M32(ebp-0x68u,0),b=0xfde9u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x31u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x2cu,0)=0x1u;
ecx=M32(eax*4+0x3ee08b0u,0);
M32(ebp-0x4cu,0)=ecx;
if((fa!=fb)){goto L26c6bad;}
L26c6a79:;
ecx=ecx+0x2eu;
eax=ebx;
ecx=ecx+edi;
L26c6a80:;
{u8 a=M8(ecx,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c6a8b;}
L26c6a84:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c6a80;}
L26c6a8b:;
edi=M32(ebp-0x54u,0);
edi=edi-edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c6b52;}
L26c6a9b:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x44u,0);
eax=eax+0x2eu;
eax=eax+ecx;
M32(ebp-0x4cu,0)=eax;
eax=M8(eax,0);
eax=(u32)(i32)(i8)M8(eax+0x3ce91c8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
eax=eax-M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26c6ce3;}
L26c6ac5:;
ecx=M32(ebp-0x2cu,0);
edi=ebx;
esi=M32(ebp-0x4cu,0);
L26c6acd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp+edi-0x18u,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c6acd;}
L26c6ad9:;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26c6af3;}
L26c6ae0:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
eax=eax+ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26c6aed)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
esp=esp+0xcu;
L26c6af3:;
edi=M32(ebp-0x44u,0);
edx=ebx;
esi=M32(ebp-0x50u,0);
L26c6afb:;
eax=M32(esi*4+0x3ee08b0u,0);
eax=eax+edi;
M8(eax+edx,46)=(u8)ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c6afb;}
L26c6b0d:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
eax=(ebp-0x18u);
M32(ebp-0x6cu,0)=eax;
ecx=(ebp-0x78u);
eax=0;
M32(ebp-0x78u,0)=ebx;
{u32 a=M32(ebp-0x38u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x74u,0)=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x26c6b3e)g_esp=esp;eax=f_26cef89(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c6d5c;}
L26c6b4a:;
eax=M32(ebp-0x30u,0);
eax=eax+M32(ebp-0x48u,0);
goto L26c6ba7;
L26c6b52:;
eax=M8(edx,0);
ecx=(u32)(i32)(i8)M8(eax+0x3ce91c8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26c6d12;}
L26c6b68:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=0;
M32(ebp-0x80u,0)=ebx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x7cu,0)=ebx;
ecx=(ebp-0x80u);
M32(ebp-0x38u,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x26c6b92)g_esp=esp;eax=f_26cef89(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c6d5c;}
L26c6b9e:;
eax=M32(ebp-0x30u,0);
eax=eax+M32(ebp-0x4cu,0);
edi=M32(ebp-0x44u,0);
L26c6ba7:;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L26c6c32;
L26c6bad:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edi+ecx,45))<<8);
{u8 a=(u8)(eax>>8),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26c6bd4;}
L26c6bb6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,46));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0xfbu)<<8);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x20u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x1fu,0)=(u8)eax;
M8(edi+ecx,45)=(u8)(eax>>8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
goto L26c6c1a;
L26c6bd4:;
eax=M32(ebp-0x3cu,0);
ecx=M8(edx,0);
eax=M32(eax,12);
eax=M32(eax,0);
{u16 a=M16(eax+ecx*2,0),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L26c6c14;}
L26c6be5:;
eax=(edx+1);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c6d33;}
L26c6bf4:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26c6c03)g_esp=esp;eax=f_26c88f3(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c6d5c;}
L26c6c0f:;
eax=M32(ebp-0x38u,0);
goto L26c6c32;
L26c6c14:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
L26c6c1a:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x26c6c23)g_esp=esp;eax=f_26c88f3(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c6d5c;}
L26c6c2f:;
eax=M32(ebp-0x30u,0);
L26c6c32:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x5u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c6c4e)g_esp=esp;eax=f_26cb6f3(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c6d5c;}
L26c6c5c:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c6c6f)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c6d54;}
L26c6c77:;
edx=M32(ebp-0x30u,0);
ecx=edx;
ecx=ecx-M32(ebp-0x60u,0);
eax=M32(esi,8);
eax=eax+ecx;
M32(ebp-0x48u,0)=eax;
M32(esi,4)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=M32(ebp-0x5cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6d5c;}
L26c6c96:;
{u8 a=M8(ebp-0x31u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6cd8;}
L26c6c9c:;
esp-=4;M32(esp,0)=0xdu;
eax=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=ebx;
M16(ebp-0x58u,0)=(u16)eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c6cb7)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c6d54;}
L26c6cbf:;
{u32 a=M32(ebp-0x5cu,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6d5c;}
L26c6cc9:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
edx=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;
L26c6cd8:;
{u32 a=edx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6a50;}
L26c6ce1:;
goto L26c6d5c;
L26c6ce3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26c6d0d;}
L26c6ce7:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x2cu,0);
L26c6ced:;
edx=M32(ebp-0x50u,0);
edx=M32(edx*4+0x3ee08b0u,0);
edx=edx+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+eax,0));
edx=edx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(edx+esi,46)=(u8)ecx;
ecx=M32(ebp-0x44u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c6ced;}
L26c6d0a:;
esi=M32(ebp,8);
L26c6d0d:;
{u32 t=(esi+4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L26c6d5c;
L26c6d12:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26c6d0d;}
L26c6d16:;
esi=M32(ebp-0x44u,0);
L26c6d19:;
eax=M32(ebp-0x50u,0);
ecx=M32(eax*4+0x3ee08b0u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx,0));
ecx=ecx+esi;
M8(ecx+ebx,46)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c6d19;}
L26c6d31:;
goto L26c6d0a;
L26c6d33:;
eax=M32(ebp-0x4cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edi+eax,46)=(u8)ecx;
eax=M32(ebp-0x50u,0);
eax=M32(eax*4+0x3ee08b0u,0);
{u32 t=(eax+edi+45),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
eax=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,4)=eax;
goto L26c6d5c;
L26c6d54:;
eax=0;
M32(esi,0)=eax;
L26c6d5c:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x10u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c6d7d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L26c6d7d:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
edi=M32(ebp,12);
eax=M32(ebp,16);
eax=eax+edi;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c6dde;}
L26c6d9f:;
ebx=M16(edi,0);
esp-=4;M32(esp,0)=ebx;
CP(0x26c6da8)g_esp=esp;eax=f_26d48e5(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6dd6;}
L26c6dae:;
{u32 t=(esi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6dcc;}
L26c6db7:;
esp-=4;M32(esp,0)=0xdu;
ebx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=ebx;
CP(0x26c6dc0)g_esp=esp;eax=f_26d48e5(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6dd6;}
L26c6dc6:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L26c6dcc:;
edi=edi+0x2u;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6d9f;}
L26c6dd4:;
goto L26c6dde;
L26c6dd6:;
eax=0;
M32(esi,0)=eax;
L26c6dde:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c6e63(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26c6e63:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x140cu;
esp=esp-0x140cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,12);
eax=ecx;
edx=M32(ebp,20);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax*4+0x3ee08b0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=M32(eax+ecx,24);
ecx=M32(ebp,16);
edx=edx+ecx;
M32(ebp-0x1408u,0)=eax;
eax=0;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(ebp-0x140cu,0)=edx;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c6f2d;}
L26c6eba:;
edi=M32(ebp-0x1408u,0);
L26c6ec0:;
esi=(ebp-0x1404u);
L26c6ec6:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c6ee2;}
L26c6eca:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6ed8;}
L26c6ed1:;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(esi,0)=0xdu;
{u32 a=esi;u32 r=a+1;esi=r;}
L26c6ed8:;
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(ebp-0x5u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6ec6;}
L26c6ee2:;
eax=(ebp-0x1404u);
M32(ebp,16)=ecx;
esi=esi-eax;
eax=(ebp-0x1408u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x1404u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x26c6f05)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c6f25;}
L26c6f09:;
eax=M32(ebp-0x1408u,0);
{u32 t=(ebx+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6f2d;}
L26c6f16:;
ecx=M32(ebp,16);
edx=M32(ebp-0x140cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6ec0;}
L26c6f23:;
goto L26c6f2d;
L26c6f25:;
eax=0;
M32(ebx,0)=eax;
L26c6f2d:;
ecx=M32(ebp-0x4u,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c6f3e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26c6f3e:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1410u;
esp=esp-0x1410u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,12);
eax=ecx;
edx=M32(ebp,20);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax*4+0x3ee08b0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=M32(eax+ecx,24);
ecx=M32(ebp,16);
edx=edx+ecx;
M32(ebp-0x1408u,0)=eax;
eax=0;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(ebp-0x1410u,0)=edx;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
goto L26c7008;
L26c6f93:;
esi=(ebp-0x1404u);
L26c6f99:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c6fc2;}
L26c6f9d:;
eax=M16(ecx,0);
ecx=ecx+0x2u;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c6fb5;}
L26c6fa8:;
{u32 t=(ebx+8),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0xdu;
edi=M32(esp,0);esp+=4;
M16(esi,0)=(u16)edi;
esi=esi+0x2u;
L26c6fb5:;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
eax=(ebp-0x6u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6f99;}
L26c6fc2:;
edi=M32(ebp-0x1408u,0);
eax=(ebp-0x1404u);
esi=esi-eax;
M32(ebp,16)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x140cu);
esi=esi&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x1404u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x26c6fee)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c700e;}
L26c6ff2:;
eax=M32(ebp-0x140cu,0);
{u32 t=(ebx+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c7016;}
L26c6fff:;
ecx=M32(ebp,16);
edx=M32(ebp-0x1410u,0);
L26c7008:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c6f93;}
L26c700c:;
goto L26c7016;
L26c700e:;
eax=0;
M32(ebx,0)=eax;
L26c7016:;
ecx=M32(ebp-0x4u,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7027(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26c7027:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1418u;
esp=esp-0x1418u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,12);
eax=ecx;
edx=M32(ebp,16);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax*4+0x3ee08b0u,0);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=esi;
eax=M32(eax+ecx,24);
ecx=M32(ebp,20);
M32(ebp-0x1410u,0)=eax;
ecx=ecx+edx;
eax=0;
M32(ebp-0x140cu,0)=ecx;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
edi=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c7148;}
L26c7084:;
esi=M32(ebp-0x140cu,0);
eax=(ebp-0x6b0u);
L26c7090:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c70b5;}
L26c7094:;
ecx=M16(edi,0);
edi=edi+0x2u;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c70a8;}
L26c709f:;
esp-=4;M32(esp,0)=0xdu;
edx=M32(esp,0);esp+=4;
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
L26c70a8:;
M16(eax,0)=(u16)ecx;
eax=eax+0x2u;
ecx=(ebp-0x8u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c7090;}
L26c70b5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd55u;
ecx=(ebp-0x1408u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x6b0u);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
CP(0x26c70df)g_esp=esp;eax=f_26cb6f3(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0x20u;
M32(ebp-0x1418u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7140;}
L26c70ef:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c712a;}
L26c70f5:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x1414u);
eax=eax-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1408u);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1410u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7116)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7140;}
L26c711a:;
ebx=ebx+M32(ebp-0x1414u,0);
eax=M32(ebp-0x1418u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c70f5;}
L26c712a:;
eax=edi;
eax=eax-M32(ebp,16);
M32(esi,4)=eax;
{u32 a=edi,b=M32(ebp-0x140cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c7084;}
L26c713e:;
goto L26c7148;
L26c7140:;
eax=0;
M32(esi,0)=eax;
L26c7148:;
ecx=M32(ebp-0x4u,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7159(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26c7159:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26c716c)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x26c717e)g_esp=esp;eax=f_26c7190(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26c718b)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c7190:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x3cdded8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c719c)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
esi=M32(ebp,8);
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c71bf;}
L26c71a4:;
eax=M32(ebp,20);
M8(eax,36)=0x1u;
{u32 t=(eax+32),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M8(eax,28)=0x1u;
M32(eax,24)=0x9u;
goto L26c7285;
L26c71bf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26c7260;}
L26c71c7:;
{u32 a=esi,b=M32(0x3ee0ab0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c7260;}
L26c71d3:;
ebx=esi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=esi;
eax=eax&0x3fu;
ecx=eax*0x38u;
M32(ebp-0x20u,0)=ecx;
eax=M32(ebx*4+0x3ee08b0u,0);
{u8 a=M8(ecx+eax,40),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26c7260;}
L26c71f1:;
esp-=4;M32(esp,0)=esi;
CP(0x26c71f7)g_esp=esp;eax=f_26ba6d7(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
edi=edi|0xffffffffu;
M32(ebp-0x1cu,0)=edi;
ecx=0;
M32(ebp-0x4u,0)=ecx;
eax=M32(ebx*4+0x3ee08b0u,0);
edx=M32(ebp-0x20u,0);
{u8 a=M8(edx+eax,40),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26c722b;}
L26c7214:;
eax=M32(ebp,20);
M8(eax,28)=0x1u;
M32(eax,24)=0x9u;
M8(eax,36)=0x1u;
M32(eax,32)=ecx;
goto L26c7242;
L26c722b:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x26c723a)g_esp=esp;eax=f_26c7298(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
M32(ebp-0x1cu,0)=edi;
L26c7242:;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(esi);CP(0x26c724e)g_esp=esp;eax=f_26c7258(0,edx);esp+=4;edx=RG(edx);
eax=edi;
goto L26c7288;
L26c7260:;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
ecx=0;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
M8(eax,36)=0x1u;
M32(eax,32)=ecx;
M8(eax,28)=0x1u;
M32(eax,24)=0x9u;
SG(ebx);CP(0x26c7282)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26c7285:;
eax=eax|0xffffffffu;
L26c7288:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7252(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c7252:;
esi=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
SG(esi);g_esp=esp;eax=f_26c7258(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26c7258(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c7258:;
esp-=4;M32(esp,0)=esi;
CP(0x26c725e)g_esp=esp;eax=f_26ba78c(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26c7498(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26c7498:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c74a6;}
L26c74a4:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26c74a6:;
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
L26c74ad:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26c74c7;}
L26c74b2:;
esi=M16(edx,0);
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L26c74c7;}
L26c74ba:;
{u16 a=(u16)esi,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c74c7;}
L26c74bf:;
edx=edx+0x2u;
ecx=ecx+0x2u;
goto L26c74ad;
L26c74c7:;
eax=M16(edx,0);
ecx=M16(ecx,0);
eax=eax-ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c750c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c750c:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3cddef8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c7518)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7522)g_esp=esp;eax=f_26c0d3f(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebp,12);
eax=M32(eax,0);
eax=M32(eax,0);
eax=M32(eax,72);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26c7540)g_esp=esp;eax=f_26c7552(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_26c7552(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26c7552:;
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c755c)g_esp=esp;eax=f_26c0d87(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26c755e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c755e:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3cddf38u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c756a)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7574)g_esp=esp;eax=f_26c0d3f(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebp,12);
eax=M32(eax,0);
eax=M32(eax,0);
ecx=M32(eax,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c759f;}
L26c7587:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L26c759f;}
L26c7590:;
{u32 a=ecx,b=0x3ce95a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c759f;}
L26c7598:;
esp-=4;M32(esp,0)=ecx;
CP(0x26c759e)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
L26c759f:;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26c75ab)g_esp=esp;eax=f_26c75bd(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_26c75bd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26c75bd:;
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c75c7)g_esp=esp;eax=f_26c0d87(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26c75c9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c75c9:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3cddf58u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c75d5)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c75df)g_esp=esp;eax=f_26c0d3f(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c75f2)g_esp=esp;eax=f_26c77ff(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26c7600)g_esp=esp;eax=f_26c7612(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_26c7612(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26c7612:;
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c761c)g_esp=esp;eax=f_26c0d87(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26c761e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c761e:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3cddf18u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c762a)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7634)g_esp=esp;eax=f_26c0d3f(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(ebp,12);
eax=M32(ecx,4);
eax=M32(eax,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c764c)g_esp=esp;eax=f_26c77ff(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26c765a)g_esp=esp;eax=f_26c766c(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_26c766c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26c766c:;
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7676)g_esp=esp;eax=f_26c0d87(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26c7678(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26c7678:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
ecx=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=0x43u;
M32(eax,24)=ecx;
eax=M32(ebp,8);
M32(eax,0)=0x294d1f8u;
eax=M32(ebp,8);
M32(eax,848)=ecx;
eax=M32(ebp,8);
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x5u;
M32(eax,72)=0x3ce95a0u;
eax=M32(ebp,8);
M16(eax,108)=(u16)ecx;
eax=M32(ebp,8);
M16(eax,370)=(u16)ecx;
ecx=(ebp-0x1u);
eax=M32(ebp,8);
{u32 t=(eax+844),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp+8);
M32(ebp-0x10u,0)=eax;
eax=M32(esp,0);esp+=4;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26c76e6)g_esp=esp;eax=f_26c750c(ecx,edx);esp+=16;edx=RG(edx);
eax=(ebp+8);
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=0x4u;
eax=(ebp+12);
M32(ebp-0x8u,0)=eax;
eax=M32(esp,0);esp+=4;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26c770f)g_esp=esp;eax=f_26c761e(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7711(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26c7711:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c772e;}
L26c771c:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26c7724)g_esp=esp;eax=f_26c7732(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26c772c)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L26c772e:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_26c7732(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26c7732:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x10u;
ecx=M32(eax,0);
{u32 a=ecx,b=0x294d1f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7751;}
L26c7747:;
esp-=4;M32(esp,0)=ecx;
CP(0x26c774d)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=M32(esp,0);esp+=4;
L26c7751:;
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
CP(0x26c7759)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x26c7764)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0x26c776f)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
CP(0x26c777a)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
CP(0x26c7785)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
CP(0x26c7790)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
CP(0x26c779b)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,68);esp-=4;M32(esp,0)=t;}
CP(0x26c77a6)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
{u32 t=M32(eax,864);esp-=4;M32(esp,0)=t;}
CP(0x26c77b4)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
eax=(ebp+8);
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=0x5u;
eax=M32(esp,0);esp+=4;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26c77da)g_esp=esp;eax=f_26c755e(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
eax=(ebp+8);
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x1u);
eax=M32(esp,0);esp+=4;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26c77fd)g_esp=esp;eax=f_26c75c9(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c77ff(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26c77ff:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7836;}
L26c780e:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
CP(0x26c7816)g_esp=esp;eax=f_26d2f06(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,76);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=M32(0x3ee0894u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7836;}
L26c7822:;
{u32 a=eax,b=0x3ce92d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7836;}
L26c7829:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7836;}
L26c782f:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7835)g_esp=esp;eax=f_26d2d3b(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
L26c7836:;
eax=M32(ebp,12);
M32(esi,76)=eax;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7848;}
L26c7841:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7847)g_esp=esp;eax=f_26d2cbe(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
L26c7848:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26c784a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c784a:;

esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=0;
edi=eax;
eax=M32(0x3ce92c8u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c787a;}
L26c7860:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7866)g_esp=esp;eax=f_26c94f9(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7875;}
L26c786a:;
ebx=(eax+1);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
goto L26c78ef;
L26c7875:;
eax=M32(0x3ce92c8u,0);
L26c787a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
CP(0x26c7882)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c788a;}
L26c7886:;
ebx=0;
goto L26c78ef;
L26c788a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x364u;
esp-=4;M32(esp,0)=0x1u;
CP(0x26c7897)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c78b0;}
L26c789f:;
ebx=0;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c78ad)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
goto L26c78cf;
L26c78b0:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c78bc)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c78d7;}
L26c78c0:;
ebx=0;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c78ce)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
L26c78cf:;
CP(0x26c78d4)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
goto L26c78ee;
L26c78d7:;
esp-=4;M32(esp,0)=0x3ee0894u;
esp-=4;M32(esp,0)=esi;
CP(0x26c78e2)g_esp=esp;eax=f_26c7678(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
CP(0x26c78e9)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebx=esi;
L26c78ee:;
esi=M32(esp,0);esp+=4;
L26c78ef:;
esp-=4;M32(esp,0)=edi;
esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c78ff;}
L26c78fa:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26c78ff:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c7904)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x26c7904);
}
u32 f_26c7905(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7905:;
eax=M32(0x3ce92c8u,0);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7928;}
L26c7910:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7916)g_esp=esp;eax=f_26c94f9(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7923;}
L26c791c:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7995;}
L26c7921:;
goto L26c7991;
L26c7923:;
eax=M32(0x3ce92c8u,0);
L26c7928:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
CP(0x26c7930)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7995;}
L26c7934:;
esp-=4;M32(esp,0)=0x364u;
esp-=4;M32(esp,0)=0x1u;
CP(0x26c7940)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c795d;}
L26c7948:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7954)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
L26c7955:;
CP(0x26c795a)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
goto L26c7995;
L26c795d:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7969)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c797c;}
L26c796d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7979)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
goto L26c7955;
L26c797c:;
esp-=4;M32(esp,0)=0x3ee0894u;
esp-=4;M32(esp,0)=esi;
CP(0x26c7987)g_esp=esp;eax=f_26c7678(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
CP(0x26c798e)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L26c7991:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26c7995:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26c799a)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x26c799a);
}
u32 f_26c799b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c799b:;

esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=0;
edi=eax;
eax=M32(0x3ce92c8u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c79cb;}
L26c79b1:;
esp-=4;M32(esp,0)=eax;
CP(0x26c79b7)g_esp=esp;eax=f_26c94f9(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c79c6;}
L26c79bb:;
ebx=(eax+1);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
goto L26c7a40;
L26c79c6:;
eax=M32(0x3ce92c8u,0);
L26c79cb:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
CP(0x26c79d3)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c79db;}
L26c79d7:;
ebx=0;
goto L26c7a40;
L26c79db:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x364u;
esp-=4;M32(esp,0)=0x1u;
CP(0x26c79e8)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7a01;}
L26c79f0:;
ebx=0;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c79fe)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
goto L26c7a20;
L26c7a01:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7a0d)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7a28;}
L26c7a11:;
ebx=0;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7a1f)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
L26c7a20:;
CP(0x26c7a25)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
goto L26c7a3f;
L26c7a28:;
esp-=4;M32(esp,0)=0x3ee0894u;
esp-=4;M32(esp,0)=esi;
CP(0x26c7a33)g_esp=esp;eax=f_26c7678(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
CP(0x26c7a3a)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebx=esi;
L26c7a3f:;
esi=M32(esp,0);esp+=4;
L26c7a40:;
esp-=4;M32(esp,0)=edi;
esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26c7a4c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7a4c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3ce92c8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7a77;}
L26c7a5f:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7a65)g_esp=esp;eax=f_26c94f9(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7a72;}
L26c7a6b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7ae9;}
L26c7a70:;
goto L26c7ae0;
L26c7a72:;
eax=M32(0x3ce92c8u,0);
L26c7a77:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
CP(0x26c7a7f)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7ae9;}
L26c7a83:;
esp-=4;M32(esp,0)=0x364u;
esp-=4;M32(esp,0)=0x1u;
CP(0x26c7a8f)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7aac;}
L26c7a97:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7aa3)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
L26c7aa4:;
CP(0x26c7aa9)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
goto L26c7ae9;
L26c7aac:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7ab8)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7acb;}
L26c7abc:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ce92c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x26c7ac8)g_esp=esp;eax=f_26c9538(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
goto L26c7aa4;
L26c7acb:;
esp-=4;M32(esp,0)=0x3ee0894u;
esp-=4;M32(esp,0)=esi;
CP(0x26c7ad6)g_esp=esp;eax=f_26c7678(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
CP(0x26c7add)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L26c7ae0:;
edi=M32(ebp,12)*0x364u;
edi=edi+esi;
L26c7ae9:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26c7aef(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7aef:;
esp-=4;M32(esp,0)=0x26c7711u;
CP(0x26c7af9)g_esp=esp;eax=f_26c947b(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(0x3ce92c8u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7b06;}
L26c7b03:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;g_esp=esp;SG(edx);return eax;
L26c7b06:;
CP(0x26c7b0b)g_esp=esp;eax=f_26c799b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7b18;}
L26c7b0f:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7b15)g_esp=esp;eax=f_26c7b1b(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
goto L26c7b03;
L26c7b18:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26c7b1b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26c7b1b:;
eax=M32(0x3ce92c8u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7b32;}
L26c7b25:;
esp-=4;M32(esp,0)=eax;
CP(0x26c7b2b)g_esp=esp;eax=f_26c94ba(0,0);esp+=8;edx=RG(edx);
{u32 t=(0x3ce92c8u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26c7b32:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26c7b83(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7b83:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,0);
{u32 a=eax,b=M32(0x3ee0894u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7bad;}
L26c7b96:;
ecx=M32(ebp,8);
eax=M32(0x3ce9590u,0);
{u32 a=M32(ecx,848),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7bad;}
L26c7ba6:;
SG(ebx);SG(ebp);SG(esi);CP(0x26c7bab)g_esp=esp;eax=f_26d2f87(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
L26c7bad:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26c7bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7bb0:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(esi,0);
{u32 a=ecx,b=M32(eax*4+0x3ee0894u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7bde;}
L26c7bc7:;
ecx=M32(ebp,8);
eax=M32(0x3ce9590u,0);
{u32 a=M32(ecx,848),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7bde;}
L26c7bd7:;
SG(ebx);SG(ebp);SG(esi);CP(0x26c7bdc)g_esp=esp;eax=f_26d2f87(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
L26c7bde:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26c7be1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7be1:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,0);
{u32 a=eax,b=M32(0x3ee0c84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7c0b;}
L26c7bf4:;
ecx=M32(ebp,8);
eax=M32(0x3ce9590u,0);
{u32 a=M32(ecx,848),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7c0b;}
L26c7c04:;
SG(ebx);SG(ebp);SG(esi);CP(0x26c7c09)g_esp=esp;eax=f_26d1371(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
L26c7c0b:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26c7c0e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26c7c0e:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(esi,0);
{u32 a=ecx,b=M32(eax*4+0x3ee0c84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7c3c;}
L26c7c25:;
ecx=M32(ebp,8);
eax=M32(0x3ce9590u,0);
{u32 a=M32(ecx,848),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7c3c;}
L26c7c35:;
SG(ebx);SG(ebp);SG(esi);CP(0x26c7c3a)g_esp=esp;eax=f_26d1371(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
L26c7c3c:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7c3f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c7c3f:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x7ffu;
edi=M32(eax,0);
edx=M32(eax,4);
eax=edx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7c9b;}
L26c7c60:;
esi=edx;
eax=edi;
esi=esi&0xfffffu;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26c7c71;}
L26c7c6e:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L26c7c9d;
L26c7c71:;
eax=0x80000u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26c7c8d;}
L26c7c7a:;
if(((i32)fa<(i32)fb)){goto L26c7c80;}
L26c7c7c:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c7c8d;}
L26c7c80:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7c8d;}
L26c7c84:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7c8d;}
L26c7c88:;
esp-=4;M32(esp,0)=0x4u;
L26c7c8a:;
eax=M32(esp,0);esp+=4;
goto L26c7c9d;
L26c7c8d:;
edx=edx&eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L26c7c97;}
L26c7c93:;
esp-=4;M32(esp,0)=0x2u;
goto L26c7c8a;
L26c7c97:;
esp-=4;M32(esp,0)=0x3u;
goto L26c7c8a;
L26c7c9b:;
eax=0;
L26c7c9d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26c7ca1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26c7ca1:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
edx=esi;
edx=edx&M32(ebp,16);
eax=edi;
eax=eax&M32(ebp,12);
edx=edx&0xfffffu;
SG(eax);CP(0x26c7ccc)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
eax=(u16)eax;
ecx=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26c7d3d;}
L26c7cd7:;
if((ca>=cb)){goto L26c7cdd;}
L26c7cd9:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L26c7d3f;
L26c7cdd:;
eax=0;
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
SG(eax);CP(0x26c7ce9)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax&edi;
edx=edx&esi;
edx=edx&0xfffffu;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26c7d3d;}
L26c7cfd:;
{u16 a=M16(ebp,20),b=0x30u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7d26;}
L26c7d04:;
{u32 n=4,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
ecx=ebx;
edi=edi&M32(ebp,12);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=edi;
esi=esi&M32(ebp,16);
esi=esi&0xffffu;
edx=esi;
SG(eax);CP(0x26c7d22)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
goto L26c7d36;
L26c7d26:;
ecx=0;
esi=esi&0x7ff00000u;
eax=ecx;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26c7d36;}
L26c7d34:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L26c7d36:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L26c7d3f;
L26c7d3d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L26c7d3f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26c7d44(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L26c7d44:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L26c7d59;}
L26c7d57:;
esi=edx;
L26c7d59:;
edi=M32(ebp,12);
eax=(esi+11);
M8(edi,0)=(u8)edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26c7d88;}
L26c7d66:;
ecx=M32(ebp,44);
esp-=4;M32(esp,0)=0x22u;
esi=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
M8(ecx,28)=0x1u;
M32(ecx,24)=esi;
SG(ebx);CP(0x26c7d7e)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=esi;
goto L26c806c;
L26c7d88:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=M32(ebx,4);
eax=ecx;
edx=M32(ebx,0);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7ffu;
{u32 a=eax,b=0x7ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7df7;}
L26c7da2:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=0;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x26c7dbf)g_esp=esp;eax=f_26c8070(0,0);esp+=4;edx=RG(edx);
esp=esp+0x28u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c7dce;}
L26c7dc6:;
M8(edi,0)=0x0u;
goto L26c806b;
L26c7dce:;
esp-=4;M32(esp,0)=0x65u;
esp-=4;M32(esp,0)=edi;
CP(0x26c7dd6)g_esp=esp;eax=f_269f330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26c8069;}
L26c7de0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,32));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^0x1u);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x50u);
M8(eax,0)=(u8)ecx;
M8(eax,3)=0x0u;
goto L26c8069;
L26c7df7:;
eax=0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26c7e0a;}
L26c7dfd:;
if(((i32)fa<(i32)fb)){goto L26c7e03;}
L26c7dff:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26c7e0a;}
L26c7e03:;
M8(edi,0)=0x2du;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebx,4);
L26c7e0a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
edx=(edi+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
M32(ebp-0x10u,0)=0x3ffu;
M8(ebp-0x1u,0)=(u8)eax;
ecx=ecx&0x7ff00000u;
eax=(u8)eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x7u;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x2cu,0)=eax;
eax=0;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=0x30u;
eax=M32(esp,0);esp+=4;
if(!((i32)fr==0)){goto L26c7e58;}
L26c7e3a:;
M8(edi,0)=(u8)eax;
eax=M32(ebx,4);
ecx=M32(ebx,0);
eax=eax&0xfffffu;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L26c7e4f;}
L26c7e4a:;
M32(ebp-0x10u,0)=ecx;
goto L26c7e5d;
L26c7e4f:;
M32(ebp-0x10u,0)=0x3feu;
goto L26c7e5b;
L26c7e58:;
M8(edi,0)=0x31u;
L26c7e5b:;
ecx=0;
L26c7e5d:;
edi=(edx+1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26c7e68;}
L26c7e64:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L26c7e8d;
L26c7e68:;
eax=M32(ebp,44);
{u8 a=M8(eax,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7e7e;}
L26c7e71:;
ecx=eax;
SG(edi);CP(0x26c7e78)g_esp=esp;eax=f_26ae8a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,44);
edx=M32(ebp-0xcu,0);
L26c7e7e:;
eax=M32(eax,12);
ecx=0;
eax=M32(eax,136);
eax=M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
L26c7e8d:;
M8(edx,0)=(u8)eax;
eax=M32(ebx,4);
{u32 b=0xfffffu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x24u,0)=eax;
if(!(0||((i32)fr==0))){goto L26c7ea4;}
L26c7e9c:;
{u32 a=M32(ebx,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26c7f70;}
L26c7ea4:;
esp-=4;M32(esp,0)=0x30u;
edx=ecx;
ecx=0xf0000u;
eax=M32(esp,0);esp+=4;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=ecx;
L26c7eb7:;
eax=M32(ebp-0x8u,0);
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
eax=edi;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26c7f1e;}
L26c7ecc:;
eax=M32(ebx,0);
eax=eax&edx;
edx=M32(ebx,4);
edx=edx&ecx;
ecx=M32(ebp-0x1cu,0);
edx=edx&0xfffffu;
ecx=(u16)ecx;
SG(eax);CP(0x26c7ee6)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x30u;
ecx=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
eax=(u16)eax;
{u32 a=eax,b=0x39u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26c7ef7;}
L26c7ef4:;
eax=eax+M32(ebp-0x2cu,0);
L26c7ef7:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
{u32 n=4,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x8u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-0x4u;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L26c7eb7;}
L26c7f1c:;
goto L26c7f70;
L26c7f1e:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x24u,0);
edi=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x26c7f31)g_esp=esp;eax=f_26c8575(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26c7f70;}
L26c7f38:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x30u;
ebx=M32(esp,0);esp+=4;
eax=(edi-0x1u);
L26c7f41:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=0x66u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7f4d;}
L26c7f48:;
{u8 a=(u8)ecx,b=0x46u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7f52;}
L26c7f4d:;
M8(eax,0)=(u8)ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L26c7f41;
L26c7f52:;
ebx=M32(ebp,8);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26c7f6d;}
L26c7f5a:;
{u8 a=(u8)ecx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7f67;}
L26c7f5f:;
ecx=M32(ebp-0x2cu,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x3au);
goto L26c7f69;
L26c7f67:;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
L26c7f69:;
M8(eax,0)=(u8)ecx;
goto L26c7f70;
L26c7f6d:;
{u32 t=(eax-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
L26c7f70:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26c7f84;}
L26c7f74:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x30u;
eax=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x26c7f7f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=edi+esi;
L26c7f84:;
eax=M32(ebp-0xcu,0);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c7f8e;}
L26c7f8c:;
edi=eax;
L26c7f8e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)(0x34u);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x50u);
M8(edi,0)=(u8)eax;
eax=M32(ebx,0);
edx=M32(ebx,4);
SG(eax);CP(0x26c7fa4)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=0;
ecx=eax;
esi=edx;
ecx=ecx&0x7ffu;
esi=esi&ebx;
edx=(edi+2);
{u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
{u32 c=(ca<cb)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a-b-c);esi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L26c7fc9;}
L26c7fbf:;
if(!(zf||sf!=of)){goto L26c7fc5;}
L26c7fc1:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c7fc9;}
L26c7fc5:;
eax=(eax&0xffffff00u)|(u8)(0x2bu);
goto L26c7fd2;
L26c7fc9:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=0x2du;
{u32 c=(ca<cb)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
eax=M32(esp,0);esp+=4;
L26c7fd2:;
M8(edi,1)=(u8)eax;
edi=edx;
esp-=4;M32(esp,0)=0x30u;
eax=M32(esp,0);esp+=4;
M8(edx,0)=(u8)eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c803a;}
L26c7fe0:;
eax=0x3e8u;
if(((i32)fa>(i32)fb)){goto L26c7feb;}
L26c7fe7:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c800c;}
L26c7feb:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x26c7ff5)g_esp=esp;eax=f_26d8720(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=ebx;
ebx=M32(esp,0);esp+=4;

M32(ebp-0x24u,0)=edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
edx=M32(ebp-0x2cu,0);
ebx=0;
edi=(edx+1);
M8(edx,0)=(u8)eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c8017;}
L26c800c:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c803a;}
L26c8010:;
if(((i32)fa>(i32)fb)){goto L26c8017;}
L26c8012:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c803a;}
L26c8017:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x26c8022)g_esp=esp;eax=f_26d8720(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=ebx;
ebx=M32(esp,0);esp+=4;

esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=edx;
ebx=0;
edx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)edx);
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26c8048;}
L26c8038:;
goto L26c803d;
L26c803a:;
esp-=4;M32(esp,0)=0x30u;
edx=M32(esp,0);esp+=4;
L26c803d:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26c8062;}
L26c8041:;
if(((i32)fa>(i32)fb)){goto L26c8048;}
L26c8043:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26c8062;}
L26c8048:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x26c8053)g_esp=esp;eax=f_26d8720(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
ebx=M32(esp,0);esp+=4;

esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x2cu,0)=edx;
edx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)edx);
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=0;
L26c8062:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)edx);
M8(edi,0)=(u8)ecx;
M8(edi,1)=(u8)ebx;
L26c8069:;
eax=0;
L26c806b:;
ebx=M32(esp,0);esp+=4;
L26c806c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
