#include "web.h"
u32 f_25ca790(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25cd970(u32,u32);
u32 f_25cda20(u32,u32);
u32 f_25cdaa0(u32,u32);
u32 f_25cdb50(u32,u32);
u32 f_25cdbf0(u32,u32);
u32 f_25d1870(u32,u32);
u32 f_25d1920(u32,u32);
u32 f_25d1940(u32,u32);
u32 f_25d1a20(u32,u32);
u32 f_25d1a50(u32,u32);
u32 f_25d1ad0(u32,u32);
u32 f_25d1b10(u32,u32);
u32 f_25d1b70(u32,u32);
u32 f_25d1bc0(u32,u32);
u32 f_25d1c00(u32,u32);
u32 f_25d1ca0(u32,u32);
u32 f_25d2770(u32,u32);
u32 f_25d40d0(u32,u32);
u32 f_25d4110(u32,u32);
u32 f_25d7550(u32,u32);
u32 f_25db420(u32,u32);
u32 f_25db4b0(u32,u32);
u32 f_25dd470(u32,u32);
u32 f_25dd930(u32,u32);
u32 f_25f8d30(u32,u32);
u32 f_25f8d50(u32,u32);
u32 f_25f8e40(u32,u32);
u32 f_25f92a0(u32,u32);
u32 f_25f9860(u32,u32);
u32 f_26062e0(u32,u32);
u32 f_26084d0(u32,u32);
u32 f_26084e0(u32,u32);
u32 f_260dc30(u32,u32);
u32 f_260e3f0(u32,u32);
u32 f_260e420(u32,u32);
u32 f_260e8e0(u32,u32);
u32 f_260eaf0(u32,u32);
u32 f_260eb70(u32,u32);
u32 f_260ef30(u32,u32);
u32 f_260f0c0(u32,u32);
u32 f_260f260(u32,u32);
u32 f_260f290(u32,u32);
u32 f_260f400(u32,u32);
u32 f_260f790(u32,u32);
u32 f_260f940(u32,u32);
u32 f_260fb10(u32,u32);
u32 f_260fd10(u32,u32);
u32 f_2645a80(u32,u32);
u32 f_2645b10(u32,u32);
u32 f_2645cd0(u32,u32);
u32 f_2649ec0(u32,u32);
u32 f_264aff0(u32,u32);
u32 f_264b040(u32,u32);
u32 f_264b130(u32,u32);
u32 f_269e7bf(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_260e8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260e8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260e8d2;}
L260e8ae:;
esp-=4;M32(esp,0)=eax;
CP(0x260e8b4)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260e8d2;}
L260e8bb:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260e8d2;}
L260e8c1:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x260e8cc)g_esp=esp;eax=f_260eb70(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260e8d2:;
M32(esi,96)=0x1u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260e8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L260e8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x50u;
esp=esp-0x50u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x50u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ead5;}
L260e90c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ead5;}
L260e914:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260e929;}
L260e918:;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260e929:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=0;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=ebx;
CP(0x260e936)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260ea98;}
L260e941:;
edi=M32(ebp,16);
L260e944:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
CP(0x260e94f)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x260e95e)g_esp=esp;eax=f_260ef30(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260eac1;}
L260e969:;

L260e970:;
esp-=4;M32(esp,0)=esi;
CP(0x260e976)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L260eaae;}
L260e981:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x260e988)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x260e997)g_esp=esp;eax=f_260ef30(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260eaae;}
L260e9a2:;
esi=edi;
edx=(ebp-0x14u);
eax=(ebp-0x24u);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L260e9c1;}
L260e9af:;

