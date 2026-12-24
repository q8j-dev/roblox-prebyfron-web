#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_7053e0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719010(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719930(u32,u32);
u32 f_766830(u32,u32);
u32 f_e0b630(u32,u32);
u32 f_e0d420(u32,u32);
u32 f_e0e6c0(u32,u32);
u32 f_e0f680(u32,u32);
u32 f_e0f700(u32,u32);
u32 f_e17ea0(u32,u32);
u32 f_e17f10(u32,u32);
u32 f_e248c0(u32,u32);
u32 f_e26970(u32,u32);
u32 f_e27160(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 imp_shell32_SHGetKnownFolderPath(u32,u32);
u32 f_e08020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le08020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le0803f;}
Le0803b:;
edi=eax;
goto Le08051;
Le0803f:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le08051;}
Le08047:;
edi=0x7fffffffu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
Le08051:;
eax=M32(ebx,4);
M32(ebp,8)=eax;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le080a5;}
Le0805f:;
eax=(edi+edi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xe08069)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
esi=eax;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xe0807a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebx+16);
esp=esp+0x10u;
M32(ebx,4)=esi;
M32(ebx,12)=edi;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le0809d;}
Le0808e:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+1016);
SG(ebx);SG(edi);CP(0xe0809d)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Le0809d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Le080a5:;
CP(0xe080aa)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe080aa);
}
u32 f_e0aae7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0aae7:;
esp-=4;M32(esp,0)=0x2b;

MF(0xec8b55feu,0)=(float)ST(0);fp_pop();
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,12));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0ab12;}
Le0ab06:;
edi=0x3770664u;
edx=0x377065cu;
goto Le0ab1c;
Le0ab12:;
edi=0x3770660u;
edx=0x3770668u;
Le0ab1c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(u32)(i32)(i8)M8(ecx,8);
M32(ebp-0x4u,0)=eax;
if(((i8)fr==0)){edi=edx;}
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,36);
edx=(edx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x3u;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0ab50;}
Le0ab3c:;
eax=M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0ab50;}
Le0ab47:;
eax=0x20u;
M16(ebp,30)=(u16)eax;
Le0ab50:;
ecx=M32(ebp,12);
eax=M32(ebp,24);
ecx=ecx-edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx&ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714ccu,0));
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0ab90;}
Le0ab7c:;
ecx=(ebp+30);
edx=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+40);
CP(0xe0ab8b)g_esp=esp;eax=f_e0d420(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
Le0ab90:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0abc5;}
Le0ab97:;
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)eax;
M32(ebp,40)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le0abb5;}
Le0abae:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0xe0abb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le0abb5:;
ecx=M32(esi,8);
eax=M32(esi,4);
edx=M32(ebp,40);
M16(eax+ecx*2,0)=(u16)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Le0abc5:;
eax=(edi+3);
edx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+40);
CP(0xe0abd4)g_esp=esp;eax=f_e0b630(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=M32(ebp,40);
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0abf4;}
Le0abe2:;
ecx=(ebp+30);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+40);
CP(0xe0abef)g_esp=esp;eax=f_e0d420(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
Le0abf4:;
M32(ebx,0)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_e0aeec(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;
Le0aeec:;
eax=(eax&0xffffff00u)|(u8)(0);
MV(ecx,0)=x0;
ecx=(u8)eax;
esp-=4;M32(esp,0)=ecx;
CP(0xe0aefa)g_esp=esp;eax=f_766830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x14u;
ecx=M32(ecx,0);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_e0b630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Le0b630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le0b681;}
Le0b643:;
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)eax;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le0b65e;}
Le0b657:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0xe0b65e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le0b65e:;
ecx=M32(esi,8);
eax=M32(esi,4);
edx=M32(ebp-0x4u,0);
M16(eax+ecx*2,0)=(u16)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0b643;}
Le0b673:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Le0b681:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_e0d420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0d420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,12);
M32(ebp-0xcu,0)=ebx;
eax=M8(ecx,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0d453;}
Le0d43e:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0xe0d449)g_esp=esp;eax=f_e0e6c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le0d453:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0d4ad;}
Le0d45b:;
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=edi;

