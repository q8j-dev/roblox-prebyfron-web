#include "web.h"
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ffee60(u32,u32);
u32 f_20d4400(u32,u32);
u32 f_269d730(u32,u32);
u32 f_1fffd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fffd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
SG(ebx);CP(0x1fffd8b)g_esp=esp;eax=f_1ffee60(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1fffd9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fffda5;}
L1fffd9e:;
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fffda5:;
esp-=4;M32(esp,0)=0x3960360u;
esp-=4;M32(esp,0)=0xc4u;
esp-=4;M32(esp,0)=0x39603a8u;
ecx=(ebp-0x10u);
CP(0x1fffdbc)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fffdce)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1fffdce);
}
u32 f_1fffdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fffdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
L1fffdd6:;
SG(ebx);CP(0x1fffddb)g_esp=esp;eax=f_1ffee60(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1fffdea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fffdf9;}
L1fffdee:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fffdd6;}
L1fffdf5:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fffdf9:;
esp-=4;M32(esp,0)=0x3960360u;
esp-=4;M32(esp,0)=0xc4u;
esp-=4;M32(esp,0)=0x39603a8u;
ecx=(ebp-0x10u);
CP(0x1fffe10)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fffe22)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1fffe22);
}
u32 f_1fffe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fffe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,12);
ecx=0xf4240u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40000u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1fffe4e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1fffe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fffe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3960c24u;
if(((i8)fr==0)){goto L1fffea7;}
L1fffe97:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fffea4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fffea7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fffed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fffed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3960b8cu;
if(((i8)fr==0)){goto L1ffff07;}
L1fffef7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ffff04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ffff07:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ffff30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ffff30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3960ca4u;
if(((i8)fr==0)){goto L1ffff67;}
L1ffff57:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ffff64)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ffff67:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ffff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ffff90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3960ba4u;
if(((i8)fr==0)){goto L1ffffc7;}
L1ffffb7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ffffc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ffffc7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ffffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ffffe0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+72);
M32(esi,0)=0x3960bc4u;
M32(esi,4)=0x3960c90u;
SG(ebx);CP(0x1fffff8)g_esp=esp;eax=f_20d4400(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=0x3970264u;
M32(esi,16)=0x3970284u;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2000014;}
L200000d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x2000014)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2000014:;
eax=(esi+28);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
M32(esi,16)=0x3960ba4u;
M32(esi,12)=0x3960c24u;
M32(esi,4)=0x3960ba4u;
M32(esi,0)=0x3960c24u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
