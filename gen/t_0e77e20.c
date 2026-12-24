#include "web.h"
u32 f_802870(u32,u32);
u32 f_e51b80(u32,u32);
u32 f_e78070(u32,u32);
u32 f_e7ab50(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_e77e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Le77e20:;
eax=M32(0x41e85acu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le77e36;}
Le77e29:;
CP(0xe77e2e)g_esp=esp;eax=f_e51b80(0,edx);esp+=4;edx=RG(edx);
eax=M32(eax,4);
M32(0x41e85acu,0)=eax;
Le77e36:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_e77e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Le77e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2743e4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
edx=(ebx+32);
M64(ebp-0x38u,0)=v_lo64(x0);
esi=(edx+16);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x24u,0)=esi;
Le77e77:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=esi;
Le77e85:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Le77e85;}
Le77e95:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le7804d;}
Le77ea6:;
ecx=(ebp-0x40u);
CP(0xe77eae)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edi=eax;
edx=0;
eax=M32(ecx,8);
{u32 d=M32(ecx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xe77eb8);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
edx=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=(eax+eax*2);
eax=(eax+2);
ecx=(edx+eax*8);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0xe77ed8)g_esp=esp;eax=f_802870(ecx,0);esp+=12;
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((da>db)){goto Le7804d;}
Le77ee6:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x10u,0);
eax=(eax+eax*2);
ecx=M32(edx+eax*8,0);
edi=M32(ebx,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
ecx=M32(edx+eax*8,4);
eax=M32(edx+eax*8,8);
edx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x58u,0)=ecx;
eax=M32(edx,8);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xe77f15);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=ebx;
ebx=M32(ebp-0x14u,0);
{u32 t=(eax+12);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
M32(eax,8)=edx;
if(((i32)fr==0)){goto Le77f3d;}
Le77f25:;
eax=edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xe77f29);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp-0x10u,0);
eax=(edx+edx*2);
edx=M32(edi,0);
x0=v_q(M64(edx+eax*8,16));
eax=edi;
goto Le77f42;
Le77f3d:;
x0=v_q(M64(ebp-0x38u,0));
Le77f42:;
M64(eax,24)=v_lo64(x0);
M32(ebp-0x4u,0)=0xffffffffu;

eax=M32(ebp-0x18u,0);
edi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x9e3779b9u;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
M32(esi,0)=0x0u;
edi=edi+eax;
edi=edi^M32(ebp-0x18u,0);
edx=edi;
eax=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ebp-0x5cu);
edx=edx+0x9e3779b9u;
edx=edx+M32(ebp-0x1cu,0);
eax=eax+edx;
esp-=4;M32(esp,0)=ecx;
eax=eax^edi;
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xe77f95)g_esp=esp;eax=f_e7ab50(ecx,0);esp+=20;edx=RG(edx);
ecx=(ebp-0x50u);
CP(0xe77f9d)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
x0=v_q(M64(eax,0));
{double a=v_g(x0),b=MD(ecx,32);da=a;db=b;}
if((!(da>db))){goto Le78039;}
Le77faf:;
eax=M32(ecx,0);
edi=ebx;
M32(ebp-0x1cu,0)=eax;
edx=0;
eax=M32(ecx,4);
{u32 d=M32(edi,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xe77fbb);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(edi,28);
ebx=edx;
edi=M32(eax+ebx*4,0);
edx=M32(edi,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le77fda;}
Le77fcc:;

Le77fd0:;
eax=M32(edx,0);
edi=edx;
edx=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le77fd0;}
Le77fda:;
esi=M32(ebp-0x14u,0);

Le77fe0:;
ecx=M32(edi,0);
eax=M32(ecx,0);
M32(edi,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe77ff3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esp=esp+0x4u;
eax=M32(edi,0);
edx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le78013;}
Le78001:;
eax=M32(eax,4);
edx=0;
{u32 d=M32(esi,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xe78006);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le78022;}
Le7800d:;
eax=M32(esi,28);
M32(eax+edx*4,0)=edi;
Le78013:;
eax=M32(esi,28);
{u32 a=M32(eax+ebx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le78022;}
Le7801b:;
M32(eax+ebx*4,0)=0x0u;
Le78022:;
eax=M32(ebp-0x1cu,0);
ebx=edx;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le77fe0;}
Le7802b:;
esi=M32(ebp-0x24u,0);
ebx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
goto Le77e77;
Le78039:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xe78045)g_esp=esp;eax=f_e78070(ecx,edx);esp+=8;
edx=M32(ebp-0x10u,0);
goto Le77e77;
Le7804d:;

ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