L260e9b0:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260e9c8;}
L260e9b6:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L260e9b0;}
L260e9c1:;
edi=0;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea03;}
L260e9c8:;
edi=M8(edx,0);
ecx=M8(eax,0);
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea03;}
L260e9d2:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea03;}
L260e9d7:;
edi=M8(edx,1);
ecx=M8(eax,1);
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea03;}
L260e9e3:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea03;}
L260e9e8:;
edi=M8(edx,2);
ecx=M8(eax,2);
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea03;}
L260e9f4:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea03;}
L260e9f9:;
edi=M8(edx,3);
eax=M8(eax,3);
edi=edi-eax;
L260ea03:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L260ea13;}
L260ea07:;
esi=M32(ebp-0x50u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(ebp,16);
goto L260e970;
L260ea13:;
esi=M32(ebp,16);
ecx=(ebp-0x34u);
edx=(ebp-0x44u);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L260ea32;}
L260ea21:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea39;}
L260ea27:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L260ea21;}
L260ea32:;
edi=0;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea74;}
L260ea39:;
edi=M8(ecx,0);
eax=M8(edx,0);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea74;}
L260ea43:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea74;}
L260ea48:;
edi=M8(ecx,1);
eax=M8(edx,1);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea74;}
L260ea54:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea74;}
L260ea59:;
edi=M8(ecx,2);
eax=M8(edx,2);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260ea74;}
L260ea65:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ea74;}
L260ea6a:;
edi=M8(ecx,3);
eax=M8(edx,3);
edi=edi-eax;
L260ea74:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L260eaae;}
L260ea78:;
esi=M32(ebp-0x48u,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
CP(0x260ea87)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
edi=M32(ebp,16);
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x50u,0);
if(((i32)fa<(i32)fb)){goto L260e944;}
L260ea98:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260eaae:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260eac1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260ead5:;
ecx=M32(ebp-0x4u,0);
eax=0x1u;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260eaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L260eaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L260eb64;}
L260eafe:;
ebx=M32(ebp,16);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L260eb64;}
L260eb05:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260eb44;}
L260eb0d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x260eb17)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
esp=esp+0xcu;
{u32 b=0x7u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L260eb44;}
L260eb22:;
ecx=0x8u;
edx=0xffu;
ecx=ecx-eax;
eax=M32(esi,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260eb40;}
L260eb38:;
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
{u32 t=(eax+edi-0x1u),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)&b);}
goto L260eb44;
L260eb40:;
{u32 t=(eax+edi-0x1u),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)|b);}
L260eb44:;
ecx=M32(esi,0);
ebx=ebx-ecx;
eax=M8(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+edi);
esp-=4;M32(esp,0)=eax;
CP(0x260eb57)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260eb64:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260eb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L260eb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18u;
esp=esp-0x18u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ef1d;}
L260eb98:;
esp-=4;M32(esp,0)=eax;
CP(0x260eb9e)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260ef1d;}
L260eba9:;
eax=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ebbc;}
L260ebb0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ef24;}
L260ebb8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ebc5;}
L260ebbc:;
{u32 a=M32(esi,28),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ef1d;}
L260ebc5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ebd5;}
L260ebc9:;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0xcu,0)=ebx;
goto L260ebf9;
L260ebd5:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=ebx;
CP(0x260ebe2)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0xcu,0)=eax;
esp=esp+0x8u;
eax=M32(eax,168);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee7a;}
L260ebf9:;
esp-=4;M32(esp,0)=eax;
SG(esi);SG(edi);CP(0x260ebff)g_esp=esp;eax=f_260e420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ec35;}
L260ec06:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ec78;}
L260ec0a:;
eax=M32(ebp-0x4u,0);
M32(esi,92)=eax;
eax=M32(ebp-0xcu,0);
M32(esi,100)=eax;
eax=M32(esi,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(esi,96)=0x29u;
{u32 t=eax;CP(0x260ec25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee7a;}
L260ec35:;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=0x260db80u;
esp-=4;M32(esp,0)=ebx;
CP(0x260ec43)g_esp=esp;eax=f_25d1c00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x260ec49)g_esp=esp;eax=f_25d1870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ec8c;}
L260ec52:;
esp-=4;M32(esp,0)=0x4cdu;
esp-=4;M32(esp,0)=0x2915984u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xa6u;
esp-=4;M32(esp,0)=0x22u;
CP(0x260ec6a)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ec78;}
L260ec71:;
M32(esi,96)=0x11u;
L260ec78:;
esp-=4;M32(esp,0)=ebx;
edi=0;
CP(0x260ec80)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260ec8c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x260ec97)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L260ede2;}
L260eca5:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x260ecae)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
edi=eax;
M32(ebp-0xcu,0)=edi;
{u32 t=M32(edi,168);esp-=4;M32(esp,0)=t;}
SG(esi);SG(edi);CP(0x260ecbe)g_esp=esp;eax=f_260e420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ecef;}
L260ecc5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ec78;}
L260ecc9:;
eax=M32(ebp-0x4u,0);
M32(esi,92)=eax;
eax=M32(esi,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(esi,96)=0x29u;
M32(esi,100)=edi;
{u32 t=eax;CP(0x260ece1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee77;}
L260ecef:;
eax=M32(edi,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ed35;}
L260ecf9:;
esp-=4;M32(esp,0)=ebx;
edi=0;
CP(0x260ed01)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260edc6;}
L260ed0c:;

L260ed10:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x260ed17)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
eax=M32(eax,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260ed95;}
L260ed22:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x260ed29)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260ed10;}
L260ed30:;
goto L260edc6;
L260ed35:;
esp-=4;M32(esp,0)=0x260db80u;
esp-=4;M32(esp,0)=eax;
CP(0x260ed40)g_esp=esp;eax=f_25d1c00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
edi=0;
CP(0x260ed48)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260edc6;}
L260ed4f:;

