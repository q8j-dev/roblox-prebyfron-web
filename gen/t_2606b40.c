#include "web.h"
u32 f_1923950(u32,u32);
u32 f_25c7f20(u32,u32);
u32 f_25c8060(u32,u32);
u32 f_25c8140(u32,u32);
u32 f_25ca730(u32,u32);
u32 f_25ca750(u32,u32);
u32 f_25cac60(u32,u32);
u32 f_25cacb0(u32,u32);
u32 f_25cadc0(u32,u32);
u32 f_25cbc00(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25cf890(u32,u32);
u32 f_25d0be0(u32,u32);
u32 f_25d1940(u32,u32);
u32 f_25d1a50(u32,u32);
u32 f_25d1a80(u32,u32);
u32 f_25d1ad0(u32,u32);
u32 f_25d1b10(u32,u32);
u32 f_25d1b70(u32,u32);
u32 f_25d1b90(u32,u32);
u32 f_25d1ca0(u32,u32);
u32 f_25d2770(u32,u32);
u32 f_25d4110(u32,u32);
u32 f_25d4470(u32,u32);
u32 f_25d5730(u32,u32);
u32 f_25d5750(u32,u32);
u32 f_25d57a0(u32,u32);
u32 f_25d5980(u32,u32);
u32 f_25d5c80(u32,u32);
u32 f_25d5d60(u32,u32);
u32 f_25d5da0(u32,u32);
u32 f_25d7550(u32,u32);
u32 f_25d7570(u32,u32);
u32 f_25d9d40(u32,u32);
u32 f_25d9e80(u32,u32);
u32 f_25db5b0(u32,u32);
u32 f_25dde10(u32,u32);
u32 f_25e0c00(u32,u32);
u32 f_25e0c50(u32,u32);
u32 f_25e0c80(u32,u32);
u32 f_25f8d30(u32,u32);
u32 f_25f8dc0(u32,u32);
u32 f_25f8e80(u32,u32);
u32 f_2606b40(u32,u32);
u32 f_2606c70(u32,u32);
u32 f_26075b0(u32,u32);
u32 f_26077b0(u32,u32);
u32 f_26078f0(u32,u32);
u32 f_2607a00(u32,u32);
u32 f_2607aa0(u32,u32);
u32 f_2607ec0(u32,u32);
u32 f_2608070(u32,u32);
u32 f_2608090(u32,u32);
u32 f_26092b0(u32,u32);
u32 f_2610650(u32,u32);
u32 f_2617340(u32,u32);
u32 f_2617400(u32,u32);
u32 f_2617bc0(u32,u32);
u32 f_2617c60(u32,u32);
u32 f_26187f0(u32,u32);
u32 f_2618d50(u32,u32);
u32 f_261d6e0(u32,u32);
u32 f_261d730(u32,u32);
u32 f_2645e40(u32,u32);
u32 f_269fa30(u32,u32);
u32 f_2606b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2606b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=0;
M8(ebp-0x4u,0)=(u8)ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606bbf;}
L2606b5e:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606bbf;}
L2606b65:;
edx=M8(edi,0);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2606b7f;}
L2606b6d:;
{u32 a=edx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2606bba;}
L2606b72:;
eax=0x1u;
M8(ebp-0x4u,0)=(u8)ecx;
ebx=(eax+esi);
goto L2606bc6;
L2606b7f:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xffu);
M8(ebp-0x4u,0)=(u8)ecx;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2606b97;}
L2606b8d:;
eax=0x1u;
ebx=(eax+esi);
goto L2606bc6;
L2606b97:;
if((fa!=fb)){goto L2606bba;}
L2606b99:;
ecx=0;
edx=(ecx+1);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2606bad;}
L2606ba2:;
eax=M8(edx+edi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx|eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2606ba2;}
L2606bad:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(u8)ecx;
eax=eax&0x1u;
M8(ebp-0x4u,0)=(u8)ecx;
L2606bba:;
ebx=(eax+esi);
goto L2606bc6;
L2606bbf:;
ebx=0x1u;
esi=0;
L2606bc6:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606beb;}
L2606bcd:;
edx=M32(edx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606beb;}
L2606bd3:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M8(edx,0)=(u8)ecx;
ecx=(edx+eax);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x2606be3)g_esp=esp;eax=f_2606c70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
esp=esp+0x10u;
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
L2606beb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2606c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2606c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
esi=0x8u;
eax=M32(ebp,16);

