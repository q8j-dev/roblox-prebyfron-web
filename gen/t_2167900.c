#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_9f4740(u32,u32);
u32 f_2166910(u32,u32);
u32 f_2166a50(u32,u32);
u32 f_2166a90(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_2167900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2167900:;
eax=M32(ecx,100);
eax=eax+0x3u;
eax=eax&0xfffffffcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_2167910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2167910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
{u16 a=M16(ecx,16),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
M32(esp,28)=eax;
if((fa==fb)){goto L2167bcf;}
L2167934:;
edi=M32(ebp,12);
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x2167944)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2167985;}
L216794f:;

L2167950:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2167bcf;}
L2167958:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x2167960)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,24);
esp=esp+0xcu;
M32(edi,0)=0x0u;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x216797a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2167950;}
L2167985:;
esi=M32(esp,12);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x2167990)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0x2167999)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
eax=eax-M32(esi,100);
M32(esp,24)=eax;
edx=M32(edx,4);
{u32 t=edx;CP(0x21679a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,8);
edx=(eax-0x4u);
eax=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,0);
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x20u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x8fu);
M8(esi+eax,0)=(u8)ecx;
ecx=edx;
eax=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+esi,1)=0xcdu;
eax=M32(edi,0);
M8(eax+esi,2)=(u8)ecx;
eax=M32(edi,0);
M8(eax+esi,3)=(u8)edx;
eax=M32(edi,0);
eax=eax+0x4u;
M32(edi,0)=eax;
edx=(eax+esi);
eax=M32(esp,12);
ecx=M32(eax,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
eax=M32(esp,12);
M8(edx,3)=(u8)ecx;
ecx=M32(eax,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
M8(edx,7)=(u8)ecx;
ecx=M32(esp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
eax=M32(edi,0);
eax=eax+0x8u;
M32(edi,0)=eax;
edx=M16(ecx,14);
ecx=(eax+esi);
M8(ecx,1)=(u8)edx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=M32(edi,0);
ecx=M32(esp,12);
eax=eax+0x2u;
M32(edi,0)=eax;
edx=M16(ecx,16);
ecx=(eax+esi);
eax=edx;
M8(ecx,1)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=M32(edi,0);
ecx=M32(esp,12);
eax=eax+0x2u;
M32(edi,0)=eax;
edx=M32(ecx,20);
ecx=(eax+esi);
eax=edx;
M8(ecx,2)=(u8)edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
edx=M32(esp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
ecx=M32(edi,0);
ecx=ecx+0x3u;
M32(edi,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edx,24));
M8(ecx+esi,0)=(u8)eax;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edx,68);
eax=M32(edi,0);
M32(esp,20)=ecx;
ecx=M32(edx,64);
esi=M32(esp,20);
M32(esp,16)=ecx;
ecx=eax;
{u32 a=M32(esp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa==fb)){goto L2167aef;}
L2167ab7:;
edx=M32(esp,16);

L2167ac0:;
edx=M16(edx,0);
ecx=M32(edi,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,1)=(u8)edx;
edx=M32(esp,16);
M8(ecx+esi,0)=(u8)eax;
edx=edx+0x2u;
eax=M32(edi,0);
eax=eax+0x2u;
M32(esp,16)=edx;
ecx=eax;
M32(edi,0)=eax;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167ac0;}
L2167aeb:;
edx=M32(esp,12);
L2167aef:;
{u32 a=M32(edx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167b42;}
L2167af5:;
{u8 a=M8(edx,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+76);
if((fa==fb)){goto L2167b0b;}
L2167afe:;
eax=M8(ecx,0);
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(ecx,16));
goto L2167b24;
L2167b0b:;
eax=M32(ecx,16);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2167b1b;}
L2167b13:;
esp-=4;M32(esp,0)=eax;
CP(0x2167b19)g_esp=esp;eax=f_2166a90(ecx,0);esp+=8;
goto L2167b20;
L2167b1b:;
CP(0x2167b20)g_esp=esp;eax=f_2166a50(ecx,0);esp+=4;
L2167b20:;
edx=M32(esp,12);
L2167b24:;
ecx=M32(edi,0);
eax=(u16)eax;
M32(esp,16)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,0)=(u8)eax;
eax=M32(esp,16);
M8(ecx+esi,1)=(u8)eax;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
ecx=eax;
L2167b42:;
{u8 a=M8(edx,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167b9c;}
L2167b48:;
edi=M32(edx,44);
edx=M32(edx,40);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto L2167b9c;}
L2167b59:;