L260ed50:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x260ed57)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=M32(eax,168);esp-=4;M32(esp,0)=t;}
CP(0x260ed69)g_esp=esp;eax=f_25d1920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=M32(eax,168);esp-=4;M32(esp,0)=t;}
CP(0x260ed78)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x18u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ee8c;}
L260ed86:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,4);
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260ef06;}
L260ed95:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ec78;}
L260ed9d:;
eax=M32(ebp-0x4u,0);
M32(esi,92)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
M32(esi,100)=eax;
eax=M32(esi,28);
esp-=4;M32(esp,0)=0x0u;
M32(esi,96)=0x2eu;
{u32 t=eax;CP(0x260edb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee77;}
L260edc6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x260edd1)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260eca5;}
L260eddf:;
edi=M32(ebp-0x8u,0);
L260ede2:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee7a;}
L260edf3:;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=0x0u;
CP(0x260ee00)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260ee7a;}
L260ee07:;
edi=M32(ebp-0xcu,0);
ecx=0;

L260ee10:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,168);esp-=4;M32(esp,0)=t;}
CP(0x260ee1c)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
ecx=M32(eax,4);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260ee5f;}
L260ee27:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x260ee2e)g_esp=esp;eax=f_25d1920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L260ee5f;}
L260ee35:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ec78;}
L260ee3d:;
eax=M32(ebp-0x4u,0);
M32(esi,92)=eax;
eax=M32(esi,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(esi,96)=0x2eu;
M32(esi,100)=edi;
{u32 t=eax;CP(0x260ee55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee77;}
L260ee5f:;
{u32 t=M32(edi,168);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x260ee6d)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
ecx=M32(ebp,12);
esp=esp+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260ee10;}
L260ee77:;
edi=M32(ebp-0x8u,0);
L260ee7a:;
esp-=4;M32(esp,0)=ebx;
CP(0x260ee80)g_esp=esp;eax=f_25d1940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260ee8c:;
eax=M32(eax,4);
M32(ebp-0x14u,0)=eax;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260ef06;}
L260ee97:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,4);
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260eef9;}
L260eea5:;
esp-=4;M32(esp,0)=eax;
CP(0x260eeab)g_esp=esp;eax=f_260e3f0(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
CP(0x260eeb1)g_esp=esp;eax=f_260f260(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x260eec3)g_esp=esp;eax=f_260e8e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260eef9;}
L260eeca:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ec78;}
L260eed2:;
eax=M32(ebp-0x4u,0);
M32(esi,92)=eax;
eax=M32(ebp-0xcu,0);
M32(esi,100)=eax;
eax=M32(esi,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(esi,96)=0x2eu;
{u32 t=eax;CP(0x260eeed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ee77;}
L260eef7:;
goto L260ef06;
L260eef9:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x260ef03)g_esp=esp;eax=f_25d1bc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L260ef06:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x260ef0d)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260ed50;}
L260ef18:;
goto L260edc6;
L260ef1d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ef24;}
L260ef21:;
M32(esi,96)=edi;
L260ef24:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260ef30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260ef30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260efb9;}
L260ef3c:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260efb9;}
L260ef43:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260efb9;}
L260ef4a:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L260ef91;}
L260ef52:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L260efb2;}
L260ef57:;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x260ef67)g_esp=esp;eax=f_260eaf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260efb2;}
L260ef6e:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
L260ef7a:;
esp-=4;M32(esp,0)=edi;
CP(0x260ef80)g_esp=esp;eax=f_260eaf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260efb2;}
L260ef87:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260ef91:;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x260efa0)g_esp=esp;eax=f_260eaf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260efb2;}
L260efa7:;
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
goto L260ef7a;
L260efb2:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260efb9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260efc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260efc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ebx=0;
esp-=4;M32(esp,0)=edi;
CP(0x260efd1)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f0a8;}
L260efdc:;
esi=M32(ebp,8);

