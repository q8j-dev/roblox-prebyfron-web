#include "web.h"
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269e100(u32,u32);
u32 f_269e420(u32,u32);
u32 f_26a9191(u32,u32);
u32 f_26a91d9(u32,u32);
u32 f_26a9420(u32,u32);
u32 f_26af152(u32,u32);
u32 f_26af166(u32,u32);
u32 f_26b1284(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26b4335(u32,u32);
u32 f_26b43c4(u32,u32);
u32 f_26b4f38(u32,u32);
u32 f_26b76b8(u32,u32);
u32 f_26b78ef(u32,u32);
u32 f_26b7965(u32,u32);
u32 f_26b796f(u32,u32);
u32 f_26b79f4(u32,u32);
u32 f_26b79fe(u32,u32);
u32 f_26b7a30(u32,u32);
u32 f_26b7bd1(u32,u32);
u32 f_26b7d90(u32,u32);
u32 f_26b7f3b(u32,u32);
u32 f_26bd338(u32,u32);
u32 f_26be135(u32,u32);
u32 f_26c57f9(u32,u32);
u32 f_26c5b54(u32,u32);
u32 f_26ca601(u32,u32);
u32 f_26ca8dc(u32,u32);
u32 f_26ca9ae(u32,u32);
u32 f_26ca9db(u32,u32);
u32 f_26caaca(u32,u32);
u32 f_26b7171(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26b7171:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=(ecx+8);
edx=edi;
{u8 a=M8(eax,4),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,4);
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x4u,0)=edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=eax+0x8u;
ebx=ebx&0x1du;
eax=eax+ecx;
ebx=ebx+0x17u;
M32(ebp-0x8u,0)=eax;
ebx=ebx+M32(ecx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b71e1;}
L26b71ab:;
ecx=M32(ebp,12);
CP(0x26b71b3)g_esp=esp;eax=f_26b76b8(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b71db;}
L26b71ba:;
if((ca<cb)){goto L26b71c0;}
L26b71bc:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b71db;}
L26b71c0:;
eax=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=4,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx-0x4u;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b71ab;}
L26b71db:;
ecx=M32(ebp,8);
edx=M32(ebp-0x4u,0);
L26b71e1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L26b71f1;
L26b71e5:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b71f9;}
L26b71e9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
L26b71f1:;
M8(ebp-0x4u,0)=(u8)eax;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b71e5;}
L26b71f9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M8(ecx,776);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
SG(eax);CP(0x26b720f)g_esp=esp;eax=f_26b4f38(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26b7217(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26b7217:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b7226;}
L26b721d:;
eax=eax|0xffffffffu;
edx=0xfffffu;
esp+=4;SG(edx);return eax;
L26b7226:;
eax=0x7fffffu;
edx=0;
esp+=4;SG(edx);return eax;
}
u32 f_26b7230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L26b7230:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x21cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b76ad;}
L26b724b:;
ebx=M32(ebp,12);
edi=M32(ebx,0);
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b76ad;}
L26b725b:;
ecx=(esi-0x1u);
M32(ebp-0x4u,0)=ecx;
{u32 b=0xffffffffu,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L26b738b;}
L26b726a:;
edx=M32(ebx,4);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b72a4;}
L26b7275:;
esi=M32(eax,4);
ecx=(eax+4);
M32(eax,0)=edi;
eax=(ebp-0x218u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1ccu;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x21cu,0)=edi;
SG(ebx);CP(0x26b7296)g_esp=esp;eax=f_26b1284(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=esi;
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26b72a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b72eb;}
L26b72a8:;
esi=M32(eax,4);
edi=(eax+4);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=(ebp-0x218u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1ccu;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x21cu,0)=ecx;
SG(ebx);CP(0x26b72c9)g_esp=esp;eax=f_26b1284(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
edx=0;
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26b72cd);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(ebp,8);
esp=esp+0x10u;
ecx=0;
M32(edi,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
edx=0;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26b72eb:;
ebx=0;
M32(ebp-0x8u,0)=0x0u;
edi=0;
M32(ebp-0x18u,0)=ebx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b733f;}
L26b72fe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=(eax+ecx*4);
M32(ebp-0x1cu,0)=ecx;
L26b7305:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=0;
eax=eax|M32(ecx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x26b7314)g_esp=esp;eax=f_269e100(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
M32(ebp-0x18u,0)=ebx;
ebx=M32(esp,0);esp+=4;

ebx=M32(ebp-0x8u,0);
edi=ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x3cu,0)=edx;
edx=0;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx-0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7305;}
L26b733c:;
eax=M32(ebp,8);
L26b733f:;
esi=(eax+4);
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x218u);
M32(ebp-0x21cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1ccu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26b7366)g_esp=esp;eax=f_26b1284(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x10u;
edx=M32(ebp,8);
ecx=0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(edx,8)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
edx=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26b738b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b76ad;}
L26b7393:;
edx=ecx;
eax=ecx;
edx=edx-edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26b73c5;}
L26b739d:;
esi=M32(ebp,8);
esi=esi+0x4u;
ecx=(esi+ecx*4);
esi=(ebx+4);
esi=(esi+edi*4);
esp=(esp);
L26b73b0:;
edi=M32(esi,0);
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L26b73c3;}
L26b73b6:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi-0x4u;
ecx=ecx-0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26b73b0;}
L26b73c1:;
goto L26b73c5;
L26b73c3:;
if((ca>=cb)){goto L26b73c6;}
L26b73c5:;
{u32 a=edx;u32 r=a+1;edx=r;}
L26b73c6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b76ad;}
L26b73ce:;
eax=M32(ebp,12);
ebx=M32(ebp-0x44u,0);
esi=M32(eax+ebx*4,0);
ecx=M32(eax+ebx*4-0x4u,0);
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}zf=(a==0);}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x20u,0)=ecx;
if(zf){goto L26b73ef;}
L26b73e6:;
edi=0x1fu;
edi=edi-eax;
goto L26b73f4;
L26b73ef:;
edi=0x20u;
L26b73f4:;
eax=0x20u;
M32(ebp-0x8u,0)=edi;
eax=eax-edi;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b742c;}
L26b7405:;
eax=ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edi;
{u32 t=(ebp-0x20u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
M32(ebp-0x28u,0)=esi;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26b742c;}
L26b741d:;
eax=M32(ebp,12);
ecx=M32(ebp-0x24u,0);
eax=M32(eax+ebx*4-0x8u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L26b742c:;
esi=0;
M32(ebp-0x1cu,0)=0x0u;
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4cu,0)=edx;
if(((i32)fr<0)){goto L26b766a;}
L26b7441:;
eax=M32(ebp,8);
ecx=(edx+ebx);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=(eax+edx*4);
eax=(eax+ecx*4);
M32(ebp-0x30u,0)=edx;
eax=eax+0xfffffffcu;
M32(ebp-0x18u,0)=eax;
ebx=(ebx);
L26b7460:;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b746a;}
L26b7465:;
ecx=M32(eax,8);
goto L26b746c;
L26b746a:;
ecx=0;
L26b746c:;
edx=M32(eax,4);
ebx=ecx;
eax=M32(eax,0);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b74c2;}
L26b7484:;
ecx=M32(ebp-0x24u,0);
edi=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edx;
ecx=M32(ebp-0x8u,0);
edx=ebx;
esi=0;
SG(eax);CP(0x26b7499)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esi=esi|edx;
ebx=esi;
edi=edi|eax;
esi=M32(ebp-0x10u,0);
edx=edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=M32(ebp-0x2cu,0),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
if((ca<cb)){goto L26b74c2;}
L26b74b2:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x24u,0);
eax=M32(eax-0x4u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
M32(ebp-0x10u,0)=esi;
L26b74c2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x26b74cf)g_esp=esp;eax=f_269e100(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
M32(ebp-0x34u,0)=ebx;
ebx=M32(esp,0);esp+=4;

ebx=eax;
esi=0;
eax=edx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0xcu,0)=eax;
edi=ecx;
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x34u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b74f4;}
L26b74ef:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26b751e;}
L26b74f4:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26b7506)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx|0xffffffffu;
eax=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x40u,0)=ebx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x3cu,0)=eax;
L26b751e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L26b7579;}
L26b7522:;
if(0){goto L26b7530;}
L26b7524:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b7579;}
L26b7529:;
esp=(esp);
L26b7530:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=0;
esi=edi;
ecx=ecx|M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=ecx;
CP(0x26b7546)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26b7573;}
L26b754a:;
if((fa>fb)){goto L26b7551;}
L26b754c:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26b7573;}
L26b7551:;
eax=M32(ebp-0xcu,0);
{u32 b=0xffffffffu,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x40u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=M32(ebp-0x28u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=eax;
{u32 t=(ebp-0x34u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;zf=((i32)r==0);}
M32(ebp-0x3cu,0)=eax;
if(!zf){goto L26b7576;}
L26b756c:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26b7530;}
L26b7571:;
goto L26b7576;
L26b7573:;
eax=M32(ebp-0xcu,0);
L26b7576:;
M32(ebp-0x14u,0)=ebx;
L26b7579:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b7585;}
L26b757d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b7637;}
L26b7585:;
ecx=M32(ebp-0x44u,0);
edi=0;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b75e6;}
L26b7590:;
eax=M32(ebp,12);
ebx=M32(ebp-0x30u,0);
eax=eax+0x4u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x10u,0)=ecx;

