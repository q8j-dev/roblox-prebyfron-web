#include "web.h"
u32 f_6e0070(u32,u32);
u32 f_73d220(u32,u32);
u32 f_745e10(u32,u32);
u32 f_745e30(u32,u32);
u32 f_74c6b0(u32,u32);
u32 f_852360(u32,u32);
u32 f_879fb0(u32,u32);
u32 f_b63e40(u32,u32);
u32 f_e6d180(u32,u32);
u32 f_ebea50(u32,u32);
u32 f_ebeb40(u32,u32);
u32 f_ebec90(u32,u32);
u32 f_ebf0a0(u32,u32);
u32 f_ebf8b0(u32,u32);
u32 f_ec09a0(u32,u32);
u32 f_ec0be0(u32,u32);
u32 f_ec1280(u32,u32);
u32 f_ec1690(u32,u32);
u32 f_ec1830(u32,u32);
u32 f_f2a840(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b37b1(u32,u32);
u32 f_ebec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lebec90:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38u;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xebec9d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x58u;
eax=(esi+224);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xebecad)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
M32(esi,312)=0x0u;
ecx=(esi+344);
M32(esi,316)=0x0u;
M32(esi,320)=0x0u;
M32(esi,324)=0x0u;
M32(esi,328)=0x0u;
M32(esi,332)=0x0u;
M32(esi,336)=0x0u;
M32(esi,340)=0x0u;
CP(0xebed0b)g_esp=esp;eax=f_ebea50(ecx,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ebed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lebed10:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d01e90u;
esp-=4;M32(esp,0)=0x37ec388u;
SG(edi);CP(0xebed28)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ebed30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
Lebed30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+8);
CP(0xebed45)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,8));
x1=(V){0,0,0,0};
x0=S_subsd(x0,v_q(M64(esi,8)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(esp,16)=v_lo64(x0);
if((!(da>db))){goto Lebed8f;}
Lebed5f:;
edx=M32(esi,4);
ecx=M32(esi,0);
CP(0xebed69)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,8);
ecx=M32(esp,12);
x0=S_divsd(x0,v_q(M64(esp,16)));
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=eax;
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
Lebed8f:;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_ebeda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lebeda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2747fcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=(ecx+296);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
edx=(ecx+312);

Lebedd0:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lebedd0;}
Lebede0:;
eax=M32(ecx,308);