L260efe0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x260efe7)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x28ef5b0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=eax;
esp-=4;M32(esp,0)=0x28f5db0u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x260effc)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x18u;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L260f05f;}
L260f006:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L260f093;}
L260f00f:;
eax=M32(edi,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x260f01e)g_esp=esp;eax=f_260f0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f0b2;}
L260f029:;
esp-=4;M32(esp,0)=0x28f4220u;
esp-=4;M32(esp,0)=esi;
CP(0x260f034)g_esp=esp;eax=f_25d2770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x260f048)g_esp=esp;eax=f_260f0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f0b2;}
L260f04f:;
esp-=4;M32(esp,0)=0x28f34d4u;
esp-=4;M32(esp,0)=esi;
CP(0x260f05a)g_esp=esp;eax=f_25d2770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L260f093;
L260f05f:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x260f06d)g_esp=esp;eax=f_260f0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f0b2;}
L260f074:;
eax=M32(edi,4);
ecx=M32(eax,12);
eax=M32(eax,0);
ecx=ecx&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29158c4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x260f090)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L260f093:;
edi=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp-=4;M32(esp,0)=edi;
CP(0x260f09d)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260efe0;}
L260f0a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260f0b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260f0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260f0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L260f0f7;}
L260f0e5:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f0f7:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L260f1fe;}
L260f104:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L260f159;}
L260f109:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f13f;}
L260f10f:;
ecx=0x28ef5b0u;
L260f114:;
eax=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=M8(esi+eax,0);
esp-=4;M32(esp,0)=eax;
eax=0x28f4c48u;
if(((i32)fr<=0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29158b4u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x260f132)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x10u;
ecx=0x28ef5b0u;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260f114;}
L260f13f:;
eax=M32(edi,12);
eax=eax&0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29158bcu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x260f151)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L260f249;
L260f159:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x260f168)g_esp=esp;eax=f_260eaf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f214;}
L260f173:;
esi=0x10u;
eax=(ebp-0x5u);

L260f180:;
{u8 a=M8(eax+esi-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f196;}
L260f187:;
{u8 a=M8(ebp+esi-0x16u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f196;}
L260f18e:;
esi=esi-0x2u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L260f180;}
L260f196:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f1dc;}
L260f19c:;
ecx=0x28ef5b0u;
L260f1a1:;
{u32 a=edi,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x28f4c48u;
if(((i32)fa>=(i32)fb)){eax=ecx;}
ecx=M8(ebp+edi-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp+edi-0x13u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29158acu;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x260f1c8)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x2u;
esp=esp+0x10u;
ecx=0x28ef5b0u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260f1a1;}
L260f1d7:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L260f1ea;}
L260f1dc:;
esp-=4;M32(esp,0)=0x28f4c48u;
esp-=4;M32(esp,0)=ebx;
CP(0x260f1e7)g_esp=esp;eax=f_25d2770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L260f1ea:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f249;}
L260f1ee:;
esp-=4;M32(esp,0)=0x28f4c48u;
esp-=4;M32(esp,0)=ebx;
CP(0x260f1f9)g_esp=esp;eax=f_25d2770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L260f249;
L260f1fe:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x260f20d)g_esp=esp;eax=f_260eaf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f227;}
L260f214:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f227:;
eax=M8(ebp-0x11u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x12u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x13u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2914768u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x260f246)g_esp=esp;eax=f_25d7550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L260f249:;
ecx=M32(ebp-0x4u,0);
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260f260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L260f260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L260f27b;}
L260f26b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L260f274;}
L260f270:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L260f274:;
eax=0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L260f27b:;
eax=0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_260f290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L260f290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
ecx=M32(ebp,12);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
M8(ebp,12)=(u8)eax;
eax=M32(ebp,16);
M8(ebp,13)=(u8)ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f2c1;}
L260f2b5:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
esi=0x3u;
M8(ebp,14)=(u8)eax;
goto L260f2c6;
L260f2c1:;
esi=0x2u;
L260f2c6:;
ebx=M32(ebp,8);
edi=0;
esp-=4;M32(esp,0)=ebx;
M32(ebp,16)=esi;
CP(0x260f2d4)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f36c;}
L260f2df:;

L260f2e0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x260f2e7)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
ecx=M32(eax,0);
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f35a;}
L260f2f3:;
ecx=M32(ecx,8);
edx=(ebp+12);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L260f311;}
L260f2fe:;