L2606c30:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(ebp+esi-0xcu,0)=(u8)edx;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L2606c30;}
L2606c42:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=0x8u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x2606c5c)g_esp=esp;eax=f_2606b40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2606c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2606c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ebx+esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(u8)ecx;
edi=edi+esi;
eax=eax&0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606cae;}
L2606c90:;
edx=M8(ebx-0x1u,0);
ebx=(ebx-0x1u);
ecx=(u8)ecx;
edi=(edi-0x1u);
edx=edx^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
eax=eax+edx;
M8(edi,0)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2606c90;}
L2606cae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2606cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2606cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x28u;
esp=esp-0x28u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2606ce9)g_esp=esp;eax=f_2608070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606d04;}
L2606cf2:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2606d04:;
ecx=M32(ebp,20);
eax=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606d12;}
L2606d0e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606d21;}
L2606d12:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x2606d1a)g_esp=esp;eax=f_2608090(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606cf2;}
L2606d21:;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2606d2a)g_esp=esp;eax=f_25c8060(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2606d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2606d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax,4),b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2606d50;}
L2606d4c:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2606d50:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
SG(esi);SG(edi);CP(0x2606d58)g_esp=esp;eax=f_25c8140(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2606d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2606d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=M32(eax,4),b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2606d70;}
L2606d6c:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2606d70:;
M32(ebp,12)=eax;
ebp=M32(esp,0);esp+=4;
SG(edi);g_esp=esp;eax=f_25c7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;
}
u32 f_2606d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2606d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
edx=M32(ebp,12);
ecx=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=0x18u;
esi=(ecx+1);

L2606da0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2606da0;}
L2606da7:;
eax=(ebp-0x10u);
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=ecx;
SG(esi);SG(edi);CP(0x2606dc1)g_esp=esp;eax=f_25c8140(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606dcf;}
L2606dc9:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2606dcf:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606de7;}
L2606dd6:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2606de0)g_esp=esp;eax=f_25cac60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606dc9;}
L2606de7:;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2606df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2606df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2606e07)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=esi;
CP(0x2606e14)g_esp=esp;eax=f_25d1a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606e46;}
L2606e1d:;
esp-=4;M32(esp,0)=0x136u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x9au;
esp-=4;M32(esp,0)=0x22u;
CP(0x2606e35)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=edi;
CP(0x2606e3b)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2606e46:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2606f61;}
L2606e51:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2606e5a)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esi=eax;
esp-=4;M32(esp,0)=0x2914750u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x2606e69)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606ed5;}
L2606e70:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606ed5;}
L2606e77:;
ecx=0x291486cu;

