#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72ca20(u32,u32);
u32 f_735b80(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_845180(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_84db40(u32,u32);
u32 f_852300(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_8fefc0(u32,u32);
u32 f_927fd0(u32,u32);
u32 f_9283b0(u32,u32);
u32 f_967f50(u32,u32);
u32 f_968260(u32,u32);
u32 f_969500(u32,u32);
u32 f_969940(u32,u32);
u32 f_969ba0(u32,u32);
u32 f_9b3e60(u32,u32);
u32 f_9b47d0(u32,u32);
u32 f_9b4bb0(u32,u32);
u32 f_9b4c50(u32,u32);
u32 f_9b5840(u32,u32);
u32 f_9b5930(u32,u32);
u32 f_9b5a40(u32,u32);
u32 f_9b5b70(u32,u32);
u32 f_9b6370(u32,u32);
u32 f_9b70f0(u32,u32);
u32 f_9b7820(u32,u32);
u32 f_9b7ca0(u32,u32);
u32 f_9b7d20(u32,u32);
u32 f_9b9c10(u32,u32);
u32 f_9b9ed0(u32,u32);
u32 f_9b9f40(u32,u32);
u32 f_9ba0a0(u32,u32);
u32 f_9ba220(u32,u32);
u32 f_9ba3c0(u32,u32);
u32 f_9ba560(u32,u32);
u32 f_9ba730(u32,u32);
u32 f_9bc4c0(u32,u32);
u32 f_9bf7b0(u32,u32);
u32 f_9bff50(u32,u32);
u32 f_a00c30(u32,u32);
u32 f_a02070(u32,u32);
u32 f_b35770(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b57d60(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1364d30(u32,u32);
u32 f_1364da0(u32,u32);
u32 f_1821df0(u32,u32);
u32 f_19f8f10(u32,u32);
u32 f_19f9490(u32,u32);
u32 f_19f94f0(u32,u32);
u32 f_19f9560(u32,u32);
u32 f_19f9a80(u32,u32);
u32 f_19f9ae0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_9b4fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L9b4fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
CP(0x9b4fd3)g_esp=esp;eax=f_9b4c50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b4fe9;}
L9b4fd9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9b4fe6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b4fe9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5000:;
eax=0x3d278f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_9b5010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L9b5010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp=esp-0x18u;
edx=esp;
ecx=ecx+0x8u;
M32(edx,0)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
SG(ebx);CP(0x9b5059)g_esp=esp;eax=f_9b47d0(ecx,0);esp+=28;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9b5060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a67bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x68u;
edi=ecx;
SG(ebx);CP(0x9b5087)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5147;}
L9b5094:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x378e6e4u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if((fa==fb)){goto L9b50cc;}
L9b50bd:;
eax=M32(edi,8);
M32(esi,0)=eax;
eax=M32(edi,12);
M32(esi,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L9b50cc:;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b50f0;}
L9b50e0:;
eax=M32(edi,16);
M32(esi,8)=eax;
eax=M32(edi,20);
M32(esi,12)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L9b50f0:;
ecx=(esi+16);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
edx=M32(edi,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5112;}
L9b5108:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x9b510f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,52)=eax;
L9b5112:;
esi=esi+0x38u;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5132;}
L9b512a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x9b512f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L9b5132:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L9b5147:;
ecx=(ebp-0x24u);
CP(0x9b514f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x9b515d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9b515d);
}
u32 f_9b5160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L9b5160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(ebx);CP(0x9b5183)g_esp=esp;eax=f_9b4bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b5199;}
L9b5189:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9b5196)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b5199:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9b51b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b51b0:;
eax=0x3d278c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_9b51c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9b51c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a6b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,112);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x28u;
edi=(ecx+8);
esi=esp;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x14u,0)=esi;
M32(esi,36)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b520c;}
L9b5204:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x9b5209)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L9b520c:;
esp=esp-0x28u;
M32(ebp-0x4u,0)=0x1u;
esi=esp;
M32(ebp-0x14u,0)=esp;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5238;}
L9b5230:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x9b5235)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L9b5238:;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x3u;
ecx=esp;
esp-=4;M32(esp,0)=edi;
CP(0x9b5247)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ebx;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0x9b5255)g_esp=esp;eax=f_9b3e60(ecx,0);esp+=108;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9b5270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a700u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x78u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x9b529a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b534d;}
L9b52a7:;
M32(ebp-0x18u,0)=edi;
eax=(ebx+8);
M32(ebp-0x4u,0)=0x0u;
esi=(edi+8);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(edi,0)=0x378e700u;
M32(ebp-0x1cu,0)=esi;
CP(0x9b52cb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+24);
M32(ecx,36)=0x0u;
M32(ebp-0x20u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b52ed;}
L9b52e3:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x9b52ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,60)=eax;
L9b52ed:;
ebx=(esi+64);
M32(ebx,36)=0x0u;
M32(ebp-0x20u,0)=ebx;
eax=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(eax,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5310;}
L9b5308:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);CP(0x9b530d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,36)=eax;
L9b5310:;
ecx=M32(ebp-0x14u,0);
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
eax=M32(ecx,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b532c;}
L9b5328:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9b532c:;
eax=M32(ecx,104);
M32(esi,104)=eax;
eax=M32(ecx,108);
ecx=M32(ebp-0xcu,0);
M32(esi,108)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L9b534d:;
ecx=(ebp-0x2cu);
CP(0x9b5355)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x9b5363)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9b5363);
}
u32 f_9b5370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9b5370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b53bb;}
L9b5394:;
eax=(ecx+1);
M32(esi,0)=eax;
eax=M32(esi,8);
ecx=(eax+ecx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b53fe;}
L9b53a3:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9b53bb:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b53c7;}
L9b53c2:;
edi=0x1u;
L9b53c7:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x9b53cf)g_esp=esp;eax=f_969940(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,0);
ebx=eax;
eax=(ebx+ecx*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b53df;}
L9b53da:;
ecx=M32(ebp,8);
M32(eax,0)=ecx;
L9b53df:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,8);
M32(esi,4)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b53fb;}
L9b53eb:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x9b53f8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b53fb:;
M32(esi,8)=ebx;
L9b53fe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_9b5420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L9b5420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x7f7fffffu;
esi=(ecx+4);
M32(eax,4)=0x7f7fffffu;
ebx=(ecx+8);
M32(eax,8)=0x7f7fffffu;
edi=edx;
M32(eax,12)=0xff7fffffu;
edx=(edi+4);
M32(eax,16)=0xff7fffffu;
M32(eax,20)=0xff7fffffu;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x4u,0)=eax;
eax=(edi+8);
M32(ebp-0x8u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x4u,0);
x0=v_d(M32(esi,0));
if((da>db)){eax=edi;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=esi;
x0=v_d(M32(ebx,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=MF(edi,8);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=ebx;
x2=S_unpcklps(x2,x1);
if((da>db)){eax=M32(ebp-0x8u,0);}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=x0[0];
M64(eax,0)=v_lo64(x2);
eax=M32(ebp-0xcu,0);
M32(ecx,8)=eax;
eax=(edi+8);
x0=v_d(M32(edi,0));
ecx=M32(ebp,8);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){ecx=edi;}
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
edi=M32(esp,0);esp+=4;
x0=v_d(M32(eax,0));
x2=v_d(M32(ecx,0));
ecx=M32(ebp-0x4u,0);
if((da>db)){esi=edx;}
{double a=v_f(x0),b=MF(ebx,0);da=a;db=b;}
x1=v_d(M32(esi,0));
x2=S_unpcklps(x2,x1);
if((da>db)){ebx=eax;}
esi=M32(esp,0);esp+=4;
x0=v_d(M32(ebx,0));
M32(ebp-0xcu,0)=x0[0];
eax=M32(ebp-0xcu,0);
M64(ecx,12)=v_lo64(x2);
M32(ecx,20)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_9b5510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5510:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,20)=eax;
eax=M32(edx,8);
M32(ecx,40)=eax;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x3f800000u;
esp+=4;return eax;
}
u32 f_9b5580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L9b5580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_q(M64(edx,12));
M32(ebp-0x14u,0)=eax;
eax=M32(edx,20);
edx=(ebp-0x1cu);
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=eax;
CP(0x9b55b0)g_esp=esp;eax=f_b35770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_9b55c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b55c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8c70u;
esp-=4;M32(esp,0)=0x378e994u;
SG(edi);CP(0x9b55d8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b55e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b55e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8c80u;
esp-=4;M32(esp,0)=0x378e954u;
SG(edi);CP(0x9b55f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5600:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8c90u;
esp-=4;M32(esp,0)=0x378e974u;
SG(edi);CP(0x9b5618)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5620:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8ca0u;
esp-=4;M32(esp,0)=0x378e904u;
SG(edi);CP(0x9b5638)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5640:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8cb0u;
esp-=4;M32(esp,0)=0x378e92cu;
SG(edi);CP(0x9b5658)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5660:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8cc0u;
esp-=4;M32(esp,0)=0x378e8c8u;
SG(edi);CP(0x9b5678)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5680:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8cd0u;
esp-=4;M32(esp,0)=0x378e8e4u;
SG(edi);CP(0x9b5698)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b56a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b56a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8ce0u;
esp-=4;M32(esp,0)=0x378ea70u;
SG(edi);CP(0x9b56b8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b56c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b56c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8cf0u;
esp-=4;M32(esp,0)=0x378ea8cu;
SG(edi);CP(0x9b56d8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b56e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b56e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8d00u;
esp-=4;M32(esp,0)=0x378ea2cu;
SG(edi);CP(0x9b56f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5700:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec32cu;
esp-=4;M32(esp,0)=0x378ea48u;
SG(edi);CP(0x9b5718)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5720:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec328u;
esp-=4;M32(esp,0)=0x378e9f4u;
SG(edi);CP(0x9b5738)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5740:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8d20u;
esp-=4;M32(esp,0)=0x378e9b0u;
SG(edi);CP(0x9b5758)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5760:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8d30u;
esp-=4;M32(esp,0)=0x378e9d0u;
SG(edi);CP(0x9b5778)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L9b5780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,4);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b57a6;}
L9b578c:;
eax=M32(ebp,8);
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(edx,8)=eax;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L9b57a6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x9b57af)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_9b57c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L9b57c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(ebp,12);
x0=v_q(M64(eax,0));
M64(ecx,12)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,20)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_9b5820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
L9b5820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x9b582f)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_9b5840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9b5840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
SG(ebx);CP(0x9b5864)g_esp=esp;eax=f_84db40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b5899;}
L9b586b:;
ecx=M32(eax,88);
esi=M32(eax,84);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b5899;}
L9b587a:;
ecx=M32(esi+edx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b5899;}
L9b5882:;
eax=M32(eax,72);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5899;}
L9b588c:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
CP(0x9b5897)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L9b58b2;
L9b5899:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x24u,0)=0x0u;
L9b58b2:;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);SG(esi);CP(0x9b58c4)g_esp=esp;eax=f_9b5930(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp,8);
M8(esi,0)=(u8)eax;
ecx=(esi+4);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x9b58d5)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b590e;}
L9b58e4:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b58fe;}
L9b58f1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b5922;}
L9b58fe:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x9b590b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b590e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L9b5922:;
SG(ebx);SG(edi);CP(0x9b5927)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9b5927);
}
u32 f_9b5930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9b5930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a71du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x14u,0)=0x0u;
eax=(edi+12);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0x9b5960)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b5a32;}
L9b596b:;
M8(ebp-0x14u,0)=0x1u;
M32(ebp-0x4u,0)=eax;
ecx=(ebp+8);
ebx=M32(edi,4);
eax=M32(edi,0);
esi=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
CP(0x9b5989)g_esp=esp;eax=f_9b5b70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x8u;
eax=0x2aaaaaabu;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b59ac;}
L9b5998:;
ecx=ecx-M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x2u);
goto L9b5a12;
L9b59ac:;
ecx=ebx;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x3du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b59f6;}
L9b59c1:;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b59d4;}
L9b59c7:;
ecx=ebx;
CP(0x9b59ce)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L9b59dc;
L9b59d4:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x9b59dc)g_esp=esp;eax=f_72ca20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L9b59dc:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
goto L9b5a12;
L9b59f6:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b59fe;}
L9b59fc:;
esi=M32(esi,0);
L9b59fe:;
esp-=4;M32(esp,0)=0x3du;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x378eab8u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x9b5a0d)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=(ebx&0xffffff00u)|(u8)(0x3fu);
L9b5a12:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x9b5a1a)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9b5a32:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x9b5a38)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x9b5a38);
}
u32 f_9b5a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9b5a40:;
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
esp-=4;M32(esp,0)=0x270a74eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
edi=edx;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x9b5a84)g_esp=esp;eax=f_84db40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x14u,0)=eax;
if((ca<cb)){goto L9b5a91;}
L9b5a8f:;
ecx=M32(edi,0);
L9b5a91:;
SG(ebx);CP(0x9b5a96)g_esp=esp;eax=f_b57d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
ecx=ecx+0x30u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x9b5aa8)g_esp=esp;eax=f_845180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5ac3;}
L9b5aac:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x9b5aba)g_esp=esp;eax=f_8fefc0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=0x1u;
goto L9b5ad3;
L9b5ac3:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x34u);
CP(0x9b5acc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
eax=0x2u;
L9b5ad3:;
M32(esi,0)=0x0u;
eax=eax|0x4u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(ecx,0);
MV(esi,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi,16)=v_lo64(x0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b5b41;}
L9b5b0f:;
ecx=M32(ebp-0x20u,0);
eax=eax&0xfffffffdu;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b5b2f;}
L9b5b1d:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0x9b5b2c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
L9b5b2f:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
L9b5b41:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b5b5a;}
L9b5b45:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b5b5a;}
L9b5b4d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b5b5a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9b5b5a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_9b5b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9b5b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b5bb9;}
L9b5b88:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){goto L9b5b92;}
L9b5b90:;
eax=M32(ebx,0);
L9b5b92:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L9b5b9c;}
L9b5b9a:;
ecx=M32(edi,0);
L9b5b9c:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x9b5ba8)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9b5bb6;}
L9b5baf:;
edi=edi+0x18u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b5b88;}
L9b5bb6:;
eax=M32(ebp-0x4u,0);
L9b5bb9:;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_9b5bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5bd0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,144));
esp+=4;g_esp=esp;return eax;
}
u32 f_9b5be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5be0:;
eax=(ecx+244);
esp+=4;g_esp=esp;return eax;
}
u32 f_9b5bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5bf0:;
eax=(ecx+128);
esp+=4;g_esp=esp;return eax;
}
u32 f_9b5c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5c00:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,384));
esp+=4;g_esp=esp;return eax;
}
u32 f_9b5c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5c10:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,385));
esp+=4;g_esp=esp;return eax;
}
u32 f_9b5c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9b5c20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf8da8u;
esp-=4;M32(esp,0)=0x378eb64u;
SG(edi);CP(0x9b5c38)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9b5c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9b5c40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x74u,0)=x3[0];
M32(ebp-0x78u,0)=x2[0];
M32(ebp-0x14u,0)=edx;
M32(ebp-0x70u,0)=ecx;
x6=v_d(M32(ebx,28));
x4=(V){0,0,0,0};
x0=v_d(M32(ebx,24));
x6=S_subss(x6,x3);
x5=v_d(M32(ebx,12));
x0=S_subss(x0,x2);
x7=v_d(M32(ebx,16));
x5=S_subss(x5,x2);
x7=S_subss(x7,x3);
x2=x6;
M32(ebp-0x7cu,0)=x0[0];
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x7);
x2=S_subss(x2,x0);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L9b5cb7;}
L9b5cb2:;
x3=(V){0,0,0,0};
goto L9b5cc3;
L9b5cb7:;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x2);
L9b5cc3:;
x1=v_d(M32(ebx,20));
ecx=0;
x1=S_subss(x1,v_d(M32(ebx,8)));
x4=v_d(M32(ebx,32));
x4=S_subss(x4,v_d(M32(ebx,8)));
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x7cu,0)));
x0=S_mulss(x0,x6);
M32(ebp-0x4u,0)=x0[0];
x0=x4;
x6=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x7);
x6=S_subss(x6,x0);
x0=x4;
x4=(V){0,0,0,0};
x0=S_mulss(x0,x5);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
x0=S_subss(x0,x1);
x6=S_mulss(x6,x3);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
M32(ebp-0x68u,0)=ecx;
x0=S_mulss(x0,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0x4u,0)=x6[0];
M32(ebp-0x24u,0)=x0[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L9b61d4;}
L9b5d30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b5d5e;}
L9b5d34:;
x3=v_d(M32(ebx,20));
x2=v_d(M32(ebx,32));
x6=v_d(M32(ebx,12));
x1=v_d(M32(ebx,24));
x5=v_d(M32(ebx,16));
x4=v_d(M32(ebx,28));
M32(ebx,20)=x2[0];
M32(ebx,32)=x3[0];
goto L9b5d7c;
L9b5d5e:;
x2=v_d(M32(ebx,20));
x3=v_d(M32(ebx,32));
x1=v_d(M32(ebx,12));
x4=v_d(M32(ebx,16));
x5=v_d(M32(ebx,28));
x6=v_d(M32(ebx,24));
L9b5d7c:;
x0=v_d(M32(0x3990aa0u,0));
x7=v_d(M32(ebp-0x78u,0));
x7=S_mulss(x7,x0);
x1=S_mulss(x1,x0);
x7=S_addss(x7,v_d(M32(0x398fc00u,0)));
x6=S_mulss(x6,x0);
x4=S_mulss(x4,x0);
ecx=S_tt(v_f(x7));
x7=v_d(M32(0x398fc00u,0));
x1=S_addss(x1,x7);
x5=S_mulss(x5,x0);
M32(ebp-0x78u,0)=ecx;
edx=ecx;
x4=S_addss(x4,x7);
x6=S_addss(x6,x7);
x5=S_addss(x5,x7);
esi=S_tt(v_f(x1));
x1=v_d(M32(ebp-0x74u,0));
x1=S_mulss(x1,x0);
M32(ebp-0x60u,0)=esi;
edi=S_tt(v_f(x6));
x1=S_addss(x1,x7);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=S_tt(v_f(x1));
M32(ebp-0x44u,0)=eax;
eax=S_tt(v_f(x4));
M32(ebp-0x7cu,0)=eax;
eax=esi;
if(((i32)fa<(i32)fb)){eax=edi;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=edx;
M32(ebp-0x30u,0)=edx;
eax=eax+0x7u;
edx=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=eax;
eax=esi;
if(((i32)fa<(i32)fb)){eax=edi;}
esi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=S_tt(v_f(x4));
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi+0x7u;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(edx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(edx,0);}
M32(ebp-0x74u,0)=esi;
esi=S_tt(v_f(x5));
eax=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=S_tt(v_f(x5));
esi=S_tt(v_f(x5));
if(((i32)fa<(i32)fb)){eax=edi;}
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=S_tt(v_f(x1));
if(((i32)fa<(i32)fb)){edi=eax;}
eax=0;
edi=edi+0x7u;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=eax;}
{u32 a=M32(ebp-0x7cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=S_tt(v_f(x4));
M32(ebp-0x8u,0)=edi;
if(((i32)fa<(i32)fb)){eax=esi;}
esi=M32(ebp-0x44u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
esi=esi+0x7u;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(edx,4);}
edx=ecx;
M32(ebp-0x7cu,0)=esi;
esi=M32(ebp-0x60u,0);
edx=edx-esi;
eax=S_tt(v_f(x6));
M32(ebp-0x40u,0)=edx;
esi=esi-eax;
eax=eax-ecx;
M32(ebp-0x3cu,0)=eax;
eax=S_tt(v_f(x1));
M32(ebp-0x44u,0)=esi;
ecx=S_tt(v_f(x4));
edi=eax;
edi=edi-ecx;
M32(ebp-0x34u,0)=ecx;
ecx=S_tt(v_f(x5));
M32(ebp-0x48u,0)=edi;
{u32 t=(ebp-0x34u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4cu,0)=ecx;
edi=M32(ebp-0x8u,0);
if(((i32)fr<0)){goto L9b5ecf;}
L9b5ebc:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b5ec6;}
L9b5ec2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L9b5ecf;}
L9b5ec6:;
M32(ebp-0x64u,0)=0xffffffffu;
goto L9b5ed6;
L9b5ecf:;
M32(ebp-0x64u,0)=0x0u;
L9b5ed6:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b5eec;}
L9b5edd:;
if(!((i32)fr==0)){goto L9b5ee3;}
L9b5edf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L9b5eec;}
L9b5ee3:;
M32(ebp-0x5cu,0)=0xffffffffu;
goto L9b5ef3;
L9b5eec:;
M32(ebp-0x5cu,0)=0x0u;
L9b5ef3:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L9b5f0b;}
L9b5efa:;
if(!((i32)fr==0)){goto L9b5f02;}
L9b5efc:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b5f0b;}
L9b5f02:;
M32(ebp-0x58u,0)=0xffffffffu;
goto L9b5f12;
L9b5f0b:;
M32(ebp-0x58u,0)=0x0u;
L9b5f12:;
esi=M32(ebp-0x30u,0);
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x8u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x8u;
M32(ebp-0x18u,0)=ecx;
edx=ecx;
ecx=esi;
ecx=ecx-M32(ebp-0x78u,0);
edx=edx-eax;
eax=ecx;
edi=edx;
eax=eax*M32(ebp-0x48u,0);
edi=edi*M32(ebp-0x40u,0);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
edi=edi-eax;
eax=edi;
M32(ebp-0x38u,0)=edi;
eax=eax+M32(ebp-0x64u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=eax;
eax=S_tt(v_f(x4));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
eax=eax*M32(ebp-0x44u,0);
x4=v_d(M32(ebp-0x4u,0));
x4=S_andps(x4,MV(0x399a940u,0));
M32(ebp-0x10u,0)=eax;
eax=esi;
eax=eax-M32(ebp-0x60u,0);
eax=eax*M32(ebp-0x34u,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x5cu,0);
M32(ebp-0x10u,0)=eax;
eax=S_tt(v_f(x5));
x5=v_d(M32(ebx,8));
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=eax;
eax=S_tt(v_f(x6));
x6=v_d(ecx);
ecx=(ebx+20);
esi=esi-eax;
eax=M32(ebp-0x18u,0);
esi=esi*M32(ebp-0x4cu,0);
x6=S_cvtdq2ps(x6,x6);
eax=eax-esi;
eax=eax+M32(ebp-0x58u,0);
x6=S_mulss(x6,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x18u,0)=eax;
eax=(ebx+32);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x6=S_addss(x6,x0);
x0=v_d(M32(ebp-0x24u,0));
x0=S_andps(x0,MV(0x399a940u,0));
x4=S_addss(x4,x0);
if((!(da>db))){eax=ecx;}
x6=S_mulss(x6,v_d(M32(0x398f9b4u,0)));
x0=v_d(M32(eax,0));
x4=S_mulss(x4,x7);
x6=S_addss(x6,x5);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
M32(ebp-0x78u,0)=x6[0];
M32(ebp-0x28u,0)=x4[0];
if((da>db)){goto L9b600c;}
L9b6006:;
x7=v_ss(x7,x5);
goto L9b6010;
L9b600c:;
x7=v_ss(x7,x0);
L9b6010:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(ebx+32);
M32(ebp-0x2cu,0)=x7[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L9b602d;}
L9b6027:;
x1=v_ss(x1,x5);
goto L9b6031;
L9b602d:;
x1=v_ss(x1,x0);
L9b6031:;
edi=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=x1[0];
if(((i32)fa>=(i32)fb)){goto L9b61d4;}
L9b6042:;
{u32 t=(ebp-0x40u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x44u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x3cu);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
x0=v_d(M32(ebp-0x24u,0));
eax=M32(ebp-0x18u,0);
L9b6056:;
ecx=M32(ebp-0x30u,0);
x3=x6;
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x60u,0)=esi;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x20u,0)=x6[0];
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L9b61a9;}
L9b607c:;
ecx=M32(ebp-0x48u,0);
x0=v_d(M32(ebp-0x4u,0));
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x34u,0);
{u32 t=(ebp-0x50u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x54u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x58u,0)=ecx;
{u32 t=(ebp-0x58u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
L9b60a2:;
eax=eax|esi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr<0)){goto L9b6169;}
L9b60ac:;
x0=x3;
x2=x1;
x0=S_addss(x0,x4);
x1=x3;
x1=S_subss(x1,x4);
esi=0x1fffu;
x2=S_minss(x2,x0);
x0=x7;
x0=S_maxss(x0,x1);
edx=S_tt(v_f(x0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L9b60d9;}
L9b60d5:;
edi=0;
goto L9b60e8;
L9b60d9:;
{u32 a=edx,b=0x1fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
if(((i32)fa>(i32)fb)){eax=esi;}
edi=(u16)eax;
L9b60e8:;
x2=S_addss(x2,v_d(M32(0x398fe24u,0)));
eax=(u16)edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=S_tt(v_f(x2));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9b6108;}
L9b60fc:;
{u32 a=edx,b=0x1fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
if(((i32)fa>(i32)fb)){eax=esi;}
L9b6108:;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(u16)eax;
M32(ebp-0x6cu,0)=esi;
if((fa==fb)){goto L9b62c9;}
L9b6118:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=0;
edx=edx*M32(ebp-0x8u,0);
edx=edx+ecx;
{u32 a=M32(ebp-0x68u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,48);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*2-0x1u);
eax=(u16)eax;
{u32 t=(ecx+edx*4+2),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u16 a=M16(ecx+edx*4,2),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b61dd;}
L9b6148:;
{u32 a=M32(ebp-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edi;
ecx=(u16)esi;
if((fa!=fb)){ecx=eax;}
eax=M32(ebx,48);
M16(eax+edx*4,0)=(u16)ecx;
L9b615c:;
edi=M32(ebp-0x8u,0);
L9b615f:;
x1=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(ebp-0x4u,0));
L9b6169:;
eax=M32(ebp-0x50u,0);
x3=S_addss(x3,x0);
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x54u,0);
{u32 t=(ebp-0x60u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x58u,0);
{u32 t=(ebp-0x64u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
esi=M32(ebp-0x60u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0x20u,0)=x3[0];
if(((i32)fa<(i32)fb)){goto L9b60a2;}
L9b619f:;
x6=v_d(M32(ebp-0x78u,0));
x0=v_d(M32(ebp-0x24u,0));
L9b61a9:;
eax=M32(ebp-0x40u,0);
x6=S_addss(x6,x0);
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x44u,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x78u,0)=x6[0];
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9b6056;}
L9b61d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L9b61dd:;
{u16 a=M16(ecx+edx*4,2),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b615c;}
L9b61e9:;
esi=M16(ecx+edx*4,0);
ecx=esi;
edx=(u16)edi;
esi=M32(ebp-0x6cu,0);
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){edx=eax;}
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(u16)edx;
edx=(u16)esi;
if((fa>fb)){edx=eax;}
eax=M32(ebx,52);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(u16)edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b615c;}
L9b6219:;
switch(eax){case 0:goto L9b6220;case 1:goto L9b6267;case 2:goto L9b6292;case 3:goto L9b62ae;case 4:goto L9b62dd;case 5:goto L9b62ee;case 6:goto L9b6318;case 7:goto L9b6333;default:BADJMP(0x9b6219,eax);}
L9b6220:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
L9b622d:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x9b623a)g_esp=esp;eax=f_19f8f10(ecx,edx);esp+=4;
esp=esp+0x1cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9b6253;}
L9b6241:;
esp-=4;M32(esp,0)=0x38f72c8u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9b6250)g_esp=esp;eax=f_19f9a80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L9b6253:;
x3=v_d(M32(ebp-0x20u,0));
x4=v_d(M32(ebp-0x28u,0));
x7=v_d(M32(ebp-0x2cu,0));
goto L9b615f;
L9b6267:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x9b627b)g_esp=esp;eax=f_19f9560(ecx,edx);esp+=4;
x3=v_d(M32(ebp-0x20u,0));
esp=esp+0x10u;
x4=v_d(M32(ebp-0x28u,0));
x7=v_d(M32(ebp-0x2cu,0));
goto L9b615f;
L9b6292:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x9b62a6)g_esp=esp;eax=f_19f9490(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L9b615f;
L9b62ae:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x9b62c1)g_esp=esp;eax=f_19f94f0(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L9b615f;
L9b62c9:;
eax=M32(ebx,52);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b615c;}
L9b62d6:;
switch(eax){case 0:goto L9b62dd;case 1:goto L9b62ee;case 2:goto L9b6318;case 3:goto L9b6333;default:BADJMP(0x9b62d6,eax);}
L9b62dd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
edx=ecx;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
goto L9b622d;
L9b62ee:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x9b6301)g_esp=esp;eax=f_19f9560(ecx,edx);esp+=4;
x3=v_d(M32(ebp-0x20u,0));
esp=esp+0x10u;
x4=v_d(M32(ebp-0x28u,0));
x7=v_d(M32(ebp-0x2cu,0));
goto L9b615f;
L9b6318:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x9b632b)g_esp=esp;eax=f_19f9490(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L9b615f;
L9b6333:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x9b6345)g_esp=esp;eax=f_19f94f0(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L9b615f;
}
u32 f_9b6370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L9b6370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b6394;}
L9b6390:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9b6394:;
eax=M32(edx,0);
M32(ecx,4)=eax;
eax=M32(edx,4);
M32(ecx,8)=eax;
eax=M32(ebp,16);
x0=MV(eax,0);
MV(ecx,12)=x0;
x0=v_q(M64(eax,16));
eax=M32(ebp,20);
M64(ecx,28)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(ecx,36)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,44)=eax;
eax=M32(ebp,24);
x0=MV(eax,0);
MV(ecx,48)=x0;
x0=MV(eax,16);
MV(ecx,64)=x0;
x0=MV(eax,32);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
M8(ecx,160)=(u8)eax;
eax=M32(ebp,32);
MV(ecx,80)=x0;
M32(ecx,164)=eax;
eax=M32(ebp,36);
M32(ecx,176)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,40));
M8(ecx,180)=(u8)eax;
eax=ecx;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_9b64b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L9b64b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(edx,12);
M32(ecx,12)=eax;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b64e5;}
L9b64e1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9b64e5:;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_9b6500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9b6500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a791u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u8 a=M8(esi,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b6571;}
L9b652e:;
eax=M32(esi,108);
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,440);
eax=M32(eax,536);
eax=M32(eax,908);
ecx=M32(eax,864);
eax=M32(ecx,0);
{u32 t=M32(eax,80);CP(0x9b6552)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebp-0x38u,0);
M8(esi,216)=0x0u;
MV(esi,220)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(esi,236)=v_lo64(x0);
L9b6571:;
x0=MV(esi,220);
MV(edi,8)=x0;
x0=v_q(M64(esi,236));
M64(edi,24)=v_lo64(x0);
{u8 a=M8(esi,217),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b65d1;}
L9b6592:;
eax=M32(esi,108);
eax=M32(eax,440);
ecx=M32(eax,568);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b65d1;}
L9b65a5:;
eax=M32(ecx,0);
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,208);
{u32 t=eax;CP(0x9b65b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(eax,0);
MV(esi,244)=x0;
x0=v_q(M64(eax,16));
M64(esi,260)=v_lo64(x0);
M8(esi,217)=0x0u;
L9b65d1:;
x0=MV(esi,244);
MV(edi,32)=x0;
x0=v_q(M64(esi,260));
M64(edi,48)=v_lo64(x0);
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
esi=(edi+68);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x10u,0)=esi;
SG(ebx);CP(0x9b6612)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b6777;}
L9b661d:;
M32(eax,4)=0x1u;
ecx=(eax+12);
M32(eax,8)=0x1u;
x0=(V){0,0,0,0};
M32(eax,0)=0x378eb48u;
M64(ecx,0)=v_lo64(x0);
M16(ecx,4)=0x101u;
M32(ecx,0)=0x3786b38u;
M32(esi,0)=ecx;
M32(esi,4)=eax;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
eax=(edi+92);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x48u;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x9b6679)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b6777;}
L9b6687:;
M32(eax,4)=0x1u;
esi=(eax+12);
M32(eax,8)=0x1u;
M32(eax,0)=0x378eb34u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,48)=0x0u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,60)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
eax=(esi+12);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);SG(edi);CP(0x9b671f)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x8u;
M32(edi,96)=eax;
eax=M32(ebp,8);
M32(edi,92)=esi;
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
eax=M32(eax,108);
ecx=M32(eax,440);
eax=M32(ecx,536);
eax=M32(eax,908);
M32(edi,4)=eax;
eax=M32(ecx,568);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9b6777:;
ecx=(ebp-0x20u);
CP(0x9b677f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x9b678d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9b678d);
}
u32 f_9b6790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9b6790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b67f5;}
L9b67b4:;
edx=M32(edi,104);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x9b67bd)g_esp=esp;eax=f_969500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,100);
eax=0x4ec4ec4fu;
ecx=M32(edi,108);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x9b67e0)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
L9b67f5:;
esi=M32(edi,96);
ebx=ebx|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b681e;}
L9b67ff:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b681e;}
L9b6808:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9b680e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b681e;}
L9b6817:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9b681e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9b681e:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9b682d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,76);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b686a;}
L9b6837:;
edx=M32(edi,80);
esp-=4;M32(esp,0)=ecx;
CP(0x9b6840)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,76);
esp=esp+0x4u;
eax=M32(edi,84);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x9b6855)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
L9b686a:;
esi=M32(edi,72);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b688f;}
L9b6871:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b688f;}
L9b687a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9b6880)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L9b688f;}
L9b6888:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9b688f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9b688f:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b68d9;}
L9b6896:;
edx=M32(edi,60);
esp-=4;M32(esp,0)=ecx;
CP(0x9b689f)g_esp=esp;eax=f_9bc4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,56);
eax=0xb21642c9u;
ecx=M32(edi,64);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x9b68c4)g_esp=esp;eax=f_9b9ed0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
L9b68d9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_9b68f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L9b68f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x0=MV(ecx,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+32);
MV(ebx,0)=x0;
eax=(edi+4);
x0=v_q(M64(ecx,24));
edx=(ebx+4);
M64(ebx,16)=v_lo64(x0);
ecx=(edi+8);
x0=v_d(M32(eax,0));
esi=(ebx+8);
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x0=v_d(M32(ecx,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edi,0));
x2=v_d(M32(eax,0));
eax=edi;
if((da>db)){ecx=esi;}
{double a=v_f(x0),b=MF(ebx,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
if((da>db)){eax=ebx;}
eax=M32(eax,0);
M32(ebx,0)=eax;
ebx=ebx+0xcu;
M32(edx,0)=x2[0];
eax=(ebx+4);
M32(esi,0)=x1[0];
edx=(edi+12);
edi=(edx+8);
x0=v_d(M32(ebx,0));
ecx=(edx+4);
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
esi=(ebx+8);
x0=v_d(M32(eax,0));
if((da>db)){edx=ebx;}
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(esi,0));
x2=v_d(M32(edx,0));
if((da>db)){ecx=eax;}
eax=M32(ebp,8);
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
x2=S_unpcklps(x2,x1);
if((da>db)){edi=esi;}
x0=v_d(M32(edi,0));
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=x0[0];
ecx=M32(ebp-0x4u,0);
M64(ebx,0)=v_lo64(x2);
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_9b69b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9b69b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a7ccu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
eax=M32(0x42ad350u,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b7069;}
L9b69eb:;
{u32 t=M32(0x42ad35cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa0u);
{u32 t=M32(0x42ad358u,0);esp-=4;M32(esp,0)=t;}
CP(0x9b6a02)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
esi=(edi+32);
x3=MV(edi,8);
ecx=(esi+8);
edx=M32(ebp,8);
x0=v_q(M64(edi,24));
x1=v_d(M32(ecx,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=x3;
edx=M32(edx,4);
x0=S_shufps(x0,x3,170);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8cu,0)=0xff7fffffu;
eax=(edx*2+64);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x34u);
x1=v_d(M32(esi,4));
x0=x3;
x0=S_shufps(x0,x3,85);
if((!(da>db))){eax=ecx;}
ecx=(esi+4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(esi,0));
MV(ebp-0x3cu,0)=x3;
x2=v_d(M32(eax,0));
eax=(ebp-0x38u);
if((!(da>db))){eax=ecx;}
ecx=(esi+16);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x3cu);
x3=v_d(M32(0x3990b94u,0));
if((!(da>db))){eax=esi;}
M32(ebp-0x40u,0)=x5[0];
x0=v_d(M32(eax,0));
eax=(ebp-0x2cu);
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x38u,0)=x5[0];
if((!(da>db))){eax=ecx;}
x2=v_d(edx);
ecx=M32(ebp,8);
x2=S_cvtdq2ps(x2,x2);
edx=M32(edi,60);
esp-=4;M32(esp,0)=ecx;
x6=v_d(M32(eax,0));
eax=(u32)(i32)(i16)M16(ecx,0);
M32(ebp-0x44u,0)=x6[0];
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx,2);
x1=S_cvtdq2ps(x1,x1);
ecx=M32(edi,56);
x4=v_d(eax);
x1=S_mulss(x1,x3);
x4=S_cvtdq2ps(x4,x4);
x0=x1;
x1=S_addss(x1,x3);
x0=S_subss(x0,x2);
x4=S_mulss(x4,x3);
x1=S_addss(x1,x2);
M32(ebp-0x90u,0)=x0[0];
x0=x4;
x4=S_addss(x4,x3);
x0=S_subss(x0,x2);
M32(ebp-0x84u,0)=x1[0];
x1=v_d(M32(0x3990e64u,0));
x4=S_addss(x4,x2);
M32(ebp-0x88u,0)=x0[0];
x0=MV(ebp-0x90u,0);
x1=S_unpcklps(x1,x4);
MV(ebp-0x68u,0)=x0;
M64(ebp-0x58u,0)=v_lo64(x1);
M32(ebp-0x64u,0)=x5[0];
M32(ebp-0x58u,0)=x6[0];
CP(0x9b6b44)g_esp=esp;eax=f_9bc4c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x68u,0);
ecx=(ebp-0x2cu);
eax=M32(edi,56);
x7=v_d(M32(ebp-0x40u,0));
esp=esp+0x4u;
x5=v_d(M32(ebp-0x44u,0));
MV(ebp-0x3cu,0)=x0;
M32(edi,60)=eax;
eax=(ebp-0x48u);
x0=v_q(M64(ebp-0x58u,0));
x2=v_d(M32(ebp-0x30u,0));
x3=v_d(M32(ebp-0x34u,0));
x6=v_d(M32(ebp-0x3cu,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=x7;
x0=S_addss(x0,v_d(M32(0x3990d58u,0)));
x4=v_d(M32(ebp-0x28u,0));
M32(ebp-0x18u,0)=x4[0];
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x24u,0)=x3[0];
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
x5=v_d(M32(ebp-0x38u,0));
M32(ebp-0x48u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0x14u,0)=x6[0];
x1=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x2cu,0)=x1[0];
L9b6bc5:;
{double a=v_f(x6),b=MF(ebp-0x5cu,0);da=a;db=b;}
if((da>=db)){goto L9b6cab;}
L9b6bcf:;
{double a=v_f(x5),b=MF(ebp-0x44u,0);da=a;db=b;}
if((da>=db)){goto L9b6cab;}
L9b6bd9:;
{double a=v_f(x3),b=MF(ebp-0x54u,0);da=a;db=b;}
if((da>=db)){goto L9b6cab;}
L9b6be3:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L9b6cab;}
L9b6bec:;
x0=v_d(M32(ebp-0x68u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L9b6cab;}
L9b6bfa:;
x0=v_d(M32(ebp-0x60u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L9b6cab;}
L9b6c08:;
x0=S_maxss(x0,x3);
eax=(eax&0xffffff00u)|(u8)(0x1u);
x3=v_d(M32(ebp-0x54u,0));
x3=S_minss(x3,x0);
x0=x7;
x0=S_maxss(x0,x5);
x5=v_d(M32(ebp-0x44u,0));
M32(ebp-0x24u,0)=x3[0];
x5=S_minss(x5,x0);
M32(ebp-0x34u,0)=x3[0];
x0=v_d(M32(ebp-0x68u,0));
x0=S_maxss(x0,x6);
x6=v_d(M32(ebp-0x5cu,0));
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0x38u,0)=x5[0];
x6=S_minss(x6,x0);
x0=v_d(M32(ebp-0x60u,0));
x0=S_maxss(x0,x4);
x4=v_d(M32(ebp-0x54u,0));
M32(ebp-0x14u,0)=x6[0];
x4=S_minss(x4,x0);
M32(ebp-0x3cu,0)=x6[0];
x0=x7;
x0=S_maxss(x0,x1);
x1=v_d(M32(ebp-0x44u,0));
M32(ebp-0x18u,0)=x4[0];
M32(ebp-0x28u,0)=x4[0];
x1=S_minss(x1,x0);
x0=v_d(M32(ebp-0x68u,0));
x0=S_maxss(x0,x2);
x2=v_d(M32(ebp-0x5cu,0));
M32(ebp-0x1cu,0)=x1[0];
x2=S_minss(x2,x0);
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x30u,0)=x2[0];
goto L9b6cad;
L9b6cab:;
eax=(eax&0xffffff00u)|(u8)(0);
L9b6cad:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b7030;}
L9b6cb5:;
SG(ebx);CP(0x9b6cba)g_esp=esp;eax=f_19f9ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x50u,0)=0x0u;
eax=(ebp-0x48u);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x19f9c80u;
M32(ebp-0x78u,0)=esi;
M32(ebp-0x74u,0)=eax;
M8(ebp-0x70u,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x9b6ce9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b70d5;}
L9b6cf4:;
ecx=M32(ebp-0x48u,0);
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x378eb20u;
M32(eax,12)=ecx;
M32(eax,16)=esi;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x70u,0)=0x0u;
M8(ebp-0x4u,0)=0xau;
ecx=M32(edi,80);
{u32 a=ecx,b=M32(edi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b6d45;}
L9b6d27:;
M32(ecx,0)=0x0u;
edx=(eax+4);
M32(ecx,4)=0x0u;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
M32(ecx,0)=esi;
M32(ecx,4)=eax;
{u32 t=(edi+80),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L9b6d55;
L9b6d45:;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+76);
CP(0x9b6d52)g_esp=esp;eax=f_9283b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x50u,0);
L9b6d55:;
eax=M32(ebp-0x6cu,0);
x0=v_d(M32(ebp-0x14u,0));
M32(esi,0)=eax;
M32(esi,4)=eax;
M32(esi,8)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(esi,12)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(esi,16)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(esi,20)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(esi,24)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(esi,28)=x0[0];
eax=M32(esi,0);
eax=eax*M32(esi,4);
M32(esi,32)=0x3f800000u;
M32(esi,36)=0x3f800000u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x9b6db6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b70bf;}
L9b6dc1:;
ecx=M32(esi,0);
ecx=ecx*M32(esi,4);
M32(esi,40)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x9b6dd6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(ebp-0x24u,0));
esp=esp+0xcu;
x7=v_d(M32(ebp-0x18u,0));
x0=x6;
x0=S_maxss(x0,v_d(M32(edi,16)));
x4=v_d(M32(ebp-0x1cu,0));
x3=x7;
x1=v_d(M32(ebp-0x14u,0));
x2=x4;
x1=S_maxss(x1,v_d(M32(edi,8)));
x5=v_d(M32(ebp-0x20u,0));
x3=S_minss(x3,x0);
eax=M32(ebp,8);
x0=v_d(M32(ebp-0x10u,0));
x0=S_maxss(x0,v_d(M32(edi,12)));
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
M32(ebp-0x88u,0)=x3[0];
x3=x7;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0xb8u);
x2=S_minss(x2,x0);
x0=x5;
x0=S_minss(x0,x1);
x1=v_d(M32(ebp-0x14u,0));
x1=S_maxss(x1,v_d(M32(edi,20)));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
M32(ebp-0x8cu,0)=x2[0];
x2=x4;
M32(ebp-0x90u,0)=x0[0];
x0=x6;
x0=S_maxss(x0,v_d(M32(edi,28)));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
x3=S_minss(x3,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_maxss(x0,v_d(M32(edi,24)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x7cu,0)=x3[0];
x3=x7;
x2=S_minss(x2,x0);
x0=x5;
x0=S_minss(x0,x1);
x1=v_d(M32(ebp-0x14u,0));
x1=S_maxss(x1,v_d(M32(edi,32)));
M32(ebp-0x80u,0)=x2[0];
x2=x4;
M32(ebp-0x84u,0)=x0[0];
x0=x6;
x0=S_maxss(x0,v_d(M32(edi,40)));
x6=S_maxss(x6,v_d(M32(edi,52)));
x3=S_minss(x3,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_maxss(x0,v_d(M32(edi,36)));
x7=S_minss(x7,x6);
M32(ebp-0xb0u,0)=x3[0];
x2=S_minss(x2,x0);
x0=x5;
x0=S_minss(x0,x1);
M32(ebp-0xa4u,0)=x7[0];
M32(ebp-0xb4u,0)=x2[0];
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_maxss(x0,v_d(M32(edi,48)));
x4=S_minss(x4,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_maxss(x0,v_d(M32(edi,44)));
M32(ebp-0xa8u,0)=x4[0];
x5=S_minss(x5,x0);
M32(ebp-0xacu,0)=x5[0];
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x9b6f2b)g_esp=esp;eax=f_9b70f0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x6=v_d(M32(ebp-0x3cu,0));
x0=(V){0,0,0,0};
x5=v_d(M32(ebp-0x38u,0));
x6=S_addss(x6,x0);
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x30u,0));
x3=S_addss(x3,x0);
x1=v_d(M32(ebp-0x2cu,0));
x2=S_addss(x2,x0);
x4=v_d(M32(ebp-0x28u,0));
x5=S_addss(x5,v_d(M32(0x3990d58u,0)));
x1=S_addss(x1,v_d(M32(0x3990d58u,0)));
x4=S_addss(x4,x0);
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x4cu,0);
x7=v_d(M32(ebp-0x40u,0));
M32(ebp-0x14u,0)=x6[0];
M32(ebp-0x3cu,0)=x6[0];
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0x38u,0)=x5[0];
M32(ebp-0x24u,0)=x3[0];
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x18u,0)=x4[0];
M32(ebp-0x28u,0)=x4[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b6bc5;}
L9b6fbc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b6bc5;}
L9b6fca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9b6fd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
x1=v_d(M32(ebp-0x1cu,0));
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x18u,0));
x5=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x14u,0));
x7=v_d(M32(ebp-0x40u,0));
if(!((i32)fr==0)){goto L9b6bc5;}
L9b7001:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9b7008)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(ebp-0x1cu,0));
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x18u,0));
x5=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x14u,0));
x7=v_d(M32(ebp-0x40u,0));
goto L9b6bc5;
L9b7030:;
M32(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9b7054)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9b7069:;
esp-=4;M32(esp,0)=0x42ad350u;
CP(0x9b7073)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42ad350u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b69eb;}
L9b7083:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x378eb58u;
esp-=4;M32(esp,0)=0x3778b64u;
M32(ebp-0x4u,0)=0x0u;
CP(0x9b709b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42ad350u;
M32(0x42ad358u,0)=eax;
M32(0x42ad35cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x9b70b7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L9b69eb;
L9b70bf:;
ecx=(ebp-0x78u);
CP(0x9b70c7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x9b70d5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L9b70d5:;
ecx=(ebp-0x5cu);
CP(0x9b70dd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x9b70eb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9b70eb);
}
u32 f_9b70f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9b70f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a837u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x14u);
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc4u);
CP(0x9b712d)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42ad360u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9b77c0;}
L9b714d:;
{u32 t=M32(0x42ad36cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x80u);
{u32 t=M32(0x42ad368u,0);esp-=4;M32(esp,0)=t;}
CP(0x9b7161)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0xc4u);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x9b7177)g_esp=esp;eax=f_1821df0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9b718c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=0;
M32(ebp-0x58u,0)=0x0u;
esp=esp+0x10u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=esi;
M8(ebp-0x4u,0)=0x7u;
eax=0;
edx=M32(ebp-0xc0u,0);
ecx=M32(ebp-0xc4u,0);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x94u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7200;}
L9b71e9:;
esi=M32(ebp-0xb4u,0);