L260f300:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f31a;}
L260f306:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L260f300;}
L260f311:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f3d5;}
L260f31a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f357;}
L260f320:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f3d5;}
L260f329:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f357;}
L260f331:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f3d5;}
L260f33a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f357;}
L260f342:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f3d5;}
L260f34b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f3d5;}
L260f357:;
esi=M32(ebp,16);
L260f35a:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x260f361)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260f2e0;}
L260f36c:;
esp-=4;M32(esp,0)=0x29157b8u;
CP(0x260f376)g_esp=esp;eax=f_25f92a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f3df;}
L260f37f:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f399;}
L260f385:;
esp-=4;M32(esp,0)=0x2915774u;
CP(0x260f38f)g_esp=esp;eax=f_25f92a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f3df;}
L260f399:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f3a9;}
L260f39e:;
CP(0x260f3a3)g_esp=esp;eax=f_25f8e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f3df;}
L260f3a9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x260f3b7)g_esp=esp;eax=f_26084d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f3df;}
L260f3be:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x260f3c5)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f3df;}
L260f3cc:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f3d5:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f3df:;
esp-=4;M32(esp,0)=0x29157b8u;
esp-=4;M32(esp,0)=esi;
CP(0x260f3ea)g_esp=esp;eax=f_25f9860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260f400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260f400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ebx;
eax=(ebx+7);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,16)=eax;
{u32 b=0x80000007u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L260f427;}
L260f422:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffff8u;
{u32 a=edi;u32 r=a+1;edi=r;}
L260f427:;
esp-=4;M32(esp,0)=0x2915730u;
CP(0x260f431)g_esp=esp;eax=f_25f92a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L260f484;}
L260f43a:;
ecx=M32(ebp,20);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L260f484;}
L260f444:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f484;}
L260f448:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x0u;
if((fa!=fb)){goto L260f460;}
L260f454:;
CP(0x260f459)g_esp=esp;eax=f_25f8d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f476;}
L260f460:;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x260f46f)g_esp=esp;eax=f_26084d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f48b;}
L260f476:;
esp-=4;M32(esp,0)=0x2915730u;
esp-=4;M32(esp,0)=esi;
CP(0x260f481)g_esp=esp;eax=f_25f9860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L260f484:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f48b:;
eax=M32(esi,4);
{u32 t=(eax+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(esi,4);
{u32 t=(eax+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f4bf;}
L260f49d:;
eax=M32(esi,4);
ecx=edi;
edx=M32(eax,8);
eax=0xffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u32 t=(edx+ebx-0x1u),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
eax=0x8u;
ecx=M32(esi,4);
eax=eax-edi;
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L260f4bf:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260f4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L260f4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
ecx=M32(ebp,12);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L260f501;}
L260f4f0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f508;}
L260f4f6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L260f4f0;}
L260f501:;
ebx=0;
{u32 a=edi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f543;}
L260f508:;
ebx=M8(ecx,0);
eax=M8(edx,0);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L260f543;}
L260f512:;
{u32 a=edi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f543;}
L260f517:;
ebx=M8(ecx,1);
eax=M8(edx,1);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L260f543;}
L260f523:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f543;}
L260f528:;
ebx=M8(ecx,2);
eax=M8(edx,2);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L260f543;}
L260f534:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f543;}
L260f539:;
ebx=M8(ecx,3);
eax=M8(edx,3);
ebx=ebx-eax;
L260f543:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L260f6ed;}
L260f54b:;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x260f558)g_esp=esp;eax=f_260f790(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L260f574;}
L260f55f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x260f56a)g_esp=esp;eax=f_260f400(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f574:;
esp-=4;M32(esp,0)=0x2915730u;
CP(0x260f57e)g_esp=esp;eax=f_25f92a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f6ed;}
L260f58b:;
esp-=4;M32(esp,0)=0x29156ecu;
M32(ebx,0)=0x1u;
CP(0x260f59b)g_esp=esp;eax=f_25f92a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f6df;}
L260f5a9:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f5c0;}
L260f5ae:;
CP(0x260f5b3)g_esp=esp;eax=f_25f8d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,4);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f6df;}
L260f5c0:;
eax=M32(ebx,4);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f5dc;}
L260f5c9:;
CP(0x260f5ce)g_esp=esp;eax=f_25f8d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,4);
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f6df;}
L260f5dc:;
eax=M32(ebp,12);
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f5f1;}
L260f5e5:;
{u8 a=M8(eax+edi-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f5f1;}
L260f5ec:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L260f5e5;}
L260f5f1:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x260f5fd)g_esp=esp;eax=f_26084d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f6df;}
L260f608:;
eax=M32(ebx,4);
eax=M32(eax,0);
{u32 t=(eax+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebx,4);
eax=M32(eax,0);
{u32 t=(eax+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f657;}
L260f61e:;
eax=M32(ebp,12);
edx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax-0x1u,0));
eax=(u8)eax;
M32(ebp-0x4u,0)=eax;
{u8 a=(u8)eax,b=0x7fu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L260f644;}
L260f634:;
edi=eax;
L260f636:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=0xffu;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f636;}
L260f644:;
eax=M32(ebx,4);
edi=0x8u;
ecx=M32(eax,0);
eax=edi;
eax=eax-edx;
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L260f65c;
L260f657:;
edi=0x8u;
L260f65c:;
eax=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f66f;}
L260f663:;
{u8 a=M8(eax+esi-0x1u,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f66f;}
L260f66a:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L260f663;}
L260f66f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x260f67c)g_esp=esp;eax=f_26084d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f6df;}
L260f683:;
eax=M32(ebx,4);
eax=M32(eax,4);
{u32 t=(eax+12),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebx,4);
eax=M32(eax,4);
{u32 t=(eax+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f6ce;}
L260f69b:;
eax=M32(ebp,16);
ecx=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax-0x1u,0));
esi=(u8)eax;
eax=esi;
eax=eax&0x7fu;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260f6c3;}
L260f6b3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=0xffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
eax=eax&esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f6b3;}
L260f6c3:;
eax=M32(ebx,4);
edi=edi-ecx;
eax=M32(eax,4);
{u32 t=(eax+12),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
L260f6ce:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f6df:;
esp-=4;M32(esp,0)=0x2915730u;
esp-=4;M32(esp,0)=ebx;
CP(0x260f6ea)g_esp=esp;eax=f_25f9860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L260f6ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260f700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260f700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x260f714)g_esp=esp;eax=f_260f290(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f781;}
L260f71d:;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260f781;}
L260f724:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f72f;}
L260f72a:;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f781;}
L260f72f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f73b;}
L260f734:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f748;}
L260f73b:;
esp-=4;M32(esp,0)=esi;
CP(0x260f741)g_esp=esp;eax=f_25d1a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f74c;}
L260f747:;
esi=M32(esp,0);esp+=4;
L260f748:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f74c:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L260f75d;}
L260f751:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L260f76b;}
L260f756:;
esp-=4;M32(esp,0)=0x260f920u;
goto L260f762;
L260f75d:;
esp-=4;M32(esp,0)=0x260f900u;
L260f762:;
esp-=4;M32(esp,0)=esi;
CP(0x260f768)g_esp=esp;eax=f_25d1c00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L260f76b:;
eax=M32(ebx,4);
M32(eax,0)=0x1u;
eax=M32(ebx,4);
M32(eax,4)=esi;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260f781:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260f790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L260f790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260f7bd;}
L260f7a2:;
edi=M32(ebp,8);
ecx=ebx;
edi=edi-ebx;