L26b75a0:;
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u64 r=(u64)eax*M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(ebp-0x40u,0);
{u64 r=(u64)eax*M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+ecx;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebx,0);
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edi=esi;
esi=0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26b75ca;}
L26b75c5:;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L26b75ca:;
eax=eax-ecx;
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ebp-0x34u,0);
eax=eax+0x4u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L26b75a0;}
L26b75e0:;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x44u,0);
L26b75e6:;
eax=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b762c;}
L26b75ec:;
if((ca<cb)){goto L26b75f3;}
L26b75ee:;
{u32 a=M32(ebp-0x48u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26b762c;}
L26b75f3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b7625;}
L26b75f7:;
esi=M32(ebp,12);
ebx=0;
edx=M32(ebp-0x30u,0);
esi=esi+0x4u;
edi=ecx;
L26b7604:;
ecx=M32(edx,0);
esi=(esi+4);
eax=0;
edx=(edx+4);
{u32 b=M32(esi-0x4u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(edx-0x4u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ebx=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7604;}
L26b7622:;
ebx=M32(ebp-0x14u,0);
L26b7625:;
{u32 b=0xffffffffu,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 t=(ebp-0xcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L26b762c:;
ecx=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(ebp-0x4u,0)=eax;
goto L26b763a;
L26b7637:;
ecx=M32(ebp-0x2cu,0);
L26b763a:;
esi=M32(ebp-0x1cu,0);
eax=0;
edx=M32(ebp-0x4cu,0);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 t=(ebp-0x30u),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax-0x4u;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L26b7460;}
L26b766a:;
ecx=M32(ebp-0x4u,0);
ebx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26b768e;}
L26b7677:;
edx=(ebx+4);
edx=(edx+eax*4);
ecx=(ecx);
L26b7680:;
M32(edx,0)=0x0u;
edx=(edx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26b7680;}
L26b768e:;
M32(ebx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b76a1;}
L26b7694:;
{u32 a=M32(ebx+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b76a1;}
L26b769a:;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebx,0)=ecx;
if(!((i32)fr==0)){goto L26b7694;}
L26b76a1:;
eax=M32(ebp-0x1cu,0);
edx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26b76ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
edx=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b76b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26b76b8:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b76c7;}
L26b76be:;
eax=eax|0xffffffffu;
edx=0x1fffffu;
esp+=4;SG(edx);return eax;
L26b76c7:;
eax=0xffffffu;
edx=0;
esp+=4;SG(edx);return eax;
}
u32 f_26b76cf(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26b76cf:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b76e1)g_esp=esp;eax=f_26b43c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26b76e6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L26b76e6:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b76f8)g_esp=esp;eax=f_26b4335(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26b76fd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26b76fd:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0xffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x133fu;
CP(0x26b7717)g_esp=esp;eax=f_26caaca(ecx,0);esp+=4;ecx=RG(ecx);
fp_push(MD(ebp,8));
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M16(ebp,14);
eax=0x7ff0u;
ecx=ecx&eax;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b77a4;}
L26b772e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26b7738)g_esp=esp;eax=f_26ca9db(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26b7778;}
L26b773e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26b77b1;}
L26b7743:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7778;}
L26b7748:;
fp_push((double)(i32)M32(ebp,16));
esp=esp-0x10u;
MD(ebp-0xcu,0)=ST(0);fp_pop();
fp_push(MD(ebp-0xcu,0));
MD(esp,8)=ST(0);fp_pop();
fp_push(MD(ebp,8));
MD(esp,0)=ST(0);fp_pop();
CP(0x26b7763)g_esp=esp;f_26c5b54(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
MD(ebp-0xcu,0)=ST(0);fp_pop();
CP(0x26b776d)g_esp=esp;eax=f_26caaca(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0x18u;
L26b7770:;
fp_push(MD(ebp-0xcu,0));
goto L26b78eb;
L26b7778:;
fp_push(MD(ebp,8));
fp_push(MD(0x3990480u,0));
ST(0)=ST(0)+ST(1);
esp-=4;M32(esp,0)=esi;
esp=esp-0x18u;
MD(esp,16)=ST(0);fp_pop();
fp_push((double)(i32)M32(ebp,16));
MD(ebp-0xcu,0)=ST(0);fp_pop();
fp_push(MD(ebp-0xcu,0));
MD(esp,8)=ST(0);fp_pop();
MD(esp,0)=ST(0);fp_pop();
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x8u;
goto L26b78e3;
L26b77a4:;
fp_push(0.0);
fp_com(ST(0),ST(1));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L26b77c2;}
L26b77af:;
ST(0)=ST(0);fp_pop();
L26b77b1:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x26b77b8)g_esp=esp;eax=f_26caaca(ecx,0);esp+=4;ecx=RG(ecx);
fp_push(MD(ebp,8));
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
goto L26b78eb;
L26b77c2:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26b77d0)g_esp=esp;eax=f_26ca8dc(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
esp=esp+0xcu;
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L26b77ea;}
L26b77dd:;
eax=0x80000000u;
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26b7842;}
L26b77e8:;
goto L26b77f9;
L26b77ea:;
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26b78b1;}
L26b77f9:;
eax=(edx+ecx);
{u32 a=eax,b=0xa00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26b78b1;}
L26b7807:;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26b783b;}
L26b780e:;
eax=eax+0xfffffa00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26b781e)g_esp=esp;eax=f_26ca9ae(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp=esp-0x18u;
MD(esp,16)=ST(0);fp_pop();
fp_push((double)(i32)M32(ebp,16));
MD(ebp-0xcu,0)=ST(0);fp_pop();
fp_push(MD(ebp-0xcu,0));
MD(esp,8)=ST(0);fp_pop();
goto L26b78d9;
L26b783b:;
{u32 a=eax,b=0xfffff603u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26b7867;}
L26b7842:;
fp_push(0.0);
ST(1)=ST(1)*ST(0);fp_pop();
esp-=4;M32(esp,0)=esi;
esp=esp-0x18u;
MD(esp,16)=ST(0);fp_pop();
fp_push((double)(i32)M32(ebp,16));
MD(ebp-0xcu,0)=ST(0);fp_pop();
fp_push(MD(ebp-0xcu,0));
L26b7857:;
MD(esp,8)=ST(0);fp_pop();
fp_push(MD(ebp,8));
MD(esp,0)=ST(0);fp_pop();
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x12u;
goto L26b78e3;
L26b7867:;
{u32 a=eax,b=0xfffffc03u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26b7894;}
L26b786e:;
eax=eax+0x600u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26b787e)g_esp=esp;eax=f_26ca9ae(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp=esp-0x18u;
MD(esp,16)=ST(0);fp_pop();
fp_push((double)(i32)M32(ebp,16));
MD(ebp-0xcu,0)=ST(0);fp_pop();
fp_push(MD(ebp-0xcu,0));
goto L26b7857;
L26b7894:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26b789f)g_esp=esp;eax=f_26ca9ae(ecx,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
MD(ebp-0xcu,0)=ST(0);fp_pop();
CP(0x26b78a9)g_esp=esp;eax=f_26caaca(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0x14u;
goto L26b7770;
L26b78b1:;
esp-=4;M32(esp,0)=esi;
esp=esp-0x10u;
MD(esp,8)=ST(0);fp_pop();
fp_push(MD(0x294e230u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x26b78c7)g_esp=esp;eax=f_26be135(ecx,0);esp+=4;
MD(esp,8)=ST(0);fp_pop();
fp_push((double)(i32)M32(ebp,16));
MD(ebp-0xcu,0)=ST(0);fp_pop();
fp_push(MD(ebp-0xcu,0));
MD(esp,0)=ST(0);fp_pop();
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
L26b78d9:;
fp_push(MD(ebp,8));
MD(esp,0)=ST(0);fp_pop();
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x11u;
L26b78e3:;
CP(0x26b78e8)g_esp=esp;eax=f_26c57f9(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x24u;
L26b78eb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_26b78ef(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26b78ef:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3cddbc8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26b78fb)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
esi=0;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7923;}
L26b7902:;
eax=M32(ebp,12);
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26b791b)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=eax|0xffffffffu;
goto L26b7952;
L26b7923:;
M32(ebp-0x1cu,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26b792e)g_esp=esp;eax=f_26af152(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b793d)g_esp=esp;eax=f_26b79fe(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esi=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26b7950)g_esp=esp;eax=f_26b7965(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
L26b7952:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b7962(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26b7962:;
esi=M32(ebp-0x1cu,0);
SG(ebp);g_esp=esp;eax=f_26b7965(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26b7965(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L26b7965:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26b796d)g_esp=esp;eax=f_26af166(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b796f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26b796f:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x3cddbe8u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26b797b)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
esi=0;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b79a5;}
L26b7982:;
eax=M32(ebp,12);
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26b799b)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edx=edx|0xffffffffu;
eax=edx;
goto L26b79de;
L26b79a5:;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26b79b3)g_esp=esp;eax=f_26af152(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b79c2)g_esp=esp;eax=f_26b7a30(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esi=eax;
M32(ebp-0x20u,0)=esi;
edi=edx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26b79da)g_esp=esp;eax=f_26b79f4(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
edx=edi;
L26b79de:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b79ee(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26b79ee:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
SG(ebp);g_esp=esp;eax=f_26b79f4(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26b79f4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L26b79f4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26b79fc)g_esp=esp;eax=f_26af166(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b79fe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26b79fe:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b7a10)g_esp=esp;eax=f_26b7a30(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26b7a2d;}
L26b7a16:;
if(((i32)fr>0)){goto L26b7a1f;}
L26b7a18:;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26b7a2d;}
L26b7a1f:;
M8(esi,28)=0x1u;
eax=eax|0xffffffffu;
M32(esi,24)=0x16u;
L26b7a2d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b7a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26b7a30:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L26b7a67;}
L26b7a3f:;
eax=M32(ebp,12);
edi=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
SG(ebx);CP(0x26b7a5a)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esp=esp+0x18u;
edx=edx|eax;
goto L26b7bce;
L26b7a67:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b7a70)g_esp=esp;eax=f_26bd338(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(ebp,8);
edi=0;
ebx=eax;
{u32 a=M32(ecx,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26b7a80;}
L26b7a7d:;
M32(ecx,8)=edi;
L26b7a80:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x26b7a8e)g_esp=esp;eax=f_26ca601(0,edx);esp+=4;edx=RG(edx);
ecx=edx;
esp=esp+0x14u;
M32(ebp-0x4u,0)=ecx;
esi=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26b7aad;}
L26b7a9f:;
if(((i32)fa<(i32)fb)){goto L26b7b77;}
L26b7aa5:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26b7b77;}
L26b7aad:;
eax=M32(ebp,8);
eax=M32(eax,12);