L2606e80:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2606ea0;}
L2606e86:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2606e9c;}
L2606e8a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2606ea0;}
L2606e92:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2606e80;}
L2606e9c:;
eax=0;
goto L2606ea5;
L2606ea0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2606ea5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606ed5;}
L2606ea9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2606eb3)g_esp=esp;eax=f_26077b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606f57;}
L2606ebe:;
esp-=4;M32(esp,0)=0x25d5730u;
esp-=4;M32(esp,0)=edi;
CP(0x2606ec9)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2606ed5:;
esp-=4;M32(esp,0)=0x2914750u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x2606ee2)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606f32;}
L2606ee9:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606f32;}
L2606ef0:;
ecx=0x2914874u;
L2606ef5:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2606f15;}
L2606efb:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2606f11;}
L2606eff:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2606f15;}
L2606f07:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2606ef5;}
L2606f11:;
eax=0;
goto L2606f1a;
L2606f15:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2606f1a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606f32;}
L2606f1e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2606f29)g_esp=esp;eax=f_26077b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606ebe;}
L2606f30:;
goto L2606f57;
L2606f32:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x2606f42)g_esp=esp;eax=f_2607ec0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2606ebe;}
L2606f4d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2606f54)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2606f57:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2606e51;}
L2606f61:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2606f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2606f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2606f87)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
edi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=edi;
CP(0x2606f94)g_esp=esp;eax=f_25d1a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2606fc6;}
L2606f9d:;
esp-=4;M32(esp,0)=0xe6u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x99u;
esp-=4;M32(esp,0)=0x22u;
CP(0x2606fb5)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=ebx;
CP(0x2606fbb)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2606fc6:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260707b;}
L2606fd1:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2606fda)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
edi=eax;
esp-=4;M32(esp,0)=0x28f3a10u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x2606fe9)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607050;}
L2606ff0:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607050;}
L2606ff7:;
eax=0x291486cu;

L2607000:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2607020;}
L2607006:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L260701c;}
L260700a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2607020;}
L2607012:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2607000;}
L260701c:;
eax=0;
goto L2607025;
L2607020:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2607025:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607050;}
L2607029:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2607032)g_esp=esp;eax=f_26078f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607071;}
L2607039:;
esp-=4;M32(esp,0)=0x25d5730u;
esp-=4;M32(esp,0)=ebx;
CP(0x2607044)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2607050:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x2607060)g_esp=esp;eax=f_2607ec0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607039;}
L2607067:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x260706e)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2607071:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2606fd1;}
L260707b:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2607090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2607090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x124u;
esp=esp-0x124u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x114u,0)=esi;
M32(ebp-0x118u,0)=edi;
M32(ebp-0x124u,0)=edi;
M32(ebp-0x11cu,0)=ebx;
CP(0x26070d0)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2607383;}
L26070db:;

L26070e0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x26070e7)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
M32(ebp-0x110u,0)=edi;
ecx=M32(eax,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2607359;}
L26070fb:;
switch(ecx){case 0:goto L2607102;case 1:goto L260715c;case 2:goto L260717d;case 3:goto L2607120;case 4:goto L26071bf;case 5:goto L260713e;case 6:goto L260719e;case 7:goto L26071fe;case 8:goto L2607326;default:BADJMP(0x26070fb,ecx);}
L2607102:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914718u;
esp-=4;M32(esp,0)=0x2914728u;
CP(0x2607118)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L2607355;
L2607120:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914718u;
esp-=4;M32(esp,0)=0x2914734u;
CP(0x2607136)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L2607355;
L260713e:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914718u;
esp-=4;M32(esp,0)=0x2914740u;
CP(0x2607154)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L2607355;
L260715c:;
eax=M32(eax,4);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2914750u;
CP(0x2607175)g_esp=esp;eax=f_2618d50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L2607355;
L260717d:;
eax=M32(eax,4);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2914758u;
CP(0x2607196)g_esp=esp;eax=f_2618d50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L2607355;
L260719e:;
eax=M32(eax,4);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x291475cu;
CP(0x26071b7)g_esp=esp;eax=f_2618d50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L2607355;
L26071bf:;
esp-=4;M32(esp,0)=0x100u;
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x26071d3)g_esp=esp;eax=f_2610650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260739d;}
L26071de:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914760u;
CP(0x26071f6)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L2607355;
L26071fe:;
eax=M32(eax,4);
esi=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260724a;}
L260720b:;
eax=M8(esi,3);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,2);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,1);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914768u;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2607234)g_esp=esp;eax=f_25d7570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
goto L260730d;
L260724a:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2607301;}
L2607253:;
M8(ebp-0x10cu,0)=0x0u;
ebx=0;

