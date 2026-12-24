#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_802a40(u32,u32);
u32 f_921900(u32,u32);
u32 f_927fd0(u32,u32);
u32 f_9a72f0(u32,u32);
u32 f_9c9e40(u32,u32);
u32 f_9cfb20(u32,u32);
u32 f_9cfdd0(u32,u32);
u32 f_9d1660(u32,u32);
u32 f_a227c0(u32,u32);
u32 f_a23eb0(u32,u32);
u32 f_18936d0(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_9cfa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9cfa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esi+104);
M32(eax,0)=0x3790694u;
edi=M32(esi,108);
M32(esi,0)=0x37905b8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfa7f;}
L9cfa53:;
ecx=M32(edi,124);
edx=M32(edi,120);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfa6b;}
L9cfa5d:;

L9cfa60:;
{u32 a=M32(edx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfa6b;}
L9cfa64:;
edx=edx+0x4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9cfa60;}
L9cfa6b:;
eax=(edx+4);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x9cfa78)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+124),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
L9cfa7f:;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfaaa;}
L9cfa86:;
eax=M32(esi,124);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x9cfa95)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
L9cfaaa:;
edi=M32(esi,112);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfad2;}
L9cfab1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9cfad2;}
L9cfabd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x9cfac3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L9cfad2;}
L9cfacb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x9cfad2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L9cfad2:;
ecx=esi;
SG(ebx);CP(0x9cfad9)g_esp=esp;eax=f_18936d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9cfaef;}
L9cfadf:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x9cfaec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9cfaef:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9cfb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9cfb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9cfb1b)g_esp=esp;eax=f_a227c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9cfb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9cfb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9cfb2b)g_esp=esp;eax=f_a23eb0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9cfb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9cfb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfba1;}
L9cfb53:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfb6e;}
L9cfb5a:;

L9cfb60:;
ecx=esi;
SG(ebx);CP(0x9cfb67)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9cfb60;}
L9cfb6e:;
esi=M32(ebx,0);
eax=0x30c30c31u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x9cfb8d)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L9cfba1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_9cfbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9cfbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
esi=M32(edi,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfc9c;}
L9cfbd5:;
edx=M32(edi,8);
M32(edi,4)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L9cfc40;}
L9cfbdf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9cfbe9;}
L9cfbe3:;
M32(edi,8)=ecx;
esp-=4;M32(esp,0)=esi;
goto L9cfc63;
L9cfbe9:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9cfc36;}
L9cfbee:;
x1=v_d(M32(0x39907a8u,0));
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x61a80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L9cfc0c;}
L9cfc02:;
x1=v_d(M32(0x3990108u,0));
goto L9cfc1b;
L9cfc0c:;
{u32 a=eax,b=0xfa00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L9cfc1b;}
L9cfc13:;
x1=v_d(M32(0x39905bcu,0));
L9cfc1b:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
eax=eax-edx;
eax=eax+ecx;
M32(edi,8)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9cfc3d;}
L9cfc36:;
M32(edi,8)=0xau;
L9cfc3d:;
esp-=4;M32(esp,0)=esi;
goto L9cfc63;
L9cfc40:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9cfc6a;}
L9cfc52:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfc6a;}
L9cfc58:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L9cfc6a;}
L9cfc5d:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=esi;}
esp-=4;M32(esp,0)=ecx;
L9cfc63:;
ecx=edi;
SG(ebx);CP(0x9cfc6a)g_esp=esp;eax=f_9cfdd0(ecx,edx);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L9cfc6a:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9cfc9c;}
L9cfc6f:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L9cfc74:;
eax=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+ecx;
ecx=ecx+0x10u;
M32(eax,0)=0x0u;
M32(eax,4)=0x3f800000u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9cfc74;}
L9cfc9c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_9cfcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9cfcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9cfce3;}
L9cfcdc:;
eax=0x10u;
goto L9cfcea;
L9cfce3:;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
L9cfcea:;
edi=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
M32(ebp-0x18u,0)=edi;
CP(0x9cfcfa)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
edx=0;
ecx=M32(esi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfd70;}
L9cfd0d:;