{u8 a=(u8)eax,b=0xc0u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26b7aca;}
L26b7ab8:;
eax=M32(ebp,8);
eax=M32(eax,8);
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
goto L26b7bca;
L26b7aca:;
eax=ebx;
ebx=ebx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx*0x38u;
M32(ebp-0xcu,0)=eax;
eax=M32(eax*4+0x3ee08b0u,0);
M32(ebp-0x10u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,41));
ecx=M32(ebp,8);
M8(ebp-0x8u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax-M32(ecx,4);
ecx=M32(ecx,12);
edx=(u32)((i32)eax>>31);
ebx=eax;
M32(ebp-0x14u,0)=edx;

{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b7b5b;}
L26b7b00:;
{u8 a=M8(ebp-0x8u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L26b7b31;}
L26b7b0c:;
eax=M32(ecx*4+0x3ee08b0u,0);
{u8 a=M8(edx+eax,45),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b7b31;}
L26b7b1a:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x26b7b29)g_esp=esp;eax=f_26b7d90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
goto L26b7bcc;
L26b7b31:;
eax=M32(ecx*4+0x3ee08b0u,0);
{u8 a=M8(edx+eax,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L26b7b7e;}
L26b7b3f:;
esi=M32(ebp,8);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x26b7b4f)g_esp=esp;eax=f_26b7f3b(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L26b7b84;
L26b7b5b:;
eax=M32(ebp,8);
eax=M32(eax,12);

{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26b7b7e;}
L26b7b69:;
eax=M32(ebp,12);
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
L26b7b77:;
eax=eax|0xffffffffu;
edx=edx|eax;
goto L26b7bcc;
L26b7b7e:;
esi=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
L26b7b84:;
edx=M32(ebp-0x18u,0);
eax=edx;
{u32 b=M32(ebp-0x4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26b7bc8;}
L26b7b8e:;
eax=M32(esi,12);

{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b7bac;}
L26b7b96:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b7ba7)g_esp=esp;eax=f_26b7bd1(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L26b7bcc;
L26b7bac:;
{u8 a=M8(ebp-0x8u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7bc3;}
L26b7bb2:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x26b7bbc)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edx;
ebx=eax;
edx=M32(ebp-0x18u,0);
L26b7bc3:;
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x4u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
L26b7bc8:;
eax=ebx;
L26b7bca:;
edx=ecx;
L26b7bcc:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L26b7bce:;
edi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b7bd1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26b7bd1:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26b7be4)g_esp=esp;eax=f_26bd338(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=0x2u;
ecx=M32(esp,0);esp+=4;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=esi;
ecx=ecx&0x3fu;
M32(ebp-0x20u,0)=eax;
ecx=ecx*0x38u;
ebx=0;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=0;
eax=M32(eax*4+0x3ee08b0u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x18u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,41));
M8(ebp-0x10u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b7c1f;}
L26b7c1c:;
M32(ebp-0x14u,0)=ebx;
L26b7c1f:;
eax=M32(ebp,8);
ecx=M32(eax,8);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b7c37;}
L26b7c2c:;
eax=M32(ebp,12);
edx=M32(ebp,16);
goto L26b7d8b;
L26b7c37:;
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
eax=ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebp-0x8u,0)=edx;
eax=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
edx=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=eax;
{u8 a=M8(edx+ecx,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if(((i8)fa<(i8)fb)){goto L26b7c72;}
L26b7c65:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
goto L26b7d68;
L26b7c72:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26b7c7f)g_esp=esp;eax=f_26ca601(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7cd2;}
L26b7c87:;
{u32 a=edx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7cd2;}
L26b7c8c:;
esi=M32(ebp,8);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
ecx=M32(esi,4);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x26b7ca1)g_esp=esp;eax=f_26b7f3b(0,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
{u32 b=M32(ebp-0xcu,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}

{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b7d60;}
L26b7cbb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b7cc6;}
L26b7cc2:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7cc9;}
L26b7cc6:;
esp-=4;M32(esp,0)=0x2u;
ebx=M32(esp,0);esp+=4;
L26b7cc9:;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L26b7d60;
L26b7cd2:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26b7ce2)g_esp=esp;eax=f_26ca601(0,edx);esp+=4;edx=RG(edx);
eax=eax&edx;
esp=esp+0x14u;
edx=edx|0xffffffffu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7cf5;}
L26b7cee:;
eax=edx;
goto L26b7d8b;
L26b7cf5:;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26b7d29;}
L26b7cfa:;
eax=0x200u;
M32(ebp-0x8u,0)=eax;
if(((i32)fa<(i32)fb)){goto L26b7d09;}
L26b7d04:;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b7d29;}
L26b7d09:;
eax=M32(ebp,8);
eax=M32(eax,12);