L9b71f0:;
{u32 a=M32(ecx+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b71fa;}
L9b71f5:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b71f0;}
L9b71fa:;
M32(ebp-0x14u,0)=eax;

L9b7200:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
L9b7202:;
if((fa==fb)){goto L9b7409;}
L9b7208:;
esi=M32(ecx+eax*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7220;}
L9b720f:;
esi=M32(esi,388);
eax=(esi-0x70u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
goto L9b7222;
L9b7220:;
esi=0;
L9b7222:;
edx=esi;
M32(ebp,20)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x28u,0)=esi;
CP(0x9b7232)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x9b7244)g_esp=esp;eax=f_9b7d20(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
edi=M32(ebp-0x5cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7270;}
L9b724f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b7270;}
L9b7259:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x9b725f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b7270;}
L9b7269:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x9b7270)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9b7270:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b72d2;}
L9b7274:;
{u8 a=M8(esi,204),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b72d2;}
L9b727d:;
esi=M32(esi,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b72d2;}
L9b7284:;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b72d2;}
L9b728d:;

L9b7290:;
eax=M32(esi,0);
M32(ebp-0x90u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b72cb;}
L9b729c:;
eax=M32(eax,12);
M32(ebp-0x8cu,0)=eax;
CP(0x9b72aa)g_esp=esp;eax=f_1364da0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8cu,0);
edx=M16(ecx,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9b7313;}
L9b72cb:;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7290;}
L9b72d2:;
edx=0;
L9b72d4:;
ecx=M32(ebp-0x28u,0);
{u8 a=M8(ecx,204),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9b73a9;}
L9b72e4:;
eax=M32(ecx,196);
{u8 a=M8(eax,563),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b73a9;}
L9b72f7:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7394;}
L9b7303:;
M32(esi,0)=ecx;
esi=esi+0x4u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x54u,0)=esi;
goto L9b73d5;
L9b7313:;
edx=M32(ebp-0x90u,0);
{u8 a=M8(edx,152),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b72d4;}
L9b7322:;
ecx=M32(ebp-0x28u,0);
{u8 a=M8(ecx,204),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9b736a;}
L9b732e:;
eax=M32(ecx,196);
{u8 a=M8(eax,563),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b736a;}
L9b733d:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7355;}
L9b7345:;
M32(esi,0)=ecx;
esi=esi+0x4u;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x3cu,0)=esi;
goto L9b73d5;
L9b7355:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x40u);
CP(0x9b7362)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=eax;
goto L9b73d5;
L9b736a:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b737f;}
L9b7372:;
M32(esi,0)=ecx;
esi=esi+0x4u;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x30u,0)=esi;
goto L9b73d5;
L9b737f:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x34u);
CP(0x9b738c)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=eax;
goto L9b73d5;
L9b7394:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x58u);
CP(0x9b73a1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=eax;
goto L9b73d5;
L9b73a9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b73d5;}
L9b73ad:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b73c2;}
L9b73b5:;
M32(esi,0)=ecx;
esi=esi+0x4u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x48u,0)=esi;
goto L9b73d5;
L9b73c2:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
CP(0x9b73cf)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x48u,0);
M32(ebp-0x1cu,0)=eax;
L9b73d5:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xc4u,0);
edx=M32(ebp-0x94u,0);
esi=M32(ebp-0xb4u,0);