L260f7b0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f7bd;}
L260f7b7:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260f7b0;}
L260f7bd:;
edi=M32(ebp,8);
ecx=(esi-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L260f7e1;}
L260f7c7:;
esi=edi;
eax=(ecx+ebx);
esi=esi-ebx;

L260f7d0:;
{u8 a=M8(eax+esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f7e1;}
L260f7d6:;
{u8 a=M8(eax,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f7e1;}
L260f7db:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L260f7d0;}
L260f7e1:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260f855;}
L260f7e5:;
if(((i32)fa<=(i32)fb)){goto L260f7f3;}
L260f7e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(edx*8);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260f7f3:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx+ebx,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx+edi,0))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)(ecx>>8));
eax=(u8)ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x7eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L260f855;}
L260f806:;
eax=M8(eax+0x260f880u,0);
switch(eax){case 0:goto L260f814;case 1:goto L260f81b;case 2:goto L260f822;case 3:goto L260f829;case 4:goto L260f830;case 5:goto L260f837;case 6:goto L260f83e;case 7:goto L260f855;default:BADJMP(0x260f80d,eax);}
L260f814:;
eax=0x7u;
goto L260f843;
L260f81b:;
eax=0x6u;
goto L260f843;
L260f822:;
eax=0x5u;
goto L260f843;
L260f829:;
eax=0x4u;
goto L260f843;
L260f830:;
eax=0x3u;
goto L260f843;
L260f837:;
eax=0x2u;
goto L260f843;
L260f83e:;
eax=0x1u;
L260f843:;
{u8 a=(u8)ecx,b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L260f855;}
L260f847:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&(u8)ecx);
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f855;}
L260f84d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax+edx*8);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260f855:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260f900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L260f900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x260f914)g_esp=esp;eax=f_260dc30(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_260f920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L260f920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x260f934)g_esp=esp;eax=f_260dc30(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_260f940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L260f940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(edi,152);
CP(0x260f963)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260fa37;}
L260f971:;
esp-=4;M32(esp,0)=0x260fd40u;
CP(0x260f97b)g_esp=esp;eax=f_25d1a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260f9a4;}
L260f985:;
esp-=4;M32(esp,0)=0x26u;
L260f987:;
esp-=4;M32(esp,0)=0x29159c4u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xa9u;
esp-=4;M32(esp,0)=0x22u;
CP(0x260f99a)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
ebx=0;
goto L260fa42;
L260f9a4:;
ebx=0;
{u32 a=M32(ebp-0x4u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L260fa16;}
L260f9ab:;

L260f9b0:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x260f9b9)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x260f9c4)g_esp=esp;eax=f_264b040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fa88;}
L260f9d1:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x260f9d9)g_esp=esp;eax=f_25dd930(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0x2eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260f9f0;}
L260f9e3:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fa76;}
L260f9ec:;
M32(edi,0)=esi;
goto L260fa10;
L260f9f0:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x260f9f9)g_esp=esp;eax=f_25d1920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L260fa76;}
L260fa00:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x260fa09)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fa1f;}
L260fa10:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L260f9b0;}
L260fa16:;
ebx=0x1u;
esi=0;
goto L260fa39;
L260fa1f:;
esp-=4;M32(esp,0)=0x3du;
esp-=4;M32(esp,0)=0x29159c4u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xa9u;
esp-=4;M32(esp,0)=0x22u;
CP(0x260fa34)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L260fa37:;
ebx=0;
L260fa39:;
esp-=4;M32(esp,0)=esi;
CP(0x260fa3f)g_esp=esp;eax=f_264aff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L260fa42:;
esp-=4;M32(esp,0)=0x26486c0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x260fa4f)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L260fa6d;}
L260fa56:;
esp-=4;M32(esp,0)=0x264aff0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x260fa63)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,4)=0x0u;
L260fa6d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260fa76:;
eax=M32(ebp,8);
ebx=ebx|0xffffffffu;
{u32 t=(eax+128),b=0x800u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L260fa39;
L260fa88:;
esp-=4;M32(esp,0)=0x2du;
goto L260f987;
}
u32 f_260fa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L260fa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x260fab3)g_esp=esp;eax=f_25d1920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x260fabc)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L260fad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fb02;}
L260fadb:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x260fae2)g_esp=esp;eax=f_264aff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x264aff0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x260faef)g_esp=esp;eax=f_25d1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xb8u;
esp-=4;M32(esp,0)=0x29159c4u;
esp-=4;M32(esp,0)=esi;
CP(0x260faff)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x18u;
L260fb02:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260fb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L260fb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
{u32 a=M32(esi,152),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260fb35;}
L260fb2c:;
esi=M32(esp,0);esp+=4;
eax=(ebx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260fb35:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=0x29159c4u;
esp-=4;M32(esp,0)=0x14u;
CP(0x260fb44)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fb6e;}
L260fb4d:;
esp-=4;M32(esp,0)=0x5eu;
esp-=4;M32(esp,0)=0x29159c4u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xaau;
esp-=4;M32(esp,0)=0x22u;
CP(0x260fb62)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260fb6e:;
eax=(edi+8);
M32(edi,0)=ebx;
M32(eax,0)=0xffffffffu;
M32(ebp-0x8u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x191u;
M32(edi,4)=ebx;
M32(edi,12)=0xffffffffu;
M32(edi,16)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
M32(esi,152)=edi;
CP(0x260fba4)g_esp=esp;eax=f_25ca790(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fbbc;}
L260fbb0:;
{u32 a=M32(ebp,8),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fca8;}
L260fbba:;
goto L260fc02;
L260fbbc:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fbcf;}
L260fbc2:;
{u32 a=M32(ecx,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260fca8;}
L260fbcb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fbeb;}
L260fbcf:;
{u32 a=M32(eax,4),b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260fca8;}
L260fbdc:;
esp-=4;M32(esp,0)=eax;
CP(0x260fbe2)g_esp=esp;eax=f_26062e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(edi,12)=eax;
L260fbeb:;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
CP(0x260fbf7)g_esp=esp;eax=f_260fd10(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fca8;}
L260fc02:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x59u;
esp-=4;M32(esp,0)=esi;
CP(0x260fc10)g_esp=esp;eax=f_25ca790(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fc2d;}
L260fc17:;
{u32 a=M32(ebp,8),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fca8;}
L260fc21:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260fc2d:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x260fc37)g_esp=esp;eax=f_260f940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260fcc8;}
L260fc45:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2ebu;
esp-=4;M32(esp,0)=esi;
CP(0x260fc56)g_esp=esp;eax=f_25ca790(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fc65;}
L260fc5d:;
{u32 a=M32(ebp,8),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fca8;}
L260fc63:;
goto L260fc76;
L260fc65:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x260fc6c)g_esp=esp;eax=f_264b130(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L260fca8;}
L260fc76:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2ecu;
esp-=4;M32(esp,0)=esi;
CP(0x260fc87)g_esp=esp;eax=f_25ca790(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x10u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fc98;}
L260fc90:;
{u32 a=M32(ebp,8),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fca8;}
L260fc96:;
goto L260fcb2;
L260fc98:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x260fca1)g_esp=esp;eax=f_260fd10(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fcb2;}
L260fca8:;
{u32 t=(esi+128),b=0x800u;M32(t,0)=(u32)(M32(t,0)|b);}
L260fcb2:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x260fcba)g_esp=esp;eax=f_2649ec0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x260fcc0)g_esp=esp;eax=f_25f8d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
L260fcc8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260fcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L260fcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fcff;}
L260fce0:;
{u32 t=M32(esi,200);esp-=4;M32(esp,0)=t;}
CP(0x260fceb)g_esp=esp;eax=f_25db420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x260fcf1)g_esp=esp;eax=f_260fb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,200);esp-=4;M32(esp,0)=t;}
CP(0x260fcfc)g_esp=esp;eax=f_25db4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
L260fcff:;
eax=M32(esi,152);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260fd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L260fd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fd35;}
L260fd1a:;
{u32 a=M32(eax,4),b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L260fd27;}
L260fd23:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260fd27:;
esp-=4;M32(esp,0)=eax;
CP(0x260fd2d)g_esp=esp;eax=f_26062e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x4u;
M32(ecx,0)=eax;
L260fd35:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260fd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L260fd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
eax=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x260fd58)g_esp=esp;eax=f_26084e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_260fd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L260fd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x260fd70)g_esp=esp;eax=f_25cdb50(0,0);esp+=4;edx=RG(edx);
ebx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x260fd79)g_esp=esp;eax=f_25cda20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260fdaf;}
L260fd80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esi=0;
esp-=4;M32(esp,0)=esi;
CP(0x260fd8d)g_esp=esp;eax=f_269e7bf(ecx,edx);esp=RG(esp);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=ebx;}
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x260fda1)g_esp=esp;eax=f_25cdaa0(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
CP(0x260fda7)g_esp=esp;eax=f_25cdbf0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260fdb8;}
L260fdaf:;
esp-=4;M32(esp,0)=edi;
CP(0x260fdb5)g_esp=esp;eax=f_25cdbf0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L260fdb8:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260fdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L260fdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M64(ebp-0xcu,0)=v_lo64(x0);
eax=thread_id();
M32(ebp-0x14u,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x260fe0b)g_esp=esp;eax=f_25cd970(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_260fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L260fe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=0x0u;
eax=1;
M32(ebp-0x14u,0)=eax;
eax=thread_id();
M32(ebp-0x10u,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_date();esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x260fe7b)g_esp=esp;eax=f_25cd970(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260fe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L260fe90:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3edf85cu;
CP(0x260fe9c)g_esp=esp;eax=f_2645cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L260fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260feca;}
L260feac:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x29159e0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x260ff20u;
esp-=4;M32(esp,0)=0x3edf85cu;
CP(0x260fec5)g_esp=esp;eax=f_2645b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L260feca:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_260fee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L260fee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L260ff0a;}
L260feec:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x29159e0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x260ff20u;
esp-=4;M32(esp,0)=0x3edf85cu;
CP(0x260ff05)g_esp=esp;eax=f_2645b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260ff0a:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L260ff20:;
esp-=4;M32(esp,0)=0x3edf85cu;
CP(0x260ff2a)g_esp=esp;eax=f_2645a80(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_260ff30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L260ff30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10u;
esp=esp-0x10u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x10u,0)=eax;
eax=M32(0x3edf860u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ff7d;}
L260ff5e:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x260ff68)g_esp=esp;eax=f_25d1920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3edf860u,0);esp-=4;M32(esp,0)=t;}
CP(0x260ff74)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ffad;}
L260ff7d:;
esp-=4;M32(esp,0)=0x25ce560u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x29159e8u;
esp-=4;M32(esp,0)=eax;
CP(0x260ff94)g_esp=esp;eax=f_25dd470(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L260ffad;}
L260ff9d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L260ffad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ffb6;}
L260ffb1:;
eax=M32(ecx,4);
M32(edi,0)=eax;
L260ffb6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L260ffbf;}
L260ffba:;
eax=M32(ecx,8);
M32(esi,0)=eax;
L260ffbf:;
ecx=M32(ebp-0x4u,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_260ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L260ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x8u,0)=eax;
eax=M32(0x3edf864u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L261005a;}
L2610016:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2610020)g_esp=esp;eax=f_25d1920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L261005a;}
L2610027:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3edf864u,0);esp-=4;M32(esp,0)=t;}
CP(0x2610033)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
esp=esp+0x8u;
eax=(ebp-0x14u);
L261003c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2610046;}
L2610040:;
eax=M32(eax,0);
eax=M32(eax,0);
M32(esi,0)=eax;
L2610046:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L261005a:;
esp-=4;M32(esp,0)=0x26100f0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x2bu;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x2915c28u;
esp-=4;M32(esp,0)=eax;
CP(0x2610071)g_esp=esp;eax=f_25dd470(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L261003c;}
L2610078:;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