L2167b60:;
eax=M16(edx,2);
esi=eax;
M32(esp,16)=esi;
esi=0xffu;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa>fb)){goto L2167b7e;}
L2167b77:;
M8(ecx+esi,0)=(u8)eax;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L2167b8f;
L2167b7e:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,0)=(u8)eax;
eax=M32(esp,16);
M8(ecx+esi,1)=(u8)eax;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
L2167b8f:;
eax=M32(edi,0);
edx=edx+0x6u;
ecx=eax;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167b60;}
L2167b9c:;
edx=M32(esp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2167bc5;}
L2167ba4:;
ecx=(edx-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2167bc0;}
L2167bab:;

L2167bb0:;
eax=M32(edi,0);
M8(esi+eax,0)=0x0u;
eax=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2167bb0;}
L2167bc0:;
M8(eax+esi,0)=(u8)edx;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2167bc5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L2167bcf:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_2167be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2167be0:;
eax=0;
M32(ecx,92)=0x0u;
M16(ecx,16)=(u16)eax;
edx=0xfa00u;
eax=M32(ecx,20);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M16(ecx,96)=0x1u;
M32(ecx,32)=eax;
eax=M32(ecx,40);
M32(ecx,44)=eax;
eax=M32(ecx,52);
M32(ecx,56)=eax;
eax=M32(ecx,64);
M32(ecx,36)=edx;
M32(ecx,68)=eax;
M32(ecx,100)=0x14u;
esp+=4;SG(edx);return eax;
}
u32 f_2167c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2167c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=0xffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u16 a=M16(ebx,16),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167e34;}
L2167c3a:;
edi=M32(ebx,100);
ecx=0;
{u32 a=M32(ebx,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if((fa==fb)){ecx=eax;}
eax=M32(ebp,8);
eax=(u8)eax;
eax=eax+edi;
M32(ebp-0x4u,0)=eax;
eax=eax+ecx;
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2167e34;}
L2167c62:;
edx=M32(ebx,92);
eax=(u16)edx;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2167c82;}
L2167c70:;
{u32 a=edx,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2167ca2;}
L2167c75:;
{u8 a=M8(ebx,97),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa!=fb)){goto L2167cad;}
L2167c7e:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167cad;}
L2167c82:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(edi+ecx);
ecx=(ebx+76);
M32(ebx,100)=eax;
CP(0x2167c93)g_esp=esp;eax=f_2166910(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(ebx+16);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2167ca2:;
{u32 a=edx,b=0x1fffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2167cb8;}
L2167caa:;
eax=M32(ebp,8);
L2167cad:;
{u8 a=M8(ebx,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167cb8;}
L2167cb3:;
{u8 a=M8(ebx,76),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167c82;}
L2167cb8:;
eax=M32(ebp-0x4u,0);
eax=eax+0x2u;
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2167e34;}
L2167cc9:;
{u8 a=M8(ebx,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167cf0;}
L2167ccf:;
eax=M8(ebx,76);
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|M16(ebp-0x8u,0));
eax=(u16)eax;
M32(ebx,92)=0x0u;
M16(ebx,96)=0x1u;
goto L2167dc7;
L2167cf0:;
{u32 a=edx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167d2e;}
L2167cf5:;
M32(ebp-0x8u,0)=0x8000u;
edx=0;
edi=(edi&0xffff0000u)|(u16)(M16(ebp-0x8u,0));
ecx=0xdu;
L2167d07:;
eax=M8(edx+ebx,76);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=(edi&0xffff0000u)|(u16)((u16)edi|(u16)eax);
{u32 a=edx,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2167d07;}
L2167d19:;
M32(ebx,92)=0x0u;
M16(ebx,96)=0x1u;
eax=(u16)edi;
goto L2167dc7;
L2167d2e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,76));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xcu);
ecx=(u8)eax;
eax=M8(ebx,77);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(ebx,78);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(ebx,79);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(ebx,80);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(ebx,81);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=M8(ebx,82);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(ebx,96)=0x1u;
eax=(edx-0x7u);
edi=(u16)ecx;
ecx=0;
M32(ebx,92)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2167dc5;}
L2167d8d:;