L9b73f0:;
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9b7202;}
L9b73ff:;
{u32 a=M32(ecx+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b73f0;}
L9b7404:;
goto L9b7200;
L9b7409:;
ecx=M32(edi,60);
eax=0xb21642c9u;
ecx=ecx-M32(edi,56);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=M32(ebp-0x24u,0);
edi=edi-M32(ebp-0x34u,0);
edx=edx+ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx-M32(ebp-0x40u,0);
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x58u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-M32(ebp-0x4cu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx+edi;
ecx=ecx+edx;
ecx=ecx+eax;
eax=0xb21642c9u;
ecx=ecx+esi;
esi=M32(ebp-0x10u,0);
M32(ebp,20)=ecx;
ecx=M32(esi,64);
ecx=ecx-M32(esi,56);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(ebp,20);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9b748a;}
L9b7475:;
{u32 a=ecx,b=0x1642c85u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7810;}
L9b7481:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+56);
CP(0x9b748a)g_esp=esp;eax=f_9b9c10(ecx,0);esp+=8;
L9b748a:;
edi=M32(ebp,12);
eax=esi;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7641;}
L9b7499:;
edx=M32(ebp,24);
x0=v_d(M32(edx,12));
ecx=(edx+12);
x3=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L9b7641;}
L9b74b1:;
x4=v_d(M32(edx,4));
x1=v_d(M32(edx,16));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L9b7641;}
L9b74c4:;
x5=v_d(M32(edx,8));
x2=v_d(M32(edx,20));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L9b7641;}
L9b74d7:;
x0=S_subss(x0,x3);
x1=S_subss(x1,x4);
x2=S_subss(x2,x5);
esi=(ebp-0x64u);
eax=(ebp-0x60u);
M32(ebp-0x64u,0)=x0[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x60u,0)=x1[0];
M32(ebp-0x5cu,0)=x2[0];
if((!(da>db))){eax=esi;}
esi=(ebp-0x5cu);
x0=v_d(M32(eax,0));
eax=(ebp+20);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp,20)=x0[0];
if((da>db)){eax=esi;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(0x39905bcu,0);da=a;db=b;}
if((!(da>db))){goto L9b7641;}
L9b7524:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xacu);
CP(0x9b7530)g_esp=esp;eax=f_a00c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x9cu,0);
esp=esp+0x4u;
eax=M32(ebp-0xa0u,0);
ecx=ecx+0x2u;
esi=M32(ebp-0x98u,0);
eax=eax+0x2u;
edx=M32(ebp-0xa4u,0);
esi=esi+0x2u;
M32(ebp-0x7cu,0)=eax;
edx=edx+0xfffffffeu;
eax=M32(ebp-0xacu,0);
M32(ebp-0x78u,0)=ecx;
eax=eax+0xfffffffeu;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+0xfffffffeu;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=ecx;
eax=(ebp-0xacu);
x0=v_q(M64(ebp-0x64u,0));
M64(ebp-0x70u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x7cu,0));
M32(ebp-0x5cu,0)=esi;
esi=M32(ebp-0x10u,0);
M64(ebp-0x64u,0)=v_lo64(x0);
M32(ebp-0x68u,0)=edx;
x0=MV(ebp-0x70u,0);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
MV(ebp-0xacu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(ebp-0x60u,0));
eax=(ebp-0x88u);
M64(ebp-0x9cu,0)=v_lo64(x0);
ecx=M32(ecx,340);
esp-=4;M32(esp,0)=eax;
CP(0x9b75c9)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
{u32 a=M32(ebp-0x78u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7615;}
L9b75d3:;
eax=M32(esi,60);
ecx=(esi+92);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x88u);
M32(ebp,20)=0x9b93e0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xacu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b760c;}
L9b75f9:;
edx=eax;
CP(0x9b7600)g_esp=esp;eax=f_9b9f40(0,edx);esp+=4;
esp=esp+0x14u;
{u32 t=(esi+60),b=0xb8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L9b7615;
L9b760c:;
esp-=4;M32(esp,0)=eax;
ecx=(esi+56);
CP(0x9b7615)g_esp=esp;eax=f_9ba0a0(ecx,0);esp+=28;edx=RG(edx);
L9b7615:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x74u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7641;}
L9b7620:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b7641;}
L9b762a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9b7630)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b7641;}
L9b763a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9b7641)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L9b7641:;
esi=M32(ebp,16);
eax=(ebp-0x58u);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x9b7654)g_esp=esp;eax=f_9b7820(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x9b7664)g_esp=esp;eax=f_9b7820(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x9b7674)g_esp=esp;eax=f_9b7820(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x9b7684)g_esp=esp;eax=f_9b7820(ecx,0);esp+=20;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x34u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b76c0;}
L9b7691:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b76b3;}
L9b76a2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7815;}
L9b76b3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x9b76bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b76c0:;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b76fa;}
L9b76cb:;
eax=M32(ebp-0x38u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b76ed;}
L9b76dc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7815;}
L9b76ed:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x9b76f7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b76fa:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7734;}
L9b7705:;
eax=M32(ebp-0x44u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b7727;}
L9b7716:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7815;}
L9b7727:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x9b7731)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b7734:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b776e;}
L9b773f:;
eax=M32(ebp-0x50u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b7761;}
L9b7750:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7815;}
L9b7761:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x9b776b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b776e:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b77b0;}
L9b777f:;
eax=M32(ebp-0xbcu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b77a0;}
L9b7793:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7815;}
L9b77a0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x9b77ad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b77b0:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L9b77c0:;
esp-=4;M32(esp,0)=0x42ad360u;
CP(0x9b77ca)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42ad360u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b714d;}
L9b77da:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x378ebc0u;
esp-=4;M32(esp,0)=0x3778b64u;
M8(ebp-0x4u,0)=0x1u;
CP(0x9b77ef)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42ad360u;
M32(0x42ad368u,0)=eax;
M32(0x42ad36cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
CP(0x9b7808)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L9b714d;
L9b7810:;
CP(0x9b7815)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9b7815);
L9b7815:;
SG(ebx);SG(edi);CP(0x9b781a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9b781a);
}
u32 f_9b7820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9b7820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a85du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7c5b;}
L9b7856:;