M32(edx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebefbd;}
Lebedf5:;
eax=(ebp-0x24u);
ecx=ecx+0x148u;
esp-=4;M32(esp,0)=eax;
CP(0xebee04)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebefd4;}
Lebee15:;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x0u;
eax=0x2u;
M32(ebp-0x58u,0)=0x0u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x30u,0)=0x0u;
M64(ebp-0x38u,0)=v_lo64(x0);
M16(ebp-0x48u,0)=(u16)eax;
M32(ebp-0x2cu,0)=0xffff0000u;
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xebee55)g_esp=esp;eax=f_ec09a0(ecx,0);esp+=8;edx=RG(edx);
edi=edi|0xffffffffu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lebef72;}
Lebee60:;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebee79;}
Lebee75:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lebee79:;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
x0=(V){0,0,0,0};
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
esp=esp-0x30u;
edx=esp;
esi=M32(eax,76);
eax=0xffffu;
M16(edx,8)=(u16)eax;
eax=M32(0x3d01550u,0);
ecx=M32(0x3d01554u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M16(0x3d01558u,0);
M16(edx,8)=(u16)eax;
eax=0x2u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
MV(edx,16)=x0;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M64(edx,32)=v_lo64(x0);
x0=MV(ebp-0x48u,0);
M32(edx,40)=0x0u;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
M16(edx,16)=(u16)eax;
M32(edx,44)=0xffff0000u;
eax=M32(0x3d00e10u,0);
ecx=M32(0x3d00e14u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M16(0x3d00e18u,0);
ecx=M32(ebp-0x24u,0);
M16(edx,8)=(u16)eax;
eax=M32(ebp-0x30u,0);
MV(edx,16)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(edx,32)=v_lo64(x0);
M32(edx,40)=eax;
eax=M16(ebp-0x2au,0);
M16(edx,46)=(u16)eax;
eax=M16(ebp-0x2cu,0);
M16(edx,44)=(u16)eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xebef34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebef5e;}
Lebef3f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebef5e;}
Lebef48:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xebef4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebef5e;}
Lebef57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xebef5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lebef5e:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xebef6a)g_esp=esp;eax=f_ec09a0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lebee60;}
Lebef72:;
esi=M32(ebp-0x58u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebef98;}
Lebef79:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebef98;}
Lebef82:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xebef88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebef98;}
Lebef91:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xebef98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebef98:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebefbd;}
Lebef9f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebefbd;}
Lebefa8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xebefae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lebefbd;}
Lebefb6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xebefbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebefbd:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lebefd4:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebeffc;}
Lebefdb:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebeffc;}
Lebefe7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xebefed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lebeffc;}
Lebeff5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xebeffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebeffc:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_ebf010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lebf010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebf044;}
Lebf035:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebf044;}
Lebf03f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xebf044)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebf044:;
ecx=(esi+296);
CP(0xebf04f)g_esp=esp;eax=f_ec0be0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
CP(0xebf056)g_esp=esp;eax=f_b63e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lebf06c;}
Lebf05c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xebf069)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lebf06c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_ebf0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
Lebf0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x1f4u;
{u8 a=M8(0x3d02e48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto Lebf0eb;}
Lebf0b8:;
esp-=4;M32(esp,0)=0x0u;
M32(esp,68)=0x3a1ba4eu;
edx=0;
ecx=M32(esp,68);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d02e48u,0));
ecx=ecx-0x22f706u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(esp,76)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
CP(0xebf0e8)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lebf0eb:;
ecx=(esp+80);
CP(0xebf0f4)g_esp=esp;eax=f_ebec90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
ebx=M32(ebp,8);
eax=M32(ecx,0);
x0=MV(ebx,0);
edx=M32(eax,216);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=(ebx+100);
esp-=4;M32(esp,0)=eax;
eax=(ebx+92);
esp-=4;M32(esp,0)=eax;
eax=(ebx+88);
esp-=4;M32(esp,0)=eax;
eax=(ebx+84);
esp-=4;M32(esp,0)=eax;
eax=(ebx+80);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
esp=esp-0x20u;
eax=esp;
MV(eax,0)=x0;
x0=MV(ebx,16);
MV(eax,16)=x0;
{u32 t=edx;CP(0xebf133)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lebf65c;}
Lebf13b:;
{u8 a=M8(0x3d02e48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebf17c;}
Lebf144:;
esp-=4;M32(esp,0)=0x0u;
M32(esp,68)=0x3a406bcu;
ecx=M32(esp,68);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d02e48u,0));
ecx=ecx-0x25430cu;
edx=M32(esp,188);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(esp,76)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
CP(0xebf179)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lebf17c:;
x0=v_d(M32(esp,296));
edi=(ebx+312);
ecx=0x6cu;
esi=(esp+80);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{double a=v_f(x0),b=MF(ebx,96);da=a;db=b;}
ecx=(ebx+96);
eax=(esp+296);
if((!(da>db))){eax=ecx;}
{u8 a=M8(esp,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
M32(ecx,0)=eax;
if((fa==fb)){goto Lebf1bf;}
Lebf1b5:;
x0=v_q(M64(0x3990480u,0));
goto Lebf1c2;
Lebf1bf:;
x0=(V){0,0,0,0};
Lebf1c2:;
esp=esp-0x8u;
M64(esp,80)=v_lo64(x0);
fp_push(MD(esp,80));
M64(esp,72)=v_lo64(x0);
MD(esp,0)=ST(0);fp_pop();
CP(0xebf1dd)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf26c;}
Lebf1e9:;
{u8 a=M8(ebx,184),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(esp,64));
if((fa==fb)){goto Lebf1fd;}
Lebf1f8:;
x1=x2;
goto Lebf221;
Lebf1fd:;
x0=v_q(M64(ebx,152));
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,x0);
x0=S_mulsd(x0,x2);
x1=S_mulsd(x1,v_q(M64(ebx,168)));
x1=S_addsd(x1,x0);
Lebf221:;
x0=v_q(M64(0x3990480u,0));
M64(ebx,160)=v_lo64(x2);
x2=S_subsd(x2,x1);
M64(ebx,168)=v_lo64(x1);
x1=v_q(M64(ebx,152));
x0=S_subsd(x0,x1);
M8(ebx,184)=0x0u;
x2=S_mulsd(x2,x2);
x0=S_mulsd(x0,v_q(M64(ebx,176)));
x2=S_mulsd(x2,x1);
x2=S_addsd(x2,x0);
M64(ebx,176)=v_lo64(x2);
Lebf26c:;
{u8 a=M8(esp,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebf280;}
Lebf276:;
x0=v_q(M64(0x3990480u,0));
goto Lebf283;
Lebf280:;
x0=(V){0,0,0,0};
Lebf283:;
esp=esp-0x8u;
M64(esp,80)=v_lo64(x0);
fp_push(MD(esp,80));
M64(esp,72)=v_lo64(x0);
MD(esp,0)=ST(0);fp_pop();
CP(0xebf29e)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf330;}
Lebf2aa:;
{u8 a=M8(ebx,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(esp,64));
if((fa==fb)){goto Lebf2be;}
Lebf2b9:;
x3=x2;
goto Lebf2e5;
Lebf2be:;
x1=v_q(M64(ebx,192));
x0=x2;
x3=v_q(M64(0x3990480u,0));
x3=S_subsd(x3,x1);
x0=S_mulsd(x0,x1);
x3=S_mulsd(x3,v_q(M64(ebx,208)));
x3=S_addsd(x3,x0);
Lebf2e5:;
x1=v_q(M64(ebx,192));
x0=v_q(M64(0x3990480u,0));
M64(ebx,200)=v_lo64(x2);
x0=S_subsd(x0,x1);
x2=S_subsd(x2,x3);
M64(ebx,208)=v_lo64(x3);
M8(ebx,224)=0x0u;
x0=S_mulsd(x0,v_q(M64(ebx,216)));
x2=S_mulsd(x2,x2);
x2=S_mulsd(x2,x1);
x2=S_addsd(x2,x0);
M64(ebx,216)=v_lo64(x2);
Lebf330:;
edx=M32(esp,84);
ecx=M32(esp,80);
CP(0xebf33d)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,72)=v_lo64(x0);
fp_push(MD(esp,72));
MD(esp,0)=ST(0);fp_pop();
M64(esp,80)=v_lo64(x0);
CP(0xebf368)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf3f7;}
Lebf374:;
{u8 a=M8(ebx,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(esp,72));
if((fa==fb)){goto Lebf388;}
Lebf383:;
x1=x2;
goto Lebf3ac;
Lebf388:;
x0=v_q(M64(ebx,232));
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,x0);
x0=S_mulsd(x0,x2);
x1=S_mulsd(x1,v_q(M64(ebx,248)));
x1=S_addsd(x1,x0);
Lebf3ac:;
x0=v_q(M64(0x3990480u,0));
M64(ebx,240)=v_lo64(x2);
x2=S_subsd(x2,x1);
M64(ebx,248)=v_lo64(x1);
x1=v_q(M64(ebx,232));
x0=S_subsd(x0,x1);
M8(ebx,264)=0x0u;
x2=S_mulsd(x2,x2);
x0=S_mulsd(x0,v_q(M64(ebx,256)));
x2=S_mulsd(x2,x1);
x2=S_addsd(x2,x0);
M64(ebx,256)=v_lo64(x2);
Lebf3f7:;
edx=M32(esp,108);
ecx=M32(esp,104);
CP(0xebf404)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,72)=v_lo64(x0);
fp_push(MD(esp,72));
MD(esp,0)=ST(0);fp_pop();
M64(esp,80)=v_lo64(x0);
CP(0xebf42f)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf4c1;}
Lebf43b:;
{u8 a=M8(ebx,304),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(esp,72));
if((fa==fb)){goto Lebf44f;}
Lebf44a:;
x3=x2;
goto Lebf476;
Lebf44f:;
x1=v_q(M64(ebx,272));
x0=x2;
x3=v_q(M64(0x3990480u,0));
x3=S_subsd(x3,x1);
x0=S_mulsd(x0,x1);
x3=S_mulsd(x3,v_q(M64(ebx,288)));
x3=S_addsd(x3,x0);
Lebf476:;
x1=v_q(M64(ebx,272));
x0=v_q(M64(0x3990480u,0));
M64(ebx,280)=v_lo64(x2);
x0=S_subsd(x0,x1);
x2=S_subsd(x2,x3);
M64(ebx,288)=v_lo64(x3);
M8(ebx,304)=0x0u;
x0=S_mulsd(x0,v_q(M64(ebx,296)));
x2=S_mulsd(x2,x2);
x2=S_mulsd(x2,x1);
x2=S_addsd(x2,x0);
M64(ebx,296)=v_lo64(x2);
Lebf4c1:;
esi=M32(esp,244);
esp=esp-0x8u;
esi=esi+M32(esp,240);
esi=esi+M32(esp,244);
esi=esi+M32(esp,248);
{u32 a=esi,b=M32(ebx,144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lebf565;}
Lebf4e8:;
fp_push(0.0);
MD(esp,0)=ST(0);fp_pop();
CP(0xebf4f2)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf656;}
Lebf4fe:;
{u8 a=M8(ebx,136),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=(V){0,0,0,0};
x1=v_q(M64(0x3990480u,0));
if((fa==fb)){goto Lebf517;}
Lebf512:;
x2=(V){0,0,0,0};
goto Lebf530;
Lebf517:;
x0=v_q(M64(ebx,104));
x2=x1;
x2=S_subsd(x2,x0);
x0=S_mulsd(x0,x3);
x2=S_mulsd(x2,v_q(M64(ebx,120)));
x2=S_addsd(x2,x0);
Lebf530:;
x1=S_subsd(x1,v_q(M64(ebx,104)));
M64(ebx,112)=v_lo64(x3);
x3=S_subsd(x3,x2);
M64(ebx,120)=v_lo64(x2);
x1=S_mulsd(x1,v_q(M64(ebx,128)));
x3=S_mulsd(x3,x3);
x3=S_mulsd(x3,v_q(M64(ebx,104)));
x3=S_addsd(x3,x1);
M64(ebx,128)=v_lo64(x3);
goto Lebf64f;
Lebf565:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebf5d2;}
Lebf569:;
fp_push(1.0);
MD(esp,0)=ST(0);fp_pop();
CP(0xebf573)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf656;}
Lebf57f:;
{u8 a=M8(ebx,136),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(0x3990480u,0));
x3=x2;
if((fa!=fb)){goto Lebf5a2;}
Lebf593:;
x3=S_subsd(x3,v_q(M64(ebx,104)));
x3=S_mulsd(x3,v_q(M64(ebx,120)));
x3=S_addsd(x3,v_q(M64(ebx,104)));
Lebf5a2:;
x1=x2;
M64(ebx,112)=v_lo64(x2);
x2=S_subsd(x2,v_q(M64(ebx,104)));
x1=S_subsd(x1,x3);
x2=S_mulsd(x2,v_q(M64(ebx,128)));
x1=S_mulsd(x1,x1);
x1=S_mulsd(x1,v_q(M64(ebx,104)));
x1=S_addsd(x1,x2);
M64(ebx,128)=v_lo64(x1);
goto Lebf64a;
Lebf5d2:;
fp_push(MD(0x39902e0u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xebf5e0)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf656;}
Lebf5e8:;
{u8 a=M8(ebx,136),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(0x39902e0u,0));
x1=v_q(M64(0x3990480u,0));
if((fa==fb)){goto Lebf606;}
Lebf601:;
x3=x2;
goto Lebf61f;
Lebf606:;
x0=v_q(M64(ebx,104));
x3=x1;
x3=S_subsd(x3,x0);
x0=S_mulsd(x0,x2);
x3=S_mulsd(x3,v_q(M64(ebx,120)));
x3=S_addsd(x3,x0);
Lebf61f:;
x1=S_subsd(x1,v_q(M64(ebx,104)));
M64(ebx,112)=v_lo64(x2);
x2=S_subsd(x2,x3);
x1=S_mulsd(x1,v_q(M64(ebx,128)));
x2=S_mulsd(x2,x2);
x2=S_mulsd(x2,v_q(M64(ebx,104)));
x2=S_addsd(x2,x1);
M64(ebx,128)=v_lo64(x2);
Lebf64a:;
M64(ebx,120)=v_lo64(x3);
Lebf64f:;
M8(ebx,136)=0x0u;
Lebf656:;
M32(ebx,144)=esi;
Lebf65c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_ebf670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 cf=0;
Lebf670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2747ffdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp,8)=0x3f800000u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x20u,0)=0x3f800000u;
x0=v_q(M64(esi,408));
x0=S_mulsd(x0,v_q(M64(eax,8)));
x0=S_addsd(x0,v_q(M64(esi,256)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x18u,0)=x0[0];
g_x0=x0;CP(0xebf6c6)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=(ebp-0x14u);
eax=(ebp+8);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp+8);
x2=v_d(M32(eax,0));
eax=(ebp-0x20u);
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
M32(ebp,8)=x0[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
M64(esi,256)=v_lo64(x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto Lebf836;}
Lebf71f:;
x0=v_q(M64(0x3990480u,0));
x1=S_cvtps2pd(x1,x2);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Lebf836;}
Lebf734:;
eax=(ebp-0x24u);
ecx=(esi+396);
esp-=4;M32(esp,0)=eax;
CP(0xebf743)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebf84d;}
Lebf754:;
esp-=4;M32(esp,0)=ebx;
ebx=(esi+296);
M8(ebp-0x18u,0)=0x0u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebf889;}
Lebf76a:;
ecx=ebx;
CP(0xebf771)g_esp=esp;eax=f_745e30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x18u,0)=0x1u;
edi=0;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(esi,312),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebf7d5;}
Lebf783:;
eax=M32(esi,308);
esi=M32(esi,324);
esi=M32(esi+eax*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebf7d2;}
Lebf796:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0xebf7a2)g_esp=esp;eax=f_ebf0a0(0,edx);esp+=12;edx=RG(edx);
eax=M32(esi,484);
eax=eax+M32(esi,480);
eax=eax+M32(esi,476);
eax=eax+M32(esi,472);
ecx=M32(esi,84);
edi=edi+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebf7cc;}
Lebf7c3:;
eax=M32(ecx,0);
edx=(esi+40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xebf7cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebf7cc:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebf796;}
Lebf7d2:;
esi=M32(ebp-0x10u,0);
Lebf7d5:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xebf7dd)g_esp=esp;eax=f_ebf8b0(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=0x80000000u;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebf80d;}
Lebf7f1:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lebf80d;}
Lebf7f8:;
{u32 t=(ebx),n=0x1eu&31;u32 a=AOR32(t,1u<<n);cf=a>>n&1;}
if(cf){goto Lebf80d;}
Lebf7ff:;
ecx=ebx;
CP(0xebf806)g_esp=esp;eax=f_6e0070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=event_set(M32(esp,0));esp+=4;
Lebf80d:;
edi=M32(ebp-0x20u,0);
ebx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebf836;}
Lebf815:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebf836;}
Lebf821:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xebf827)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lebf836;}
Lebf82f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xebf836)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebf836:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lebf84d:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebf875;}
Lebf854:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebf875;}
Lebf860:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xebf866)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lebf875;}
Lebf86e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xebf875)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebf875:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lebf889:;
esp-=4;M32(esp,0)=0x376f594u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x50u);
CP(0xebf898)g_esp=esp;eax=f_745e10(ecx,edx);esp+=12;
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
CP(0xebf8a3)g_esp=esp;eax=f_74c6b0(ecx,0);esp=RG(esp);
TRAP(0xebf8a3);
}
u32 f_ebf8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lebf8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x8u;
{u32 a=edi,b=M32(esi,392);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lebf901;}
Lebf8cb:;
fp_push(0.0);
MD(esp,0)=ST(0);fp_pop();
CP(0xebf8d5)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf9ee;}
Lebf8e1:;
{u8 a=M8(esi,384),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=(V){0,0,0,0};
x3=v_q(M64(0x3990480u,0));
if((fa==fb)){goto Lebf98c;}
Lebf8f9:;
x2=(V){0,0,0,0};
goto Lebf9ab;
Lebf901:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebf954;}
Lebf905:;
fp_push(1.0);
MD(esp,0)=ST(0);fp_pop();
CP(0xebf90f)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf9ee;}
Lebf91b:;
{u8 a=M8(esi,384),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(0x3990480u,0));
x2=x3;
if((fa!=fb)){goto Lebf947;}
Lebf92f:;
x0=v_q(M64(esi,352));
x2=S_subsd(x2,x0);
x2=S_mulsd(x2,v_q(M64(esi,368)));
x2=S_addsd(x2,x0);
Lebf947:;
M64(esi,360)=v_lo64(x3);
x1=x3;
goto Lebf9b3;
Lebf954:;
fp_push(MD(0x39902e0u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xebf962)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lebf9ee;}
Lebf96e:;
{u8 a=M8(esi,384),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_q(M64(0x3990480u,0));
x1=v_q(M64(0x39902e0u,0));
if((fa==fb)){goto Lebf98c;}
Lebf987:;
x2=x1;
goto Lebf9ab;
Lebf98c:;
x0=v_q(M64(esi,352));
x2=x3;
x2=S_subsd(x2,x0);
x0=S_mulsd(x0,x1);
x2=S_mulsd(x2,v_q(M64(esi,368)));
x2=S_addsd(x2,x0);
Lebf9ab:;
M64(esi,360)=v_lo64(x1);
Lebf9b3:;
x0=v_q(M64(esi,352));
x1=S_subsd(x1,x2);
x3=S_subsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_mulsd(x3,v_q(M64(esi,376)));
x1=S_mulsd(x1,x0);
x1=S_addsd(x1,x3);
M64(esi,376)=v_lo64(x1);
M8(esi,384)=0x0u;
M64(esi,368)=v_lo64(x2);
Lebf9ee:;
M32(esi,392)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_ebfa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lebfa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,400);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfa35;}
Lebfa26:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebfa35;}
Lebfa30:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xebfa35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebfa35:;
ecx=(esi+328);
SG(ebx);SG(edi);CP(0xebfa40)g_esp=esp;eax=f_ec1280(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,324);
edi=(esi+304);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfa7b;}
Lebfa50:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebfa66;}
Lebfa56:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+eax*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xebfa66)g_esp=esp;eax=f_ec1690(ecx,edx);esp+=12;edx=RG(edx);
Lebfa66:;
ecx=edi;
SG(ebx);SG(edi);CP(0xebfa6d)g_esp=esp;eax=f_879fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,20)=0x0u;
M32(edi,16)=0x0u;
Lebfa7b:;
ecx=0;
eax=(esi+300);
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfa90;}
Lebfa89:;
esp-=4;M32(esp,0)=ecx;
sync_free(M32(esp,0));eax=1;esp+=4;
Lebfa90:;
ecx=esi;
CP(0xebfa97)g_esp=esp;eax=f_b63e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lebfaad;}
Lebfa9d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xebfaaa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lebfaad:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_ebfad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
Lebfad0:;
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
esp-=4;M32(esp,0)=0x274804eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x5f0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x0u;
esi=esp;
M32(ebp-0x14u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfb32;}
Lebfb28:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0xebfb2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
Lebfb32:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x600u);
M8(ebp-0x4u,0)=0x0u;
CP(0xebfb44)g_esp=esp;eax=f_ebeb40(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebx,12);
edi=eax;
esi=(edi+8);
MV(ebp-0x308u,0)=x0;
x0=MV(ebx,28);
MV(ebp-0x2f8u,0)=x0;
ecx=M32(edi,0);
M32(ebp-0x2e8u,0)=ecx;
M32(ebp-0x2bcu,0)=0x0u;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfbb3;}
Lebfb78:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lebfba6;}
Lebfb7c:;
eax=M32(ecx,0);
edx=(ebp-0x2e0u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0xebfb8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x2bcu,0)=eax;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfbb3;}
Lebfb97:;
eax=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xebfba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lebfbac;
Lebfba6:;
M32(ebp-0x2bcu,0)=ecx;
Lebfbac:;
M32(esi,36)=0x0u;
Lebfbb3:;
eax=M32(edi,48);
esi=(edi+280);
M32(ebp-0x2b8u,0)=eax;
ecx=0x6cu;
eax=M32(edi,52);
M32(ebp-0x2b4u,0)=eax;
eax=M32(edi,56);
M32(ebp-0x2b0u,0)=eax;
eax=M32(edi,60);
M32(ebp-0x2acu,0)=eax;
x0=v_d(M32(edi,64));
M32(ebp-0x2a8u,0)=x0[0];
eax=M32(edi,68);
M32(ebp-0x2a4u,0)=eax;
x0=MV(edi,72);
MV(ebp-0x2a0u,0)=x0;
x0=MV(edi,88);
MV(ebp-0x290u,0)=x0;
x0=v_q(M64(edi,104));
M64(ebp-0x280u,0)=v_lo64(x0);
eax=M32(edi,112);
M32(ebp-0x278u,0)=eax;
x0=MV(edi,120);
MV(ebp-0x270u,0)=x0;
x0=MV(edi,136);
MV(ebp-0x260u,0)=x0;
x0=v_q(M64(edi,152));
M64(ebp-0x250u,0)=v_lo64(x0);
x0=MV(edi,160);
MV(ebp-0x248u,0)=x0;
x0=MV(edi,176);
MV(ebp-0x238u,0)=x0;
x0=v_q(M64(edi,192));
M64(ebp-0x228u,0)=v_lo64(x0);
x0=MV(edi,200);
MV(ebp-0x220u,0)=x0;
x0=MV(edi,216);
MV(ebp-0x210u,0)=x0;
x0=v_q(M64(edi,232));
M64(ebp-0x200u,0)=v_lo64(x0);
x0=MV(edi,240);
MV(ebp-0x1f8u,0)=x0;
x0=MV(edi,256);
MV(ebp-0x1e8u,0)=x0;
x0=v_q(M64(edi,272));
edi=(ebp-0x1d0u);
M64(ebp-0x1d8u,0)=v_lo64(x0);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x5d4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfd00;}
Lebfce3:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x5f8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xebfcf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x5d4u,0)=0x0u;
Lebfd00:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,16);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+396);
CP(0xebfd15)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfd2d;}
Lebfd20:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x308u);
esp-=4;M32(esp,0)=eax;
CP(0xebfd2d)g_esp=esp;eax=f_ebf0a0(0,edx);esp+=12;edx=RG(edx);
Lebfd2d:;
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfd59;}
Lebfd38:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lebfd59;}
Lebfd44:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xebfd4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lebfd59;}
Lebfd52:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xebfd59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebfd59:;
eax=M32(ebp-0x1cu,0);
M8(ebp-0x14u,0)=0x0u;
esi=M32(eax,16);
{u32 b=0x128u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=esi;
if(((i32)fr==0)){goto Lebfe3a;}
Lebfd72:;
ecx=esi;
CP(0xebfd79)g_esp=esp;eax=f_745e30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x14u,0)=0x1u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,16);
eax=(ebp-0x308u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ecx+0x130u;
esp-=4;M32(esp,0)=eax;
CP(0xebfd9e)g_esp=esp;eax=f_ec1830(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebx,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfe57;}
Lebfda9:;
eax=M32(ecx,0);
edx=(ebp-0x2e8u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xebfdb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x7u;
eax=0x80000000u;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebfde5;}
Lebfdc9:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lebfde5;}
Lebfdd0:;
{u32 t=(esi),n=0x1eu&31;u32 a=AOR32(t,1u<<n);cf=a>>n&1;}
if(cf){goto Lebfde5;}
Lebfdd7:;
ecx=esi;
CP(0xebfdde)g_esp=esp;eax=f_6e0070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=event_set(M32(esp,0));esp+=4;
Lebfde5:;
ecx=M32(ebp-0x2bcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfe0d;}
Lebfdef:;
edx=M32(ecx,0);
eax=(ebp-0x2e0u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xebfe03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x2bcu,0)=0x0u;
Lebfe0d:;
ecx=M32(ebx,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfe25;}
Lebfe14:;
edx=M32(ecx,0);
eax=(ebx+44);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xebfe25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lebfe25:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=80;SG(edx);return eax;
Lebfe3a:;
esp-=4;M32(esp,0)=0x376f594u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x334u);
CP(0xebfe4c)g_esp=esp;eax=f_745e10(ecx,edx);esp+=12;
ecx=eax;
M8(ebp-0x4u,0)=0x4u;
CP(0xebfe57)g_esp=esp;eax=f_74c6b0(ecx,0);esp=RG(esp);
TRAP(0xebfe57);
Lebfe57:;
CP(0xebfe5c)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xebfe5c);
}
u32 f_ebfe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lebfe60:;
esp-=4;M32(esp,0)=esi;
esi=(ecx+40);
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebfe80;}
Lebfe6b:;
edx=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xebfe79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
Lebfe80:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_ebfe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
Lebfe90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274806du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,16);
{u32 b=0x128u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fr==0)){goto Lebffea;}
Lebfec1:;
ecx=eax;
CP(0xebfec8)g_esp=esp;eax=f_745e30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(edi,16);
edi=edi+0x130u;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebffa3;}
Lebfedb:;
esp-=4;M32(esp,0)=0x2u;
edx=0x2u;
ecx=(ebp+10);
CP(0xebfeea)g_esp=esp;eax=f_f2a840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u16 a=M16(ebp,8),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto Lebfeff;}
Lebfef5:;
edx=0x10u;
ecx=(ebp+16);
goto Lebff07;
Lebfeff:;
edx=0x4u;
ecx=(ebp+12);
Lebff07:;
CP(0xebff0c)g_esp=esp;eax=f_f2a840(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x10u,0)=eax;
edx=0;
{u32 d=M32(edi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xebff11);eax=(u32)(n/d);edx=(u32)(n%d);}
esp=esp+0x4u;
eax=edx;
M32(ebp-0x14u,0)=eax;
ecx=(eax*4);
eax=M32(edi,20);
M32(ebp-0x18u,0)=ecx;
ebx=M32(ecx+eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebffa3;}
Lebff30:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebffa3;}
Lebff36:;
ecx=M32(esi,4);
edx=0;
eax=ecx;
{u32 d=M32(edi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xebff3d);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lebffa3;}
Lebff45:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lebff64;}
Lebff4a:;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,10));
eax=(esi+8);
{u16 a=(u16)ecx,b=M16(eax,2);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lebff64;}
Lebff57:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+8);
CP(0xebff60)g_esp=esp;eax=f_e6d180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lebff70;}
Lebff64:;
eax=M32(esi,0);
ebx=esi;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebff36;}
Lebff6e:;
goto Lebffa3;
Lebff70:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0xebff7a)g_esp=esp;eax=f_ec1690(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lebff93;}
Lebff80:;
eax=M32(eax,4);
edx=0;
{u32 d=M32(edi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xebff85);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lebffa3;}
Lebff8d:;
eax=M32(edi,20);
M32(eax+edx*4,0)=ebx;
Lebff93:;
eax=M32(edi,20);
eax=eax+M32(ebp-0x18u,0);
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lebffa3;}
Lebff9d:;
M32(eax,0)=0x0u;
Lebffa3:;
ecx=M32(ebp-0x1cu,0);
eax=0x80000000u;
M32(ebp-0x4u,0)=0x2u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lebffd7;}
Lebffbd:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lebffd7;}
Lebffc4:;
{u32 t=(ecx),n=0x1eu&31;u32 a=AOR32(t,1u<<n);cf=a>>n&1;}
if(cf){goto Lebffd7;}
Lebffcb:;
CP(0xebffd0)g_esp=esp;eax=f_6e0070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=event_set(M32(esp,0));esp+=4;
Lebffd7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;return eax;
Lebffea:;
esp-=4;M32(esp,0)=0x376f594u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x48u);
CP(0xebfff9)g_esp=esp;eax=f_745e10(ecx,edx);esp+=12;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0xec0007)g_esp=esp;eax=f_74c6b0(ecx,0);esp=RG(esp);
TRAP(0xec0007);
}