L2167d90:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,83));
M8(ecx+ebx,76)=(u8)eax;
{u8 a=M8(ebx,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167da7;}
L2167d9e:;
{u8 a=(u8)eax,b=M8(ebx,76);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167da7;}
L2167da3:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L2167da9;
L2167da7:;
edx=(edx&0xffffff00u)|(u8)(0);
L2167da9:;
{u8 a=M8(ebx,97),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx,96)=(u8)edx;
if((fa!=fb)){goto L2167dba;}
L2167db2:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167dba;}
L2167db6:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2167dbc;
L2167dba:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L2167dbc:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebx,97)=(u8)eax;
{u32 a=ecx,b=M32(ebx,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2167d90;}
L2167dc5:;
eax=edi;
L2167dc7:;
eax=(u16)eax;
ecx=(ebx+64);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x2167dd9)g_esp=esp;eax=f_9f4740(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(ebx+100),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,92);
ecx=M32(ebp,8);
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2167dec;}
L2167de8:;
M8(ebx+eax,76)=(u8)ecx;
L2167dec:;
{u32 t=(ebx+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebx,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167dfe;}
L2167df5:;
{u8 a=(u8)ecx,b=M8(ebx,76);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167dfe;}
L2167dfa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L2167e00;
L2167dfe:;
eax=(eax&0xffffff00u)|(u8)(0);
L2167e00:;
{u8 a=M8(ebx,97),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx,96)=(u8)eax;
if((fa!=fb)){goto L2167e22;}
L2167e09:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167e22;}
L2167e0e:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebx,97)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(ebx+16);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2167e22:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebx,97)=(u8)eax;
{u32 t=(ebx+16);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2167e34:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2167e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2167e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
eax=ecx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
edx=M32(ebx,0);
eax=eax-edx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,4);
eax=eax-edi;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167e7b;}
L2167e70:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2167e7b;}
L2167e74:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp,19)=(u8)eax;
goto L2167e88;
L2167e7b:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp,19)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2168010;}
L2167e88:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2167f72;}
L2167e91:;
ecx=edi;
eax=0x7fffffffu;
ecx=ecx-edx;
eax=eax-ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2168023;}
L2167ea7:;
eax=M32(ebx,8);
ecx=ecx+esi;
eax=eax-edx;
M32(ebp-0x20u,0)=ecx;
edx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=0x7fffffffu;
eax=eax-edx;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2167ecb;}
L2167ec4:;
eax=0x7fffffffu;
goto L2167ed5;
L2167ecb:;
eax=M32(ebp-0x8u,0);
eax=eax+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
L2167ed5:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x2167ede)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
eax=eax+M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=eax;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2167ef8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(ebp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2167f12;}
L2167f01:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2167f10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2167f38;
L2167f12:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2167f20)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x2167f35)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x8u,0);
L2167f38:;
ecx=M32(ebx,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2167f4d;}
L2167f41:;
eax=M32(ebx,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2167f4d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2167f4d:;
eax=M32(ebp-0x20u,0);
eax=eax+esi;
M32(ebx,0)=esi;
M32(ebx,4)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+esi;
M32(ebx,8)=eax;
eax=M32(ebp,8);
ecx=M32(ebx,0);
ecx=ecx+M32(ebp-0xcu,0);
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L2167f72:;
edx=M32(ebp,20);
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2167f93;}
L2167f7b:;
eax=M32(ebp,8);
M8(edi,0)=(u8)edx;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,0);
ecx=ecx+M32(ebp-0xcu,0);
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L2167f93:;
eax=edi;
eax=eax-ecx;
ecx=(u8)edx;
M32(ebp,20)=eax;
M32(ebp,16)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2167fd8;}
L2167fa4:;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x2167fae)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+edi;
M32(ebx,4)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2167fc2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=esi-eax;
esi=esi+edi;
M32(ebx,4)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
goto L2168008;
L2167fd8:;
eax=edi;
esp-=4;M32(esp,0)=esi;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2167fe4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
M32(ebx,4)=eax;
eax=M32(ebp,20);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
CP(0x2167ffe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
L2168008:;
CP(0x216800d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2168010:;
ecx=M32(ebx,0);
eax=M32(ebp,8);
ecx=ecx+M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L2168023:;
CP(0x2168028)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2168028);
}
