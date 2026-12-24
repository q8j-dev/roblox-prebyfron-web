#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_219f2e0(u32,u32);
u32 f_21e7e60(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_21e7a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e7a70:;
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
M32(esi,0)=0x3985430u;
if(((i8)fr==0)){goto L21e7aa7;}
L21e7a97:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e7aa4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e7aa7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e7ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
M32(esp,16)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,12)=ecx;
eax=M32(eax,4);
edi=M32(edi,0);
{u32 t=eax;CP(0x21e7af5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7b30;}
L21e7afc:;

L21e7b00:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e7bbf;}
L21e7b08:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e7b10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(esp,12);
M32(eax,0)=0x0u;
edi=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7b29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e7b00;}
L21e7b30:;
edi=M32(esp,12);
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7b3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,12);
ecx=M32(ebp,8);
edi=M32(ebp,8);
edx=(eax-0x4u);
eax=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx+eax,0)=0x81u;
eax=M32(esi,0);
M8(eax+ecx,1)=0xceu;
ecx=edx;
eax=M32(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+edi,2)=(u8)ecx;
ecx=edi;
eax=M32(esi,0);
edi=M32(esp,12);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx+ecx;
ecx=M32(edi,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
M8(edx,3)=(u8)ecx;
ecx=M32(edi,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edx,7)=(u8)ecx;
{u32 t=(esi),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e7bbf:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e7bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x39854d4u;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e7c2d;}
L21e7bf9:;
ecx=M32(esi,16);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e7c18)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L21e7c2d:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e7c43;}
L21e7c33:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e7c40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e7c43:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21e7cb0:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
eax=0x92492493u;
esi=esi-M32(ecx,8);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=M32(esp,0);esp+=4;
eax=(eax+eax*2);
eax=(eax*8+8);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e7ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,12)=eax;
M32(esp,20)=ecx;
eax=M32(edi,0);
M32(esp,8)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7d09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,8);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7d49;}
L21e7d14:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e7e03;}
L21e7d1c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e7d24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,32);
esp=esp+0xcu;
M32(edi,0)=0x0u;
eax=M32(edi,0);
M32(esp,8)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,8);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e7d14;}
L21e7d49:;
esi=M32(esp,20);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7d56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,12);
eax=eax+0xfffffffcu;
ecx=ecx-M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,8)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(edi,0);
esi=M32(ebp,8);
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx+eax,0)=(u8)ecx;
eax=M32(edi,0);
M8(eax+edx,1)=0xc9u;
eax=M32(edi,0);
edx=M32(esp,8);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+esi,2)=(u8)ecx;
ecx=esi;
eax=M32(edi,0);
esi=M32(esp,20);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,4);
eax=edx;
ecx=ecx+M32(edi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
esi=M32(esi,8);
M32(esp,20)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e7df9;}
L21e7ddc:;

L21e7de0:;
eax=M32(edi,0);
ecx=esi;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x21e7ded)g_esp=esp;eax=f_219f2e0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(edi),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x1cu;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e7de0;}
L21e7df9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e7e03:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e7e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0x21e7e30)g_esp=esp;eax=f_21e7e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e7e46;}
L21e7e36:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e7e43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e7e46:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e7e60:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x39855c8u;
eax=M32(esi,40);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e7e80;}
L21e7e73:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e7e80)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21e7e80:;
M32(esi,36)=0x0u;
M32(esi,40)=0xfu;
M8(esi,20)=0x0u;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e7ebd;}
L21e7e99:;
eax=M32(esi,16);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21e7ea8)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L21e7ebd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21e7ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e7ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
M32(esp,8)=ecx;
edi=M32(esi,0);
{u32 t=eax;CP(0x21e7eeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7f21;}
L21e7ef2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e8057;}
L21e7efa:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);CP(0x21e7f04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,20);
esp=esp+0xcu;
M32(esi,0)=0x0u;
edi=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7f1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e7ef2;}
L21e7f21:;
edi=M32(esp,8);
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7f2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
eax=eax+M32(esi,0);
M32(esp,20)=eax;
edx=M32(edx,4);
{u32 t=edx;CP(0x21e7f3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,12);
ecx=ecx-M32(edi,8);
edi=M32(ebp,8);
edx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(esi,0);
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi+eax,0)=(u8)ecx;
ecx=edi;
eax=M32(esi,0);
M8(eax+ecx,1)=0xcbu;
ecx=edx;
eax=M32(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+edi,2)=(u8)ecx;
ecx=edi;
eax=M32(esi,0);
edi=M32(esp,8);
M8(eax+ecx,3)=(u8)edx;
eax=M32(esi,0);
eax=eax+0x4u;
M32(esi,0)=eax;
ecx=ecx+eax;
edx=M32(edi,4);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
edi=M32(edi,8);
eax=M32(esi,0);
M32(esp,12)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e7fe3;}
L21e7fb2:;
edx=M32(edi,0);
edi=edi+0x4u;
ecx=M32(ebp,8);
ecx=ecx+eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
eax=M32(esi,0);
eax=eax+0x4u;
M32(esi,0)=eax;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e7fb2;}
L21e7fe3:;
ecx=M32(esp,8);
edx=M32(ecx,36);
M32(esp,12)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e804d;}
L21e7ff2:;
edx=M32(ebp,8);
ecx=M32(esp,12);
M8(eax+edx,0)=(u8)ecx;
ecx=M32(esp,8);
eax=M32(esi,0);
ecx=ecx+0x14u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,0)=eax;
M32(esp,16)=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e8014;}
L21e8012:;
ecx=M32(ecx,0);
L21e8014:;
eax=M32(esp,12);
edi=(u8)eax;
eax=M32(esp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x21e8029)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
ecx=ecx+edi;
edi=M32(esp,20);
M32(esi,0)=ecx;
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L21e804d;}
L21e803a:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e8048)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L21e804d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e8057:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