L9b7860:;
eax=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
esi=M32(eax,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x9b787b)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398f97cu,0));
edi=(esi+168);
esi=M32(ebp-0x14u,0);
eax=0x29642e0u;
M32(ebp-0x10u,0)=edi;
edx=M32(esi,196);
edx=edx+0x1e8u;
x0=v_d(M32(edx,8));
ecx=(edx+8);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(edx,4));
if((da>db)){eax=ecx;}
ecx=(edx+4);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
M32(ebp-0x30u,0)=x2[0];
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
ecx=esi;
x1=v_d(M32(eax,0));
eax=0x29642d8u;
M32(ebp-0x34u,0)=x1[0];
if((da>db)){eax=edx;}
x0=v_d(M32(eax,0));
M32(ebp-0x38u,0)=x0[0];
CP(0x9b78f2)g_esp=esp;eax=f_1364d30(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,92);
M32(ebp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b79a3;}
L9b7900:;
edi=(eax+128);
edx=edi;
ecx=(ebp-0x50u);
CP(0x9b7910)g_esp=esp;eax=f_9b5a40(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x9b7920)g_esp=esp;eax=f_9b5930(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x3cu,0);
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b796b;}
L9b7932:;
edx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b7951;}
L9b7940:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7c6e;}
L9b7951:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9b795e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,19));
L9b796b:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,16);
M8(ebp-0x18u,0)=(u8)eax;
if((ca<cb)){goto L9b7979;}
L9b7977:;
edi=M32(edi,0);
L9b7979:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7995;}
L9b7984:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b7984;}
L9b7995:;
edi=M32(ebp-0x10u,0);
esi=esi|0x80000000u;
goto L9b7a35;
L9b79a3:;
eax=M32(esi,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x9b79ba)g_esp=esp;eax=f_9b5840(ecx,edx);esp+=12;ecx=RG(ecx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x54u,0));
esi=0x811c9dc5u;
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x50u,0);
M8(ebp,19)=(u8)eax;
M8(ebp-0x18u,0)=(u8)eax;
eax=(ebp-0x50u);
if((ca>=cb)){eax=edx;}
ecx=0;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9b79f5;}
L9b79dc:;
edi=eax;