L9cfd10:;
ebx=M32(ecx+edx*4,0);
{u32 a=ebx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfd5e;}
L9cfd17:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
edx=M32(ebp-0x30u,0);
edi=edi-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+ebx;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax&edi;
ecx=0;

L9cfd30:;
esi=M32(edx+eax*4,0);
edx=(edx+eax*4);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfd50;}
L9cfd3b:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9cfd53;}
L9cfd3f:;
edx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax&edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9cfd30;}
L9cfd4c:;
edx=0;
goto L9cfd53;
L9cfd50:;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L9cfd53:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
M32(edx,0)=ebx;
edx=M32(ebp-0x10u,0);
L9cfd5e:;
eax=M32(esi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9cfd10;}
L9cfd70:;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x9cfd7b)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfdb0;}
L9cfd82:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9cfda0;}
L9cfd93:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9cfdc1;}
L9cfda0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x9cfdad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9cfdb0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L9cfdc1:;
SG(ebx);SG(edi);CP(0x9cfdc6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9cfdc6);
}
u32 f_9cfdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L9cfdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
edi=M32(esi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x9cfde8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esp=esp+0x4u;
M32(esi,0)=eax;
ecx=edi;
{u32 a=M32(esi,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=M32(esi,8);}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9cfe12;}
L9cfe02:;
x0=MV(ecx,0);
ecx=(ecx+16);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9cfe02;}
L9cfe12:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x9cfe18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_9cfe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9cfe30:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfe84;}
L9cfe37:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfe4e;}
L9cfe3e:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfe50;}
L9cfe45:;
CP(0x9cfe4a)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L9cfe50;
L9cfe4e:;
edi=ecx;
L9cfe50:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfe84;}
L9cfe54:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x9cfe5c)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9cfe84;}
L9cfe77:;
ecx=edi;
SG(ebx);CP(0x9cfe7e)g_esp=esp;eax=f_921900(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L9cfe84:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_9cfe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L9cfe90:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,12);
CP(0x9cfe9d)g_esp=esp;eax=f_9c9e40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
esi=esi-edx;
edx=M16(eax,514);
eax=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_9cfec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L9cfec0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,12);
CP(0x9cfecc)g_esp=esp;eax=f_9cfb20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
esi=esi-edx;
edx=M16(eax,514);
eax=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_9cfef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9cfef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270b90du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x14u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x18u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x1cu,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x9cff3f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0x9cff49)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cff83;}
L9cff52:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x9d16c0u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cff85;}
L9cff7d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
goto L9cff85;
L9cff83:;
ebx=0;
L9cff85:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
SG(ebx);SG(edi);CP(0x9cff90)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x9cff98)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9d0063;}
L9cffa3:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9cffc5;}
L9cffad:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cffb4;}
L9cffb1:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L9cffb4:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d002e;}
L9cffbe:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L9d000e;
L9cffc5:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9cfffd;}
L9cffd5:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L9cfffa;}
L9cffdc:;
ecx=esi;
SG(ebx);CP(0x9cffe3)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L9cfff7;}
L9cfff0:;
ecx=esi;
SG(ebx);CP(0x9cfff7)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9cfff7:;
ecx=M32(ebp-0x10u,0);
L9cfffa:;
eax=eax|0xffffffffu;
L9cfffd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d0004;}
L9d0001:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L9d0004:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d002e;}
L9d000e:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L9d002e;}
L9d0015:;
ecx=esi;
SG(ebx);CP(0x9d001c)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L9d002e;}
L9d0027:;
ecx=esi;
SG(ebx);CP(0x9d002e)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9d002e:;
esp-=4;M32(esp,0)=edi;
CP(0x9d0034)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d0045;}
L9d0041:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L9d0045:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9d0063:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x9d0069)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x9d0069);
}