L2607260:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2914774u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x260727d)g_esp=esp;eax=f_25d7570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edx=(ebp-0xcu);
esi=esi+0x2u;
M32(ebp-0x120u,0)=esi;
esi=edx;

L2607290:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2607290;}
L2607297:;
edi=(ebp-0x10cu);
edx=edx-esi;
{u32 a=edi;u32 r=a-1;edi=r;}
L26072a0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26072a0;}
L26072a8:;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26072d5;}
L26072bb:;
edi=(ebp-0x10cu);
{u32 a=edi;u32 r=a-1;edi=r;}
L26072c2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
edi=(edi+1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26072c2;}
L26072cc:;
eax=(eax&0xffff0000u)|(u16)(M16(0x28f4c48u,0));
M16(edi,0)=(u16)eax;
L26072d5:;
esi=M32(ebp-0x120u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2607260;}
L26072e5:;
ebx=M32(ebp-0x11cu,0);
eax=(ebp-0x110u);
edi=M32(ebp-0x118u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
goto L260730d;
L2607301:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914778u;
L260730d:;
esp-=4;M32(esp,0)=0x2914784u;
CP(0x2607317)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260739d;}
L260731e:;
esi=M32(ebp-0x114u,0);
goto L2607359;
L2607326:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
CP(0x260733a)g_esp=esp;eax=f_25d9e80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914790u;
CP(0x2607352)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L2607355:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260739d;}
L2607359:;
eax=M32(ebp-0x110u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260739d;}
L2607363:;
edi=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x118u,0)=edi;
M32(ebp-0x11cu,0)=ebx;
CP(0x2607378)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26070e0;}
L2607383:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26073c7;}
L2607387:;
CP(0x260738c)g_esp=esp;eax=f_25d1a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L260739d:;
{u32 a=M32(ebp-0x124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26073b4;}
L26073a6:;
esp-=4;M32(esp,0)=0x2617520u;
esp-=4;M32(esp,0)=edi;
CP(0x26073b1)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L26073b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L26073c7:;
ecx=M32(ebp-0x4u,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2607400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2607400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(edi,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2607582;}
L2607412:;
esp-=4;M32(esp,0)=esi;
switch(eax){case 0:goto L260741a;case 1:goto L2607465;case 2:goto L2607488;case 3:goto L2607433;case 4:goto L2607496;case 5:goto L260744c;case 6:goto L260748f;case 7:goto L26074c0;case 8:goto L2607567;default:BADJMP(0x2607413,eax);}
L260741a:;
esp-=4;M32(esp,0)=0x29147a0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x2607427)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607433:;
esp-=4;M32(esp,0)=0x29147b8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x2607440)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260744c:;
esp-=4;M32(esp,0)=0x29147d0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x2607459)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607465:;
esp-=4;M32(esp,0)=0x29147ecu;
L260746a:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x2607473)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x260747c)g_esp=esp;eax=f_25d4470(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607488:;
esp-=4;M32(esp,0)=0x29147f4u;
goto L260746a;
L260748f:;
esp-=4;M32(esp,0)=0x29147fcu;
goto L260746a;
L2607496:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x2914804u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x26074a4)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x82031fu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x26074b4)g_esp=esp;eax=f_25d0be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26074c0:;
eax=M32(edi,4);
esi=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26074f9;}
L26074cd:;
eax=M8(esi,3);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,2);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,1);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914810u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x26074ed)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26074f9:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260754e;}
L26074fe:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2914784u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x260750d)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=0x8u;
L2607515:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2914828u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x260752d)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=(esi+2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2607515;}
L2607538:;
esp-=4;M32(esp,0)=0x28f34d4u;
esp-=4;M32(esp,0)=ebx;
CP(0x2607543)g_esp=esp;eax=f_25d2770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(edi+1);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260754e:;
esp-=4;M32(esp,0)=0x291482cu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x260755b)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607567:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x2914844u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x2607575)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x260757e)g_esp=esp;eax=f_25d9d40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
L2607582:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26075b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26075b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26075db;}
L26075bb:;
esp-=4;M32(esp,0)=0x1b7u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x7cu;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x22u;
CP(0x26075d3)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26075db:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26075f9;}
L26075e4:;
esi=ebx;
L26075e6:;
eax=M32(ebp,20);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2607753;}
L26075f2:;
switch(eax){case 0:goto L26076e4;case 1:case 2:goto L2607706;case 3:goto L2607753;case 4:goto L26076bf;case 5:goto L2607753;case 6:goto L2607706;case 7:goto L2607671;case 8:goto L2607626;default:BADJMP(0x26075f2,eax);}
L26075f9:;
CP(0x26075fe)g_esp=esp;eax=f_25d5750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26075e6;}
L2607604:;
esp-=4;M32(esp,0)=0x1c0u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x22u;
CP(0x260761c)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607626:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x260762e)g_esp=esp;eax=f_25dde10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607662;}
L2607635:;
esp-=4;M32(esp,0)=0x1d0u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x77u;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x22u;
CP(0x260764d)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x291487cu;
esp-=4;M32(esp,0)=0x2u;
CP(0x260765a)g_esp=esp;eax=f_25cbc00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
goto L2607771;
L2607662:;
M32(esi,4)=eax;
eax=M32(ebp,20);
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607671:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L260767f;}
L2607678:;
CP(0x260767d)g_esp=esp;eax=f_2617c60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L2607684;
L260767f:;
SG(ebx);SG(edi);CP(0x2607684)g_esp=esp;eax=f_2617bc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2607684:;
esp=esp+0x4u;
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607739;}
L2607692:;
esp-=4;M32(esp,0)=0x1deu;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x22u;
CP(0x26076aa)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x291487cu;
esp-=4;M32(esp,0)=0x2u;
CP(0x26076b7)g_esp=esp;eax=f_25cbc00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
goto L2607771;
L26076bf:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x26076c9)g_esp=esp;eax=f_2607a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607739;}
L26076d0:;
esp-=4;M32(esp,0)=0x1e6u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x95u;
goto L2607762;
L26076e4:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x26076ee)g_esp=esp;eax=f_2607aa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607739;}
L26076f5:;
esp-=4;M32(esp,0)=0x1edu;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x93u;
goto L2607762;
L2607706:;
CP(0x260770b)g_esp=esp;eax=f_25f8dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(esi,4)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607745;}
L2607714:;
ecx=edi;
eax=(ecx+1);
M32(ebp,24)=eax;