Le0d460:;
edi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le0d49e;}
Le0d466:;
eax=M32(esi,8);
ebx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x2u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le0d47b;}
Le0d474:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,0);CP(0xe0d47b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le0d47b:;
edx=M32(esi,8);
ecx=M32(esi,4);
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
M16(ecx+edx*2,0)=(u16)eax;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,12);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edx+ecx*2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0d466;}
Le0d498:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp,12);
Le0d49e:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,8)=esi;
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto Le0d460;}
Le0d4a9:;
ebx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
Le0d4ad:;
M32(ebx,0)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_e0e0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Le0e0e0:;
TRAP(0xe0e0e0);
}
u32 f_e0e6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0e6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0e70e;}
Le0e6d5:;
ebx=M32(ebp,12);
Le0e6d8:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le0e6e8;}
Le0e6e1:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0xe0e6e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le0e6e8:;
edx=M32(esi,8);
ecx=M32(esi,4);
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
M16(ecx+edx*2,0)=(u16)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Le0e6d8;}
Le0e6fd:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le0e70e:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_e0f590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Le0f590:;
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
esp-=4;M32(esp,0)=0x273cd46u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=0x0u;
x0=MV(0x28e6208u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x7u;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x2cu,0)=x0;
M16(esi,0)=(u16)eax;
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=eax;
CP(0xe0f618)g_esp=esp;eax=imp_shell32_SHGetKnownFolderPath(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le0f63c;}
Le0f61c:;
eax=M32(ebp-0x14u,0);
edx=eax;
edi=(edx+2);
Le0f624:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
edx=edx+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Le0f624;}
Le0f62f:;
edx=edx-edi;
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xe0f63c)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Le0f63c:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0f64a;}
Le0f643:;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,0));esp+=4;
Le0f64a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_e0f680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Le0f680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273cd71u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e7fd8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Le0f6c1;}
Le0f6ae:;
ecx=M32(ebp-0xcu,0);
eax=0x41e7fe0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le0f6c1:;
esp-=4;M32(esp,0)=0x41e7fd8u;
CP(0xe0f6cb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e7fd8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0f6ae;}
Le0f6d7:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(esi);SG(edi);CP(0xe0f6e3)g_esp=esp;eax=f_e26970(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x285a880u;
CP(0xe0f6ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x41e7fd8u;
CP(0xe0f6fa)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Le0f6ae;
}
u32 f_e0f700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le0f700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec50du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
SG(ebx);SG(esi);SG(edi);CP(0xe0f727)g_esp=esp;eax=f_e0f680(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x37db55cu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37db568u,0));
esi=M32(0x37db564u,0);
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xdu;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=esi;
M8(ebp-0x1cu,0)=(u8)ecx;
M8(ebp-0x1bu,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1000u;
ecx=eax;
CP(0xe0f77a)g_esp=esp;eax=f_e27160(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
M32(ebp-0x4u,0)=0xffffffffu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0f7b6;}
Le0f78b:;
edx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0f7a6;}
Le0f799:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0f7c9;}
Le0f7a6:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xe0f7b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0f7b6:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x5=x5;return eax;
Le0f7c9:;
SG(ebx);SG(edi);CP(0xe0f7ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe0f7ce);
}
u32 f_e0f7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le0f7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0f833;}
Le0f7f2:;
edx=M32(edi,36);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xe0f7fb)g_esp=esp;eax=f_e17f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,40);
eax=0x66666667u;
ecx=ecx-M32(edi,32);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xe0f81e)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
Le0f833:;
ecx=(edi+12);
SG(ebx);SG(edi);CP(0xe0f83b)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
SG(ebx);CP(0xe0f843)g_esp=esp;eax=f_e17ea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xe0f852)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
static u32 b_e0f870(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe0fc6d:ebp=RG(ebp);goto Le0fc6d;}
Le0f870:;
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
esp-=4;M32(esp,0)=0x273cdbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
edx=0x37db5a8u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
CP(0xe0f8bc)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le0fc75;}
Le0f8c4:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
{u32 t=eax;CP(0xe0f8d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Le0fc75;
Le0fc6d:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le0fc75:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x3=x3;g_x5=x5;return eax;
}
static const u32 e_e0f870[]={0xe0fc6d,0};
u32 f_e0f870(u32 ecx,u32 edx){return eh_run(b_e0f870,e_e0f870,0,ecx,edx);}
u32 f_e0f8db(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0f8db:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe0f901)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe0f90a)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe0f91e)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe0f981)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0f9c2;}
Le0f995:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0f9b5;}
Le0f9a2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0fc8b;}
Le0f9b3:;
ecx=edx;
Le0f9b5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe0f9bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0f9c2:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fa12;}
Le0f9e5:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fa05;}
Le0f9f2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0fc8b;}
Le0fa03:;
ecx=edx;
Le0fa05:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe0fa0f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0fa12:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe0fa2c)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0fabd;}
Le0fa3b:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le0faa0;}
Le0fa42:;
esi=esi+0x20u;
Le0fa45:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fa82;}
Le0fa51:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fa71;}
Le0fa5e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0fc8b;}
Le0fa6f:;
ecx=edx;
Le0fa71:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe0fa7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le0fa82:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0fa45;}
Le0fa9d:;
esi=M32(ebp-0x2cu,0);
Le0faa0:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe0fabd)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le0fabd:;
eax=0xe0fc6du;
esp+=4;g_esp=esp;SG(edx);return eax;
Le0fc8b:;
SG(ebx);SG(edi);CP(0xe0fc90)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe0fc90);
}
u32 f_e0fac3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0fac3:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe0fb04)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe0fb37)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fb78;}
Le0fb4b:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fb6b;}
Le0fb58:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0fc8b;}
Le0fb69:;
ecx=edx;
Le0fb6b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe0fb75)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0fb78:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fbc8;}
Le0fb9b:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fbbb;}
Le0fba8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0fc8b;}
Le0fbb9:;
ecx=edx;
Le0fbbb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe0fbc5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0fbc8:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0fc67;}
Le0fbe9:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le0fc4a;}
Le0fbf0:;
esi=esi+0x20u;
Le0fbf3:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fc2c;}
Le0fbff:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fc1b;}
Le0fc0c:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le0fc8b;}
Le0fc19:;
ecx=edx;
Le0fc1b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe0fc25)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le0fc2c:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0fbf3;}
Le0fc47:;
esi=M32(ebp-0x2cu,0);
Le0fc4a:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe0fc67)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le0fc67:;
eax=0xe0fc6du;
esp+=4;g_esp=esp;SG(edx);return eax;
Le0fc8b:;
SG(ebx);SG(edi);CP(0xe0fc90)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe0fc90);
}
static u32 b_e0fca0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};u32 fr=0;
switch(entry){case 0:break;case 0xe100a0:ebp=RG(ebp);goto Le100a0;}
Le0fca0:;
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
esp-=4;M32(esp,0)=0x273ce0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0x37db3d0u;
ecx=(ebp-0x1cu);
CP(0xe0fcee)g_esp=esp;eax=f_e248c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Le100a8;}
Le0fcf6:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,36);
{u32 t=eax;CP(0xe0fd09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Le100a8;
Le100a0:;
ebx=M32(ebp-0x14u,0);
eax=0xfffffffeu;
Le100a8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
static const u32 e_e0fca0[]={0xe100a0,0};
u32 f_e0fca0(u32 ecx,u32 edx){return eh_run(b_e0fca0,e_e0fca0,0,ecx,edx);}
u32 f_e0fd0e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0fd0e:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xe0fd34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xe0fd3d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x11u;
esp-=4;M32(esp,0)=0x37db584u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0xe0fd51)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x34u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe0fdb4)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fdf5;}
Le0fdc8:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fde8;}
Le0fdd5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le100be;}
Le0fde6:;
ecx=edx;
Le0fde8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xe0fdf2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0fdf5:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fe45;}
Le0fe18:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fe38;}
Le0fe25:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le100be;}
Le0fe36:;
ecx=edx;
Le0fe38:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xe0fe42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0fe45:;
ecx=(ebp-0x74u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0xe0fe5f)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le0fef0;}
Le0fe6e:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le0fed3;}
Le0fe75:;
esi=esi+0x20u;
Le0fe78:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0feb5;}
Le0fe84:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0fea4;}
Le0fe91:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le100be;}
Le0fea2:;
ecx=edx;
Le0fea4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xe0feae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le0feb5:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le0fe78;}
Le0fed0:;
esi=M32(ebp-0x2cu,0);
Le0fed3:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe0fef0)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le0fef0:;
eax=0xe100a0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le100be:;
SG(ebx);SG(edi);CP(0xe100c3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe100c3);
}
u32 f_e0fef6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le0fef6:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=0x37db598u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
CP(0xe0ff37)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x44u);
ecx=(ebp-0x5cu);
SG(esi);CP(0xe0ff6a)g_esp=esp;eax=f_e0f700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0ffab;}
Le0ff7e:;
eax=(ecx+1);
ecx=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0ff9e;}
Le0ff8b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le100be;}
Le0ff9c:;
ecx=edx;
Le0ff9e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xe0ffa8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0ffab:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le0fffb;}
Le0ffce:;
eax=(ecx+1);
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le0ffee;}
Le0ffdb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le100be;}
Le0ffec:;
ecx=edx;
Le0ffee:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xe0fff8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le0fffb:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le1009a;}
Le1001c:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le1007d;}
Le10023:;
esi=esi+0x20u;
Le10026:;
edx=M32(esi,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Le1005f;}
Le10032:;
ecx=M32(esi-0x14u,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le1004e;}
Le1003f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le100be;}
Le1004c:;
ecx=edx;
Le1004e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xe10058)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Le1005f:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x28u;
eax=(esi-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le10026;}
Le1007a:;
esi=M32(ebp-0x2cu,0);
Le1007d:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe1009a)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le1009a:;
eax=0xe100a0u;
esp+=4;g_esp=esp;SG(edx);return eax;
Le100be:;
SG(ebx);SG(edi);CP(0xe100c3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe100c3);
}