L9b79e0:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b79e0;}
L9b79f2:;
edi=M32(ebp-0x10u,0);
L9b79f5:;
eax=M32(ebp-0x3cu,0);
esi=esi&0x7fffffffu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b7a35;}
L9b7a03:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b7a1e;}
L9b7a0d:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7c6e;}
L9b7a1e:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x9b7a2b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L9b7a35:;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,19));
M8(ebp-0x2cu,0)=(u8)eax;
M32(ebp-0x28u,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,244);CP(0x9b7a49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(0x3d151e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7a8e;}
L9b7a52:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7a8e;}
L9b7a57:;
M8(ebp,19)=0x1u;
L9b7a5b:;
eax=(ebp+19);
M32(ebp-0x20u,0)=0x9b8b00u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+56);
esp-=4;M32(esp,0)=eax;
CP(0x9b7a89)g_esp=esp;eax=f_9b7ca0(ecx,0);esp+=40;edx=RG(edx);
goto L9b7c49;
L9b7a8e:;
M8(ebp,19)=0x0u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b7c49;}
L9b7a9b:;
switch(eax){case 0:goto L9b7aa2;case 1:goto L9b7a5b;case 2:goto L9b7ad5;case 3:goto L9b7a5b;case 4:goto L9b7b08;case 5:goto L9b7b3b;case 6:goto L9b7c49;case 7:case 8:goto L9b7b6e;default:BADJMP(0x9b7a9b,eax);}
L9b7aa2:;
eax=(ebp+19);
M32(ebp-0x20u,0)=0x9b8b70u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+56);
esp-=4;M32(esp,0)=eax;
CP(0x9b7ad0)g_esp=esp;eax=f_9b7ca0(ecx,0);esp+=40;edx=RG(edx);
goto L9b7c49;
L9b7ad5:;
eax=(ebp+19);
M32(ebp-0x20u,0)=0x9b8c30u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+56);
esp-=4;M32(esp,0)=eax;
CP(0x9b7b03)g_esp=esp;eax=f_9b7ca0(ecx,0);esp+=40;edx=RG(edx);
goto L9b7c49;
L9b7b08:;
eax=(ebp+19);
M32(ebp-0x20u,0)=0x9b8d10u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+56);
esp-=4;M32(esp,0)=eax;
CP(0x9b7b36)g_esp=esp;eax=f_9b7ca0(ecx,0);esp+=40;edx=RG(edx);
goto L9b7c49;
L9b7b3b:;
eax=(ebp+19);
M32(ebp-0x20u,0)=0x9b8e10u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+56);
esp-=4;M32(esp,0)=eax;
CP(0x9b7b69)g_esp=esp;eax=f_9b7ca0(ecx,0);esp+=40;edx=RG(edx);
goto L9b7c49;
L9b7b6e:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,196);
edi=M32(eax,384);
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x9b7b86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7bed;}
L9b7b8a:;
ecx=M32(ebx,60);
M32(ebp,16)=0x9b8b00u;
{u32 a=ecx,b=M32(ebx,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7bc5;}
L9b7b99:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x9b8b00u;
CP(0x9b7bb9)g_esp=esp;eax=f_9b6370(ecx,0);esp+=40;edx=RG(edx);
{u32 t=(ebx+60),b=0xb8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L9b7c49;
L9b7bc5:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+56);
CP(0x9b7beb)g_esp=esp;eax=f_9ba3c0(ecx,0);esp+=40;edx=RG(edx);
goto L9b7c49;
L9b7bed:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x9b7bf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7c49;}
L9b7bfa:;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+40);
if((fa==fb)){goto L9b7c49;}
L9b7c03:;
ecx=M32(ebx,60);
edx=(ebp+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x28u);
M32(ebp,16)=0x9b8f20u;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x2cu);
edi=edi+0x2cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=M32(ebx,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7c40;}
L9b7c2d:;
edx=ecx;
CP(0x9b7c34)g_esp=esp;eax=f_9ba560(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
{u32 t=(ebx+60),b=0xb8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L9b7c49;
L9b7c40:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+56);
CP(0x9b7c49)g_esp=esp;eax=f_9ba730(ecx,0);esp+=40;edx=RG(edx);
L9b7c49:;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+0x4u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7860;}
L9b7c5b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L9b7c6e:;
SG(ebx);SG(edi);CP(0x9b7c73)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9b7c73);
}
u32 f_9b7ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L9b7ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7ced;}
L9b7cae:;
eax=M32(ebp,40);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,36);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,32);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x9b7cdc)g_esp=esp;eax=f_9b6370(ecx,0);esp+=40;edx=RG(edx);
eax=M32(esi,4);
ecx=(eax+184);
M32(esi,4)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L9b7ced:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x9b7d10)g_esp=esp;eax=f_9ba220(ecx,0);esp+=44;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_9b7d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9b7d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a890u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xf8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,12);
M32(ebp-0x20u,0)=ecx;
ecx=esi;
M32(ebp-0x10u,0)=0x0u;
CP(0x9b7d56)g_esp=esp;eax=f_969ba0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b821a;}
L9b7d5e:;
esi=M32(eax,24);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b821a;}
L9b7d6d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;