L2607720:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2607720;}
L2607727:;
ecx=ecx-M32(ebp,24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x2607732)g_esp=esp;eax=f_25cadc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607745;}
L2607739:;
eax=M32(ebp,20);
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607745:;
esp-=4;M32(esp,0)=0x1fau;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
goto L2607762;
L2607753:;
esp-=4;M32(esp,0)=0x1f2u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0xa7u;
L2607762:;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x22u;
CP(0x260776e)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L2607771:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260777e;}
L2607775:;
esp-=4;M32(esp,0)=esi;
CP(0x260777b)g_esp=esp;eax=f_25d5730(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L260777e:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26077b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26077b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=0;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26078bf;}
L26077cf:;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26077e0;}
L26077d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26077e0:;
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26077f4;}
L26077e7:;
{u32 a=M32(eax,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26078bf;}
L26077f0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607801;}
L26077f4:;
esp-=4;M32(esp,0)=ecx;
CP(0x26077fa)g_esp=esp;eax=f_25cf890(0,0);esp+=4;
edi=eax;
M32(ebp,8)=edi;
goto L260780e;
L2607801:;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
CP(0x2607809)g_esp=esp;eax=f_1923950(0,0);esp+=4;
edi=eax;
M32(ebp,8)=eax;
L260780e:;
esp=esp+0x4u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=edi;
SG(ebp);CP(0x260781b)g_esp=esp;eax=f_25d5da0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26077d4;}
L2607824:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x260782b)g_esp=esp;eax=f_25d5d60(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
CP(0x2607834)g_esp=esp;eax=f_25d5980(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
CP(0x260783a)g_esp=esp;eax=f_25cacb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=eax;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2607858;}
L2607845:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x260784c)g_esp=esp;eax=f_25d5c80(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2607854)g_esp=esp;eax=f_25e0c00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi;u32 r=a-1;esi=r;}
L2607858:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26078b1;}
L260785e:;
CP(0x2607863)g_esp=esp;eax=f_25d5750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26078b1;}
L2607869:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edi,4)=ebx;
ebx=0;
M32(edi,0)=0x1u;
CP(0x260787d)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26078a3;}
L2607884:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=edi;
SG(ebp);CP(0x2607890)g_esp=esp;eax=f_25d5da0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2607824;}
L2607899:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26078a3:;
esp-=4;M32(esp,0)=0x17du;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
goto L26078cb;
L26078b1:;
esp-=4;M32(esp,0)=0x176u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
goto L26078cb;
L26078bf:;
esp-=4;M32(esp,0)=0x162u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x7du;
L26078cb:;
esp-=4;M32(esp,0)=0x7au;
esp-=4;M32(esp,0)=0x22u;
CP(0x26078d4)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
esp-=4;M32(esp,0)=edi;
CP(0x26078dd)g_esp=esp;eax=f_25d5730(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x26078e3)g_esp=esp;eax=f_25f8d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26078f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26078f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26079da;}
L2607901:;
{u32 a=M32(esi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26079b1;}
L260790a:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26079da;}
L2607915:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x55u;
esp-=4;M32(esp,0)=eax;
CP(0x260791f)g_esp=esp;eax=f_25ca750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26079b1;}
L260792a:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x2607933)g_esp=esp;eax=f_25ca730(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26079bb;}
L260793e:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2607944)g_esp=esp;eax=f_26092b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26079bb;}
L260794d:;
esp-=4;M32(esp,0)=edi;
CP(0x2607953)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x260795e)g_esp=esp;eax=f_25d1b90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260798a;}
L2607965:;
esp-=4;M32(esp,0)=0x119u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x7bu;
esp-=4;M32(esp,0)=0x22u;
CP(0x260797a)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=edi;
CP(0x2607980)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260798a:;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26079a8;}
L2607990:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2607997)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x26079a0)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2607990;}
L26079a8:;
esp-=4;M32(esp,0)=edi;
CP(0x26079ae)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L26079b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26079bb:;
esp-=4;M32(esp,0)=0x113u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x7eu;
esp-=4;M32(esp,0)=0x7bu;
esp-=4;M32(esp,0)=0x22u;
CP(0x26079d0)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26079da:;
esp-=4;M32(esp,0)=0x10bu;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x7fu;
esp-=4;M32(esp,0)=0x7bu;
esp-=4;M32(esp,0)=0x22u;
CP(0x26079ef)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2607a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2607a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=0;
edi=0;
CP(0x2607a0f)g_esp=esp;eax=f_25e0c80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607a56;}
L2607a15:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2607a20)g_esp=esp;eax=f_261d6e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607a72;}
L2607a29:;
esp-=4;M32(esp,0)=0x256u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x96u;
esp-=4;M32(esp,0)=0x90u;
esp-=4;M32(esp,0)=0x22u;
CP(0x2607a44)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x28e99ecu;
esp-=4;M32(esp,0)=0x2u;
CP(0x2607a53)g_esp=esp;eax=f_25cbc00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L2607a56:;
esp-=4;M32(esp,0)=esi;
CP(0x2607a5c)g_esp=esp;eax=f_25e0c50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2607a68)g_esp=esp;eax=f_261d730(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607a72:;
esp-=4;M32(esp,0)=0x1001u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2607a7e)g_esp=esp;eax=f_2617340(0,0);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607a56;}
L2607a87:;
ecx=M32(ebp,8);
M32(ecx,4)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2607a96)g_esp=esp;eax=f_261d730(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2607aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2607aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edi;
CP(0x2607ab0)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607abd;}
L2607ab9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607abd:;
esp-=4;M32(esp,0)=ebx;
CP(0x2607ac3)g_esp=esp;eax=f_25d57a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607b0a;}
L2607acd:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x2607ad5)g_esp=esp;eax=f_25f8e80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x2607ae1)g_esp=esp;eax=f_2645e40(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,4);
esp=esp+0xcu;
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607b0a;}
L2607aee:;
esp-=4;M32(esp,0)=0x242u;
esp-=4;M32(esp,0)=0x2914854u;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2607b01)g_esp=esp;eax=f_25db5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607b11;}
L2607b0a:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607b11:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2607b19)g_esp=esp;eax=f_25dde10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,4);
esp-=4;M32(esp,0)=0x246u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
CP(0x2607b2e)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
ecx=M32(ebx,4);
esp=esp+0x14u;
eax=0;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2607b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2607b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x114u;
esp=esp-0x114u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x110u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2607dbf;}
L2607b6f:;
switch(edx){case 0:goto L2607b76;case 1:goto L2607bce;case 2:goto L2607bec;case 3:goto L2607ba8;case 4:goto L2607c2b;case 5:goto L2607bbb;case 6:goto L2607c0a;case 7:goto L2607c62;case 8:goto L2607d85;default:BADJMP(0x2607b6f,edx);}
L2607b76:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914718u;
esp-=4;M32(esp,0)=0x2914728u;
L2607b87:;
CP(0x2607b8c)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L2607b8f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607db9;}
L2607b97:;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607ba8:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914718u;
esp-=4;M32(esp,0)=0x2914734u;
goto L2607b87;
L2607bbb:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914718u;
esp-=4;M32(esp,0)=0x2914740u;
goto L2607b87;
L2607bce:;
eax=M32(eax,4);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2914750u;
CP(0x2607be7)g_esp=esp;eax=f_2618d50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L2607b8f;
L2607bec:;
eax=M32(eax,4);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2914758u;
CP(0x2607c05)g_esp=esp;eax=f_2618d50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L2607b8f;
L2607c0a:;
eax=M32(eax,4);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x291475cu;
CP(0x2607c23)g_esp=esp;eax=f_2618d50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L2607b8f;
L2607c2b:;
esp-=4;M32(esp,0)=0x100u;
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x2607c3f)g_esp=esp;eax=f_2610650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607b97;}
L2607c4a:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914760u;
goto L2607b87;
L2607c62:;
eax=M32(eax,4);
esi=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2607cb3;}
L2607c6f:;
eax=M8(esi,3);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,2);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,1);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914768u;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2607c98)g_esp=esp;eax=f_25d7570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914784u;
goto L2607b87;
L2607cb3:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2607d6f;}
L2607cbc:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x10cu,0)=0x0u;
ebx=0;