{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b7d29;}
L26b7d17:;
eax=M32(ebp,8);
eax=M32(eax,12);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26b7d29;}
L26b7d25:;
edx=edi;
goto L26b7d33;
L26b7d29:;
eax=M32(ebp,8);
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
M32(ebp-0x8u,0)=eax;
L26b7d33:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ecx*4+0x3ee08b0u,0);
{u8 a=M8(eax+ecx,40),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b7d5d;}
L26b7d47:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b7d52;}
L26b7d4e:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7d55;}
L26b7d52:;
esp-=4;M32(esp,0)=0x2u;
ebx=M32(esp,0);esp+=4;
L26b7d55:;
ecx=M32(ebp-0x8u,0);
goto L26b7cc9;
L26b7d5d:;
ecx=M32(ebp-0x8u,0);
L26b7d60:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
L26b7d68:;
esp-=4;M32(esp,0)=ecx;
CP(0x26b7d6e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=edx;
esi=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x26b7d81)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=M32(ebp,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,16),a=edx;u32 r=(u32)(a+b+c);edx=r;}
L26b7d8b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b7f3b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26b7f3b:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b7f67;}
L26b7f47:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b7f67;}
L26b7f4b:;
ecx=M32(ebp,8);
eax=0;
edx=0;
goto L26b7f60;
L26b7f54:;
{u8 a=M8(ecx,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7f5f;}
L26b7f59:;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L26b7f5f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L26b7f60:;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7f54;}
L26b7f65:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26b7f67:;
ecx=M32(ebp,8);
eax=0;
edx=0;
goto L26b7f7f;
L26b7f70:;
{u16 a=M16(ecx,0),b=0xau;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7f7c;}
L26b7f76:;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L26b7f7c:;
ecx=ecx+0x2u;
L26b7f7f:;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b7f70;}
L26b7f84:;
{u32 n=1,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
eax=eax+eax;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b7f8c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26b7f8c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26b7fa0)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x26b7fac)g_esp=esp;eax=f_26b796f(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x28u);
esi=eax;
edi=edx;
SG(ebx);SG(ebp);CP(0x26b7fba)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26b7fc2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26b7fc2:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_26b7a30(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;
}
u32 f_26b7fcd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26b7fcd:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26b7fe0)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x26b7fec)g_esp=esp;eax=f_26b78ef(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26b7ff8)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26b7ffd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26b7ffd:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
fp_push((double)MF(ebp,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26b800f)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
fp_push((double)MF(ebp,12));
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x2u;
esi=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b8055;}
L26b801b:;
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26b8024)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
fp_push((double)MF(ebp,8));
ecx=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b8055;}
L26b802d:;
{double t=ST(0);fp_push(t);}
fp_push((double)MF(ebp,12));
{double t=ST(0);fp_push(t);}
fp_com(ST(0),ST(2));
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b8058;}
L26b803d:;
fp_com(ST(0),ST(2));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
ST(1)=ST(0);fp_pop();
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L26b8053;}
L26b8048:;
eax=M32(ebp,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L26b805c;}
L26b8053:;
ST(1)=ST(0);fp_pop();
L26b8055:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26b8058:;
ST(1)=ST(0);fp_pop();
ST(1)=ST(0);fp_pop();
L26b805c:;
ST(0)=ST(0);fp_pop();
goto L26b8055;
}