L9b7d70:;
eax=M32(esi,20);
edi=0;
ebx=0;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7dad;}
L9b7d81:;
edx=M32(eax,4);
edi=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7da7;}
L9b7d8b:;

L9b7d90:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7ef1;}
L9b7da1:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9b7d90;}
L9b7da7:;
edi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x14u,0);
L9b7dad:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b81a6;}
L9b7dbc:;
ecx=edi;
CP(0x9b7dc3)g_esp=esp;eax=f_9bff50(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9b81a6;}
L9b7dcb:;
ecx=(ebp-0xd4u);
CP(0x9b7dd6)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=(ebp-0x104u);
CP(0x9b7de1)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=(ebp-0x104u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
CP(0x9b7df6)g_esp=esp;eax=f_9bf7b0(ecx,0);esp+=12;
x4=v_d(M32(ebp-0xb0u,0));
x7=(V){0,0,0,0};
x6=v_d(M32(0x398f8ccu,0));
x0=x4;
x5=v_d(M32(0x398fe44u,0));
x0=S_mulss(x0,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L9b7e21;}
L9b7e1d:;
x0=S_subss(x0,x5);
L9b7e21:;
x3=v_d(M32(ebp-0xa8u,0));
ecx=S_tt(v_f(x0));
x0=x3;
x0=S_mulss(x0,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L9b7e3d;}
L9b7e39:;
x0=S_subss(x0,x5);
L9b7e3d:;
{u8 a=M8(0x3cf8da8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=S_tt(v_f(x0));
ecx=(u16)ecx;
M32(ebp-0x1cu,0)=ecx;
eax=(u16)eax;
M32(ebp,12)=eax;
if((fa==fb)){goto L9b801f;}
L9b7e5a:;
x1=v_d(M32(ebp-0xe0u,0));
x0=x1;
x0=S_mulss(x0,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L9b7e72;}
L9b7e6e:;
x0=S_subss(x0,x5);
L9b7e72:;
x2=v_d(M32(ebp-0xd8u,0));
ecx=S_tt(v_f(x0));
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp-0x28u,0)=ecx;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L9b7e91;}
L9b7e8d:;
x0=S_subss(x0,x5);
L9b7e91:;
eax=S_tt(v_f(x0));
ecx=(edi+268);
eax=(u16)eax;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x9b7eaa)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
{u32 t=(ebp-0x10u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7f02;}
L9b7eb8:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
ecx=(u16)eax;
eax=M32(ebp-0x1cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)eax;
ecx=ecx|eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7eeb;}
L9b7ed5:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
ecx=(u16)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)edx;
ecx=ecx|eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b7f02;}
L9b7eeb:;
M8(ebp,15)=0x1u;
goto L9b7f06;
L9b7ef1:;
edi=M32(esi,16);
ebx=M32(esi,20);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=ebx;
goto L9b7dad;
L9b7f02:;
M8(ebp,15)=0x0u;
L9b7f06:;
{u32 t=(ebp-0x10u),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b7f51;}
L9b7f11:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b7f51;}
L9b7f1b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x9b7f1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x30u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b7f31;}
L9b7f2c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x9b7f31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9b7f31:;
x4=v_d(M32(ebp-0xb0u,0));
x3=v_d(M32(ebp-0xa8u,0));
x2=v_d(M32(ebp-0xd8u,0));
x1=v_d(M32(ebp-0xe0u,0));
L9b7f51:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b81a6;}
L9b7f5b:;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,144));
edi=edi+0xf4u;
x0=v_d(M32(ebp-0xacu,0));
M8(ebp-0x57u,0)=(u8)eax;
eax=(ebp-0x54u);
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ebp-0xdcu,0));
M8(ebp-0x58u,0)=0x1u;
M32(ebp-0x70u,0)=x4[0];
M32(ebp-0x68u,0)=x3[0];
M32(ebp-0x64u,0)=x1[0];
M32(ebp-0x60u,0)=x0[0];
M32(ebp-0x5cu,0)=x2[0];
M8(ebp-0x56u,0)=0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7fd9;}
L9b7fc4:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,16);
if((ca<cb)){goto L9b7fcf;}
L9b7fcd:;
edi=M32(edi,0);
L9b7fcf:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x54u);
CP(0x9b7fd9)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L9b7fd9:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+100);
CP(0x9b7fe8)g_esp=esp;eax=f_967f50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b81a6;}
L9b7ff8:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b8016;}
L9b8005:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b822b;}
L9b8016:;
M8(ebp-0x4u,0)=0x2u;
goto L9b819d;
L9b801f:;
eax=(ebp-0x3cu);
ecx=(edi+268);
esp-=4;M32(esp,0)=eax;
CP(0x9b802e)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x3cu,0);
edx=edx|0x2u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b805a;}
L9b803e:;
eax=M32(ebp,12);
ecx=(u16)eax;
eax=M32(ebp-0x1cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)eax;
ecx=ecx|eax;
M8(ebp,15)=0x1u;
eax=M32(ebp,8);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b805e;}
L9b805a:;
M8(ebp,15)=0x0u;
L9b805e:;
ecx=M32(ebp-0x38u,0);
edx=edx&0xfffffffdu;
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b809b;}
L9b806b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b809b;}
L9b8075:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x9b8079)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x38u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b808b;}
L9b8086:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x9b808b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9b808b:;
x4=v_d(M32(ebp-0xb0u,0));
x3=v_d(M32(ebp-0xa8u,0));
L9b809b:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b81a6;}
L9b80a5:;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
x0=v_d(M32(ebp-0xacu,0));
eax=(eax&0xffffff00u)|(u8)(M8(edi,144));
edi=edi+0xf4u;
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(ebp-0xe0u,0));
M32(ebp-0x98u,0)=x0[0];
x0=v_d(M32(ebp-0xdcu,0));
M8(ebp-0x8bu,0)=(u8)eax;
eax=(ebp-0x88u);
M32(ebp-0x94u,0)=x0[0];
x0=v_d(M32(ebp-0xd8u,0));
M8(ebp-0x8cu,0)=0x1u;
M32(ebp-0xa4u,0)=x4[0];
M32(ebp-0x9cu,0)=x3[0];
M32(ebp-0x90u,0)=x0[0];
M8(ebp-0x8au,0)=0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b815a;}
L9b8142:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,16);
if((ca<cb)){goto L9b814d;}
L9b814b:;
edi=M32(edi,0);
L9b814d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x88u);
CP(0x9b815a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L9b815a:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+100);
CP(0x9b816c)g_esp=esp;eax=f_967f50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b81a6;}
L9b8178:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9b8199;}
L9b8188:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9b822b;}
L9b8199:;
M8(ebp-0x4u,0)=0x4u;
L9b819d:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x9b81a3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9b81a6:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9b81d2;}
L9b81b1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b81d2;}
L9b81bb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x9b81c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9b81d2;}
L9b81cb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x9b81d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9b81d2:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b81f8;}
L9b81db:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b81f4;}
L9b81e4:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b81f4;}
L9b81e9:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b81e4;}
L9b81f4:;
esi=eax;
goto L9b820e;
L9b81f8:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9b820e;}
L9b8202:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b8202;}
L9b820e:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9b7d70;}
L9b8218:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L9b821a:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L9b822b:;
SG(ebx);SG(edi);CP(0x9b8230)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9b8230);
}