L2607cd0:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2914774u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2607ced)g_esp=esp;eax=f_25d7570(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edx=(ebp-0xcu);
esi=esi+0x2u;
M32(ebp-0x114u,0)=esi;
esi=edx;

L2607d00:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2607d00;}
L2607d07:;
edi=(ebp-0x10cu);
edx=edx-esi;
{u32 a=edi;u32 r=a-1;edi=r;}
L2607d10:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2607d10;}
L2607d18:;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=edx;
ecx=ecx&0x3u;
rep_movs(edi,esi,ecx*1,df,1);if(df){esi-=ecx*1;edi-=ecx*1;}else{esi+=ecx*1;edi+=ecx*1;}ecx=0;
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2607d45;}
L2607d2b:;
edi=(ebp-0x10cu);
{u32 a=edi;u32 r=a-1;edi=r;}
L2607d32:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
edi=(edi+1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2607d32;}
L2607d3c:;
eax=(eax&0xffff0000u)|(u16)(M16(0x28f4c48u,0));
M16(edi,0)=(u16)eax;
L2607d45:;
esi=M32(ebp-0x114u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2607cd0;}
L2607d55:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914784u;
goto L2607b87;
L2607d6f:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914778u;
esp-=4;M32(esp,0)=0x2914784u;
goto L2607b87;
L2607d85:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
CP(0x2607d99)g_esp=esp;eax=f_25d9e80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914790u;
CP(0x2607db1)g_esp=esp;eax=f_2617400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L2607b8f;
L2607db9:;
ecx=M32(ebp-0x110u,0);
L2607dbf:;
eax=ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2607e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2607e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x2607e15)g_esp=esp;eax=f_2607ec0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2607e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2607e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2607e2d)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
CP(0x2607e37)g_esp=esp;eax=f_25d1a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607e64;}
L2607e40:;
esp-=4;M32(esp,0)=0x197u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x76u;
esp-=4;M32(esp,0)=0x22u;
CP(0x2607e55)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=edi;
CP(0x2607e5b)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607e64:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2607e9f;}
L2607e6b:;

