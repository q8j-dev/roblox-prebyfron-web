#include "web.h"
u32 f_719470(u32,u32);
u32 f_7fe980(u32,u32);
u32 f_802a40(u32,u32);
u32 f_8792c0(u32,u32);
u32 f_8c47f0(u32,u32);
u32 f_9077c0(u32,u32);
u32 f_907890(u32,u32);
u32 f_9078b0(u32,u32);
u32 f_920a80(u32,u32);
u32 f_9873d0(u32,u32);
u32 f_990a10(u32,u32);
u32 f_990a60(u32,u32);
u32 f_99fb60(u32,u32);
u32 f_9a0390(u32,u32);
u32 f_9a0670(u32,u32);
u32 f_9a0830(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1205820(u32,u32);
u32 f_13416c0(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_99f860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L99f860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
CP(0x99f874)g_esp=esp;eax=f_990a60(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L99f88f;}
L99f878:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L99f8a7;}
L99f87d:;
ecx=ebx;
CP(0x99f884)g_esp=esp;eax=f_9a0390(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L99f88f:;
ecx=M32(ebp,8);
CP(0x99f897)g_esp=esp;eax=f_990a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L99f8a7;}
L99f89b:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L99f8a7:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_99f8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L99f8b0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=12;g_esp=esp;return eax;
}
u32 f_99f8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L99f8c0:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=16;g_esp=esp;return eax;
}
u32 f_99f8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L99f8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99f9ba;}
L99f8fd:;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99f9ba;}
L99f910:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99f91b;}
L99f917:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L99f91b:;
esi=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99f98e;}
L99f931:;
esi=M32(esi,12);
CP(0x99f939)g_esp=esp;eax=f_9873d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L99f98e;}
L99f954:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99f979;}
L99f958:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L99f979;}
L99f964:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x99f96a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L99f979;}
L99f972:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x99f979)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L99f979:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L99f98e:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99f9ba;}
L99f999:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L99f9ba;}
L99f9a5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x99f9ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L99f9ba;}
L99f9b3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x99f9ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L99f9ba:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378cc68u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x99f9cc)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_99f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L99f9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fada;}
L99fa1d:;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99fada;}
L99fa30:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fa3b;}
L99fa37:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L99fa3b:;
esi=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99faae;}
L99fa51:;
esi=M32(esi,12);
CP(0x99fa59)g_esp=esp;eax=f_9078b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L99faae;}
L99fa74:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fa99;}
L99fa78:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L99fa99;}
L99fa84:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x99fa8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L99fa99;}
L99fa92:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x99fa99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L99fa99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L99faae:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fada;}
L99fab9:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L99fada;}
L99fac5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x99facb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L99fada;}
L99fad3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x99fada)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L99fada:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378cc08u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x99faec)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_99fb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L99fb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
SG(ebx);SG(edi);CP(0x99fb23)g_esp=esp;eax=f_99fb60(0,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L99fb4f;}
L99fb27:;
esp-=4;M32(esp,0)=0x3778fd4u;
esp-=4;M32(esp,0)=0x3778ff0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378cc38u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x99fb43)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L99fb4f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_99fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L99fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27090e1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,0);
eax=M32(0x42ac804u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L99fdb1;}
L99fb97:;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778ff0u,0));
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x2u;
M16(ebp-0x28u,0)=(u16)eax;
M8(ebp-0x26u,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x99fbca)g_esp=esp;eax=f_9a0670(0,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fc0a;}
L99fbdc:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fbfa;}
L99fbe9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L99fdfb;}
L99fbfa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x99fc07)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L99fc0a:;
eax=M32(0x3778fdcu,0);
x0=v_q(M64(0x3778fd4u,0));
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778fe0u,0));
M16(ebp-0x1cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778fe2u,0));
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0xfu;
M64(ebp-0x28u,0)=v_lo64(x0);
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
CP(0x99fc53)g_esp=esp;eax=f_9a0670(0,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fc9a;}
L99fc65:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fc83;}
L99fc72:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L99fe00;}
L99fc83:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x99fc90)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L99fc9a:;
eax=M32(ebp,8);
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fd9c;}
L99fca7:;
ebx=M32(edi,4);
eax=ebx;
edi=M32(edi,0);
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=M32(0x42ac810u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fd9c;}
L99fcbf:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L99fd22;}
L99fcc3:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fcfc;}
L99fcc9:;
esi=M32(esi,12);
CP(0x99fcd1)g_esp=esp;eax=f_8c47f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L99fcfc;}
L99fcec:;
eax=M32(edi,0);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x99fcfa)g_esp=esp;eax=f_9a0830(0,0);esp+=12;edx=RG(edx);
goto L99fd07;
L99fcfc:;
eax=M32(0x42ac80cu,0);
M32(ebp,8)=eax;
eax=(ebp+8);
L99fd07:;
eax=M32(eax,0);
{u32 a=M32(0x42ac80cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L99fd1b;}
L99fd11:;
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99fd1b;}
L99fd17:;
M8(eax,32)=0x1u;
L99fd1b:;
edi=edi+0x8u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99fcc3;}
L99fd22:;
eax=M32(0x42ac80cu,0);
M32(ebp,8)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L99fd87;}
L99fd30:;
edi=(esi+8);
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0x99fd3c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,24));
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fd7c;}
L99fd47:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99fd65;}
L99fd54:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L99fdfb;}
L99fd65:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x99fd72)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L99fd7c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L99fd9c;}
L99fd80:;
esi=M32(esi,0);
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99fd30;}
L99fd87:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L99fd9c:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L99fdb1:;
esp-=4;M32(esp,0)=0x42ac804u;
CP(0x99fdbb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42ac804u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99fb97;}
L99fdcb:;
ecx=0x42ac808u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x99fddc)g_esp=esp;eax=f_8792c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284bcb0u;
CP(0x99fde6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42ac804u;
CP(0x99fdf3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L99fb97;
L99fdfb:;
SG(ebx);SG(edi);CP(0x99fe00)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x99fe00);
L99fe00:;
SG(ebx);SG(edi);CP(0x99fe05)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x99fe05);
}
u32 f_99fe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L99fe10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=M32(eax,0);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99ff38;}
L99fe40:;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L99ff38;}
L99fe53:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fe5e;}
L99fe5a:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L99fe5e:;
ebx=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99ff09;}
L99fe78:;
esi=M32(ebx,12);
CP(0x99fe80)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L99fec2;}
L99fe9b:;
esi=M32(ebx,12);
CP(0x99fea3)g_esp=esp;eax=f_13416c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L99fec2;}
L99febe:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L99fec4;
L99fec2:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L99fec4:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99fef0;}
L99fecf:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L99fef0;}
L99fedb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x99fee1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L99fef0;}
L99fee9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x99fef0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L99fef0:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L99ff35;}
L99fef4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L99ff09:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99ff35;}
L99ff14:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L99ff35;}
L99ff20:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x99ff26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L99ff35;}
L99ff2e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x99ff35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L99ff35:;
ebx=M32(ebp-0x10u,0);
L99ff38:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x99ff41)g_esp=esp;eax=f_99fb60(0,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L99fef4;}
L99ff45:;
esp-=4;M32(esp,0)=0x3778fd4u;
esp-=4;M32(esp,0)=0x3778ff0u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378cd78u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x99ff61)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x18u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_99ff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L99ff80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2709105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
eax=(edi+12);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L9a005f;}
L99ffb5:;
ebx=M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99ffd4;}
L99ffbc:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99ffca;}
L99ffc3:;
CP(0x99ffc8)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
ebx=eax;
L99ffca:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a005c;}
L99ffd2:;
goto L99ffd6;
L99ffd4:;
ebx=edi;
L99ffd6:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0x99ffde)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9a005c;}
L99fff9:;
ecx=ebx;
SG(ebx);CP(0x9a0000)g_esp=esp;eax=f_920a80(ecx,0);esp+=4;edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a005c;}
L9a0006:;
{u8 a=M8(0x3cf886cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,240);
if((fa==fb)){goto L9a005c;}
L9a0015:;
{u8 a=M8(0x3d0aa10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9a005c;}
L9a001e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a0027;}
L9a0022:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9a005c;}
L9a0027:;
ebx=M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a0081;}
L9a002e:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a003c;}
L9a0035:;
CP(0x9a003a)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
ebx=eax;
L9a003c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9a0083;}
L9a0040:;
esp-=4;M32(esp,0)=0x3841508u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x9a004c)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(0x3d0966cu,0));
esp=esp+0x8u;
L9a0054:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9a0124;}
L9a005c:;
ebx=M32(ebp-0x10u,0);
L9a005f:;
ecx=M32(ebp,8);
CP(0x9a0067)g_esp=esp;eax=f_9a0390(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9a0124;}
L9a006f:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378cde0u;
esp-=4;M32(esp,0)=0x2u;
goto L9a01fe;
L9a0081:;
ebx=edi;
L9a0083:;
esi=M32(ebx,12);
SG(esi);CP(0x9a008b)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9a0040;}
L9a00a6:;
ecx=(ebx-0xcu);
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L9a0040;}
L9a00b4:;
SG(ebx);CP(0x9a00b9)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a0040;}
L9a00bf:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e97b0u;
once_begin(M32(esp,0),M32(esp,8));eax=1;esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a021b;}
L9a00da:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9a00fe;}
L9a00e0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e97b0u;
M32(ebp-0x4u,0)=0xffffffffu;
once_end(M32(esp,0),!(M32(esp,4)&4));eax=1;esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a021b;}
L9a00fe:;
eax=M32(esi,1112);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9a011d;}
L9a0109:;
{u8 a=M8(0x3d0966cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9a0116;}
L9a0112:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a011d;}
L9a0116:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L9a0054;
L9a011d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L9a0054;
L9a0124:;
eax=M32(ebp,8);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a01ee;}
L9a0131:;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9a01ee;}
L9a0144:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a014f;}
L9a014b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9a014f:;
esi=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a01c2;}
L9a0165:;
esi=M32(esi,12);
CP(0x9a016d)g_esp=esp;eax=f_907890(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9a01c2;}
L9a0188:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a01ad;}
L9a018c:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9a01ad;}
L9a0198:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x9a019e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L9a01ad;}
L9a01a6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x9a01ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9a01ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9a01c2:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9a01ee;}
L9a01cd:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9a01ee;}
L9a01d9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x9a01df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L9a01ee;}
L9a01e7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x9a01ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L9a01ee:;
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x378cd04u;
esp-=4;M32(esp,0)=0x3u;
L9a01fe:;
SG(ebx);SG(edi);CP(0x9a0203)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9a021b:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x9a0220)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9a0220);
}