L2607e70:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2607e79)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x2607e89)g_esp=esp;eax=f_2607ec0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2607ea6;}
L2607e90:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2607e97)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x8u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2607e70;}
L2607e9f:;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607ea6:;
esp-=4;M32(esp,0)=0x25d5730u;
esp-=4;M32(esp,0)=edi;
CP(0x2607eb1)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2607ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2607ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
esi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607ef0;}
L2607ed2:;
esp-=4;M32(esp,0)=0x215u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x7cu;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x22u;
CP(0x2607ee7)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607ef0:;
esp-=4;M32(esp,0)=0x2914750u;
esp-=4;M32(esp,0)=esi;
CP(0x2607efb)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607f0c;}
L2607f02:;
eax=0x1u;
goto L2607f9b;
L2607f0c:;
esp-=4;M32(esp,0)=0x291475cu;
esp-=4;M32(esp,0)=esi;
CP(0x2607f17)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607f25;}
L2607f1e:;
eax=0x6u;
goto L2607f9b;
L2607f25:;
esp-=4;M32(esp,0)=0x2914758u;
esp-=4;M32(esp,0)=esi;
CP(0x2607f30)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607f3e;}
L2607f37:;
eax=0x2u;
goto L2607f9b;
L2607f3e:;
esp-=4;M32(esp,0)=0x2914884u;
esp-=4;M32(esp,0)=esi;
CP(0x2607f49)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607f57;}
L2607f50:;
eax=0x8u;
goto L2607f9b;
L2607f57:;
esp-=4;M32(esp,0)=0x28e63f4u;
esp-=4;M32(esp,0)=esi;
CP(0x2607f62)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607f70;}
L2607f69:;
eax=0x7u;
goto L2607f9b;
L2607f70:;
esp-=4;M32(esp,0)=0x2914888u;
esp-=4;M32(esp,0)=esi;
CP(0x2607f7b)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607f89;}
L2607f82:;
eax=0x4u;
goto L2607f9b;
L2607f89:;
esp-=4;M32(esp,0)=0x2914890u;
esp-=4;M32(esp,0)=esi;
CP(0x2607f94)g_esp=esp;eax=f_26187f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2607fb5;}
L2607f9b:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2607fae)g_esp=esp;eax=f_26075b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2607fb5:;
esp-=4;M32(esp,0)=0x228u;
esp-=4;M32(esp,0)=0x2914854u;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x22u;
CP(0x2607fca)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x28e99d4u;
esp-=4;M32(esp,0)=0x2u;
CP(0x2607fd7)g_esp=esp;eax=f_25cbc00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2607fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2607fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
ecx=(ecx&0xffffff00u)|(u8)(0x9u);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
