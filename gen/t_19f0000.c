#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_701950(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718840(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7ece90(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8022a0(u32,u32);
u32 f_852360(u32,u32);
u32 f_8733d0(u32,u32);
u32 f_873460(u32,u32);
u32 f_8734a0(u32,u32);
u32 f_8792c0(u32,u32);
u32 f_f992b0(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19f0190(u32,u32);
u32 f_19f0270(u32,u32);
u32 f_19f02d0(u32,u32);
u32 f_19f04a0(u32,u32);
u32 f_19f0700(u32,u32);
u32 f_19f0760(u32,u32);
u32 f_19f0860(u32,u32);
u32 f_19f0960(u32,u32);
u32 f_19f0c50(u32,u32);
u32 f_19f0cd0(u32,u32);
u32 f_19f1090(u32,u32);
u32 f_19f11c0(u32,u32);
u32 f_19f1240(u32,u32);
u32 f_19f14e0(u32,u32);
u32 f_19f1a60(u32,u32);
u32 f_19f1c80(u32,u32);
u32 f_19f1d80(u32,u32);
u32 f_19f1e80(u32,u32);
u32 f_19f2450(u32,u32);
u32 f_19f2af0(u32,u32);
u32 f_19f3010(u32,u32);
u32 f_19f3240(u32,u32);
u32 f_19f33d0(u32,u32);
u32 f_19f43d0(u32,u32);
u32 f_19f4450(u32,u32);
u32 f_19f4710(u32,u32);
u32 f_19f5b50(u32,u32);
u32 f_19f5bf0(u32,u32);
u32 f_19f5e60(u32,u32);
u32 f_19f5eb0(u32,u32);
u32 f_19f6020(u32,u32);
u32 f_19f6500(u32,u32);
u32 f_19f6920(u32,u32);
u32 f_19f6b40(u32,u32);
u32 f_19f6c10(u32,u32);
u32 f_19f6d90(u32,u32);
u32 f_19f7340(u32,u32);
u32 f_19f7510(u32,u32);
u32 f_19f7ba0(u32,u32);
u32 f_19f7d80(u32,u32);
u32 f_19f7e00(u32,u32);
u32 f_19f8100(u32,u32);
u32 f_19f8200(u32,u32);
u32 f_19f8620(u32,u32);
u32 f_19f8670(u32,u32);
u32 f_19f8860(u32,u32);
u32 f_19f89b0(u32,u32);
u32 f_19f8ce0(u32,u32);
u32 f_1a02c50(u32,u32);
u32 f_1a02da0(u32,u32);
u32 f_1a02e50(u32,u32);
u32 f_1a02fc0(u32,u32);
u32 f_1a03070(u32,u32);
u32 f_1a03100(u32,u32);
u32 f_1a031f0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_19f0000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19f0000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f00f9;}
L19f000d:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19f00f9;}
L19f0017:;
eax=M32(ebp,16);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,12);
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f0031;}
L19f0026:;
eax=M32(eax,0);
eax=eax+0x10u;
ebx=M32(eax,0);
ebx=ebx+eax;
goto L19f004f;
L19f0031:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f0040;}
L19f0036:;
eax=M32(eax,0);
eax=eax+ebx;
ebx=M32(eax,0);
ebx=ebx+eax;
goto L19f004f;
L19f0040:;
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
ebx=M32(eax+ebx*4,1496);
L19f004f:;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f00b0;}
L19f0054:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
edi=0x1u;
eax=M32(ecx,1444);
ecx=ecx+0x5a4u;
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,28)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
esp-=4;M32(esp,0)=esi;
edx=(eax+12);
eax=M32(edx,0);
esi=(ebx+24);
eax=eax^edx;
edx=M32(ebp,28);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
esi=M32(esp,0);esp+=4;
L19f0090:;
eax=M32(edi,28);
ecx=eax;
ecx=ecx&0xfu;
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f00a2;}
L19f009d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f00b5;}
L19f00a2:;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f00b0;}
L19f00a9:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19f0090;
L19f00b0:;
edi=0x29b20e0u;
L19f00b5:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f00cd;}
L19f00bb:;
x0=MV(edi,0);
ecx=M32(ebp,12);
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19f00cd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f00e6;}
L19f00d1:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,12)=0x6u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19f00e6:;
ecx=M32(ebp,12);
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,12)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19f00f9:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f0100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa<(i32)fb)){goto L19f016a;}
L19f010a:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19f016a;}
L19f0110:;
esi=M32(ebp,16);
{u32 a=M32(esi,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f016a;}
L19f0119:;
edx=M32(ebp,24);
{u32 a=M32(edx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f016a;}
L19f0122:;
esi=M32(esi,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f016a;}
L19f012a:;
eax=M32(esi,16);
ecx=(esi+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f016a;}
L19f0134:;
edx=M32(edx,0);
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0156;}
L19f0142:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0156;}
L19f0148:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x19f0153)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L19f0156:;
eax=M32(ebp,12);
M32(eax,0)=esi;
M32(eax,12)=0x6u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L19f016a:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};double da=0,db=0;
L19f0170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_d(M32(eax,24));
eax=M32(ebp,12);
{double a=v_f(x0),b=MF(eax,24);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_19f0190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f0190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
ebx=M32(edx,4);
eax=ebx;
edi=M32(edx,0);
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f025c;}
L19f01b2:;
edx=M32(ebx-0x4u,0);
ebx=ebx+0xfffffffcu;
eax=M32(edi,0);
ecx=0;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x8u,0)=edx;
M32(ebx,0)=eax;
ebx=ebx-edi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
eax=(ebx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f0213;}
L19f01d8:;
ebx=eax;

L19f01e0:;
edx=(ecx+ecx);
eax=M32(edi+edx*4,8);
ecx=M32(edi+edx*4,4);
x0=v_d(M32(eax,24));
eax=0;
{double a=v_f(x0),b=MF(ecx,24);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
ecx=(eax+1);
ecx=ecx+edx;
eax=M32(edi+ecx*4,0);
M32(edi+esi*4,0)=eax;
esi=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f01e0;}
L19f020a:;
ebx=M32(ebp-0xcu,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
L19f0213:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f0226;}
L19f0217:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f0226;}
L19f021c:;
eax=M32(edi+ebx*4-0x4u,0);
M32(edi+esi*4,0)=eax;
esi=(ebx-0x1u);
L19f0226:;
ecx=(esi-0x1u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f0252;}
L19f022f:;
x1=v_d(M32(edx,24));
L19f0234:;
edx=M32(edi+ecx*4,0);
x0=v_d(M32(edx,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0252;}
L19f0246:;
M32(edi+esi*4,0)=edx;
esi=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19f0234;}
L19f0252:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
M32(edi+esi*4,0)=eax;
esi=M32(esp,0);esp+=4;
L19f025c:;
eax=M32(edx,4);
eax=eax+0xfffffffcu;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(eax,0);
M32(edx,4)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19f0270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f0289;}
L19f027e:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L19f0295;
L19f0289:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x19f0295)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19f0295:;
eax=M32(esi,4);
edx=eax;
ecx=M32(esi,0);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f02bf;}
L19f02a6:;
eax=M32(eax-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=0x19f0170u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x19f02bc)g_esp=esp;eax=f_19f5e60(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
L19f02bf:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_19f02d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f02d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
eax=0;
ecx=M32(ecx,4);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f0324;}
L19f02e4:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
L19f02e8:;
edx=M32(esi+eax*4,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f02fa;}
L19f02ef:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f02e8;}
L19f02f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L19f02fa:;
eax=(eax*4+4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f0323;}
L19f0309:;
ecx=(ebp+8);
M32(ebp,8)=edx;
esp-=4;M32(esp,0)=0x19f0170u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edx=(eax-0x1u);
ecx=esi;
CP(0x19f0320)g_esp=esp;eax=f_19f5e60(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
L19f0323:;
edi=M32(esp,0);esp+=4;
L19f0324:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_19f0390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f0390:;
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
M32(esi,0)=0x38f729cu;
if(((i8)fr==0)){goto L19f03c7;}
L19f03b7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19f03c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f03c7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19f03e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f03e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d151a8u;
esp-=4;M32(esp,0)=0x38f7248u;
SG(edi);CP(0x19f03f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f0400:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d15180u;
esp-=4;M32(esp,0)=0x38f7204u;
SG(edi);CP(0x19f0418)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f0420:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0a9cu;
esp-=4;M32(esp,0)=0x38f7228u;
SG(edi);CP(0x19f0438)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f0440:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0a54u;
esp-=4;M32(esp,0)=0x38f71a8u;
SG(edi);CP(0x19f0458)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f0460:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0ad0u;
esp-=4;M32(esp,0)=0x38f71dcu;
SG(edi);CP(0x19f0478)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19f0480:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d15138u;
esp-=4;M32(esp,0)=0x38f7278u;
SG(edi);CP(0x19f0498)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f04a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 df=0;
L19f04a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x3778a64u;
ecx=(esi+280);
x0=v_d(M32(0x3cec2e0u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x0);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
M32(esi,4)=x0[0];
eax=M32(0x3cec2e4u,0);
M32(esi,8)=eax;
M8(esi,12)=0x1u;
M32(esi,272)=0xffffu;
M8(esi,276)=0x0u;
SG(ebx);CP(0x19f04f7)g_esp=esp;eax=f_8792c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=(esi+16);
M32(esi,312)=0x3f800000u;
eax=0x3f800000u;
ecx=0x40u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f0520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f0520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=(edx&0xffffff00u)|(u8)(0);
esi=ecx;
M8(ebp-0x1u,0)=(u8)edx;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,31));
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)ebx)<<8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)&0x3fu)<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x2u);
{u8 a=(u8)eax,b=0x3cu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f0628;}
L19f0547:;
ecx=M32(ebp,12);
eax=(u8)eax;
M32(ebp-0x8u,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(ecx,0);
edx=M32(ecx,100);
ecx=M32(ecx,104);
ecx=ecx-edx;
M32(ebp-0xcu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f059a;}
L19f0575:;
eax=(ecx+ecx*2);
ecx=M32(ebp-0xcu,0);
eax=(ecx+eax*8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19f0586)g_esp=esp;eax=f_19f1d80(ecx,0);esp+=8;edx=RG(edx);x0=g_x0;
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19f06f1;}
L19f0597:;
ecx=M32(ebp-0x8u,0);
L19f059a:;
{u32 a=M32(0x3d1519cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+ecx*2);
ecx=M32(ebp-0xcu,0);
edx=0x3d15188u;
edi=M32(ecx+eax*8,20);
eax=(ecx+eax*8);
ecx=M32(eax,16);
if((ca>=cb)){edx=M32(0x3d15188u,0);}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
ecx=eax;
M32(ebp-0x10u,0)=edi;
edi=M32(ebp,16);
M32(ebp-0xcu,0)=eax;
if((ca<cb)){goto L19f05d2;}
L19f05d0:;
ecx=M32(eax,0);
L19f05d2:;
{u32 t=M32(0x3d15198u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x8u,0);
CP(0x19f05e1)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
{u8 a=M8(0x3d151e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,19)=(u8)edx;
if((fa==fb)){goto L19f0628;}
L19f05f2:;
{u32 a=M32(0x3d1517cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x3d15168u;
ecx=M32(ebp-0xcu,0);
if((ca>=cb)){eax=M32(0x3d15168u,0);}
{u32 a=M32(ebp-0x10u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f0610;}
L19f060e:;
ecx=M32(ecx,0);
L19f0610:;
{u32 t=M32(0x3d15178u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
CP(0x19f061f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
esp=esp+0x8u;
M8(ebp-0x1u,0)=(u8)eax;
L19f0628:;
{u32 n=6;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(0);
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f069b;}
L19f0632:;
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f063a;}
L19f0636:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f069b;}
L19f063a:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f0699;}
L19f0640:;
{u8 a=M8(esi,276),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f069b;}
L19f0649:;
eax=M32(ebp,12);
ecx=M32(eax,8);
eax=M16(edi,4);
edx=(eax+eax*2);
eax=M16(edi,6);
eax=(eax+eax*2);
x0=v_d(M32(ecx+eax*4,4));
{double a=v_f(x0),b=MF(ecx+edx*4,4);da=a;db=b;}
if((da>db)){goto L19f0699;}
L19f066a:;
x1=v_d(M32(ecx+eax*4,0));
x0=v_d(M32(ecx+eax*4,8));
x0=S_subss(x0,v_d(M32(ecx+edx*4,8)));
x1=S_subss(x1,v_d(M32(ecx+edx*4,0)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
{double a=v_f(x0),b=MF(0x3990a20u,0);da=a;db=b;}
if((da>db)){goto L19f0699;}
L19f0695:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L19f069b;
L19f0699:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L19f069b:;
{u8 a=M8(0x3d151e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f06b5;}
L19f06a4:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f06b5;}
L19f06a9:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f06b5;}
L19f06af:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f06f1;}
L19f06b5:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f06f1;}
L19f06b9:;
eax=M16(esi,272);
ecx=0xffffu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f06d0;}
L19f06ca:;
{u16 a=M16(edi,28),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19f06f1;}
L19f06d0:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,274));
{u16 a=M16(edi,28),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L19f06f1;}
L19f06dd:;
eax=M8(edi,32);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f06f1;}
L19f06e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L19f06f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_19f0700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f0700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
eax=0x38e38e39u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=edx-M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(eax,0);
esi=esi+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f0748;}
L19f072b:;

L19f0730:;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f0741;}
L19f0734:;
ecx=M32(eax,4);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f0755;}
L19f0741:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f0730;}
L19f0748:;
M32(edi,0)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f0755:;
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f0760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f0760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=M32(ebp,8);
eax=M32(ebx,4);
ecx=M32(ebx,0);
eax=eax&0xfffffu;
M32(ebp-0x4u,0)=ecx;
esi=(eax+eax*8);
eax=M32(ecx,4);
ecx=(eax+esi*4);
eax=M16(ecx+edi*2,16);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L19f07b3;}
L19f078e:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f07d6;}
L19f0794:;
ecx=M8(eax,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f07a1;}
L19f079c:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f07aa;}
L19f07a1:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f0794;}
L19f07a8:;
goto L19f07d6;
L19f07aa:;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edx,0)=ecx;
goto L19f07d3;
L19f07b3:;
if(((i16)fr==0)){goto L19f07d6;}
L19f07b5:;
esi=M32(ebp-0x4u,0);
ecx=(eax-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f07c4;}
L19f07bf:;
eax=M32(esi,76);
goto L19f07c6;
L19f07c4:;
eax=0;
L19f07c6:;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0xfffffu;
eax=eax|ecx;
M32(edx,0)=esi;
L19f07d3:;
M32(edx,4)=eax;
L19f07d6:;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f084f;}
L19f07dc:;
eax=M32(ebp,12);
M8(eax,0)=0xffu;
eax=M32(edx,4);
eax=eax&0xfffffu;
ecx=(eax+eax*8);
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f083f;}
L19f07f7:;
edi=M32(ebx,0);

L19f0800:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f0820;}
L19f0804:;
edx=M32(ebx,4);
ecx=edx;
esi=M32(eax,4);
ecx=ecx^esi;
{u32 a=ecx,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f0820;}
L19f0816:;
edx=edx^esi;
{u32 a=edx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f0837;}
L19f0820:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f0800;}
L19f0827:;
eax=M32(ebp,12);
{u8 a=M8(eax,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f0837:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,12));
M8(ecx,0)=(u8)eax;
L19f083f:;
eax=M32(ebp,12);
{u8 a=M8(eax,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f084f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f0860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L19f0860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=(u8)ebx;
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=M16(edi+edx*2,4);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M8(edi,30);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
esi=M32(ebp,12);
eax=(eax+eax*2);
M32(ebp-0x4u,0)=eax;
eax=(u8)ebx;
if((fa!=fb)){ecx=eax;}
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
eax=M16(edi+eax*2,4);
eax=(eax+eax*2);
x1=v_d(M32(edx+eax*4,4));
x1=S_subss(x1,v_d(M32(edx+ecx*4,4)));
x2=v_d(M32(edx+eax*4,0));
x2=S_subss(x2,v_d(M32(edx+ecx*4,0)));
x3=v_d(M32(edx+eax*4,8));
x3=S_subss(x3,v_d(M32(edx+ecx*4,8)));
x0=x1;
M32(ebp,12)=x1[0];
x0=S_mulss(x0,x1);
M32(esi,4)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp,8)=x2[0];
M32(esi,0)=x2[0];
x0=S_addss(x0,x1);
M32(ebp-0x4u,0)=x3[0];
x1=x3;
M32(esi,8)=x3[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f0906)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L19f094d;}
L19f090f:;
x1=v_d(M32(0x398fe6cu,0));
eax=(eax&0xffffff00u)|(u8)(0x1u);
x1=S_divss(x1,x0);
edi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f094d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f0960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f0960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
{u32 a=M32(ebp,8),b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x20u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x30u,0)=eax;
if((fa==fb)){goto L19f0c37;}
L19f0982:;
esi=M32(eax,0);
eax=M32(eax,4);
eax=eax&0xfffffu;
ecx=(eax+eax*8);
eax=M32(esi,4);
edi=(eax+ecx*4);
ecx=esi;
eax=(ebp-0x3cu);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19f09a3)g_esp=esp;eax=f_19f0860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0c37;}
L19f09ae:;
x0=v_d(M32(0x398fe6cu,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
M8(ebp-0x5u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,30));
edx=(u8)eax;
M8(ebp-0x6u,0)=(u8)eax;
eax=(u8)ebx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x18u,0)=edx;
ecx=(eax+1);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
ebx=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa!=fb)){ebx=eax;}
{u8 a=(u8)ebx,b=M8(ebp-0x14u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f0c37;}
L19f09ec:;
M8(ebp-0x10u,0)=(u8)ebx;

L19f09f0:;
eax=(ebp-0x2cu);
edx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19f0a00)g_esp=esp;eax=f_19f0860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0a3f;}
L19f0a07:;
x0=v_d(M32(ebp-0x3cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x1=v_d(M32(ebp-0x38u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L19f0a5a;}
L19f0a37:;
M32(ebp-0xcu,0)=x1[0];
M8(ebp-0x5u,0)=(u8)ebx;
L19f0a3f:;
ecx=(u8)ebx;
edx=0;
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ebx;
if((fa!=fb)){edx=eax;}
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
M8(ebp-0x10u,0)=(u8)ebx;
{u8 a=(u8)edx,b=M8(ebp-0x14u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f09f0;}
L19f0a5a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f0c37;}
L19f0a65:;
esi=M32(esi,8);
ebx=0;
edx=(u8)eax;
M32(ebp-0x24u,0)=edx;
eax=M16(edi+edx*2,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(eax+eax*2);
eax=M32(ebp-0x1cu,0);
x1=v_d(M32(esi+ecx*4,4));
x7=v_d(M32(esi+ecx*4,8));
x4=v_d(M32(esi+ecx*4,0));
eax=M16(edi+eax*2,4);
ecx=M8(ebp-0x6u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+eax*2);
x2=v_d(M32(esi+eax*4,4));
x3=v_d(M32(esi+eax*4,8));
x1=S_subss(x1,x2);
x5=v_d(M32(esi+eax*4,0));
x7=S_subss(x7,x3);
x4=S_subss(x4,x5);
eax=(u8)edx;
if((fa!=fb)){ebx=eax;}
eax=(u8)ebx;
x6=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x34u,0)));
x0=x7;
eax=M16(edi+eax*2,4);
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x3cu,0)));
eax=(eax+eax*2);
x6=S_subss(x6,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(ebp-0x38u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x4=S_subss(x4,x1);
x6=S_mulss(x6,x6);
x1=v_d(M32(esi+eax*4,4));
x7=S_subss(x7,x0);
x1=S_subss(x1,x2);
x2=v_d(M32(esi+eax*4,8));
x2=S_subss(x2,x3);
M32(ebp-0x1cu,0)=x4[0];
x4=v_d(M32(esi+eax*4,0));
x4=S_subss(x4,x5);
x7=S_mulss(x7,x7);
x0=x2;
x3=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x7=S_addss(x7,x6);
x3=S_mulss(x3,v_d(M32(ebp-0x34u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x3cu,0)));
x3=S_subss(x3,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x38u,0)));
x2=S_subss(x2,x0);
M32(ebp-0x18u,0)=x3[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x0);
x4=S_subss(x4,x1);
M32(ebp-0x14u,0)=x2[0];
x0=S_addss(x0,x7);
M32(ebp-0x10u,0)=x4[0];
g_x0=x0;CP(0x19f0b7e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x14u,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x10u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f0bab)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0xcu,0));
x1=S_maxss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0xcu,0)=x1[0];
edx=M32(ebp-0x24u,0);
eax=0x1u;
ecx=edx;
x2=x0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=S_subss(x2,x1);
{u8 a=M8(edi,33),b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f0c2d;}
L19f0bd6:;
{double a=v_f(x2),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L19f0c2d;}
L19f0bdf:;
ecx=M32(ebp-0x30u,0);
eax=(ebp-0x6u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=0x0u;
CP(0x19f0bfd)g_esp=esp;eax=f_19f0760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0c2a;}
L19f0c04:;
eax=M32(ebp,8);
ecx=(ebp-0x28u);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0x19f0c14)g_esp=esp;eax=f_19f0960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0xcu,0));
esp=esp+0x4u;
x1=S_addss(x1,x0);
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
L19f0c2a:;
x1=x0;
L19f0c2d:;
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
L19f0c37:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_19f0c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;u32 fr=0;
L19f0c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
eax=eax&0xfffffu;
edi=(eax+eax*8);
eax=M32(ebx,0);
esi=M32(eax,4);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(esi+edi*4,33),b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0c84;}
L19f0c7a:;
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L19f0c84:;
eax=(ebp-0x1u);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x19f0ca1)g_esp=esp;eax=f_19f0760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f0cbf;}
L19f0ca8:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=0x0u;
g_x2=x2;CP(0x19f0cb5)g_esp=esp;eax=f_19f0960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L19f0cbf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x2;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_19f0cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f0cd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=ecx;
M8(ebp-0x1u,0)=(u8)edx;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax&0xfffffu;
edx=(u8)edx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x8u,0)=x3[0];
esi=(eax+eax*8);
x3=v_d(M32(0x398fc00u,0));
eax=M32(edi,4);
ecx=(edx+1);
eax=(eax+esi*4);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,30));
esi=(u8)eax;
M8(ebp-0x2u,0)=(u8)eax;
eax=M8(ebp-0x1u,0);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x18u,0)=esi;
eax=(u8)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){ecx=eax;}
eax=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0xcu,0);
eax=M16(ecx+edx*2,4);
esi=(eax+eax*2);
eax=M32(ebp-0x14u,0);
eax=(u8)eax;
M32(ebp-0x2cu,0)=eax;
eax=M16(ecx+eax*2,4);
edi=(eax+eax*2);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,8));
edx=(u8)eax;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(u8)eax;
ecx=(edx+1);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if((fa!=fb)){ecx=eax;}
eax=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
eax=M16(eax+edx*2,4);
ecx=(eax+eax*2);
eax=M32(ebp-0x10u,0);
edx=(u8)eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x3cu,0)=edx;
eax=M16(eax+edx*2,4);
edx=M32(ebp-0x1cu,0);
eax=(eax+eax*2);
x4=v_d(M32(edx+eax*4,0));
x4=S_subss(x4,v_d(M32(edx+esi*4,0)));
x5=v_d(M32(edx+eax*4,4));
x5=S_subss(x5,v_d(M32(edx+esi*4,4)));
x0=v_d(M32(edx+esi*4,8));
x4=S_mulss(x4,x3);
x5=S_mulss(x5,x3);
x4=S_addss(x4,v_d(M32(edx+esi*4,0)));
x5=S_addss(x5,v_d(M32(edx+esi*4,4)));
esi=edx;
M32(ebp-0x24u,0)=x4[0];
x7=v_d(M32(esi+ecx*4,0));
x7=S_subss(x7,v_d(M32(esi+edi*4,0)));
x6=v_d(M32(esi+eax*4,8));
x6=S_subss(x6,x0);
M32(ebp-0x20u,0)=x5[0];
x7=S_mulss(x7,x3);
x6=S_mulss(x6,x3);
x7=S_addss(x7,v_d(M32(esi+edi*4,0)));
x6=S_addss(x6,x0);
x7=S_subss(x7,x4);
M32(ebp-0x1cu,0)=x6[0];
M32(ebp-0x30u,0)=x7[0];
x4=v_d(M32(esi+ecx*4,4));
x1=x7;
x4=S_subss(x4,v_d(M32(esi+edi*4,4)));
x1=S_mulss(x1,x7);
x4=S_mulss(x4,x3);
x4=S_addss(x4,v_d(M32(esi+edi*4,4)));
x4=S_subss(x4,x5);
x5=v_d(M32(esi+ecx*4,8));
x5=S_subss(x5,v_d(M32(esi+edi*4,8)));
x0=x4;
M32(ebp-0x34u,0)=x4[0];
x5=S_mulss(x5,x3);
x0=S_mulss(x0,x4);
x5=S_addss(x5,v_d(M32(esi+edi*4,8)));
x0=S_addss(x0,x1);
x5=S_subss(x5,x6);
x1=x5;
M32(ebp-0x38u,0)=x5[0];
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f0e76)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f754u,0));
x5=x0;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L19f0e91;}
L19f0e86:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19f0e91:;
x2=v_d(M32(ebp-0x8u,0));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L19f0ea6;}
L19f0e9b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19f0ea6:;
x4=v_d(M32(0x398fe6cu,0));
x4=S_divss(x4,x5);
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
x6=x4;
x7=x4;
x6=S_mulss(x6,v_d(M32(ebp-0x30u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x34u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x38u,0)));
{u8 a=(u8)eax,b=M8(ebx,8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f0f61;}
L19f0ed6:;
ecx=M32(ebp-0x2cu,0);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u8)eax;
edx=0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
{u8 a=(u8)edx,b=M8(ebx,8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f0f61;}
L19f0eeb:;
x3=v_d(M32(ebp-0x24u,0));
x2=v_d(M32(ebp-0x20u,0));
L19f0ef5:;
eax=M32(ebp-0xcu,0);
ecx=(u8)edx;
eax=M16(eax+ecx*2,4);
eax=(eax+eax*2);
x0=v_d(M32(esi+eax*4,0));
x1=v_d(M32(esi+eax*4,4));
x0=S_subss(x0,x3);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(esi+eax*4,8));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f0f3d;}
L19f0f3a:;
x5=x1;
L19f0f3d:;
{u8 a=(u8)edx;u8 r=a+1;edx=(edx&0xffffff00u)|(u8)(r);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edx;
edx=0;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa!=fb)){edx=eax;}
{u8 a=(u8)edx,b=M8(ebx,8);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
M32(ebp-0x18u,0)=eax;
edx=eax;
if((fa!=fb)){goto L19f0ef5;}
L19f0f5c:;
x2=v_d(M32(ebp-0x8u,0));
L19f0f61:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f100e;}
L19f0f6f:;
ecx=M32(ebp-0x3cu,0);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u8)eax;
edx=0;
x3=(V){0,0,0,0};
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
{u8 a=(u8)edx,b=M8(ebp-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1004;}
L19f0f87:;
x2=v_d(M32(ebp-0x20u,0));

L19f0f90:;
eax=M32(ebp-0xcu,0);
ecx=(u8)edx;
eax=M16(eax+ecx*2,4);
eax=(eax+eax*2);
x0=v_d(M32(esi+eax*4,0));
x0=S_subss(x0,v_d(M32(ebp-0x24u,0)));
x1=v_d(M32(esi+eax*4,4));
x1=S_subss(x1,x2);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(esi+eax*4,8));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f0fe0;}
L19f0fdd:;
x3=x1;
L19f0fe0:;
{u8 a=(u8)edx;u8 r=a+1;edx=(edx&0xffffff00u)|(u8)(r);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edx;
edx=0;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa!=fb)){edx=eax;}
{u8 a=(u8)edx,b=M8(ebp-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
M32(ebp-0x18u,0)=eax;
edx=eax;
if((fa!=fb)){goto L19f0f90;}
L19f0fff:;
x2=v_d(M32(ebp-0x8u,0));
L19f1004:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
x5=S_addss(x5,x3);
eax=M32(ebp-0x10u,0);
L19f100e:;
x2=S_subss(x2,x5);
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x2[0];
if((!(da>db))){goto L19f1077;}
L19f101f:;
esi=M32(ebp-0x28u,0);
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1054;}
L19f1026:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
eax=(edx-0x1u);
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(u8)eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
ecx=(u8)ecx;
if(!((i8)fr==0)){ecx=eax;}
edx=(u8)ecx;
ecx=esi;
g_x2=x2;CP(0x19f1043)g_esp=esp;eax=f_19f0c50(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x0);
x0=(V){0,0,0,0};
M32(ebp-0x8u,0)=x2[0];
L19f1054:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f1077;}
L19f1059:;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=M8(ebx,8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1077;}
L19f1061:;
edx=M32(ebp-0x2cu,0);
ecx=esi;
g_x2=x2;CP(0x19f106b)g_esp=esp;eax=f_19f0c50(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x0);
x0=(V){0,0,0,0};
L19f1077:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_19f1090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19f1090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f10fd;}
L19f10a8:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x19f10b4)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f11b8;}
L19f10c2:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f11b8;}
L19f10cd:;
ecx=M32(edi,8);
eax=(u8)eax;
edi=M32(esp,0);esp+=4;
eax=M16(esi+eax*2,4);
esi=M32(ebp,16);
edx=(eax+eax*2);
eax=M32(ecx+edx*4,0);
x1=v_d(M32(ecx+edx*4,8));
M32(esi,0)=eax;
eax=M32(ecx+edx*4,4);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,8)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f10fd:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x19f1108)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f11b8;}
L19f1116:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f11b8;}
L19f1122:;
eax=M32(ebp,12);
edx=(u8)ecx;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
x2=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,8);
eax=M16(esi+edx*2,4);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M8(esi,30);
M8(ebp-0x1u,0)=(u8)ecx;
ecx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
edi=(eax+eax*2);
eax=M8(ebp-0x1u,0);
if((fa!=fb)){ecx=eax;}
eax=(u8)ecx;
ecx=M32(ebp,8);
eax=M16(ecx+eax*2,4);
eax=(eax+eax*2);
x1=v_d(M32(ebx+eax*4,0));
x1=S_subss(x1,v_d(M32(ebx+edi*4,0)));
x0=v_d(M32(ebx+eax*4,4));
x0=S_subss(x0,v_d(M32(ebx+edi*4,4)));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(ebx+edi*4,0)));
x0=S_addss(x0,v_d(M32(ebx+edi*4,4)));
M32(esi,0)=x1[0];
x1=v_d(M32(ebx+eax*4,8));
eax=(eax&0xffffff00u)|(u8)(0x1u);
x1=S_subss(x1,v_d(M32(ebx+edi*4,8)));
M32(esi,4)=x0[0];
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(ebx+edi*4,8)));
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(esi,8)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f11b8:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f11c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f11c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
ebx=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
CP(0x19f11d9)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f122c;}
L19f11e3:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f122c;}
L19f11ea:;
edx=M8(edi,30);
ecx=0;
esp-=4;M32(esp,0)=esi;
esi=(u8)eax;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,8);
if((fa!=fb)){ecx=eax;}
eax=(u8)ecx;
ecx=M32(ebp,16);
eax=M16(edi+eax*2,4);
esi=(eax+eax*2);
eax=M32(edx+esi*4,0);
M32(ecx,0)=eax;
eax=M32(edx+esi*4,4);
M32(ecx,4)=eax;
eax=M32(edx+esi*4,8);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f122c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f1240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f1240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=eax;
M32(ebp-0x4u,0)=eax;
M64(ebp-0x14u,0)=v_lo64(x0);
M32(ebp-0xcu,0)=0x0u;
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x18u,0)=0x0u;
CP(0x19f1282)g_esp=esp;eax=f_19f1090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f14c8;}
L19f128d:;
ebx=M32(ebp,20);
eax=(ebp-0x14u);
edx=M32(ebp,24);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x19f12a0)g_esp=esp;eax=f_19f1090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f14c8;}
L19f12ab:;
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x14u,0));
x6=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,x5);
x4=v_d(M32(ebp-0x18u,0));
x3=S_subss(x3,x6);
x7=v_d(M32(ebp-0xcu,0));
x4=S_subss(x4,x7);
x0=x2;
x0=S_mulss(x0,x2);
x1=x3;
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(0x398f754u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f13ac;}
L19f1303:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f14c8;}
L19f1310:;
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f14c8;}
L19f1320:;
edx=M32(ebp-0x8u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x19f132e)g_esp=esp;eax=f_19f11c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f14c8;}
L19f1339:;
edx=M32(ebp,24);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x19f1349)g_esp=esp;eax=f_19f11c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f14c8;}
L19f1354:;
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x14u,0));
x6=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,x5);
x4=v_d(M32(ebp-0x18u,0));
x3=S_subss(x3,x6);
x7=v_d(M32(ebp-0xcu,0));
x4=S_subss(x4,x7);
x0=x2;
x0=S_mulss(x0,x2);
x1=x3;
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(0x398f754u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f14c8;}
L19f13ac:;
x1=v_d(M32(0x3990b94u,0));
eax=(ebp-0x88u);
x0=x2;
x2=S_mulss(x2,x1);
esp-=4;M32(esp,0)=0x54u;
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x0u;
x5=S_subss(x5,x2);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x14u,0)=x5[0];
M32(ebp-0x34u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x6=S_subss(x6,x3);
M32(ebp-0x30u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x1);
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x10u,0)=x6[0];
x7=S_subss(x7,x4);
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0xcu,0)=x7[0];
CP(0x19f141e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M8(edi,30);
esp=esp+0xcu;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f145f;}
L19f142c:;
esi=M32(esi,8);
edx=(ebp-0x80u);
edi=edi+0x4u;
ebx=eax;
L19f1437:;
eax=M16(edi,0);
edi=(edi+2);
edx=(edx+12);
ecx=(eax+eax*2);
eax=M32(esi+ecx*4,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi+ecx*4,4);
M32(edx-0x10u,0)=eax;
eax=M32(esi+ecx*4,8);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f1437;}
L19f145c:;
eax=M32(ebp-0x4u,0);
L19f145f:;
ecx=(ebp-0x4u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x8u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
ecx=(ebp-0x34u);
CP(0x19f149e)g_esp=esp;eax=f_1a02c50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f14c8;}
L19f14a5:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f14c8;}
L19f14ad:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f14c8;}
L19f14b5:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(eax,0)=(u8)ecx;
eax=M32(ebp,32);
M8(eax,0)=(u8)edx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19f14c8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19f14e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f14e0:;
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
esp-=4;M32(esp,0)=0x27e34d8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x19f152a)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f19f6;}
L19f1538:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,12));
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f19f6;}
L19f1544:;
edi=M32(edi,8);
edx=(u8)ecx;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(ebp-0x15u,0)=(u8)ecx;
ecx=0;
eax=M16(esi+edx*2,4);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M8(esi,30);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+eax*2);
x2=v_d(M32(edi+eax*4,4));
x5=v_d(M32(edi+eax*4,0));
x1=x2;
x6=v_d(M32(edi+eax*4,8));
eax=M8(ebp-0x15u,0);
if((fa!=fb)){ecx=eax;}
M32(ebp-0x34u,0)=x5[0];
eax=(u8)ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x2cu,0)=x6[0];
eax=M16(ecx+eax*2,4);
eax=(eax+eax*2);
{double a=v_f(x2),b=MF(edi+eax*4,4);da=a;db=b;}
x1=S_subss(x1,v_d(M32(edi+eax*4,4)));
x3=v_d(M32(edi+eax*4,0));
x4=v_d(M32(edi+eax*4,8));
x1=S_andps(x1,MV(0x399a940u,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(ebp-0x58u,0)=x1[0];
if((da>db)){goto L19f1a40;}
L19f15c8:;
x3=S_subss(x3,x5);
x1=(V){0,0,0,0};
x4=S_subss(x4,x6);
x0=x3;
M32(ebp-0x14u,0)=x3[0];
x0=S_mulss(x0,x3);
M32(ebp-0x24u,0)=x4[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f15f8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x4=S_divss(x4,x0);
eax=M32(ebx,12);
eax=M16(eax,4);
ecx=(eax+eax*2);
eax=M32(ebx,8);
eax=M32(eax,8);
x2=v_d(M32(eax+ecx*4,4));
x0=(V){0,0,0,0};
x2=S_subss(x2,v_d(M32(ebp-0x28u,0)));
x1=v_d(M32(eax+ecx*4,8));
x5=x4;
x1=S_subss(x1,v_d(M32(ebp-0x2cu,0)));
x3=v_d(M32(eax+ecx*4,0));
x7=x4;
x4=S_mulss(x4,v_d(M32(ebp-0x24u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x14u,0)));
x3=S_subss(x3,v_d(M32(ebp-0x34u,0)));
x5=S_mulss(x5,x0);
x0=x4;
x0=S_mulss(x0,x2);
x6=x5;
M32(ebp-0x24u,0)=x4[0];
x6=S_mulss(x6,x1);
M32(ebp-0x30u,0)=x5[0];
x5=x7;
x4=S_mulss(x4,x3);
x6=S_subss(x6,x0);
x5=S_mulss(x5,x2);
x0=x7;
M32(ebp-0x1cu,0)=x7[0];
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x3);
x5=S_subss(x5,x0);
x2=x4;
x2=S_mulss(x2,v_d(M32(ebp-0x24u,0)));
x4=S_mulss(x4,x7);
x0=x5;
x5=S_mulss(x5,x7);
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x30u,0)));
x5=S_subss(x5,x0);
M32(ebp-0x14u,0)=x2[0];
x0=x2;
x6=S_subss(x6,x4);
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x5);
x1=x6;
M32(ebp-0x20u,0)=x6[0];
x1=S_mulss(x1,x6);
x0=S_addss(x0,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f16e9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x6=S_divss(x6,x0);
x0=v_d(M32(0x3cf0a54u,0));
x0=S_cvtdq2ps(x0,x0);
x4=x6;
x0=S_mulss(x0,v_d(M32(ebx,16)));
x4=S_mulss(x4,v_d(M32(ebp-0x14u,0)));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x4=S_mulss(x4,x0);
x4=S_addss(x4,x5);
x6=S_mulss(x6,v_d(M32(ebp-0x20u,0)));
edx=(ebp-0x44u);
eax=(ebp-0x40u);
M32(ebp-0x40u,0)=0x0u;
x7=v_d(M32(ebp-0x1cu,0));
edi=edx;
x3=v_d(M32(ebp-0x24u,0));
x2=x7;
x6=S_mulss(x6,x0);
M32(ebp-0x50u,0)=0x0u;
x0=v_d(M32(0x3cf0a9cu,0));
x0=S_cvtdq2ps(x0,x0);
x6=S_addss(x6,x5);
M32(ebp-0x44u,0)=x4[0];
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x0=x4;
x1=x3;
M32(ebp-0x54u,0)=x6[0];
x1=S_addss(x1,x6);
x0=S_addss(x0,x2);
x2=S_addss(x2,x5);
x3=S_addss(x3,x5);
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x48u,0)=x3[0];

L19f17a0:;
x0=v_d(M32(edx,0));
ecx=(eax+4);
esi=(ebp-0x34u);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f17c8;}
L19f17ae:;
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f17bb;}
L19f17b7:;
edx=eax;
goto L19f17fc;
L19f17bb:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f17fc;}
L19f17c4:;
edi=eax;
goto L19f17fc;
L19f17c8:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f17e6;}
L19f17d5:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){edx=ecx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L19f17fa;}
L19f17e4:;
goto L19f17f8;
L19f17e6:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){edx=eax;}
eax=ecx;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=edi;}
L19f17f8:;
edi=eax;
L19f17fa:;
eax=ecx;
L19f17fc:;
eax=eax+0x4u;
ecx=(ebp-0x34u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f17a0;}
L19f1806:;
ecx=(ebp-0x54u);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=edx;
eax=(ebp-0x50u);
esi=ecx;
L19f1814:;
x0=v_d(M32(ecx,0));
edx=(eax+4);
edi=(ebp-0x44u);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f183f;}
L19f1825:;
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f1832;}
L19f182e:;
ecx=eax;
goto L19f1875;
L19f1832:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f1875;}
L19f183b:;
esi=eax;
goto L19f1875;
L19f183f:;
x1=v_d(M32(edx,0));
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f185d;}
L19f184c:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){ecx=edx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L19f1872;}
L19f185b:;
goto L19f1870;
L19f185d:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){ecx=eax;}
eax=M32(ebp-0x14u,0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=esi;}
L19f1870:;
esi=eax;
L19f1872:;
eax=M32(ebp-0x14u,0);
L19f1875:;
eax=eax+0x4u;
edx=(ebp-0x44u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f1814;}
L19f187f:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
x1=v_d(M32(esi,0));
x1=S_subss(x1,v_d(M32(ecx,0)));
x0=v_d(M32(edi,0));
x0=S_subss(x0,v_d(M32(edx,0)));
x2=v_d(M32(ebp-0x58u,0));
x3=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
eax=M32(0x3cf0ad0u,0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x88u,0)=x2[0];
M32(ebp-0x84u,0)=x1[0];
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x64u,0)=x0[0];
M32(ebp-0x5cu,0)=x3[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f191b;}
L19f18df:;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
x7=S_mulss(x7,x1);
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x64u,0)=x7[0];
x1=S_addss(x1,x3);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x5cu,0)=x1[0];
L19f191b:;
x0=v_d(M32(ebx,20));
ecx=(ebp-0x1d0u);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x60u,0)=x0[0];
SG(ebx);CP(0x19f193c)g_esp=esp;eax=f_19f04a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1d0u,0)=0x38f72b4u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x80u);
esi=0;
M32(ebp-0x78u,0)=0x38f72a8u;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=esi;
M8(ebp-0x68u,0)=0x0u;
ecx=M32(ebx,24);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d0u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x19f1992)g_esp=esp;eax=f_19f3010(ecx,0);esp+=20;
ecx=eax;
M32(ebp-0x78u,0)=0x38f729cu;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f19b6;}
L19f19a2:;
{u8 a=M8(ebp-0x68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x40000000u;
esi=M32(ebp-0x6cu,0);
ecx=0x40000010u;
if((fa!=fb)){eax=ecx;}
L19f19b6:;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f1a0b;}
L19f19bd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f1a0b;}
L19f19c1:;
ecx=(ebp-0xacu);
M32(ebp-0x1d0u,0)=0x3778a64u;
SG(ebx);SG(edi);CP(0x19f19d6)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xb4u,0);
SG(ebx);CP(0x19f19e1)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f19f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f19f6:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19f1a0b:;
ecx=(ebp-0xacu);
M32(ebp-0x1d0u,0)=0x3778a64u;
SG(ebx);SG(edi);CP(0x19f1a20)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xb4u,0);
SG(ebx);CP(0x19f1a2b)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f1a3d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f1a40:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_19f1a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f1a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,40);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=ebx;
eax=M32(eax,4);
{u32 t=eax;CP(0x19f1a7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f1bee;}
L19f1a85:;
{u8 a=M8(0x3d15180u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1bf9;}
L19f1a92:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1c6d;}
L19f1a9d:;
ebx=M32(ebp,28);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,31));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f1b39;}
L19f1aaf:;
{u8 a=M8(0x3d151e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1c6d;}
L19f1abc:;
ecx=M32(ebp,24);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x3fu);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x2u);
esi=(u8)edx;
ecx=M32(ecx,0);
eax=M32(ecx,100);
ecx=M32(ecx,104);
ecx=ecx-eax;
M32(ebp,36)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f1c6d;}
L19f1aee:;
ecx=M32(ebp,36);
eax=(esi+esi*2);
edx=0x3d15168u;
ecx=(ecx+eax*8);
CP(0x19f1b01)g_esp=esp;eax=f_8022a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f1c6d;}
L19f1b09:;
eax=M32(ebp-0x4u,0);
edx=ebx;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(eax,4));
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,24);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19f1b2d)g_esp=esp;eax=f_19f14e0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);return eax;
L19f1b39:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
M8(ebp,19)=0xffu;
M8(ebp,28)=0xffu;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1bab;}
L19f1b4a:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1bab;}
L19f1b53:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
esp-=4;M32(esp,0)=ebx;
CP(0x19f1b60)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,36);
ecx=(ebp+36);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19f1b71)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1c6d;}
L19f1b7f:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1c6d;}
L19f1b8a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,12));
eax=(eax&0xffffff00u)|(u8)(M8(eax,12));
M8(ebp,28)=(u8)eax;
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1c6d;}
L19f1b9c:;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f1bd4;}
L19f1ba0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);return eax;
L19f1bab:;
edx=M32(ebp,36);
eax=(ebp+28);
esp-=4;M32(esp,0)=eax;
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x19f1bc6)g_esp=esp;eax=f_19f1240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f1c6d;}
L19f1bd1:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
L19f1bd4:;
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,20);
x3=v_d(M32(eax,4));
g_x3=x3;CP(0x19f1be7)g_esp=esp;eax=f_19f0cd0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f1c6d;}
L19f1bee:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);return eax;
L19f1bf9:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1c6d;}
L19f1c00:;
edi=M32(ebp,28);
eax=(eax&0xffffff00u)|(u8)(M8(edi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1c6d;}
L19f1c0c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1c6d;}
L19f1c15:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
esp-=4;M32(esp,0)=edi;
CP(0x19f1c22)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,36);
ecx=(ebp+36);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x19f1c33)g_esp=esp;eax=f_19f0700(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1c6d;}
L19f1c3d:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1c6d;}
L19f1c44:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,12));
eax=(eax&0xffffff00u)|(u8)(M8(eax,12));
M8(ebp,12)=(u8)eax;
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1c6d;}
L19f1c52:;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1c6d;}
L19f1c56:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(ebx,4));
ecx=M32(ebp,20);
g_x3=x3;CP(0x19f1c66)g_esp=esp;eax=f_19f0cd0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f1bee;}
L19f1c6d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);return eax;
}
u32 f_19f1c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19f1c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,31));
edi=ecx;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x3fu);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x2u);
{u8 a=(u8)edx,b=0x3cu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f1d2a;}
L19f1ca0:;
eax=M32(ebp,24);
esi=(u8)edx;
ecx=M32(eax,0);
eax=0x2aaaaaabu;
ebx=M32(ecx,100);
ecx=M32(ecx,104);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f1cd5;}
L19f1cc5:;
eax=(esi+esi*2);
ecx=edi;
eax=(ebx+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0x19f1cd3)g_esp=esp;eax=f_19f1d80(ecx,0);esp+=8;edx=RG(edx);x0=g_x0;
goto L19f1cdd;
L19f1cd5:;
x0=v_d(M32(0x398fe6cu,0));
L19f1cdd:;
ecx=M32(ebp,12);
eax=M32(ebp,8);
M32(ebp,28)=x0[0];
x2=v_d(M32(ecx,0));
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
x2=S_subss(x2,v_d(M32(eax,0)));
x1=v_d(M32(ecx,8));
x1=S_subss(x1,v_d(M32(eax,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f1d1d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp,28)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=60;SG(ecx);g_x0=x0;return eax;
L19f1d2a:;
ecx=M32(ebp,12);
eax=M32(ebp,8);
x2=v_d(M32(ecx,0));
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
x2=S_subss(x2,v_d(M32(eax,0)));
x1=v_d(M32(ecx,8));
x1=S_subss(x1,v_d(M32(eax,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f1d65)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(u8)ebx;
eax=eax&0x3fu;
x0=S_mulss(x0,v_d(M32(edi+eax*4,16)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=60;SG(ecx);g_x0=x0;return eax;
}
u32 f_19f1d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f1d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
eax=eax+0x118u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(edx,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
edi=edx;
if((ca<cb)){goto L19f1da6;}
L19f1da4:;
edi=M32(edx,0);
L19f1da6:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f1dc5;}
L19f1db1:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f1db1;}
L19f1dc2:;
eax=M32(ebp-0x4u,0);
L19f1dc5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x19f1dd2)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f1de2;}
L19f1ddc:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,4);
L19f1de2:;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ecx,284);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f1df8;}
L19f1ded:;
x0=v_d(M32(eax,32));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
L19f1df8:;
x0=v_d(M32(0x398fe6cu,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
}
u32 f_19f1e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L19f1e10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+68);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
CP(0x19f1e3d)g_esp=esp;eax=f_1a03070(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+120);
CP(0x19f1e45)g_esp=esp;eax=f_1a03070(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
eax=(esi+4);
M32(esi,172)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
CP(0x19f1e70)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19f1e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f1e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2435;}
L19f1e9c:;
ecx=M32(ecx,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2435;}
L19f1ead:;
eax=M32(edi,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2435;}
L19f1ebe:;
edx=M32(edi,4);
eax=(ecx+ecx*8);
ebx=(edx+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
M32(ebp-0x10u,0)=ebx;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f1fea;}
L19f1ed7:;
edx=M32(ebp-0x10u,0);
ebx=M32(edi,8);
esi=M32(ebp,12);
eax=M16(edx,4);
ecx=(eax+eax*2);
eax=M16(edx,6);
x0=v_d(M32(ebx+ecx*4,0));
x1=v_d(M32(ebx+ecx*4,8));
x2=x0;
x2=S_subss(x2,v_d(M32(esi,0)));
M32(ebp,8)=x0[0];
edi=(eax+eax*2);
x0=v_d(M32(ebx+ecx*4,4));
M32(ebp-0xcu,0)=x0[0];
x0=S_subss(x0,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x1[0];
x1=S_subss(x1,v_d(M32(esi,8)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f1f38)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebx+edi*4,0));
x2=S_subss(x2,v_d(M32(esi,0)));
x1=v_d(M32(ebx+edi*4,8));
x1=S_subss(x1,v_d(M32(esi,8)));
M32(ebp,12)=x0[0];
x0=v_d(M32(ebx+edi*4,4));
x0=S_subss(x0,v_d(M32(esi,4)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f1f75)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp,12));
x0=S_addss(x0,x1);
eax=M32(ebp,16);
x1=S_divss(x1,x0);
x0=v_d(M32(ebx+edi*4,0));
x0=S_subss(x0,v_d(M32(ebp,8)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp,8)));
M32(eax,0)=x0[0];
x0=v_d(M32(ebx+edi*4,4));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(eax,4)=x0[0];
x0=v_d(M32(ebx+edi*4,8));
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(eax,8)=x0[0];
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2427;}
L19f1fd9:;
M8(eax,0)=0x0u;
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L19f1fea:;
ecx=ebx;
eax=0x38e38e39u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,16);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,30));
M8(ebp,11)=(u8)eax;
eax=(u8)eax;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2051;}
L19f201b:;
esi=M32(edi,8);
edx=(ebp-0x78u);
ebx=ebx+0x4u;
edi=eax;
L19f2026:;
eax=M16(ebx,0);
ebx=(ebx+2);
edx=(edx+12);
ecx=(eax+eax*2);
eax=M32(esi+ecx*4,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi+ecx*4,4);
M32(edx-0x10u,0)=eax;
eax=M32(esi+ecx*4,8);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2026;}
L19f204b:;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x10u,0);
L19f2051:;
ecx=M32(ebp,12);
edx=M32(ebp,16);
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x80u);
CP(0x19f207d)g_esp=esp;eax=f_1a02e50(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f21cb;}
L19f2088:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
esi=0;
x0=v_d(M32(ebp-0x38u,0));
ecx=(esi+1);
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f2150;}
L19f209d:;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f211f;}
L19f20a1:;
eax=M32(ebp-0x4u,0);
eax=eax+0xfffffffdu;
M32(ebp,12)=eax;

L19f20b0:;
x1=v_d(M32(ebp+ecx*4-0x38u,0));
x2=x0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f20c1;}
L19f20be:;
x0=x1;
L19f20c1:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=ecx;
x1=v_d(M32(ebp+ecx*4-0x34u,0));
x3=x0;
if((!(da>db))){eax=esi;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f20da;}
L19f20d7:;
x0=x1;
L19f20da:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
edx=(ecx+1);
x1=v_d(M32(ebp+ecx*4-0x30u,0));
x4=x0;
if((!(da>db))){edx=eax;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f20f4;}
L19f20f1:;
x0=x1;
L19f20f4:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(ecx+2);
x1=v_d(M32(ebp+ecx*4-0x2cu,0));
x2=x0;
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f210e;}
L19f210b:;
x0=x1;
L19f210e:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
esi=(ecx+3);
if((!(da>db))){esi=eax;}
ecx=ecx+0x4u;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f20b0;}
L19f211f:;
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f2150;}
L19f2126:;

L19f2130:;
x1=v_d(M32(ebp+ecx*4-0x38u,0));
x2=x0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f2141;}
L19f213e:;
x0=x1;
L19f2141:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f2130;}
L19f2150:;
eax=(esi+1);
x2=v_d(M32(ebp+esi*4-0x98u,0));
edx=(u32)((i32)eax>>31);
ecx=(esi+esi*2);
{i32 d=(i32)M32(ebp-0x4u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19f2160);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x1=v_d(M32(ebp+ecx*4-0x80u,0));
eax=(edx+edx*2);
edx=M32(ebp,16);
x0=v_d(M32(ebp+eax*4-0x80u,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp+ecx*4-0x7cu,0));
M32(edx,0)=x0[0];
x0=v_d(M32(ebp+eax*4-0x7cu,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp+ecx*4-0x78u,0));
M32(edx,4)=x0[0];
x0=v_d(M32(ebp+eax*4-0x78u,0));
eax=M32(ebp,20);
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
M32(edx,8)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f21d5;}
L19f21c6:;
M8(eax,0)=0x0u;
goto L19f21d5;
L19f21cb:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f21d5;}
L19f21d2:;
M8(eax,0)=0x1u;
L19f21d5:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M32(ebp,8)=0x0u;
edx=M8(ecx+eax*4,9);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2427;}
L19f21f2:;
ecx=M32(ecx+eax*4,4);
eax=M32(edi,52);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,30));
esi=(eax+ecx*4);

L19f2200:;
ecx=M8(esi,0);
M32(ebp,20)=ecx;
{u8 a=M8(esi,0),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2217;}
L19f220a:;
eax=M16(ebx+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(edi,8);
goto L19f2231;
L19f2217:;
ebx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
eax=(u8)edx;
ecx=M32(ebx+ecx*4,0);
ebx=M32(ebp-0x10u,0);
ecx=ecx-eax;
ecx=ecx+M32(ebp,20);
eax=M32(edi,48);
ecx=(ecx+ecx*2);
L19f2231:;
eax=(eax+ecx*4);
ecx=M8(esi,1);
M32(ebp,20)=eax;
M32(ebp,12)=ecx;
{u8 a=M8(esi,1),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2250;}
L19f2243:;
eax=M16(ebx+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(edi,8);
goto L19f226a;
L19f2250:;
ebx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
eax=(u8)edx;
ecx=M32(ebx+ecx*4,0);
ebx=M32(ebp-0x10u,0);
ecx=ecx-eax;
ecx=ecx+M32(ebp,12);
eax=M32(edi,48);
ecx=(ecx+ecx*2);
L19f226a:;
eax=(eax+ecx*4);
ecx=M8(esi,2);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=ecx;
{u8 a=M8(esi,2),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2289;}
L19f227c:;
eax=M16(ebx+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(edi,8);
goto L19f22a3;
L19f2289:;
ebx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
eax=(u8)edx;
ecx=M32(ebx+ecx*4,0);
ebx=M32(ebp-0x10u,0);
ecx=ecx-eax;
ecx=ecx+M32(ebp-0x14u,0);
eax=M32(edi,48);
ecx=(ecx+ecx*2);
L19f22a3:;
x5=v_d(M32(eax+ecx*4,0));
eax=(eax+ecx*4);
x2=v_d(M32(eax,8));
x0=v_d(M32(eax,4));
eax=M32(ebp,12);
ecx=M32(ebp,20);
x4=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(ecx,4)));
x4=S_subss(x4,v_d(M32(ecx,4)));
x6=v_d(M32(eax,0));
x3=v_d(M32(eax,8));
eax=M32(ebp,16);
x1=v_d(M32(ecx,0));
x6=S_subss(x6,x1);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ecx,8));
x5=S_subss(x5,x1);
x2=S_subss(x2,x0);
M32(ebp-0x20u,0)=x4[0];
x4=v_d(M32(eax,0));
x3=S_subss(x3,x0);
x4=S_subss(x4,x1);
x1=v_d(M32(eax,8));
x1=S_subss(x1,x0);
x0=x5;
M32(ebp-0x14u,0)=x5[0];
x0=S_mulss(x0,x5);
x7=x3;
M32(ebp,20)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
x7=S_mulss(x7,x2);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp,20));
x5=S_mulss(x5,x2);
x7=S_addss(x7,x0);
M32(ebp-0x4u,0)=x1[0];
x0=x4;
x2=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=x3;
x1=S_mulss(x1,x3);
x5=S_addss(x5,x0);
x4=S_mulss(x4,x6);
x0=x6;
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,x3);
x6=x0;
M32(ebp,20)=x0[0];
x6=S_addss(x6,x4);
M32(ebp,12)=x1[0];
x4=x1;
x0=x7;
x1=x4;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x4=S_mulss(x4,x5);
x1=S_subss(x1,x0);
x5=S_mulss(x5,x7);
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x7);
x2=S_divss(x2,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(0x3990eb0u,0));
x6=S_subss(x6,x5);
x4=S_mulss(x4,x2);
x6=S_mulss(x6,x2);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19f23ee;}
L19f23d5:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19f23ee;}
L19f23da:;
x1=v_d(M32(0x398fe78u,0));
x0=x6;
x0=S_addss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L19f240f;}
L19f23ee:;
eax=M32(ebp,8);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f2200;}
L19f2401:;
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L19f240f:;
x4=S_mulss(x4,v_d(M32(ebp-0x1cu,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x20u,0)));
x4=S_addss(x4,v_d(M32(ecx,4)));
x4=S_addss(x4,x6);
M32(eax,4)=x4[0];
L19f2427:;
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L19f2435:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80000008u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_19f2450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f2450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2649;}
L19f2464:;
ecx=M32(ecx,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2649;}
L19f2475:;
eax=M32(esi,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2649;}
L19f2486:;
eax=(ecx+ecx*8);
ecx=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
ebx=M8(ecx+eax*4,30);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f24d8;}
L19f2499:;
esi=M32(esi,8);
edi=(ecx+4);
edx=(ebp-0x70u);
M32(ebp,8)=ebx;
edi=(edi+eax*4);

L19f24b0:;
eax=M16(edi,0);
edx=(edx+12);
edi=(edi+2);
ecx=(eax+eax*2);
eax=M32(esi+ecx*4,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi+ecx*4,4);
M32(edx-0x10u,0)=eax;
eax=M32(esi+ecx*4,8);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f24b0;}
L19f24d5:;
edi=M32(ebp,8);
L19f24d8:;
esi=M32(ebp,12);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x78u);
CP(0x19f24ee)g_esp=esp;eax=f_1a02e50(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f251a;}
L19f24f5:;
edx=M32(ebp,16);
eax=M32(esi,0);
x1=v_d(M32(esi,8));
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
eax=0x40000000u;
ebx=M32(esp,0);esp+=4;
M32(edx,8)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L19f251a:;
x0=v_d(M32(ebp-0x18u,0));
esi=0;
ecx=(esi+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f25d0;}
L19f252c:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f25b0;}
L19f2531:;
ebx=(edi-0x3u);
L19f2534:;
x1=v_d(M32(ebp+ecx*4-0x18u,0));
x2=x0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f2545;}
L19f2542:;
x0=x1;
L19f2545:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=ecx;
x1=v_d(M32(ebp+ecx*4-0x14u,0));
x3=x0;
if((!(da>db))){eax=esi;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f255e;}
L19f255b:;
x0=x1;
L19f255e:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
edx=(ecx+1);
x1=v_d(M32(ebp+ecx*4-0x10u,0));
x4=x0;
if((!(da>db))){edx=eax;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f2578;}
L19f2575:;
x0=x1;
L19f2578:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(ecx+2);
x1=v_d(M32(ebp+ecx*4-0xcu,0));
x2=x0;
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f2592;}
L19f258f:;
x0=x1;
L19f2592:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
esi=(ecx+3);
if((!(da>db))){esi=eax;}
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f2534;}
L19f25a4:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f25d0;}
L19f25a8:;

L19f25b0:;
x1=v_d(M32(ebp+ecx*4-0x18u,0));
x2=x0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f25c1;}
L19f25be:;
x0=x1;
L19f25c1:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f25b0;}
L19f25d0:;
eax=(esi+1);
x2=v_d(M32(ebp+esi*4-0x30u,0));
edx=(u32)((i32)eax>>31);
ecx=(esi+esi*2);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19f25dd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(M32(ebp+ecx*4-0x78u,0));
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(edx+edx*2);
edx=M32(ebp,16);
x1=v_d(M32(ebp+eax*4-0x78u,0));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x74u,0));
M32(edx,0)=x1[0];
x1=v_d(M32(ebp+ecx*4-0x74u,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp+eax*4-0x70u,0));
eax=0x40000000u;
M32(edx,4)=x0[0];
x0=v_d(M32(ebp+ecx*4-0x70u,0));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(edx,8)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L19f2649:;
eax=0x80000008u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_19f2660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f2660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2997;}
L19f2676:;
ecx=M32(ecx,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2997;}
L19f2687:;
eax=M32(esi,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2997;}
L19f2698:;
edx=M32(esi,4);
eax=(ecx+ecx*8);
ebx=(edx+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
M32(ebp,8)=ebx;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f275f;}
L19f26b1:;
eax=M16(ebx,4);
edi=M32(esi,8);
esi=M32(ebp,12);
ecx=(eax+eax*2);
eax=M16(ebx,6);
x1=v_d(M32(edi+ecx*4,0));
x0=v_d(M32(edi+ecx*4,8));
x0=S_subss(x0,v_d(M32(esi,8)));
x1=S_subss(x1,v_d(M32(esi,0)));
M32(ebp,8)=ecx;
ebx=(eax+eax*2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f26ed)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(edi+ebx*4,0));
x1=v_d(M32(edi+ebx*4,8));
x2=S_subss(x2,v_d(M32(esi,0)));
x1=S_subss(x1,v_d(M32(esi,8)));
M32(ebp,12)=x0[0];
if((fa==fb)){goto L19f29cb;}
L19f2710:;
esi=M32(ebp,8);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x2);
x0=x1;
g_x0=x0;CP(0x19f2727)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp,12));
x0=S_addss(x0,x2);
eax=M32(ebp,16);
x2=S_divss(x2,x0);
x0=v_d(M32(edi+ebx*4,4));
x0=S_subss(x0,v_d(M32(edi+esi*4,4)));
x2=S_mulss(x2,x0);
x2=S_addss(x2,v_d(M32(edi+esi*4,4)));
M32(eax,0)=x2[0];
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L19f275f:;
ecx=ebx;
M32(ebp-0x10u,0)=0x0u;
ecx=ecx-edx;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=M8(ecx+eax*4,9);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2997;}
L19f2794:;
ecx=M32(ecx+eax*4,4);
eax=M32(esi,52);
edx=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx,30));
edi=(eax+ecx*4);
L19f27a4:;
ecx=M8(edi,0);
{u8 a=M8(edi,0),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f27bb;}
L19f27ab:;
eax=M32(ebp,8);
eax=M16(eax+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(esi,8);
goto L19f27d2;
L19f27bb:;
edx=M32(esi,16);
eax=(u8)ebx;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(edx+eax*4,0);
eax=M32(esi,48);
edx=M32(ebp,12);
ecx=(ecx+ecx*2);
L19f27d2:;
eax=(eax+ecx*4);
ecx=M8(edi,1);
M32(ebp-0x8u,0)=eax;
{u8 a=M8(edi,1),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f27f1;}
L19f27e1:;
eax=M32(ebp,8);
eax=M16(eax+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(esi,8);
goto L19f2808;
L19f27f1:;
edx=M32(esi,16);
eax=(u8)ebx;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(edx+eax*4,0);
eax=M32(esi,48);
edx=M32(ebp,12);
ecx=(ecx+ecx*2);
L19f2808:;
eax=(eax+ecx*4);
ecx=M8(edi,2);
M32(ebp-0xcu,0)=eax;
{u8 a=M8(edi,2),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2827;}
L19f2817:;
eax=M32(ebp,8);
eax=M16(eax+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(esi,8);
goto L19f283e;
L19f2827:;
edx=M32(esi,16);
eax=(u8)ebx;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(edx+eax*4,0);
eax=M32(esi,48);
edx=M32(ebp,12);
ecx=(ecx+ecx*2);
L19f283e:;
x5=v_d(M32(eax+ecx*4,0));
eax=(eax+ecx*4);
ecx=M32(ebp-0x8u,0);
x2=v_d(M32(eax,8));
x0=v_d(M32(eax,4));
eax=M32(ebp-0xcu,0);
x0=S_subss(x0,v_d(M32(ecx,4)));
x1=v_d(M32(ecx,0));
x4=v_d(M32(edx,0));
x5=S_subss(x5,x1);
x6=v_d(M32(eax,0));
x4=S_subss(x4,x1);
x3=v_d(M32(eax,4));
x6=S_subss(x6,x1);
x3=S_subss(x3,v_d(M32(ecx,4)));
x1=v_d(M32(edx,8));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ecx,8));
x1=S_subss(x1,x0);
M32(ebp-0x14u,0)=x5[0];
x2=S_subss(x2,x0);
M32(ebp-0x20u,0)=x3[0];
x3=v_d(M32(eax,8));
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,x5);
M32(ebp-0x8u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
x7=x3;
x7=S_mulss(x7,x2);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x5=x1;
x5=S_mulss(x5,x2);
x2=x3;
x2=S_mulss(x2,x3);
x5=S_addss(x5,x0);
x4=S_mulss(x4,x6);
x0=x6;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x6);
x6=x1;
M32(ebp-0x8u,0)=x1[0];
x6=S_addss(x6,x4);
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x7);
x4=x2;
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(0x398fe6cu,0));
x1=x4;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x4=S_mulss(x4,x5);
x1=S_subss(x1,x0);
x5=S_mulss(x5,x7);
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,x7);
x2=S_divss(x2,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(0x3990eb0u,0));
x6=S_subss(x6,x5);
x4=S_mulss(x4,x2);
x6=S_mulss(x6,x2);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19f2984;}
L19f296b:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19f2984;}
L19f2970:;
x1=v_d(M32(0x398fe78u,0));
x0=x6;
x0=S_addss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L19f29a5;}
L19f2984:;
eax=M32(ebp-0x10u,0);
edi=edi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f27a4;}
L19f2997:;
eax=0x80000008u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L19f29a5:;
x0=v_d(M32(ebp-0x1cu,0));
x1=v_d(M32(ebp-0x20u,0));
eax=M32(ebp,16);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
x0=S_addss(x0,x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f29cb;}
L19f29c7:;
M32(eax,0)=x0[0];
L19f29cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x40000000u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_19f29e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L19f29e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=ecx;
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f2ad2;}
L19f29f8:;

L19f2a00:;
ecx=M32(ebp,16);
M8(esp,11)=0x0u;
eax=M32(ecx+edi*8,0);
ecx=M32(ecx+edi*8,4);
M32(esp,12)=eax;
eax=(esp+11);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
M32(esp,20)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x19f2a2e)g_esp=esp;eax=f_19f1e80(0,0);esp+=20;edx=RG(edx);
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,8);
x3=v_d(M32(esp,20));
x4=v_d(M32(esp,24));
x5=v_d(M32(esp,28));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=S_subss(x0,x3);
x2=v_d(M32(eax,8));
x1=S_subss(x1,x4);
x2=S_subss(x2,x5);
if((fa==fb)){goto L19f2a88;}
L19f2a64:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
x1=S_andps(x1,MV(0x399a940u,0));
eax=M32(eax,0);
x1=S_subss(x1,v_d(M32(eax,68)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f2a83;}
L19f2a7d:;
x1=S_mulss(x1,x1);
goto L19f2a9c;
L19f2a83:;
x1=(V){0,0,0,0};
goto L19f2a9c;
L19f2a88:;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
L19f2a9c:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f2ac8;}
L19f2aa6:;
eax=M32(esp,12);
ecx=M32(esp,16);
M32(esi,24)=x3[0];
M32(esi,28)=x4[0];
M32(esi,32)=x5[0];
M32(esi,12)=x1[0];
M32(esi,16)=eax;
M32(esi,20)=ecx;
L19f2ac8:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f2a00;}
L19f2ad2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_19f2af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f2af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1acu;
eax=(esp+172);
ecx=0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L19f2b10:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2b10;}
L19f2b25:;
edi=M32(ebx,56);
esi=0;
eax=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f2e3d;}
L19f2b34:;
edx=M32(ebp,12);
ecx=M32(eax,48);
x0=v_d(M32(eax,72));
x3=v_d(M32(eax,84));
x1=v_d(M32(edx,0));
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,24)=ecx;
if((!(da>db))){goto L19f2b5b;}
L19f2b56:;
x5=x0;
goto L19f2b62;
L19f2b5b:;
x5=x3;
x5=S_minss(x5,x1);
L19f2b62:;
x1=v_d(M32(edx,4));
x5=S_subss(x5,x0);
x7=v_d(M32(eax,76));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(eax,88));
if((!(da>db))){goto L19f2b7f;}
L19f2b7a:;
x6=x7;
goto L19f2b86;
L19f2b7f:;
x6=x2;
x6=S_minss(x6,x1);
L19f2b86:;
x4=v_d(M32(eax,80));
x6=S_subss(x6,x7);
{double a=v_f(x4),b=MF(edx,8);da=a;db=b;}
x1=v_d(M32(eax,92));
if((da>db)){goto L19f2ba2;}
L19f2b9a:;
x4=x1;
x4=S_minss(x4,v_d(M32(edx,8)));
L19f2ba2:;
edx=M32(ebp,16);
x4=S_subss(x4,v_d(M32(eax,80)));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((!(da>db))){goto L19f2bb4;}
L19f2baf:;
x3=x0;
goto L19f2bb8;
L19f2bb4:;
x3=S_minss(x3,v_d(M32(edx,0)));
L19f2bb8:;
x3=S_subss(x3,x0);
x0=v_d(M32(edx,4));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f2bcb;}
L19f2bc6:;
x2=x7;
goto L19f2bcf;
L19f2bcb:;
x2=S_minss(x2,x0);
L19f2bcf:;
x0=v_d(M32(eax,80));
x2=S_subss(x2,x7);
x7=v_d(M32(edx,8));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L19f2be7;}
L19f2be2:;
x1=x0;
goto L19f2beb;
L19f2be7:;
x1=S_minss(x1,x7);
L19f2beb:;
{u8 a=M8(0x3d151e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_subss(x1,x0);
x7=v_d(M32(eax,96));
x5=S_mulss(x5,x7);
x6=S_mulss(x6,x7);
x4=S_mulss(x4,x7);
x2=S_mulss(x2,x7);
x1=S_mulss(x1,x7);
M32(esp,36)=x5[0];
M32(esp,16)=x6[0];
M32(esp,28)=x4[0];
x3=S_mulss(x3,x7);
M32(esp,44)=x2[0];
M32(esp,40)=x1[0];
if((fa==fb)){goto L19f2cbb;}
L19f2c37:;
x0=x3;
g_x0=x0;CP(0x19f2c3f)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,44));
eax=(u16)eax;
M32(esp,52)=eax;
g_x0=x0;CP(0x19f2c55)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,40));
eax=(u16)eax;
M32(esp,44)=eax;
g_x0=x0;CP(0x19f2c6b)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,36));
eax=(u16)eax;
M32(esp,20)=eax;
g_x0=x0;CP(0x19f2c81)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,16));
eax=(u16)eax;
M32(esp,36)=eax;
g_x0=x0;CP(0x19f2c97)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,28));
eax=(u16)eax;
M32(esp,40)=eax;
g_x0=x0;CP(0x19f2cad)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,24);
edx=M32(esp,20);
eax=S_tt(v_f(x0));
goto L19f2d2d;
L19f2cbb:;
x0=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x0);
M32(esp,16)=0xfffeu;
x2=S_addss(x2,x0);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x3));
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
eax=(u16)eax;
M32(esp,52)=eax;
eax=S_tt(v_f(x2));
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
eax=(u16)eax;
M32(esp,44)=eax;
eax=S_tt(v_f(x1));
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
edx=(u16)eax;
eax=S_tt(v_f(x5));
M32(esp,20)=edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(esp,16));
eax=(u16)eax;
M32(esp,36)=eax;
eax=S_tt(v_f(x6));
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(esp,16));
eax=(u16)eax;
M32(esp,40)=eax;
eax=S_tt(v_f(x4));
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(esp,16));
L19f2d2d:;
eax=(u16)eax;
M32(esp,16)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2fc3;}
L19f2d3c:;

L19f2d40:;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u16 a=(u16)eax,b=M16(edi,6);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f2d55;}
L19f2d4c:;
eax=M32(esp,52);
{u16 a=(u16)eax,b=M16(edi,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2d57;}
L19f2d55:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L19f2d57:;
eax=M32(esp,40);
{u16 a=(u16)eax,b=M16(edi,8);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f2d6b;}
L19f2d61:;
eax=M32(esp,44);
{u16 a=(u16)eax,b=M16(edi,2);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2d6d;}
L19f2d6b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L19f2d6d:;
eax=M32(esp,16);
{u16 a=(u16)eax,b=M16(edi,10);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f2d7d;}
L19f2d77:;
{u16 a=(u16)edx,b=M16(edi,4);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f2d7f;}
L19f2d7d:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L19f2d7f:;
edx=M32(edi,12);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a^b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L19f2e2b;}
L19f2d8f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f2e12;}
L19f2d93:;
eax=M32(ebp,20);
edx=edx&0xfffffu;
ecx=M32(ebx,76);
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
M32(esp,28)=ebx;
eax=M32(eax,0);
M32(esp,32)=ecx;
edx=M32(eax,4);
eax=M32(edi,12);
ecx=(eax+eax*8);
eax=M32(ebx,4);
eax=(eax+ecx*4);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x19f2dc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f2e12;}
L19f2dcd:;
eax=M32(esp,28);
ecx=M32(esp,32);
M32(esp+esi*8,184)=eax;
M32(esp+esi*8,188)=ecx;
eax=M32(edi,12);
ecx=(eax+eax*8);
eax=M32(ebx,4);
eax=(eax+ecx*4);
M32(esp+esi*4,56)=eax;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2e28;}
L19f2df8:;
ecx=M32(ebp,24);
edx=(esp+184);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
edx=(esp+64);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x19f2e10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
L19f2e12:;
edi=edi+0x10u;
L19f2e15:;
edx=M32(esp,20);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f2d40;}
L19f2e23:;
goto L19f2fa8;
L19f2e28:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L19f2e12;
L19f2e2b:;
edx=esi;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f2e12;}
L19f2e31:;
eax=M32(edi,12);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L19f2e15;
L19f2e3d:;
edx=0;
M32(esp,20)=edx;
{u32 a=M32(eax,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f2fc3;}
L19f2e4c:;
eax=0;
M32(esp,16)=eax;
L19f2e52:;
edi=M32(ebx,4);
edi=edi+eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f2f89;}
L19f2e64:;
ecx=M32(ebx,76);
edx=edx&0xfffffu;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
M32(esp,28)=ebx;
M32(esp,32)=ecx;
edx=(esp+28);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x19f2e8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f2f89;}
L19f2e93:;
ecx=M32(ebx,8);
eax=M16(edi,4);
eax=(eax+eax*2);
x3=v_d(M32(ecx+eax*4,0));
x4=v_d(M32(ecx+eax*4,4));
x6=x3;
x5=v_d(M32(ecx+eax*4,8));
x7=x4;
eax=M8(edi,30);
x1=x5;
M32(esp,24)=x1[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f2f0f;}
L19f2ec6:;
edx=(edi+6);
ebx=(eax-0x1u);

L19f2ed0:;
eax=M16(edx,0);
edx=(edx+2);
x1=v_d(M32(esp,24));
eax=(eax+eax*2);
x1=S_maxss(x1,v_d(M32(ecx+eax*4,8)));
x3=S_minss(x3,v_d(M32(ecx+eax*4,0)));
x4=S_minss(x4,v_d(M32(ecx+eax*4,4)));
x5=S_minss(x5,v_d(M32(ecx+eax*4,8)));
x6=S_maxss(x6,v_d(M32(ecx+eax*4,0)));
M32(esp,24)=x1[0];
x7=S_maxss(x7,v_d(M32(ecx+eax*4,4)));
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2ed0;}
L19f2f0c:;
ebx=M32(ebp,8);
L19f2f0f:;
edx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp,16);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L19f2f25;}
L19f2f20:;
{double a=v_f(x3),b=MF(ecx,0);da=a;db=b;}
if((!(da>db))){goto L19f2f27;}
L19f2f25:;
eax=(eax&0xffffff00u)|(u8)(0);
L19f2f27:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L19f2f37;}
L19f2f31:;
{double a=v_f(x4),b=MF(ecx,4);da=a;db=b;}
if((!(da>db))){goto L19f2f39;}
L19f2f37:;
eax=(eax&0xffffff00u)|(u8)(0);
L19f2f39:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f2f89;}
L19f2f43:;
{double a=v_f(x5),b=MF(ecx,8);da=a;db=b;}
if((da>db)){goto L19f2f89;}
L19f2f49:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f2f89;}
L19f2f4d:;
eax=M32(esp,28);
ecx=M32(esp,32);
M32(esp+esi*8,184)=eax;
M32(esp+esi*8,188)=ecx;
M32(esp+esi*4,56)=edi;
{u32 a=esi,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f2f88;}
L19f2f6c:;
ecx=M32(ebp,24);
edx=(esp+184);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
edx=(esp+64);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x19f2f84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=0;
goto L19f2f89;
L19f2f88:;
{u32 a=esi;u32 r=a+1;esi=r;}
L19f2f89:;
eax=M32(ebx,0);
edi=M32(esp,20);
{u32 t=(esp+16),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=edi;
edx=edi;
{u32 a=edi,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if(((i32)fa<(i32)fb)){goto L19f2e52;}
L19f2fa8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f2fc3;}
L19f2fac:;
ecx=M32(ebp,24);
edx=(esp+184);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=(esp+64);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x19f2fc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f2fc3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_19f2fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19f2fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=M32(esi,8);
ecx=M32(esi,12);
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f2fec;}
L19f2fe6:;
M8(esi,16)=0x1u;
edi=eax;
L19f2fec:;
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(eax+ecx*8);
esp-=4;M32(esp,0)=eax;
CP(0x19f3003)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi+12),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_19f3010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f3010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d9c1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
edx=M32(ebp,8);
eax=ecx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3219;}
L19f303e:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3219;}
L19f3049:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3219;}
L19f3053:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3219;}
L19f305d:;
x7=v_d(M32(ecx,0));
x5=v_d(M32(edx,0));
esi=M32(eax,0);
x5=S_subss(x5,x7);
x1=v_d(M32(ecx,4));
x0=v_d(M32(edx,4));
x6=v_d(M32(ecx,8));
x0=S_subss(x0,x1);
x4=v_d(M32(edx,8));
M32(ebp-0x40u,0)=x5[0];
x4=S_subss(x4,x6);
x5=S_subss(x5,v_d(M32(esi,20)));
x7=S_addss(x7,v_d(M32(edx,0)));
x6=S_addss(x6,v_d(M32(edx,8)));
x1=S_addss(x1,v_d(M32(edx,4)));
M32(ebp-0x3cu,0)=x0[0];
x5=S_divss(x5,v_d(M32(esi,32)));
M32(ebp,8)=x4[0];
x0=x5;
M32(ebp-0x38u,0)=x4[0];
M32(ebp-0x14u,0)=x7[0];
M32(ebp-0x34u,0)=x7[0];
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x18u,0)=x6[0];
M32(ebp-0x2cu,0)=x6[0];
g_x0=x0;CP(0x19f30d4)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp,8));
x0=S_subss(x0,v_d(M32(esi,28)));
M32(ebp,12)=eax;
x0=S_divss(x0,v_d(M32(esi,36)));
g_x0=x0;CP(0x19f30ef)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x14u,0));
x0=S_subss(x0,v_d(M32(esi,20)));
M32(ebp-0x10u,0)=ebx;
x0=S_divss(x0,v_d(M32(esi,32)));
g_x0=x0;CP(0x19f310a)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x18u,0));
x0=S_subss(x0,v_d(M32(esi,28)));
M32(ebp-0x14u,0)=edi;
x0=S_divss(x0,v_d(M32(esi,36)));
g_x0=x0;CP(0x19f3125)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=S_tt(v_f(x0));
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19f3201;}
L19f3134:;
ecx=M32(ebp,12);
L19f3137:;
eax=ecx;
M32(ebp,8)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19f31f4;}
L19f3144:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,0);
CP(0x19f3154)g_esp=esp;eax=f_19f7d80(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x28u,0);
esi=edi;
ebx=M32(ebp-0x24u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3183;}
L19f3167:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x34u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x19f317c)g_esp=esp;eax=f_19f2af0(0,0);esp+=24;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3167;}
L19f3183:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f31dc;}
L19f318e:;
eax=M32(ebp-0x20u,0);
ecx=edi;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f31b0;}
L19f319f:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f3231;}
L19f31b0:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f31bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
L19f31dc:;
eax=M32(ebp,8);
edi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x10u,0);
M32(ebp,8)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f3144;}
L19f31f1:;
ecx=M32(ebp,12);
L19f31f4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f3137;}
L19f3201:;
eax=0x40000000u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L19f3219:;
ecx=M32(ebp-0xcu,0);
eax=0x80000008u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L19f3231:;
SG(ebx);SG(edi);CP(0x19f3236)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f3236);
}
u32 f_19f3240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f3240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u8 a=M8(0x3d151a8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L19f33b6;}
L19f3256:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f33be;}
L19f3274:;
edi=M32(ebp,16);
esi=M32(ebp,8);
edi=edi+0x4u;
esi=esi+0x14u;
L19f3280:;
edx=M32(edi-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f33b6;}
L19f328b:;
ecx=M32(edi,0);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f33b6;}
L19f329b:;
ebx=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f33b6;}
L19f32ac:;
eax=M32(edx,4);
ecx=(ecx+ecx*8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,31));
M8(ebp,15)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x2u);
{u8 a=(u8)eax,b=0x3cu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f3347;}
L19f32c5:;
ecx=M32(ebx,104);
ecx=ecx-M32(ebx,100);
eax=(u8)eax;
M32(ebp,12)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f32fd;}
L19f32e9:;
eax=(ecx+ecx*2);
ecx=M32(ebx,100);
eax=(ecx+eax*8);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
CP(0x19f32fb)g_esp=esp;eax=f_19f1d80(ecx,0);esp+=8;edx=RG(edx);x0=g_x0;
goto L19f3305;
L19f32fd:;
x0=v_d(M32(0x398fe6cu,0));
L19f3305:;
x1=v_d(M32(esi-0x8u,0));
x2=v_d(M32(esi-0x4u,0));
x2=S_subss(x2,v_d(M32(esi-0x10u,0)));
x1=S_subss(x1,v_d(M32(esi-0x14u,0)));
M32(ebp,12)=x0[0];
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19f3340)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp,12)));
goto L19f338d;
L19f3347:;
x1=v_d(M32(esi-0x8u,0));
x2=v_d(M32(esi-0x4u,0));
x2=S_subss(x2,v_d(M32(esi-0x10u,0)));
x1=S_subss(x1,v_d(M32(esi-0x14u,0)));
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(esi-0xcu,0)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19f337d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M8(ebp,15);
ecx=M32(ebp,20);
eax=eax&0x3fu;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,16)));
L19f338d:;
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
ecx=M32(ebp-0x8u,0);
edi=edi+0x8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0xcu;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=x0[0];
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f3280;}
L19f33ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_x0=x0;return eax;
L19f33b6:;
x0=v_d(M32(0x3990e64u,0));
L19f33be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_x0=x0;return eax;
}
u32 f_19f33d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f33d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(0x3d151a8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,48);
if((fa!=fb)){goto L19f33ea;}
L19f33e0:;
eax=0x80000000u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);return eax;
L19f33ea:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,40);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x19f340b)g_esp=esp;eax=f_19f5bf0(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3564;}
L19f3416:;
eax=M32(ebp,32);
M32(ebp,48)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f354f;}
L19f342d:;
eax=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f354f;}
L19f343d:;
ecx=M32(ebp,8);
eax=(ebp+48);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(ebp+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x19f3452)g_esp=esp;eax=f_1a02fc0(ecx,edx);esp+=4;
esp=esp+0x10u;
edx=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(ebp+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i8)fr==0)){goto L19f351c;}
L19f3464:;
x0=v_d(M32(ebx,0));
ecx=esi;
x0=S_subss(x0,v_d(M32(edi,0)));
x2=v_d(M32(ebp,48));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,0)));
M32(esi,0)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,4)));
M32(esi,4)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_subss(x0,v_d(M32(edi,8)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,8)));
M32(esi,8)=x0[0];
CP(0x19f34b4)g_esp=esp;eax=f_1a02da0(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x8u;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19f355f;}
L19f34c7:;
x0=v_d(M32(ebx,0));
eax=0x40000000u;
x0=S_subss(x0,v_d(M32(edi,0)));
x2=v_d(M32(ebp,48));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,0)));
M32(esi,0)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,4)));
M32(esi,4)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_subss(x0,v_d(M32(edi,8)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,8)));
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(esi,8)=x0[0];
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);return eax;
L19f351c:;
ecx=M32(ebp,12);
CP(0x19f3524)g_esp=esp;eax=f_1a02da0(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x8u;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19f34c7;}
L19f3533:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=M32(ecx,8);
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
eax=0x40000000u;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);return eax;
L19f354f:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
L19f355f:;
eax=0x40000000u;
L19f3564:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);return eax;
}
u32 f_19f3570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f3570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x80u;
eax=M32(ebp,32);
M32(esp,36)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f358f;}
L19f3589:;
M32(eax,0)=0x0u;
L19f358f:;
esi=M32(ebp,8);
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3be8;}
L19f359c:;
ecx=M32(esi,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3be8;}
L19f35ad:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f3be8;}
L19f35be:;
eax=M32(ebp,12);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3be8;}
L19f35cb:;
ecx=M32(eax,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3be8;}
L19f35dc:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f3be8;}
L19f35ed:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3be8;}
L19f35f8:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3be8;}
L19f3602:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3be8;}
L19f360c:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3be8;}
L19f3616:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3be8;}
L19f3620:;
eax=M32(ebp,44);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
CP(0x19f363a)g_esp=esp;eax=f_873460(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3661;}
L19f363e:;
edx=M32(ebp,28);
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
eax=M32(ebp,32);
M32(edx,4)=ecx;
M32(eax,0)=0x1u;
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f3661:;
eax=M32(esp,44);
eax=eax+0x44u;
ecx=eax;
M32(esp,80)=eax;
SG(ebx);CP(0x19f3673)g_esp=esp;eax=f_1a03100(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,44);
ecx=ecx+0xacu;
M32(esp,40)=ecx;
eax=M32(ecx,0);
M32(ecx,4)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,84);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x19f3696)g_esp=esp;eax=f_1a031f0(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(edi,0);
M32(esp,24)=eax;
M32(eax,8)=ecx;
ecx=M32(edi,4);
M32(eax,12)=ecx;
ecx=M32(edi,8);
M32(eax,16)=ecx;
M32(eax,0)=0x0u;
M32(eax,20)=0x0u;
eax=M32(ebp,20);
x2=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x2=S_subss(x2,v_d(M32(edi,0)));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(edi,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f36f0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fe44u,0)));
edx=M32(esp,24);
edi=M32(esp,40);
esp-=4;M32(esp,0)=edx;
x0=S_mulss(x0,v_d(M32(ebp,40)));
M32(edx,24)=x0[0];
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,28)=eax;
eax=M32(edx,36);
eax=eax&0xffffffe7u;
M32(edx,32)=ecx;
eax=eax|0x4u;
ecx=edi;
M32(edx,36)=eax;
CP(0x19f3729)g_esp=esp;eax=f_19f0270(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(ebp,44);
M8(esp,15)=0x0u;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,24);
x0=v_d(M32(eax,24));
eax=M32(edi,0);
M32(esp,88)=x0[0];
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3baa;}
L19f3751:;
ecx=edi;
CP(0x19f3758)g_esp=esp;eax=f_19f0190(ecx,0);esp+=4;
esi=eax;
eax=M32(ebp,12);
M32(esp,20)=esi;
ecx=M32(esi,36);
ecx=ecx&0xfffffffbu;
ecx=ecx|0x8u;
M32(esi,36)=ecx;
ecx=M32(esi,28);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3793;}
L19f3774:;
edx=M32(eax,4);
ecx=M32(esi,32);
eax=ecx;
eax=eax^edx;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3793;}
L19f3785:;
ecx=ecx^edx;
{u32 a=ecx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3be4;}
L19f3793:;
eax=M32(esi,32);
edx=M32(esi,28);
M32(esp,108)=eax;
eax=eax&0xfffffu;
M32(esp,36)=edx;
M32(esp,104)=edx;
M32(esp,28)=0x0u;
ecx=(eax+eax*8);
M32(esp,16)=0x0u;
eax=M32(edx,4);
M32(esp,76)=0x0u;
M32(esp,72)=0x0u;
edx=(eax+ecx*4);
eax=M32(esi,0);
M32(esp,32)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f380b;}
L19f37dd:;
esi=M32(eax,28);
eax=M32(eax,32);
M32(esp,28)=esi;
M32(esp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f380d;}
L19f37ef:;
eax=eax&0xfffffu;
M32(esp,76)=esi;
ecx=(eax+eax*8);
eax=M32(esi,4);
eax=(eax+ecx*4);
M32(esp,72)=eax;
eax=M32(esp,16);
goto L19f380d;
L19f380b:;
eax=0;
L19f380d:;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3b9f;}
L19f3817:;
edx=M32(esi,0);
ecx=M32(esi,4);
M32(esp,52)=edx;
M32(esp,96)=edx;
M32(esp,100)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3b8c;}
L19f3830:;
edi=ecx;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3852;}
L19f3838:;
eax=eax^ecx;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3852;}
L19f3841:;
eax=M32(esp,16);
eax=eax^ecx;
{u32 a=eax,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3b8c;}
L19f3852:;
{u8 a=M8(0x3d15138u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3887;}
L19f385b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3b8c;}
L19f3863:;
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3b8c;}
L19f3871:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f3b8c;}
L19f3882:;
ecx=(ecx+ecx*8);
goto L19f3894;
L19f3887:;
edi=edi&0xfffffu;
M32(esp,52)=edx;
ecx=(edi+edi*8);
L19f3894:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(edx,4);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
M32(esp,60)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
eax=(esp+124);
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,108);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,24);
CP(0x19f38c7)g_esp=esp;eax=f_19f1a60(ecx,edx);esp+=44;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3b8c;}
L19f38cf:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
edx=0;
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,84);
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=M8(esi,13),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa==fb)){eax=edx;}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19f38f5)g_esp=esp;eax=f_1a031f0(ecx,0);esp+=16;ecx=RG(ecx);
edi=eax;
M32(esp,84)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3909;}
L19f38ff:;
M8(esp,15)=0x1u;
goto L19f3b8c;
L19f3909:;
{u8 a=M8(edi,36),b=0x1cu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f3996;}
L19f3913:;
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=(esp+108);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=(esp+128);
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f3942)g_esp=esp;eax=f_19f5bf0(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f3996;}
L19f3949:;
x0=v_d(M32(esp,112));
x0=S_addss(x0,v_d(M32(esp,124)));
x1=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x1);
M32(edi,8)=x0[0];
x0=v_d(M32(esp,116));
x0=S_addss(x0,v_d(M32(esp,128)));
x0=S_mulss(x0,x1);
M32(edi,12)=x0[0];
x0=v_d(M32(esp,120));
x0=S_addss(x0,v_d(M32(esp,132)));
x0=S_mulss(x0,x1);
M32(edi,16)=x0[0];
L19f3996:;
eax=M32(ebp,12);
edx=M32(esp,96);
M32(esp,56)=edx;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,100);
M32(esp,92)=edx;
if((fa!=fb)){goto L19f3a6a;}
L19f39b1:;
ecx=M32(eax,4);
eax=ecx;
eax=eax^edx;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3a6a;}
L19f39c3:;
ecx=ecx^edx;
{u32 a=ecx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3a6a;}
L19f39d1:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=(edi+8);
ecx=M32(ebp,24);
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
edi=M32(esp,116);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x19f3a09)g_esp=esp;eax=f_19f1c80(ecx,0);esp+=60;ecx=RG(ecx);x0=g_x0;
esp=esp-0x8u;
ecx=M32(ebp,24);
eax=esp;
M32(esp,76)=x0[0];
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
{u32 t=M32(esp,124);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,108);
esp=esp-0x8u;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
eax=(edi+8);
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f3a4f)g_esp=esp;eax=f_19f1c80(ecx,0);esp+=60;ecx=RG(ecx);x0=g_x0;
ecx=M32(esp,20);
x2=v_d(M32(esp,68));
x2=S_addss(x2,v_d(M32(ecx,20)));
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
goto L19f3b03;
L19f3a6a:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=M32(esp,28);
edi=edi+0x8u;
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,24);
eax=eax+0x8u;
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19f3aa1)g_esp=esp;eax=f_19f1c80(ecx,0);esp+=60;ecx=RG(ecx);x0=g_x0;
eax=M32(esp,20);
x0=S_addss(x0,v_d(M32(eax,20)));
eax=M32(ebp,20);
x2=v_d(M32(eax,0));
x2=S_subss(x2,v_d(M32(edi,0)));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(edi,8)));
M32(esp,68)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f3ae8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fe44u,0)));
edi=M32(esp,84);
x2=v_d(M32(esp,68));
ecx=M32(esp,20);
x0=S_mulss(x0,v_d(M32(ebp,40)));
L19f3b03:;
edx=M32(edi,36);
x1=x0;
eax=edx;
M32(esp,56)=x0[0];
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addss(x1,x2);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3b22;}
L19f3b1c:;
{double a=v_f(x1),b=MF(edi,24);da=a;db=b;}
if((da>=db)){goto L19f3b8c;}
L19f3b22:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3b2c;}
L19f3b26:;
{double a=v_f(x1),b=MF(edi,24);da=a;db=b;}
if((da>=db)){goto L19f3b8c;}
L19f3b2c:;
M32(edi,0)=ecx;
edx=edx&0xfffffff7u;
ecx=M32(esp,100);
eax=M32(esp,96);
M32(edi,32)=ecx;
ecx=M32(esp,40);
M32(edi,28)=eax;
M32(edi,36)=edx;
M32(edi,20)=x2[0];
M32(edi,24)=x1[0];
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3b5d;}
L19f3b56:;
CP(0x19f3b5b)g_esp=esp;eax=f_19f02d0(ecx,0);esp+=8;ecx=RG(ecx);
goto L19f3b71;
L19f3b5d:;
edx=edx|0x4u;
M32(edi,36)=edx;
CP(0x19f3b68)g_esp=esp;eax=f_19f0270(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(ebp,44);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
L19f3b71:;
x0=v_d(M32(esp,56));
x2=v_d(M32(esp,88));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f3b8c;}
L19f3b82:;
M32(esp,88)=x0[0];
M32(esp,24)=edi;
L19f3b8c:;
esi=M32(esi,8);
eax=M32(esp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3817;}
L19f3b9b:;
edi=M32(esp,40);
L19f3b9f:;
eax=M32(edi,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3751;}
L19f3baa:;
edi=M32(esp,24);
L19f3bae:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x19f3bbb)g_esp=esp;eax=f_19f43d0(0,0);esp+=20;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+28);
esi=eax;
CP(0x19f3bc8)g_esp=esp;eax=f_8734a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3bcf;}
L19f3bcc:;
esi=esi|0x40u;
L19f3bcf:;
eax=esi;
eax=eax|0x20u;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f3be4:;
edi=esi;
goto L19f3bae;
L19f3be8:;
edi=M32(esp,0);esp+=4;
eax=0x80000008u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
}
u32 f_19f3c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f3c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=0x8680u;
esp=esp-0x8680u;
eax=M32(ebp,32);
M32(esp,8)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3c23;}
L19f3c1d:;
M32(eax,0)=0x0u;
L19f3c23:;
esi=M32(ebp,8);
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f43c1;}
L19f3c30:;
ecx=M32(esi,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f43c1;}
L19f3c41:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f43c1;}
L19f3c52:;
eax=M32(ebp,12);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f43c1;}
L19f3c5f:;
ecx=M32(eax,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f43c1;}
L19f3c70:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f43c1;}
L19f3c81:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f43c1;}
L19f3c8c:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f43c1;}
L19f3c96:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f43c1;}
L19f3ca0:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f43c1;}
L19f3caa:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f43c1;}
L19f3cb4:;
eax=M32(ebp,44);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
CP(0x19f3cce)g_esp=esp;eax=f_873460(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f3cf5;}
L19f3cd2:;
edx=M32(ebp,28);
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
eax=M32(ebp,32);
M32(edx,4)=ecx;
M32(eax,0)=0x1u;
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f3cf5:;
eax=M32(esp,16);
eax=eax+0x44u;
ecx=eax;
M32(esp,92)=eax;
SG(ebx);CP(0x19f3d07)g_esp=esp;eax=f_1a03100(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,16);
eax=M32(ecx,172);
M32(ecx,176)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,96);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x19f3d27)g_esp=esp;eax=f_1a031f0(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(edi,0);
M32(eax,8)=ecx;
ecx=M32(edi,4);
edx=(eax+8);
M32(esp,68)=eax;
M32(edx,4)=ecx;
ecx=M32(edi,8);
M32(eax,0)=0x0u;
M32(eax,20)=0x0u;
eax=M32(ebp,20);
M32(edx,8)=ecx;
M32(esp,96)=edx;
x2=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x2=S_subss(x2,v_d(M32(edi,0)));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(edi,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f3d88)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fe44u,0)));
edi=M32(esp,68);
esp-=4;M32(esp,0)=edi;
x0=S_mulss(x0,v_d(M32(ebp,40)));
M32(edi,24)=x0[0];
eax=M32(esi,0);
ecx=M32(esi,4);
esi=M32(esp,20);
M32(edi,28)=eax;
esi=esi+0xacu;
eax=M32(edi,36);
eax=eax&0xffffffe7u;
M32(edi,32)=ecx;
eax=eax|0x4u;
ecx=esi;
M32(edi,36)=eax;
CP(0x19f3dc7)g_esp=esp;eax=f_19f0270(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(ebp,44);
M8(esp,15)=0x0u;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(edi,24));
eax=M32(esi,0);
M32(esp,100)=x0[0];
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f4387;}
L19f3deb:;

L19f3df0:;
ecx=esi;
CP(0x19f3df7)g_esp=esp;eax=f_19f0190(ecx,0);esp+=4;
esi=eax;
eax=M32(ebp,12);
M32(esp,40)=esi;
ecx=M32(esi,36);
ecx=ecx&0xfffffffbu;
ecx=ecx|0x8u;
M32(esi,36)=ecx;
ecx=M32(esi,28);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3e32;}
L19f3e13:;
edx=M32(eax,4);
ecx=M32(esi,32);
eax=ecx;
eax=eax^edx;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3e32;}
L19f3e24:;
ecx=ecx^edx;
{u32 a=ecx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f43bd;}
L19f3e32:;
eax=M32(esi,32);
edx=M32(esi,28);
M32(esp,108)=eax;
eax=eax&0xfffffu;
M32(esp,84)=edx;
M32(esp,104)=edx;
M32(esp,72)=0x0u;
ecx=(eax+eax*8);
eax=M32(edx,4);
edx=0;
M32(esp,64)=edx;
M32(esp,80)=edx;
edi=(eax+ecx*4);
M32(esp,76)=edx;
eax=M32(esi,0);
M32(esp,88)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3e9c;}
L19f3e72:;
esi=M32(eax,28);
edx=M32(eax,32);
M32(esp,72)=esi;
M32(esp,64)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f3e9c;}
L19f3e84:;
eax=edx;
M32(esp,80)=esi;
eax=eax&0xfffffu;
ecx=(eax+eax*8);
eax=M32(esi,4);
eax=(eax+ecx*4);
M32(esp,76)=eax;
L19f3e9c:;
eax=(esp+3720);
ecx=0x600u;

L19f3eb0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3eb0;}
L19f3ec5:;
M32(esp,36)=ecx;
eax=(esp+136);
ecx=0x100u;

L19f3ee0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3ee0;}
L19f3ef5:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f436e;}
L19f3eff:;

L19f3f00:;
M32(esp,36)=0x0u;
edi=M32(esi,0);
ecx=M32(esi,4);
M32(esp,32)=0x0u;
M32(esp,48)=edi;
M32(esp,24)=edi;
M32(esp,28)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4363;}
L19f3f29:;
edx=ecx;
{u32 a=edi,b=M32(esp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3f4f;}
L19f3f31:;
eax=ecx;
eax=eax^M32(esp,64);
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3f4f;}
L19f3f3e:;
eax=ecx;
eax=eax^M32(esp,64);
{u32 a=eax,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4363;}
L19f3f4f:;
{u8 a=M8(0x3d15138u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f3f84;}
L19f3f58:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4363;}
L19f3f60:;
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f4363;}
L19f3f6e:;
eax=M32(edi,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f4363;}
L19f3f7f:;
ecx=(ecx+ecx*8);
goto L19f3f91;
L19f3f84:;
edx=edx&0xfffffu;
M32(esp,48)=edi;
ecx=(edx+edx*8);
L19f3f91:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,4);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(esp,56)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
eax=(esp+124);
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,24);
CP(0x19f3fc4)g_esp=esp;eax=f_19f1a60(ecx,edx);esp+=44;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4363;}
L19f3fcc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
M8(esp,23)=(u8)eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,108);esp-=4;M32(esp,0)=t;}
eax=(esp+132);
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esp,80);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x19f400f)g_esp=esp;eax=f_19f33d0(0,0);esp+=48;ecx=RG(ecx);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f4363;}
L19f401a:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,23));
edx=0;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,96);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=M8(esp,31),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa==fb)){eax=edx;}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x19f4042)g_esp=esp;eax=f_1a031f0(ecx,0);esp+=16;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f4052;}
L19f4048:;
M8(esp,15)=0x1u;
goto L19f4363;
L19f4052:;
{u8 a=M8(edi,36),b=0x1cu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f407b;}
L19f4058:;
x0=v_d(M32(esp,52));
M32(edi,8)=x0[0];
x0=v_d(M32(esp,56));
M32(edi,12)=x0[0];
x0=v_d(M32(esp,60));
M32(edi,16)=x0[0];
goto L19f408e;
L19f407b:;
eax=M32(esp,40);

L19f4080:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f4363;}
L19f4088:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f4080;}
L19f408e:;
ecx=M32(ebp,12);
eax=M32(esp,24);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f41b5;}
L19f409d:;
ecx=M32(ecx,4);
eax=ecx;
edx=M32(esp,28);
eax=eax^edx;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f41b5;}
L19f40b3:;
ecx=ecx^edx;
{u32 a=ecx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f41b5;}
L19f40c1:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19f40d8)g_esp=esp;eax=f_19f43d0(0,0);esp+=20;
eax=M32(esp,32);
ecx=M32(esp,24);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x600u;
M32(esp+eax*8,144)=ecx;
ecx=M32(esp,36);
M32(esp+eax*8,148)=ecx;
ecx=(esp+44);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+3732);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(esp+2200);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+16028);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
esp-=4;M32(esp,0)=eax;
eax=(esp+164);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
CP(0x19f4135)g_esp=esp;eax=f_19f4710(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4363;}
L19f4140:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+3724);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=(esp+16020);
esp-=4;M32(esp,0)=eax;
CP(0x19f415c)g_esp=esp;eax=f_19f3240(0,0);esp+=20;x0=g_x0;
ecx=M32(esp,28);
esp=esp-0x8u;
edx=M32(esp,32);
eax=esp;
M32(esp,40)=x0[0];
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,124);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,24);
{u32 t=M32(esp,124);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x0u;
esp=esp-0x8u;
M32(eax,4)=0x0u;
eax=(esp+84);
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f41a4)g_esp=esp;eax=f_19f1c80(ecx,0);esp+=60;ecx=RG(ecx);x0=g_x0;
x2=x0;
x0=(V){0,0,0,0};
x2=S_addss(x2,v_d(M32(esp,32)));
goto L19f42a5;
L19f41b5:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x19f41cc)g_esp=esp;eax=f_19f43d0(0,0);esp+=20;
eax=M32(esp,32);
ecx=M32(esp,24);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x600u;
M32(esp+eax*8,144)=ecx;
ecx=M32(esp,36);
M32(esp+eax*8,148)=ecx;
ecx=(esp+44);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+3732);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(esp+2200);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+16028);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
esp-=4;M32(esp,0)=eax;
eax=(esp+164);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
CP(0x19f4229)g_esp=esp;eax=f_19f4710(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4363;}
L19f4234:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+3724);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=(esp+16020);
esp-=4;M32(esp,0)=eax;
CP(0x19f4250)g_esp=esp;eax=f_19f3240(0,0);esp+=20;x0=g_x0;
eax=M32(ebp,20);
M32(esp,44)=x0[0];
x2=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(esp,56)));
x2=S_subss(x2,v_d(M32(esp,52)));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(esp,60)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f4292)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fe44u,0)));
x2=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(ebp,40)));
L19f42a5:;
edx=M32(edi,36);
x1=x0;
eax=edx;
M32(esp,48)=x0[0];
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addss(x1,x2);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f42c8;}
L19f42be:;
{double a=v_f(x1),b=MF(edi,24);da=a;db=b;}
if((da>=db)){goto L19f4363;}
L19f42c8:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f42d6;}
L19f42cc:;
{double a=v_f(x1),b=MF(edi,24);da=a;db=b;}
if((da>=db)){goto L19f4363;}
L19f42d6:;
eax=M32(esp,40);
edx=edx&0xfffffff7u;
M32(edi,0)=eax;
eax=M32(esp,24);
ecx=M32(esp,28);
M32(edi,32)=ecx;
ecx=M32(esp,16);
M32(edi,28)=eax;
ecx=ecx+0xacu;
M32(edi,36)=edx;
M32(edi,20)=x2[0];
M32(edi,24)=x1[0];
x0=v_d(M32(esp,52));
M32(edi,8)=x0[0];
x0=v_d(M32(esp,56));
M32(edi,12)=x0[0];
x0=v_d(M32(esp,60));
M32(edi,16)=x0[0];
eax=M32(edi,36);
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4334;}
L19f432d:;
CP(0x19f4332)g_esp=esp;eax=f_19f02d0(ecx,0);esp+=8;ecx=RG(ecx);
goto L19f4348;
L19f4334:;
eax=eax|0x4u;
M32(edi,36)=eax;
CP(0x19f433f)g_esp=esp;eax=f_19f0270(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(ebp,44);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
L19f4348:;
x0=v_d(M32(esp,48));
x2=v_d(M32(esp,100));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f4363;}
L19f4359:;
M32(esp,100)=x0[0];
M32(esp,68)=edi;
L19f4363:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f3f00;}
L19f436e:;
esi=M32(esp,16);
esi=esi+0xacu;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f3df0;}
L19f4383:;
edi=M32(esp,68);
L19f4387:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x19f4394)g_esp=esp;eax=f_19f43d0(0,0);esp+=20;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+28);
esi=eax;
CP(0x19f43a1)g_esp=esp;eax=f_8734a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f43a8;}
L19f43a5:;
esi=esi|0x40u;
L19f43a8:;
eax=esi;
eax=eax|0x20u;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f43bd:;
edi=esi;
goto L19f4387;
L19f43c1:;
edi=M32(esp,0);esp+=4;
eax=0x80000008u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
}
u32 f_19f43d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f43d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;

L19f43e0:;
ecx=M32(ecx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f43e0;}
L19f43e7:;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f4403;}
L19f43ef:;
ecx=(edi-0x100u);
L19f43f5:;
eax=M32(eax,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f43f5;}
L19f43fc:;
esi=0xffu;
goto L19f440a;
L19f4403:;
esi=(edi-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19f4425;}
L19f440a:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);

L19f4410:;
ecx=M32(eax,28);
edx=M32(eax,32);
M32(ebx+esi*8,0)=ecx;
M32(ebx+esi*8,4)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
eax=M32(eax,0);
if(!((i32)(fa-fb)<0)){goto L19f4410;}
L19f4424:;
ebx=M32(esp,0);esp+=4;
L19f4425:;
eax=M32(ebp,16);
ecx=0x100u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
M32(eax,0)=ecx;
eax=0x40000000u;
ecx=0x40000010u;
edi=M32(esp,0);esp+=4;
if(((i32)fa>(i32)fb)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_19f4450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f4450:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,36);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
eax=(eax+eax*2);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f46d9;}
L19f4482:;
eax=M32(ebx,20);
edi=(ecx+1);
edi=(eax+edi*8);

L19f4490:;
edx=M32(edi-0x8u,0);
ecx=M32(edi-0x4u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f46f9;}
L19f44a4:;
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edx,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f46f9;}
L19f44b2:;
eax=M32(edx,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f46f9;}
L19f44c3:;
eax=M32(edx,4);
ecx=(ecx+ecx*8);
eax=(eax+ecx*4);
ecx=M32(edi,4);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f46f9;}
L19f44e2:;
esi=M32(edi,0);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,36);
if((fa!=fb)){goto L19f46f9;}
L19f44f5:;
eax=M32(edi,0);
ecx=ecx&0xfffffu;
eax=M32(eax,0);
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f46f9;}
L19f4508:;
eax=M32(edi,0);
ecx=(ecx+ecx*8);
eax=M32(eax,4);
ecx=(eax+ecx*4);
eax=(ebp-0x38u);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x19f4533)g_esp=esp;eax=f_19f5bf0(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f46d9;}
L19f453e:;
{u8 a=M8(ebx,44),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4558;}
L19f4544:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,31));
{u8 a=(u8)eax,b=0x3fu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f46c6;}
L19f4558:;
ecx=M32(ebx,24);
eax=M32(ebp-0xcu,0);
edx=M32(ebx,16);
x2=v_d(M32(ebp-0x38u,0));
x3=v_d(M32(ebp-0x30u,0));
x4=v_d(M32(ecx+eax*4-0xcu,0));
x6=v_d(M32(edx,0));
x1=v_d(M32(ecx+eax*4-0x4u,0));
x6=S_subss(x6,x4);
x7=v_d(M32(edx,8));
x2=S_subss(x2,v_d(M32(ebp-0x2cu,0)));
x3=S_subss(x3,v_d(M32(ebp-0x24u,0)));
x4=S_subss(x4,v_d(M32(ebp-0x2cu,0)));
x7=S_subss(x7,x1);
M32(ebp-0x8u,0)=x6[0];
x1=S_subss(x1,v_d(M32(ebp-0x24u,0)));
x5=x6;
x6=v_d(M32(0x398f76cu,0));
x5=S_mulss(x5,x3);
x0=x7;
x0=S_mulss(x0,x2);
x5=S_subss(x5,x0);
x0=x5;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
x6=v_d(M32(ebp-0x8u,0));
if((da>db)){goto L19f46c6;}
L19f45d3:;
x1=S_mulss(x1,x6);
eax=M32(esi,0);
x4=S_mulss(x4,x7);
x1=S_subss(x1,x4);
x1=S_divss(x1,x5);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x2=S_addss(x2,v_d(M32(ebp-0x2cu,0)));
x3=S_addss(x3,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x44u,0)=x2[0];
x2=v_d(M32(ebp-0x34u,0));
M32(ebp-0x4u,0)=x3[0];
M32(ebp-0x3cu,0)=x3[0];
x2=S_subss(x2,v_d(M32(ebp-0x28u,0)));
x2=S_mulss(x2,x1);
x2=S_addss(x2,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x40u,0)=x2[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f4678;}
L19f462c:;
eax=(eax+eax*2);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
edx=(ebp-0x44u);
CP(0x19f463d)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f466b;}
L19f4641:;
ecx=M32(ebx,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f464f;}
L19f4648:;
eax=M32(esi,0);
M8(eax+ecx-0x1u,0)=0x0u;
L19f464f:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f46c6;}
L19f4655:;
eax=M32(esi,0);
esi=M32(ebx,32);
ecx=M32(edi,0);
edx=M32(edi,4);
M32(esi+eax*8-0x8u,0)=ecx;
ecx=esi;
M32(ecx+eax*8-0x4u,0)=edx;
goto L19f46c6;
L19f466b:;
x2=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebp-0x4u,0));
ecx=M32(ebx,24);
L19f4678:;
eax=M32(esi,0);
x0=v_d(M32(ebp-0x10u,0));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
M32(ecx+eax*4,4)=x2[0];
M32(ecx+eax*4,8)=x3[0];
ecx=M32(ebx,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f46a0;}
L19f469a:;
eax=M32(esi,0);
M8(ecx+eax,0)=0x0u;
L19f46a0:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f46bc;}
L19f46a6:;
eax=M32(esi,0);
esi=M32(ebx,32);
ecx=M32(edi,0);
edx=M32(edi,4);
M32(esi+eax*8,0)=ecx;
ecx=esi;
esi=M32(ebx,36);
M32(ecx+eax*8,4)=edx;
L19f46bc:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f46e9;}
L19f46c6:;
eax=M32(ebx,8);
edi=edi+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,8)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f4490;}
L19f46d9:;
eax=0x20000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f46e9:;
eax=0x40000010u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f46f9:;
edi=M32(esp,0);esp+=4;
eax=0x80000008u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
}
u32 f_19f4710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f4710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f5402;}
L19f4734:;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x19f4742)g_esp=esp;eax=f_19f2450(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f5402;}
L19f474d:;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=(ebx+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0x19f4765)g_esp=esp;eax=f_19f2450(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f5402;}
L19f4770:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f47b5;}
L19f4776:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+116);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f478b)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f47b5;}
L19f478f:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f479d;}
L19f4796:;
eax=M32(esi,0);
M8(eax+ecx-0x1u,0)=0x1u;
L19f479d:;
edi=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4810;}
L19f47a4:;
eax=M32(esi,0);
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(edi+eax*8-0x8u,0)=ecx;
M32(edi+eax*8-0x4u,0)=edx;
goto L19f4810;
L19f47b5:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,116));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,120));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,124));
M32(ecx+eax*4,8)=x0[0];
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f47ed;}
L19f47e7:;
eax=M32(esi,0);
M8(ecx+eax,0)=0x1u;
L19f47ed:;
edi=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4802;}
L19f47f4:;
eax=M32(esi,0);
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(edi+eax*8,0)=ecx;
M32(edi+eax*8,4)=edx;
L19f4802:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f53f4;}
L19f4810:;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f5339;}
L19f481a:;
x1=v_q(M64(esp,116));
eax=ebx;
ecx=M32(esp,124);
x6=v_q(v_lo64(x1));
edx=0;
M32(esp,60)=ecx;
M32(esp,40)=ecx;
ebx=M32(eax,4);
M32(esp,100)=ecx;
M32(esp,88)=ecx;
ecx=M32(eax,0);
M32(esp,108)=ebx;
M32(esp,104)=ebx;
ebx=0;
M64(esp,152)=v_lo64(x1);
M64(esp,32)=v_lo64(x1);
M64(esp,92)=v_lo64(x1);
M64(esp,72)=v_lo64(x6);
M64(esp,80)=v_lo64(x6);
M32(esp,28)=0x0u;
M32(esp,68)=0x0u;
M32(esp,24)=edx;
M32(esp,64)=ecx;
M32(esp,56)=ecx;

L19f4890:;
ecx=(ebx+1);
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f49c3;}
L19f489c:;
ecx=(eax+ebx*8);
eax=(esp+47);
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(esp+27);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x19f48c4)g_esp=esp;eax=f_19f5b50(0,0);esp+=28;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f51dc;}
L19f48cf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f49b0;}
L19f48d7:;
x6=v_d(M32(esp,140));
x7=v_d(M32(esp,148));
x1=v_d(M32(esp,116));
x3=v_d(M32(esp,124));
x1=S_subss(x1,x6);
x5=v_d(M32(esp,32));
x3=S_subss(x3,x7);
x2=v_d(M32(esp,40));
x2=S_subss(x2,x7);
M32(esp,48)=x6[0];
M32(esp,52)=x7[0];
x0=x1;
x0=S_mulss(x0,x1);
x4=x3;
x4=S_mulss(x4,x3);
x2=S_mulss(x2,x3);
x4=S_addss(x4,x0);
x0=x5;
x0=S_subss(x0,x6);
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f494a;}
L19f4946:;
x2=S_divss(x2,x4);
L19f494a:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L19f495b;}
L19f494f:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x2);
L19f495b:;
x1=S_mulss(x1,x0);
edx=M32(esp,24);
x3=S_mulss(x3,x0);
x0=v_d(M32(0x398f770u,0));
x1=S_addss(x1,x6);
x6=v_q(M64(esp,72));
x3=S_addss(x3,x7);
x7=v_d(M32(esp,40));
x1=S_subss(x1,x5);
x3=S_subss(x3,x7);
x1=S_mulss(x1,x1);
x3=S_mulss(x3,x3);
x1=S_addss(x1,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f4c7b;}
L19f49a0:;
{u8 a=M8(esp,47),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f51c8;}
L19f49ab:;
goto L19f4c7b;
L19f49b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,23));
x6=v_q(M64(esp,72));
eax=M32(ebp,16);
edx=M32(esp,24);
goto L19f49f3;
L19f49c3:;
ecx=M32(esp,136);
x0=v_q(M64(esp,128));
M32(esp,148)=ecx;
M32(esp,124)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(0);
M64(esp,140)=v_lo64(x0);
M64(esp,116)=v_lo64(x0);
M8(esp,23)=(u8)ecx;
L19f49f3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f4c57;}
L19f49fb:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f4c57;}
L19f4a04:;
{u8 a=M8(0x3d151a8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f4a3a;}
L19f4a0d:;
ecx=M32(ebp,44);
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4a3a;}
L19f4a15:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19f4a2f)g_esp=esp;eax=f_19f4450(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5407;}
L19f4a3a:;
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
eax=(esp+184);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax+ebx*8,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx*8,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx*8-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx*8-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x19f4a61)g_esp=esp;eax=f_19f8100(ecx,0);esp+=28;edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f4aab;}
L19f4a67:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+180);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f4a7f)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4aab;}
L19f4a83:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4a91;}
L19f4a8a:;
eax=M32(esi,0);
M8(eax+ecx-0x1u,0)=0x4u;
L19f4a91:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4b11;}
L19f4a95:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,0);
edx=M32(eax+ebx*8,4);
eax=M32(esi,0);
M32(edi+eax*8-0x8u,0)=ecx;
M32(edi+eax*8-0x4u,0)=edx;
goto L19f4b11;
L19f4aab:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,180));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,184));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,188));
M32(ecx+eax*4,8)=x0[0];
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4aec;}
L19f4ae6:;
eax=M32(esi,0);
M8(ecx+eax,0)=0x4u;
L19f4aec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4b03;}
L19f4af0:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,0);
edx=M32(eax+ebx*8,4);
eax=M32(esi,0);
M32(edi+eax*8,0)=ecx;
M32(edi+eax*8,4)=edx;
L19f4b03:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f53f4;}
L19f4b11:;
{u8 a=M8(0x3d151a8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f4bea;}
L19f4b1e:;
eax=(ebx+1);
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f52e4;}
L19f4b2a:;
edx=M32(ebp,16);
{u32 a=M32(edx+ebx*8,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f52e4;}
L19f4b38:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f4b86;}
L19f4b3e:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+168);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f4b56)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4b83;}
L19f4b5a:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4b68;}
L19f4b61:;
eax=M32(esi,0);
M8(eax+ecx-0x1u,0)=0x4u;
L19f4b68:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4bea;}
L19f4b6c:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,8);
edx=M32(eax+ebx*8,12);
eax=M32(esi,0);
M32(edi+eax*8-0x8u,0)=ecx;
M32(edi+eax*8-0x4u,0)=edx;
goto L19f4bea;
L19f4b83:;
edx=M32(ebp,16);
L19f4b86:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,168));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,172));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,176));
M32(ecx+eax*4,8)=x0[0];
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4bc7;}
L19f4bc1:;
eax=M32(esi,0);
M8(ecx+eax,0)=0x4u;
L19f4bc7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4bdc;}
L19f4bcb:;
eax=M32(esi,0);
ecx=M32(edx+ebx*8,8);
edx=M32(edx+ebx*8,12);
M32(edi+eax*8,0)=ecx;
M32(edi+eax*8,4)=edx;
L19f4bdc:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f53f4;}
L19f4bea:;
eax=M32(esp,176);
edx=ebx;
x0=v_q(M64(esp,168));
M32(esp,60)=eax;
x6=v_q(v_lo64(x0));
M32(esp,40)=eax;
M32(esp,100)=eax;
M32(esp,88)=eax;
eax=M32(ebp,16);
M64(esp,152)=v_lo64(x0);
M64(esp,32)=v_lo64(x0);
M64(esp,92)=v_lo64(x0);
ecx=M32(eax+ebx*8,0);
eax=M32(eax+ebx*8,4);
M64(esp,72)=v_lo64(x6);
M64(esp,80)=v_lo64(x6);
M32(esp,64)=ecx;
M32(esp,108)=eax;
M32(esp,56)=ecx;
M32(esp,104)=eax;
M32(esp,68)=ebx;
M32(esp,24)=edx;
M32(esp,28)=ebx;
L19f4c57:;
x0=v_d(M32(esp,148));
x7=v_d(M32(esp,40));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,140));
M32(esp,48)=x0[0];
L19f4c7b:;
x4=v_d(M32(esp,88));
x5=v_d(M32(esp,124));
x4=S_subss(x4,x7);
x3=v_d(M32(esp,80));
x5=S_subss(x5,x7);
x2=v_d(M32(esp,116));
x3=S_subss(x3,v_d(M32(esp,32)));
x2=S_subss(x2,v_d(M32(esp,32)));
x1=x4;
M32(esp,112)=x4[0];
x0=x5;
M32(esp,16)=x5[0];
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
M32(esp,164)=x3[0];
M32(esp,160)=x2[0];
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L19f4f24;}
L19f4ce3:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e66e0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19f5410;}
L19f4cfc:;
goto L19f4d22;
L19f4cfe:;
x7=v_d(M32(esp,40));
x5=v_d(M32(esp,16));
x4=v_d(M32(esp,112));
x3=v_d(M32(esp,164));
x2=v_d(M32(esp,160));
L19f4d22:;
x1=v_d(M32(esp,84));
x1=S_subss(x1,v_d(M32(esp,36)));
x0=v_d(M32(0x41e66e4u,0));
x3=S_mulss(x3,x3);
x4=S_mulss(x4,x4);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x3);
x1=S_addss(x1,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f4ed7;}
L19f4d53:;
x1=v_d(M32(esp,92));
x0=v_d(M32(esp,100));
x1=S_subss(x1,v_d(M32(esp,32)));
x0=S_subss(x0,x7);
x5=S_mulss(x5,x1);
x2=S_mulss(x2,x0);
x2=S_subss(x2,x5);
{double a=v_f(x2),b=MF(0x3934bb8u,0);da=a;db=b;}
if((da>db)){goto L19f4ed7;}
L19f4d82:;
eax=M32(ebp,44);
ebx=M32(ebp,28);
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4dcd;}
L19f4d8c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+116);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,100);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19f4da9)g_esp=esp;eax=f_19f4450(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5407;}
L19f4db4:;
x0=v_q(M64(esp,92));
eax=M32(esp,100);
M32(esp,60)=eax;
M64(esp,152)=v_lo64(x0);
goto L19f4dda;
L19f4dcd:;
x0=v_q(M64(esp,152));
eax=M32(esp,60);
L19f4dda:;
M32(esp,40)=eax;
eax=M32(esp,68);
M32(esp,28)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
eax=0x2u;
if((fa==fb)){edx=eax;}
M64(esp,32)=v_lo64(x0);
eax=M32(esi,0);
M32(esp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f4e4b;}
L19f4e08:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+32);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f4e1d)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f4e47;}
L19f4e21:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4e2f;}
L19f4e25:;
eax=M32(esi,0);
ecx=M32(esp,16);
M8(eax+ebx-0x1u,0)=(u8)ecx;
L19f4e2f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4eab;}
L19f4e33:;
eax=M32(esi,0);
ecx=M32(esp,64);
M32(edi+eax*8-0x8u,0)=ecx;
ecx=M32(esp,108);
M32(edi+eax*8-0x4u,0)=ecx;
goto L19f4eab;
L19f4e47:;
edx=M32(esp,16);
L19f4e4b:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,92));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,96));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,100));
M32(ecx+eax*4,8)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4e7f;}
L19f4e7a:;
eax=M32(esi,0);
M8(ebx+eax,0)=(u8)edx;
L19f4e7f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f4e94;}
L19f4e83:;
eax=M32(esi,0);
ecx=M32(esp,64);
M32(edi+eax*8,0)=ecx;
ecx=M32(esp,108);
M32(edi+eax*8,4)=ecx;
L19f4e94:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f53f4;}
L19f4ea2:;
{u8 a=(u8)edx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f52f2;}
L19f4eab:;
x6=v_q(M64(esp,152));
edx=M32(esp,68);
ebx=edx;
ecx=M32(esp,60);
M64(esp,72)=v_lo64(x6);
M64(esp,80)=v_lo64(x6);
M32(esp,88)=ecx;
M32(esp,24)=edx;
goto L19f51c8;
L19f4ed7:;
eax=M32(esp,124);
x6=v_q(M64(esp,116));
M32(esp,88)=eax;
eax=(ebx+1);
M64(esp,72)=v_lo64(x6);
M64(esp,80)=v_lo64(x6);
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f4f0e;}
L19f4ef9:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,8);
eax=M32(eax+ebx*8,12);
M32(esp,56)=ecx;
M32(esp,104)=eax;
goto L19f4f1e;
L19f4f0e:;
M32(esp,56)=0x0u;
M32(esp,104)=0x0u;
L19f4f1e:;
edx=ebx;
M32(esp,24)=edx;
L19f4f24:;
x4=v_d(M32(esp,48));
x5=v_d(M32(esp,52));
x4=S_subss(x4,v_d(M32(esp,32)));
x2=v_d(M32(esp,92));
x5=S_subss(x5,x7);
x3=v_d(M32(esp,100));
x2=S_subss(x2,v_d(M32(esp,32)));
x3=S_subss(x3,x7);
x1=x4;
M32(esp,48)=x4[0];
x0=x5;
M32(esp,52)=x5[0];
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
M32(esp,16)=x2[0];
M32(esp,112)=x3[0];
x1=S_subss(x1,x0);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>=db))){goto L19f51c8;}
L19f4f87:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e66e0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19f5446;}
L19f4fa0:;
goto L19f4fca;
L19f4fa2:;
edx=M32(esp,24);
x7=v_d(M32(esp,40));
x6=v_q(M64(esp,72));
x5=v_d(M32(esp,52));
x4=v_d(M32(esp,48));
x3=v_d(M32(esp,112));
x2=v_d(M32(esp,16));
L19f4fca:;
x1=v_d(M32(esp,96));
x1=S_subss(x1,v_d(M32(esp,36)));
x0=v_d(M32(0x41e66e4u,0));
x2=S_mulss(x2,x2);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x2);
x1=S_addss(x1,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f5170;}
L19f4ffb:;
x0=v_d(M32(esp,80));
x1=v_d(M32(esp,88));
x0=S_subss(x0,v_d(M32(esp,32)));
x1=S_subss(x1,x7);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L19f5170;}
L19f5029:;
eax=M32(ebp,44);
ebx=M32(ebp,28);
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f5064;}
L19f5033:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+104);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19f504d)g_esp=esp;eax=f_19f4450(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5407;}
L19f5058:;
x6=v_q(M64(esp,80));
M64(esp,72)=v_lo64(x6);
L19f5064:;
eax=M32(esp,88);
M32(esp,40)=eax;
eax=M32(esp,24);
M32(esp,28)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
eax=0x2u;
if((fa==fb)){edx=eax;}
M64(esp,32)=v_lo64(x6);
eax=M32(esi,0);
M32(esp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f50e5;}
L19f5096:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+32);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f50ab)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f50db;}
L19f50af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f50bd;}
L19f50b3:;
eax=M32(esi,0);
ecx=M32(esp,16);
M8(eax+ebx-0x1u,0)=(u8)ecx;
L19f50bd:;
x6=v_q(M64(esp,72));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5145;}
L19f50c7:;
eax=M32(esi,0);
ecx=M32(esp,56);
M32(edi+eax*8-0x8u,0)=ecx;
ecx=M32(esp,104);
M32(edi+eax*8-0x4u,0)=ecx;
goto L19f5145;
L19f50db:;
x6=v_q(M64(esp,72));
edx=M32(esp,16);
L19f50e5:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,80));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,84));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,88));
M32(ecx+eax*4,8)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5119;}
L19f5114:;
eax=M32(esi,0);
M8(ebx+eax,0)=(u8)edx;
L19f5119:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f512e;}
L19f511d:;
eax=M32(esi,0);
ecx=M32(esp,56);
M32(edi+eax*8,0)=ecx;
ecx=M32(esp,104);
M32(edi+eax*8,4)=ecx;
L19f512e:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f53f4;}
L19f513c:;
{u8 a=(u8)edx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f52f2;}
L19f5145:;
eax=M32(esp,88);
x0=v_q(v_lo64(x6));
edx=M32(esp,24);
ebx=edx;
M64(esp,152)=v_lo64(x0);
M64(esp,92)=v_lo64(x0);
M32(esp,60)=eax;
M32(esp,100)=eax;
M32(esp,68)=edx;
goto L19f51c8;
L19f5170:;
eax=M32(esp,148);
x0=v_q(M64(esp,140));
M32(esp,60)=eax;
M32(esp,100)=eax;
eax=(ebx+1);
M64(esp,152)=v_lo64(x0);
M64(esp,92)=v_lo64(x0);
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f51b4;}
L19f519f:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,8);
eax=M32(eax+ebx*8,12);
M32(esp,64)=ecx;
M32(esp,108)=eax;
goto L19f51c4;
L19f51b4:;
M32(esp,64)=0x0u;
M32(esp,108)=0x0u;
L19f51c4:;
M32(esp,68)=ebx;
L19f51c8:;
eax=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f5300;}
L19f51d4:;
eax=M32(ebp,16);
goto L19f4890;
L19f51dc:;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x19f51f0)g_esp=esp;eax=f_19f2450(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f5402;}
L19f51fb:;
ecx=M32(ebp,44);
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f5222;}
L19f5203:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(esp+148);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19f5222)g_esp=esp;eax=f_19f4450(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
L19f5222:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f526c;}
L19f5228:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+128);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f5240)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f526c;}
L19f5244:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5252;}
L19f524b:;
eax=M32(esi,0);
M8(eax+ecx-0x1u,0)=0x0u;
L19f5252:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f52c6;}
L19f5256:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,0);
edx=M32(eax+ebx*8,4);
eax=M32(esi,0);
M32(edi+eax*8-0x8u,0)=ecx;
M32(edi+eax*8-0x4u,0)=edx;
goto L19f52c6;
L19f526c:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,128));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,132));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,136));
M32(ecx+eax*4,8)=x0[0];
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f52ad;}
L19f52a7:;
eax=M32(esi,0);
M8(ecx+eax,0)=0x0u;
L19f52ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f52c4;}
L19f52b1:;
eax=M32(ebp,16);
ecx=M32(eax+ebx*8,0);
edx=M32(eax+ebx*8,4);
eax=M32(esi,0);
M32(edi+eax*8,0)=ecx;
M32(edi+eax*8,4)=edx;
L19f52c4:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19f52c6:;
eax=0;
ecx=0x10u;
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
eax=eax|0x40000040u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f52e4:;
eax=0x80000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f52f2:;
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f5300:;
ecx=M32(ebp,44);
ebx=M32(ebp,28);
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f533c;}
L19f530b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(esp+152);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
CP(0x19f5329)g_esp=esp;eax=f_19f4450(0,0);esp+=44;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f533c;}
L19f5330:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f5339:;
ebx=M32(ebp,28);
L19f533c:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f5381;}
L19f5342:;
ecx=M32(ebp,24);
eax=(eax+eax*2);
edx=(esp+128);
ecx=(ecx+eax*4);
ecx=ecx+0xfffffff4u;
CP(0x19f535a)g_esp=esp;eax=f_8733d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f5381;}
L19f535e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5369;}
L19f5362:;
eax=M32(esi,0);
M8(eax+ebx-0x1u,0)=0x2u;
L19f5369:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f53d6;}
L19f536d:;
eax=M32(esi,0);
M32(edi+eax*8-0x8u,0)=0x0u;
M32(edi+eax*8-0x4u,0)=0x0u;
goto L19f53d6;
L19f5381:;
eax=M32(esi,0);
ecx=M32(ebp,24);
x0=v_d(M32(esp,128));
eax=(eax+eax*2);
M32(ecx+eax*4,0)=x0[0];
x0=v_d(M32(esp,132));
M32(ecx+eax*4,4)=x0[0];
x0=v_d(M32(esp,136));
M32(ecx+eax*4,8)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f53bf;}
L19f53b9:;
eax=M32(esi,0);
M8(ebx+eax,0)=0x2u;
L19f53bf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f53d4;}
L19f53c3:;
eax=M32(esi,0);
M32(edi+eax*8,0)=0x0u;
M32(edi+eax*8,4)=0x0u;
L19f53d4:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19f53d6:;
eax=0;
ecx=0x10u;
{u32 a=M32(esi,0),b=0x600u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
eax=eax|0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f53f4:;
eax=0x40000010u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f5402:;
eax=0x80000008u;
L19f5407:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(ecx);SG(edx);return eax;
L19f5410:;
esp-=4;M32(esp,0)=0x41e66e0u;
CP(0x19f541a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e66e0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f4cfe;}
L19f542a:;
esp-=4;M32(esp,0)=0x41e66e0u;
M32(0x41e66e4u,0)=0x31800000u;
CP(0x19f543e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L19f4cfe;
L19f5446:;
esp-=4;M32(esp,0)=0x41e66e0u;
CP(0x19f5450)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e66e0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f4fa2;}
L19f5460:;
esp-=4;M32(esp,0)=0x41e66e0u;
M32(0x41e66e4u,0)=0x31800000u;
CP(0x19f5474)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L19f4fa2;
}
u32 f_19f5480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L19f5480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,36);
esp=esp-0x19cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(eax,0)=0x0u;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5b41;}
L19f54a5:;
edx=M32(edi,4);
eax=edx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5b41;}
L19f54b6:;
eax=M32(esi,0);
edx=edx&0xfffffu;
{u32 a=edx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f5b41;}
L19f54c7:;
ebx=(ecx+120);
M32(esp,72)=0x40000000u;
ecx=ebx;
M32(esp,84)=ebx;
SG(ebx);CP(0x19f54dd)g_esp=esp;eax=f_1a03100(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x19f54eb)g_esp=esp;eax=f_1a031f0(ecx,0);esp+=16;ecx=RG(ecx);
edx=eax;
x1=v_d(M32(0x3990e64u,0));
M32(esp,44)=x1[0];
ebx=0x1u;
M32(esp,232)=edx;
M32(edx,0)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(edx,28)=eax;
eax=M32(edx,36);
eax=eax&0xffffffebu;
M32(edx,32)=ecx;
eax=eax|0x8u;
ecx=0;
M32(edx,36)=eax;
eax=M32(ebp,12);
M32(esp,68)=ecx;
M8(esp,15)=(u8)ecx;
x3=v_d(M32(eax,0));
x5=v_d(M32(eax,8));
x4=v_d(M32(eax,4));
eax=M32(ebp,16);
M32(esp,60)=x3[0];
M32(esp,56)=x4[0];
M32(esp,64)=x5[0];
x2=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x2=S_subss(x2,x3);
x0=S_subss(x0,x4);
x1=x2;
x2=S_mulss(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x3);
x0=S_addss(x0,x2);
M32(esp,88)=x1[0];
x1=v_d(M32(eax,8));
x1=S_subss(x1,x5);
x3=x1;
x1=S_mulss(x1,x1);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
x3=S_addss(x3,x5);
M32(esp,40)=x3[0];
g_x0=x0;CP(0x19f55bf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
x0=S_mulss(x0,x0);
M32(esp,92)=x0[0];

L19f55e0:;
eax=M32(esp,232);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(esp,36)=eax;
M32(esp,32)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f5606;}
L19f55f4:;
ecx=ebx;
esi=(esp+236);
edi=(esp+232);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L19f5606:;
edx=M32(eax,28);
eax=M32(eax,32);
eax=eax&0xfffffu;
M32(esp,28)=edx;
ecx=(eax+eax*8);
eax=M32(edx,4);
edi=(eax+ecx*4);
eax=M8(edi,30);
M32(esp,52)=edi;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f56fd;}
L19f5632:;
esi=M32(edx,8);
edi=edi+0x4u;
edx=(esp+104);
ebx=eax;

L19f5640:;
eax=M16(edi,0);
edi=(edi+2);
edx=(edx+12);
ecx=(eax+eax*2);
eax=M32(esi+ecx*4,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi+ecx*4,4);
M32(edx-0x10u,0)=eax;
eax=M32(esi+ecx*4,8);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5640;}
L19f5665:;
edi=M32(esp,16);
edx=0;
ecx=M32(ebp,16);
eax=(edi-0x1u);
x5=v_d(M32(ecx,8));
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=(ebx&0xffffff00u)|(u8)(0);
M32(esp,20)=eax;
L19f5682:;
x4=v_d(M32(esp+edx,104));
ecx=0;
x3=v_d(M32(esp+esi,104));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa==fb)){goto L19f56d6;}
L19f56a5:;
x2=v_d(M32(esp+edx,96));
x3=S_subss(x3,x4);
x0=v_d(M32(esp+esi,96));
x1=x5;
x1=S_subss(x1,x4);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L19f56d6;}
L19f56d1:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
L19f56d6:;
esi=edx;
edx=edx+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5682;}
L19f56e0:;
M8(esp,14)=(u8)ebx;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,32);
if((fa!=fb)){goto L19f5af6;}
L19f56f3:;
edx=M32(esp,20);
eax=M32(esp,16);
goto L19f5704;
L19f56fd:;
edx=(eax-0x1u);
M32(esp,20)=edx;
L19f5704:;
M32(esp,48)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f581c;}
L19f5714:;
esi=(edx+edx*2);
M32(esp,24)=0x0u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,16)=esi;

L19f5730:;
edi=0;
eax=(esp+168);
ecx=0x8u;

L19f5740:;
M32(eax,0)=edi;
eax=(eax+8);
M32(eax-0x4u,0)=edi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5740;}
L19f574d:;
ecx=M32(esp,52);
eax=M16(ecx+edx*2,16);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L19f5881;}
L19f575f:;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5a01;}
L19f5769:;
ebx=M32(ebp,20);

L19f5770:;
eax=M8(esi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f57d3;}
L19f5778:;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f578f;}
L19f577e:;
eax=M32(esi,4);
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f578f;}
L19f5788:;
{u32 a=eax,b=0x100000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f57cf;}
L19f578f:;
eax=M32(esi,4);
eax=eax&0xfffffu;
ecx=(eax+eax*8);
eax=M32(edx,4);
ecx=(eax+ecx*4);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
ecx=ebx;
{u32 t=eax;CP(0x19f57ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,20);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f57d3;}
L19f57b4:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f57d3;}
L19f57b9:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(esp+edi*8,168)=eax;
M32(esp+edi*8,172)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L19f57d3;
L19f57cf:;
edx=M32(esp,20);
L19f57d3:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5770;}
L19f57da:;
ebx=M32(esp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5a01;}
L19f57e6:;
if(((i32)fr>0)){goto L19f58f3;}
L19f57ec:;
eax=M32(esp,24);
L19f57f0:;
edi=M32(esp,52);
esi=eax;
ecx=M32(esp,48);
edx=ecx;
M32(esp,16)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xcu;
M32(esp,20)=edx;
M32(esp,24)=eax;
eax=M8(edi,30);
M32(esp,48)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f5730;}
L19f581c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f55e0;}
L19f5824:;
x4=v_d(M32(esp,56));
x3=v_d(M32(esp,60));
x5=v_d(M32(esp,64));
ecx=M32(esp,68);
L19f583a:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5b15;}
L19f5844:;
edx=0;
L19f5846:;
eax=M32(ecx,0);
M32(ecx,0)=edx;
edx=ecx;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5846;}
L19f5852:;
ebx=M32(ebp,40);
edi=M32(ebp,32);

L19f5860:;
eax=M32(edx,28);
ecx=M32(edx,32);
M32(edi+esi*8,0)=eax;
M32(edi+esi*8,4)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f5b0d;}
L19f5876:;
edx=M32(edx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5860;}
L19f587c:;
goto L19f5b15;
L19f5881:;
if(((i16)fr==0)){goto L19f5a05;}
L19f5887:;
ecx=(eax-0x1u);
eax=M32(esp,28);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f589b;}
L19f5896:;
edx=M32(eax,76);
goto L19f589d;
L19f589b:;
edx=0;
L19f589d:;
edi=M32(ebp,20);
eax=ecx;
eax=eax&0xfffffu;
{u32 n=20;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
ecx=(ecx+ecx*8);
M32(esp,80)=eax;
eax=M32(edi,0);
edx=M32(eax,4);
eax=M32(esp,28);
eax=M32(eax,4);
eax=(eax+ecx*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x19f58d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f5a05;}
L19f58d8:;
eax=M32(esp,76);
edi=0x1u;
ecx=M32(esp,80);
M32(esp,168)=eax;
M32(esp,172)=ecx;
L19f58f3:;
esi=(esp+168);

L19f5900:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,88);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x19f5910)g_esp=esp;eax=f_1a031f0(ecx,0);esp+=16;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f59ec;}
L19f5918:;
ecx=M32(eax,36);
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f59ec;}
L19f5924:;
edx=M32(esp,16);
x7=v_d(M32(esp,88));
x3=v_d(M32(esp,40));
x5=v_d(M32(esp+edx,96));
edx=M32(esp,24);
x2=v_d(M32(esp+edx,96));
edx=M32(esp,16);
x2=S_subss(x2,x5);
x6=v_d(M32(esp+edx,104));
edx=M32(esp,24);
x3=S_subss(x3,x6);
x0=x2;
x0=S_mulss(x0,x2);
x1=v_d(M32(esp+edx,104));
x1=S_subss(x1,x6);
x4=x1;
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
x4=S_addss(x4,x0);
x0=x7;
x0=S_subss(x0,x5);
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f5995;}
L19f5991:;
x3=S_divss(x3,x4);
L19f5995:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L19f59a6;}
L19f599a:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x3);
L19f59a6:;
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x1=S_addss(x1,x6);
x2=S_addss(x2,x5);
x1=S_subss(x1,v_d(M32(esp,40)));
x2=S_subss(x2,x7);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=MF(esp,92);da=a;db=b;}
if((da>db)){goto L19f59ec;}
L19f59d3:;
{u32 a=ebx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f59ec;}
L19f59d8:;
edx=M32(esp,36);
ecx=ecx|0x8u;
M32(esp+ebx*4,232)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(eax,0)=edx;
M32(eax,36)=ecx;
L19f59ec:;
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5900;}
L19f59f8:;
M32(esp,32)=ebx;
goto L19f57ec;
L19f5a01:;
esi=M32(esp,16);
L19f5a05:;
eax=M32(esp,24);
x5=v_d(M32(esp+esi,96));
x6=v_d(M32(esp+esi,104));
ecx=M32(ebp,16);
x2=v_d(M32(esp+eax,96));
x3=v_d(M32(esp+eax,104));
x2=S_subss(x2,x5);
x3=S_subss(x3,x6);
x7=v_d(M32(ecx,8));
x1=x7;
x1=S_subss(x1,x6);
x0=x2;
x0=S_mulss(x0,x2);
x4=x3;
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(ecx,0));
x0=S_subss(x0,x5);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f5a6a;}
L19f5a66:;
x1=S_divss(x1,x4);
L19f5a6a:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f5a74;}
L19f5a6f:;
x4=(V){0,0,0,0};
goto L19f5a80;
L19f5a74:;
x4=v_d(M32(0x398fe6cu,0));
x4=S_minss(x4,x1);
L19f5a80:;
x2=S_mulss(x2,x4);
x3=S_mulss(x3,x4);
x2=S_addss(x2,x5);
x3=S_addss(x3,x6);
x0=x2;
x0=S_subss(x0,v_d(M32(ecx,0)));
x1=x3;
x1=S_subss(x1,x7);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f57f0;}
L19f5ab9:;
x0=v_d(M32(esp+esi,100));
ecx=M32(esp,36);
M32(esp,60)=x2[0];
x2=v_d(M32(esp+eax,100));
x2=S_subss(x2,x0);
M32(esp,64)=x3[0];
M32(esp,44)=x1[0];
M32(esp,68)=ecx;
x2=S_mulss(x2,x4);
x2=S_addss(x2,x0);
M32(esp,56)=x2[0];
goto L19f57f0;
L19f5af6:;
ecx=M32(esp,36);
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
M8(esp,15)=0x1u;
goto L19f583a;
L19f5b0d:;
M32(esp,72)=0x40000010u;
L19f5b15:;
ecx=M32(ebp,24);
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
M32(ecx,0)=x3[0];
M32(ecx,4)=x4[0];
M32(ecx,8)=x5[0];
ecx=M32(ebp,28);
M8(ecx,0)=(u8)eax;
eax=M32(ebp,36);
M32(eax,0)=esi;
eax=M32(esp,72);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L19f5b41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80000008u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_19f5b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f5b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5bdc;}
L19f5b5f:;
ecx=M32(edi,4);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5bdc;}
L19f5b6c:;
eax=M32(esi,0);
ecx=ecx&0xfffffu;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f5bdc;}
L19f5b79:;
eax=M32(esi,4);
ecx=(ecx+ecx*8);
M32(ebp,8)=0x0u;
ebx=(eax+ecx*4);
eax=M32(ebp,24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,31));
{u32 n=6;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M32(ebp,24)=0x0u;
M8(eax,0)=(u8)ecx;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19f5bab)g_esp=esp;eax=f_19f7e00(0,0);esp+=16;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f5bdc;}
L19f5bb2:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,31));
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=6;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M8(eax,0)=(u8)ecx;
CP(0x19f5bd5)g_esp=esp;eax=f_19f5bf0(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
L19f5bdc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80000008u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
}
u32 f_19f5bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19f5bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5c32;}
L19f5c01:;
edx=M32(ebp,20);
ebx=M32(edx,0);
L19f5c06:;
{u32 a=M32(ecx,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5c2b;}
L19f5c0a:;
esi=M32(edx,4);
edx=esi;
edi=M32(ecx,4);
edx=edx^edi;
{u32 a=edx,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5c28;}
L19f5c1c:;
edx=esi;
edx=edx^edi;
{u32 a=edx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5c3e;}
L19f5c28:;
edx=M32(ebp,20);
L19f5c2b:;
ecx=M32(ecx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5c06;}
L19f5c32:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80000008u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L19f5c3e:;
edi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(M8(edi,31));
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xc0u);
{u8 a=(u8)edx,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5cd1;}
L19f5c50:;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5c6d;}
L19f5c54:;
edx=M32(eax,4);
ecx=edx;
ecx=ecx^esi;
{u32 a=ecx,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5c6d;}
L19f5c63:;
edx=edx^esi;
{u32 a=edx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5c80;}
L19f5c6d:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5c50;}
L19f5c74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80000008u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L19f5c80:;
eax=M8(eax,12);
eax=M16(edi+eax*2,4);
edx=(eax+eax*2);
eax=M32(ebp,16);
L19f5c8f:;
ecx=M32(eax,8);
eax=M32(ebp,32);
x2=v_d(M32(ecx+edx*4,0));
x1=v_d(M32(ecx+edx*4,4));
x0=v_d(M32(ecx+edx*4,8));
M32(eax,8)=x0[0];
M32(eax,0)=x2[0];
M32(eax,4)=x1[0];
eax=M32(ebp,36);
M32(eax,0)=x2[0];
M32(eax,4)=x1[0];
M32(eax,8)=x0[0];
L19f5cc5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x40000000u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L19f5cd1:;
edx=M32(ebp,24);
eax=(eax&0xffffff00u)|(u8)(M8(edx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5d3a;}
L19f5cdd:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5c32;}
L19f5ce7:;
edi=M32(ebp,8);
ebx=M32(edi,0);

L19f5cf0:;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f5d10;}
L19f5cf4:;
edx=M32(edi,4);
ecx=edx;
esi=M32(eax,4);
ecx=ecx^esi;
{u32 a=ecx,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5d10;}
L19f5d06:;
edx=edx^esi;
{u32 a=edx,b=0xfff00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5d23;}
L19f5d10:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f5cf0;}
L19f5d17:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80000008u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L19f5d23:;
eax=M8(eax,12);
ecx=M32(ebp,24);
eax=M16(ecx+eax*2,4);
edx=(eax+eax*2);
eax=M32(ebp,28);
goto L19f5c8f;
L19f5d3a:;
edx=M8(ecx,12);
eax=M32(ebp,16);
ebx=M32(eax,8);
eax=M16(edi+edx*2,4);
edi=(eax+eax*2);
eax=M32(ebp,32);
x6=v_d(M32(ebx+edi*4,0));
x7=v_d(M32(ebx+edi*4,4));
x0=v_d(M32(ebx+edi*4,8));
M32(eax,0)=x6[0];
M32(eax,4)=x7[0];
M32(eax,8)=x0[0];
eax=M32(ebp,12);
esi=M8(eax,30);
eax=(edx+1);
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x19f5d7a);eax=(u32)(n/d);edx=(u32)(n%d);}
{u8 a=M8(ecx,13),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
eax=M16(esi+edx*2,4);
edx=M32(ebp,36);
eax=(eax+eax*2);
x3=v_d(M32(ebx+eax*4,0));
x4=v_d(M32(ebx+eax*4,4));
x5=v_d(M32(ebx+eax*4,8));
M32(edx,0)=x3[0];
M32(edx,4)=x4[0];
M32(edx,8)=x5[0];
if((fa==fb)){goto L19f5cc5;}
L19f5db3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,14));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f5dc4;}
L19f5dba:;
{u8 a=M8(ecx,15),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f5cc5;}
L19f5dc4:;
eax=(u8)eax;
x3=S_subss(x3,x6);
x5=S_subss(x5,v_d(M32(ebx+edi*4,8)));
x1=(V){0,0,0,0};
x4=S_subss(x4,x7);
x2=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M8(ecx,15);
x0=x3;
x1=S_mulss(x1,v_d(M32(0x398f84cu,0)));
x2=S_cvtsi2ss(x2,(i32)eax);
eax=M32(ebp,32);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,v_d(M32(0x398f84cu,0)));
x0=S_addss(x0,x6);
x3=S_mulss(x3,x2);
M32(eax,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x1);
x3=S_addss(x3,x6);
x4=S_mulss(x4,x2);
x0=S_addss(x0,x7);
M32(edx,0)=x3[0];
x4=S_addss(x4,x7);
M32(eax,4)=x0[0];
x0=x5;
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x1);
x5=S_addss(x5,v_d(M32(ebx+edi*4,8)));
M32(edx,4)=x4[0];
x0=S_addss(x0,v_d(M32(ebx+edi*4,8)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,8)=x5[0];
ebx=M32(esp,0);esp+=4;
M32(eax,8)=x0[0];
eax=0x40000000u;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
}
u32 f_19f5e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19f5e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f5ea0;}
L19f5e6d:;
esp-=4;M32(esp,0)=esi;

L19f5e70:;
eax=M32(ebp,12);
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);CP(0x19f5e80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f5e93;}
L19f5e87:;
eax=M32(ebx+esi*4,0);
M32(ebx+edi*4,0)=eax;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L19f5e70;}
L19f5e93:;
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ebx+edi*4,0)=eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L19f5ea0:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx+edi*4,0)=eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_19f5eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L19f5eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
eax=M32(edx,4);
eax=eax^M32(ebp,12);
eax=eax&0xfffffu;
M32(edx,0)=ecx;
eax=eax^M32(edx,4);
M32(edx,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5ee5;}
L19f5ecf:;
ecx=M32(ecx,76);
eax=eax&0xfffffu;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=edx;
M32(edx,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L19f5ee5:;
ecx=0;
eax=eax&0xfffffu;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=edx;
M32(edx,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_19f5f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19f5f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0110u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5f85;}
L19f5f23:;
edx=M32(esi,104);
SG(ebx);CP(0x19f5f2b)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f5f3a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,100);
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f5f65;}
L19f5f44:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L19f5f65;}
L19f5f50:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x19f5f56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L19f5f65;}
L19f5f5e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x19f5f65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19f5f65:;
ecx=(esi+68);
SG(ebx);CP(0x19f5f6d)g_esp=esp;eax=f_19f8ce0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+40);
CP(0x19f5f75)g_esp=esp;eax=f_19f8860(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x19f5f82)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19f5f85:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_19f5fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19f5fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6004;}
L19f5fc3:;
edx=M32(edi,104);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19f5fcc)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,108);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,100);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,100);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x19f5fef)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
L19f6004:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_19f6020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f6020:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f604f;}
L19f6042:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
L19f604f:;
edi=M32(ebx,20);
eax=M32(ebx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f60c2;}
L19f6059:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f60c2;}
L19f605e:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f606c;}
L19f6063:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6133;}
L19f606c:;
ecx=M32(ebx,12);
x0=v_d(M32(eax,0));
x1=v_d(M32(ecx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0xcu,0)=x1[0];
if((!(da>db))){goto L19f609f;}
L19f6081:;
x2=v_d(M32(eax,4));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,4));
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x10u,0)=x0[0];
goto L19f6129;
L19f609f:;
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(ecx,4));
M32(ebp-0x8u,0)=x1[0];
x1=x0;
x0=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x10u,0)=x0[0];
goto L19f6129;
L19f60c2:;
ecx=M32(ebx,12);
x0=v_d(M32(eax,8));
x1=v_d(M32(ecx,8));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0xcu,0)=x1[0];
if((!(da>db))){goto L19f60e8;}
L19f60d9:;
x3=v_d(M32(eax,4));
x2=x0;
x0=v_d(M32(ecx,4));
goto L19f60fd;
L19f60e8:;
x3=v_d(M32(ecx,4));
x2=x1;
x1=x0;
x0=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x1[0];
L19f60fd:;
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x4u,0)=x2[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f613f;}
L19f6110:;
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x8u,0)=x3[0];
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f613f;}
L19f6129:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6138;}
L19f612e:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6138;}
L19f6133:;
x2=(V){0,0,0,0};
goto L19f6143;
L19f6138:;
x2=v_d(M32(eax,8));
goto L19f6143;
L19f613f:;
x2=v_d(M32(eax,0));
L19f6143:;
eax=edi;
M32(ebp-0x2cu,0)=x2[0];
eax=eax|0x8000u;
M32(ebp-0x30u,0)=0x0u;
eax=(u16)eax;
M32(ebp-0x40u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f642a;}
L19f6172:;
eax=M32(ebx,24);
edx=0;
eax=eax-M32(ebx,28);
x3=v_d(M32(0x398f8a4u,0));
x7=v_d(M32(ebp-0x48u,0));
M32(ebp-0x38u,0)=edx;
M32(ebx,24)=eax;

L19f6190:;
ecx=M32(esi,4);
ecx=ecx+edx;
edx=0;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x24u,0)=edx;
eax=M8(ecx,30);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f63ff;}
L19f61ac:;
eax=(ecx+4);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;

L19f61c0:;
edi=M32(ebp-0x40u,0);
{u16 a=M16(eax,12),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f639c;}
L19f61cd:;
eax=M16(eax,0);
ecx=M32(esi,8);
edi=M32(ebp-0x44u,0);
esi=(eax+eax*2);
eax=(edx+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19f61dd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M16(edi+edx*2,4);
edi=M32(ebx,20);
eax=(eax+eax*2);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f620b;}
L19f61ef:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f620b;}
L19f61f4:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6203;}
L19f61f9:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6203;}
L19f61fe:;
x1=(V){0,0,0,0};
goto L19f6210;
L19f6203:;
x1=v_d(M32(ecx+esi*4,8));
goto L19f6210;
L19f620b:;
x1=v_d(M32(ecx+esi*4,0));
L19f6210:;
x0=x2;
x0=S_subss(x0,x1);
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L19f6390;}
L19f6227:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6269;}
L19f622b:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6269;}
L19f6230:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f623a;}
L19f6235:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f629a;}
L19f623a:;
x0=v_d(M32(ecx+esi*4,0));
x7=v_d(M32(ecx+eax*4,0));
goto L19f6275;
L19f6246:;
x2=v_d(M32(ecx+eax*4,4));
x1=x7;
x4=v_d(M32(ecx+esi*4,4));
x7=x0;
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x20u,0)=x4[0];
goto L19f62a4;
L19f6269:;
x0=v_d(M32(ecx+esi*4,8));
x7=v_d(M32(ecx+eax*4,8));
L19f6275:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f6246;}
L19f627a:;
x2=v_d(M32(ecx+esi*4,4));
x1=x0;
x4=v_d(M32(ecx+eax*4,4));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x20u,0)=x4[0];
goto L19f62a4;
L19f629a:;
x1=v_d(M32(ebp-0x1cu,0));
x4=v_d(M32(ebp-0x20u,0));
L19f62a4:;
x5=v_d(M32(ebp-0x4u,0));
x0=x1;
x2=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,x3);
x5=S_addss(x5,x3);
x6=x2;
x6=S_subss(x6,x3);
x5=S_maxss(x5,x0);
x0=x7;
x0=S_subss(x0,x3);
x6=S_minss(x6,x0);
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L19f6390;}
L19f62d8:;
x3=v_d(M32(ebp-0x10u,0));
x0=x2;
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_subss(x3,v_d(M32(ebp-0x8u,0)));
x2=v_d(M32(ebp-0x8u,0));
x4=S_subss(x4,v_d(M32(ebp-0x14u,0)));
x3=S_divss(x3,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
x0=x7;
x0=S_subss(x0,x1);
x4=S_divss(x4,x0);
x0=x1;
x1=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x6);
x0=S_addss(x0,x1);
x4=S_addss(x4,x1);
x1=(V){0,0,0,0};
M32(ebp-0x48u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0x48u,0));
x3=S_mulss(x3,x6);
x0=S_addss(x0,x2);
x3=S_addss(x3,x2);
x5=S_subss(x5,x0);
x4=S_subss(x4,x3);
x0=x4;
x0=S_mulss(x0,x5);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L19f63b4;}
L19f6366:;
eax=M32(ebp-0x3cu,0);
x5=S_mulss(x5,x5);
x0=v_d(M32(eax,68));
x0=S_addss(x0,x0);
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L19f63b4;}
L19f637f:;
x4=S_mulss(x4,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L19f63b4;}
L19f6388:;
x3=v_d(M32(0x398f8a4u,0));
L19f6390:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
esi=M32(ebx,16);
L19f639c:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x2u;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f63ff;}
L19f63aa:;
x2=v_d(M32(ebp-0x2cu,0));
goto L19f61c0;
L19f63b4:;
{u32 a=M32(ebp-0x30u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,16);
if(((i32)fa>=(i32)fb)){goto L19f63ff;}
L19f63bd:;
ecx=M32(esi,76);
edx=M32(ebx,28);
eax=M32(ebp-0x34u,0);
x0=v_d(M32(ebp-0x4u,0));
eax=eax&0xfffffu;
x1=v_d(M32(ebp-0xcu,0));
x0=S_maxss(x0,v_d(M32(ebp-0x1cu,0)));
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x1=S_minss(x1,x7);
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebx,24);
M32(edx,0)=x0[0];
M32(edx,4)=x1[0];
M32(eax+edx,0)=esi;
M32(eax+edx,4)=ecx;
edx=edx+0x8u;
M32(ebx,28)=edx;
L19f63ff:;
eax=M32(esi,0);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=v_d(M32(0x398f8a4u,0));
edx=edx+0x24u;
x2=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6190;}
L19f642a:;
eax=M32(ebp-0x30u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_19f6440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f6440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f64f1;}
L19f6452:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f64f0;}
L19f645e:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(eax,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f64f0;}
L19f646e:;
edx=0;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=ebx;
L19f6474:;
ebx=M32(esi,4);
ebx=ebx+edx;
edx=0;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f64db;}
L19f6484:;
ecx=M32(eax,8);
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f64d0;}
L19f648b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f6493;}
L19f648f:;
M32(ebx,0)=ecx;
goto L19f6496;
L19f6493:;
M32(edx,8)=ecx;
L19f6496:;
ebx=M32(esi,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f64c6;}
L19f649d:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f64c6;}
L19f64a1:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f64b8;}
L19f64a7:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f64b5;}
L19f64ab:;
edi=M32(esi,0);
ebx=esi;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f64a7;}
L19f64b5:;
edi=M32(ebp,12);
L19f64b8:;
esi=M32(ebx,0);
M32(eax,0)=esi;
esi=M32(ebp,8);
M32(ebx,0)=eax;
ebx=M32(ebp-0x4u,0);
goto L19f64d2;
L19f64c6:;
M32(eax,0)=ebx;
ebx=M32(ebp-0x4u,0);
M32(esi,20)=eax;
goto L19f64d2;
L19f64d0:;
edx=eax;
L19f64d2:;
eax=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f6484;}
L19f64d8:;
ecx=M32(ebp-0x8u,0);
L19f64db:;
eax=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0xcu,0);
edx=edx+0x24u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6474;}
L19f64ef:;
ebx=M32(esp,0);esp+=4;
L19f64f0:;
edi=M32(esp,0);esp+=4;
L19f64f1:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_19f6500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f6500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6760;}
L19f6517:;
eax=M32(esi,0);
ecx=0;
M32(esp,32)=ecx;
{u32 a=M32(eax,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f6760;}
L19f6528:;
edx=0;
M32(esp,36)=edx;

L19f6530:;
edi=M32(esi,4);
edi=edi+edx;
edx=0;
M32(esp,16)=edx;
eax=M8(edi,30);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6745;}
L19f654b:;
ecx=M32(esp,12);
eax=(edi+4);
M32(esp,20)=eax;

L19f6560:;
eax=M16(eax,12);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L19f6729;}
L19f656d:;
ebx=(u8)eax;
eax=M32(ebp,16);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6580;}
L19f6578:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6729;}
L19f6580:;
eax=M32(esp,20);
ecx=M32(esi,8);
eax=M16(eax,0);
eax=(eax+eax*2);
esi=(ecx+eax*4);
eax=(edx+1);
M32(esp,24)=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19f6598);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M16(edi+edx*2,4);
eax=(eax+eax*2);
edx=(ecx+eax*4);
ecx=0x4u;
M32(esp,28)=edx;
eax=(esp+80);


L19f65c0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f65c0;}
L19f65d5:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x4u);
eax=eax&0x7u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x19f65f1)g_esp=esp;eax=f_19f6020(0,0);esp+=32;
esi=0;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f671e;}
L19f65ff:;
eax=M32(ebp,8);
eax=eax+0x14u;
M32(esp,44)=eax;

L19f6610:;
ecx=eax;
SG(ebx);CP(0x19f6617)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6709;}
L19f661f:;
ecx=M32(esp+esi*8,80);
edx=M32(esp+esi*8,84);
M32(eax,4)=edx;
edx=M32(esp,16);
M32(eax,0)=ecx;
M8(eax,12)=(u8)edx;
M8(eax,13)=(u8)ebx;
ecx=M32(edi,0);
M32(eax,8)=ecx;
M32(edi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f66f2;}
L19f6645:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f66f2;}
L19f664e:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f665c;}
L19f6653:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f670d;}
L19f665c:;
ecx=M32(esp,24);
x1=v_d(M32(ecx,0));
ecx=M32(esp,28);
x0=v_d(M32(ecx,0));
L19f666c:;
x3=v_d(M32(esp+esi*8,52));
x0=S_subss(x0,x1);
x2=v_d(M32(esp+esi*8,48));
x3=S_subss(x3,x1);
x2=S_subss(x2,x1);
x3=S_divss(x3,x0);
x2=S_divss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L19f669a;}
L19f6691:;
x0=x2;
x2=x3;
x3=x0;
L19f669a:;
x4=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L19f66af;}
L19f66aa:;
x0=(V){0,0,0,0};
goto L19f66b6;
L19f66af:;
x0=x4;
x0=S_minss(x0,x2);
L19f66b6:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(0x3990c84u,0));
x0=S_mulss(x0,x2);
ecx=S_tt(v_f(x0));
M8(eax,14)=(u8)ecx;
if((!(da>db))){goto L19f66de;}
L19f66ce:;
x0=(V){0,0,0,0};
x0=S_mulss(x0,x2);
ecx=S_tt(v_f(x0));
M8(eax,15)=(u8)ecx;
goto L19f670d;
L19f66de:;
x0=x4;
x0=S_minss(x0,x3);
x0=S_mulss(x0,x2);
ecx=S_tt(v_f(x0));
M8(eax,15)=(u8)ecx;
goto L19f670d;
L19f66f2:;
ecx=M32(esp,24);
x1=v_d(M32(ecx,8));
ecx=M32(esp,28);
x0=v_d(M32(ecx,8));
goto L19f666c;
L19f6709:;
edx=M32(esp,16);
L19f670d:;
eax=M32(esp,44);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6610;}
L19f671c:;
goto L19f6722;
L19f671e:;
edx=M32(esp,16);
L19f6722:;
esi=M32(ebp,8);
ecx=M32(esp,12);
L19f6729:;
eax=M32(esp,20);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x2u;
M32(esp,16)=edx;
M32(esp,20)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6560;}
L19f6741:;
ecx=M32(esp,32);
L19f6745:;
eax=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esp,36);
edx=edx+0x24u;
M32(esp,32)=ecx;
M32(esp,36)=edx;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6530;}
L19f6760:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_19f6770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f6770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f690c;}
L19f6787:;
eax=M32(ebp,20);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6794;}
L19f678f:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xffu);
goto L19f679a;
L19f6794:;
ebx=(eax-0x4u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x7u);
L19f679a:;
esi=M32(ebp,16);
{u8 a=M8(esi,31),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f690c;}
L19f67a6:;
edx=M32(ebp,12);
eax=M16(esi,28);
ecx=M32(edx,4);
eax=(eax+eax*8);
M32(esp,20)=ecx;
M32(esp,16)=eax;
{u32 a=M32(ecx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f690c;}
L19f67c5:;
eax=M32(edx,0);
ecx=(esp+44);
x1=v_d(M32(esi,24));
esp-=4;M32(esp,0)=ecx;
ecx=(esp+36);
M32(esp,36)=x1[0];
x0=v_d(M32(eax,68));
eax=(esi+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+40);
M32(esp,52)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(esp,60)=x1[0];
CP(0x19f67fc)g_esp=esp;eax=f_19f7340(0,0);esp+=24;edx=RG(edx);
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f690c;}
L19f6807:;
x3=v_d(M32(esp,44));
x4=v_d(M32(esp,52));
x2=x3;
x2=S_subss(x2,v_d(M32(esi,12)));
x0=v_d(M32(esi,24));
x1=x4;
x1=S_subss(x1,v_d(M32(esi,20)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L19f690c;}
L19f6841:;
ecx=M32(esp,20);
eax=M32(esp,16);
edx=M32(ebp,12);
x0=v_d(M32(esp,48));
eax=M16(ecx+eax*4,6);
ecx=(eax+eax*2);
eax=M32(edx,8);
M32(eax+ecx*4,0)=x3[0];
M32(eax+ecx*4,4)=x0[0];
M32(eax+ecx*4,8)=x4[0];
ecx=(edx+20);
SG(ebx);CP(0x19f6876)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f68a5;}
L19f687a:;
edx=M32(esp,16);
ecx=M32(esp,24);
M8(eax,13)=(u8)ebx;
ebx=M32(esp,20);
M32(eax,0)=ecx;
ecx=M32(esp,28);
M32(eax,4)=ecx;
M8(eax,12)=0x1u;
M16(eax,14)=0x0u;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
L19f68a5:;
{u8 a=M8(esi,30),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f690c;}
L19f68ab:;
ecx=(edi+20);
SG(ebx);CP(0x19f68b3)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f690c;}
L19f68b9:;
eax=M32(esp,28);
ecx=(esp+24);
edx=M32(ebp,12);
edi=M32(edi,4);
eax=(u16)eax;
ebx=(eax+eax*8);
eax=M32(ebp,16);
eax=M16(eax,28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x19f68db)g_esp=esp;eax=f_19f5eb0(ecx,0);esp+=12;
edx=0xffu;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,0)=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4)=eax;
eax=(u8)ecx;
if((fa==fb)){eax=edx;}
M8(esi,12)=0xffu;
M8(esi,13)=(u8)eax;
M16(esi,14)=0x0u;
eax=M32(edi+ebx*4,0);
M32(esi,8)=eax;
M32(edi+ebx*4,0)=esi;
L19f690c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_19f6920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f6920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L19f6b2b;}
L19f6936:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6943;}
L19f693e:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xffu);
goto L19f6949;
L19f6943:;
ebx=(ecx-0x4u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x7u);
L19f6949:;
edi=M32(ebp,12);
M8(esp,19)=(u8)ebx;
M32(esp,32)=0x0u;
edx=M32(edi,0);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f6b2b;}
L19f6964:;
eax=0;
M32(esp,20)=eax;

L19f6970:;
esi=M32(edi,60);
esi=esi+eax;
M32(esp,36)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,31));
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6b0e;}
L19f6984:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f698e;}
L19f6989:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xffu);
goto L19f6994;
L19f698e:;
ebx=(ecx-0x4u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x7u);
L19f6994:;
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6b0a;}
L19f699c:;
eax=M16(esi,28);
ecx=M32(edi,4);
M32(esp,28)=ecx;
eax=(eax+eax*8);
{u32 a=M32(ecx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa==fb)){goto L19f6b07;}
L19f69b8:;
x1=v_d(M32(esi,24));
ecx=(esp+68);
x0=v_d(M32(edx,68));
eax=(esi+12);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+60);
M32(esp,60)=x1[0];
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+56);
M32(esp,76)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(esp,84)=x1[0];
CP(0x19f69ef)g_esp=esp;eax=f_19f7340(0,0);esp+=24;edx=RG(edx);
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6b07;}
L19f69fa:;
x3=v_d(M32(esp,68));
x4=v_d(M32(esp,76));
x2=x3;
x2=S_subss(x2,v_d(M32(esi,12)));
x0=v_d(M32(esi,24));
x1=x4;
x1=S_subss(x1,v_d(M32(esi,20)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L19f6b07;}
L19f6a34:;
ecx=M32(esp,28);
eax=M32(esp,24);
x0=v_d(M32(esp,72));
eax=M16(ecx+eax*4,6);
ecx=(eax+eax*2);
eax=M32(edi,8);
M32(eax+ecx*4,0)=x3[0];
M32(eax+ecx*4,4)=x0[0];
M32(eax+ecx*4,8)=x4[0];
ecx=(edi+20);
SG(ebx);CP(0x19f6a66)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6a95;}
L19f6a6a:;
edx=M32(esp,24);
ecx=M32(esp,40);
M8(eax,13)=(u8)ebx;
ebx=M32(esp,28);
M32(eax,0)=ecx;
ecx=M32(esp,44);
M32(eax,4)=ecx;
M8(eax,12)=0x1u;
M16(eax,14)=0x0u;
ecx=M32(ebx+edx*4,0);
M32(eax,8)=ecx;
M32(ebx+edx*4,0)=eax;
L19f6a95:;
{u8 a=M8(esi,30),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f6b07;}
L19f6a9b:;
ecx=M32(ebp,8);
ecx=(ecx+20);
SG(ebx);CP(0x19f6aa6)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6b07;}
L19f6aac:;
eax=M32(esp,44);
ecx=(esp+48);
eax=(u16)eax;
ebx=(eax+eax*8);
eax=M32(ebp,8);
edi=M32(eax,4);
eax=M32(esp,36);
eax=M16(eax,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x19f6ad1)g_esp=esp;eax=f_19f5eb0(ecx,0);esp+=12;
edx=0xffu;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,0)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4)=eax;
eax=(u8)ecx;
if((fa==fb)){eax=edx;}
M8(esi,12)=0xffu;
M8(esi,13)=(u8)eax;
M16(esi,14)=0x0u;
eax=M32(edi+ebx*4,0);
M32(esi,8)=eax;
M32(edi+ebx*4,0)=esi;
edi=M32(ebp,12);
goto L19f6b0a;
L19f6b07:;
ecx=M32(ebp,16);
L19f6b0a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esp,19));
L19f6b0e:;
eax=M32(esp,32);
edx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+20),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,32)=eax;
{u32 a=eax,b=M32(edx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,20);
if(((i32)fa<(i32)fb)){goto L19f6970;}
L19f6b2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_19f6b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L19f6b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6c07;}
L19f6b57:;
eax=M32(ecx,0);
edx=0;
M32(esp,16)=edx;
{u32 a=M32(eax,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f6c07;}
L19f6b68:;
esi=0;
M32(esp,20)=esi;

L19f6b70:;
edi=M32(ecx,4);
edi=edi+esi;
M32(edi,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6bf0;}
L19f6b84:;
ebx=M8(edi,30);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L19f6bf0;}
L19f6b8d:;
esi=(ebx*2+16);
L19f6b94:;
eax=M16(esi+edi,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L19f6be0;}
L19f6b9d:;
if(((i16)fr<0)){goto L19f6be0;}
L19f6b9f:;
ecx=ecx+0x14u;
SG(ebx);CP(0x19f6ba7)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6be0;}
L19f6bae:;
ecx=M32(ecx,76);
edx=M16(esi+edi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xfffffu;
M8(eax,12)=(u8)ebx;
edx=edx|ecx;
M16(eax,13)=0xffu;
ecx=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M8(eax,15)=0x0u;
ecx=M32(edi,0);
M32(eax,8)=ecx;
ecx=M32(ebp,8);
M32(edi,0)=eax;
L19f6be0:;
esi=esi-0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L19f6b94;}
L19f6be8:;
edx=M32(esp,16);
esi=M32(esp,20);
L19f6bf0:;
eax=M32(ecx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x24u;
M32(esp,16)=edx;
M32(esp,20)=esi;
{u32 a=edx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6b70;}
L19f6c07:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_19f6c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f6c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6d85;}
L19f6c27:;
ecx=M32(ebx,0);
esi=0;
M32(esp,16)=esi;
{u32 a=M32(ecx,52),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f6d85;}
L19f6c38:;
eax=0;
M32(esp,20)=eax;

L19f6c40:;
edi=M32(ebx,60);
edi=edi+eax;
x0=v_d(M32(ecx,68));
M32(esp,28)=edi;
M32(esp,44)=x0[0];
eax=M16(edi,28);
x1=v_d(M32(edi,24));
M32(esp,40)=x1[0];
M32(esp,48)=x1[0];
eax=(eax+eax*8);
M32(esp,24)=eax;
eax=M32(ebx,4);
M32(esp,12)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x19f6c8d)g_esp=esp;eax=f_19f7340(0,0);esp+=24;edx=RG(edx);
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f6d6a;}
L19f6c98:;
x3=v_d(M32(esp,52));
x4=v_d(M32(esp,60));
x2=x3;
x2=S_subss(x2,v_d(M32(edi,0)));
x0=v_d(M32(edi,24));
x1=x4;
x1=S_subss(x1,v_d(M32(edi,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L19f6d6a;}
L19f6cd1:;
edi=M32(esp,24);
eax=M32(esp,12);
x0=v_d(M32(esp,56));
eax=M16(eax+edi*4,4);
ecx=(eax+eax*2);
eax=M32(ebx,8);
M32(eax+ecx*4,0)=x3[0];
M32(eax+ecx*4,4)=x0[0];
M32(eax+ecx*4,8)=x4[0];
ecx=(ebx+20);
SG(ebx);CP(0x19f6d03)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6d28;}
L19f6d07:;
ecx=M32(esp,32);
M32(eax,0)=ecx;
ecx=M32(esp,36);
M32(eax,4)=ecx;
ecx=M32(esp,12);
M32(eax,12)=0xff00u;
edx=M32(ecx+edi*4,0);
M32(eax,8)=edx;
M32(ecx+edi*4,0)=eax;
L19f6d28:;
ecx=(ebx+20);
SG(ebx);CP(0x19f6d30)g_esp=esp;eax=f_19f8670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6d6a;}
L19f6d34:;
ecx=M32(esp,36);
edx=M32(ebx,76);
esi=M32(ebx,4);
ecx=(u16)ecx;
{u32 n=20;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(ecx+ecx*8);
ecx=M32(esp,28);
ecx=M16(ecx,28);
edx=edx|ecx;
M32(eax,0)=ebx;
M32(eax,4)=edx;
M32(eax,12)=0xffffu;
ecx=M32(esi+edi*4,0);
M32(eax,8)=ecx;
M32(esi+edi*4,0)=eax;
esi=M32(esp,16);
L19f6d6a:;
ecx=M32(ebx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,20);
eax=eax+0x24u;
M32(esp,16)=esi;
M32(esp,20)=eax;
{u32 a=esi,b=M32(ecx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6c40;}
L19f6d85:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_19f6d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f6d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa8u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax&0xfffffu;
M32(ebp-0x1cu,0)=edi;
edx=M32(edi,4);
eax=(eax+eax*8);
ebx=(edx+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
M32(ebp-0x18u,0)=ebx;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6ed1;}
L19f6dc3:;
edx=M32(ebp-0x18u,0);
ebx=M32(edi,8);
esi=M32(ebp,8);
eax=M16(edx,4);
ecx=(eax+eax*2);
eax=M16(edx,6);
x1=v_d(M32(ebx+ecx*4,4));
x0=v_d(M32(ebx+ecx*4,0));
x2=x1;
x2=S_subss(x2,v_d(M32(esi,4)));
M32(ebp-0x14u,0)=x0[0];
edi=(eax+eax*2);
x0=S_subss(x0,v_d(M32(esi,0)));
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(ebx+ecx*4,8));
M32(ebp-0x8u,0)=x1[0];
x1=S_subss(x1,v_d(M32(esi,8)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f6e24)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebx+edi*4,0));
x2=S_subss(x2,v_d(M32(esi,0)));
x1=v_d(M32(ebx+edi*4,8));
x1=S_subss(x1,v_d(M32(esi,8)));
M32(ebp,8)=x0[0];
x0=v_d(M32(ebx+edi*4,4));
x0=S_subss(x0,v_d(M32(esi,4)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x19f6e61)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp,8));
x0=S_addss(x0,x1);
eax=M32(ebp,12);
x1=S_divss(x1,x0);
x0=v_d(M32(ebx+edi*4,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ebx+edi*4,4));
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
M32(eax,4)=x0[0];
x0=v_d(M32(ebx+edi*4,8));
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(eax,8)=x0[0];
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7329;}
L19f6ec5:;
M8(eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L19f6ed1:;
ecx=ebx;
eax=0x38e38e39u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,30));
M8(ebp-0x9u,0)=(u8)eax;
eax=(u8)eax;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f6f3b;}
L19f6f02:;
esi=M32(edi,8);
edx=(ebp-0x84u);
ebx=ebx+0x4u;
edi=eax;
L19f6f10:;
eax=M16(ebx,0);
ebx=(ebx+2);
edx=(edx+12);
ecx=(eax+eax*2);
eax=M32(esi+ecx*4,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi+ecx*4,4);
M32(edx-0x10u,0)=eax;
eax=M32(esi+ecx*4,8);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f6f10;}
L19f6f35:;
edi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x18u,0);
L19f6f3b:;
ecx=M32(ebp,8);
edx=M32(ebp,12);
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x8cu);
CP(0x19f6f6a)g_esp=esp;eax=f_1a02e50(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f70cd;}
L19f6f75:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
esi=0;
x0=v_d(M32(ebp-0x44u,0));
ecx=(esi+1);
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f7040;}
L19f6f8a:;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f700f;}
L19f6f92:;
eax=M32(ebp-0x8u,0);
eax=eax+0xfffffffdu;
M32(ebp,8)=eax;

L19f6fa0:;
x1=v_d(M32(ebp+ecx*4-0x44u,0));
x2=x0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f6fb1;}
L19f6fae:;
x0=x1;
L19f6fb1:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=ecx;
x1=v_d(M32(ebp+ecx*4-0x40u,0));
x3=x0;
if((!(da>db))){eax=esi;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f6fca;}
L19f6fc7:;
x0=x1;
L19f6fca:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
edx=(ecx+1);
x1=v_d(M32(ebp+ecx*4-0x3cu,0));
x4=x0;
if((!(da>db))){edx=eax;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f6fe4;}
L19f6fe1:;
x0=x1;
L19f6fe4:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(ecx+2);
x1=v_d(M32(ebp+ecx*4-0x38u,0));
x2=x0;
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f6ffe;}
L19f6ffb:;
x0=x1;
L19f6ffe:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
esi=(ecx+3);
if((!(da>db))){esi=eax;}
ecx=ecx+0x4u;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f6fa0;}
L19f700f:;
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f7040;}
L19f7016:;

L19f7020:;
x1=v_d(M32(ebp+ecx*4-0x44u,0));
x2=x0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f7031;}
L19f702e:;
x0=x1;
L19f7031:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7020;}
L19f7040:;
eax=(esi+1);
x2=v_d(M32(ebp+esi*4-0xa4u,0));
edx=(u32)((i32)eax>>31);
ecx=(esi+esi*2);
{i32 d=(i32)M32(ebp-0x8u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19f7050);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x1=v_d(M32(ebp+ecx*4-0x8cu,0));
eax=(edx+edx*2);
edx=M32(ebp,12);
x0=v_d(M32(ebp+eax*4-0x8cu,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp+ecx*4-0x88u,0));
M32(edx,0)=x0[0];
x0=v_d(M32(ebp+eax*4-0x88u,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp+ecx*4-0x84u,0));
M32(edx,4)=x0[0];
x0=v_d(M32(ebp+eax*4-0x84u,0));
eax=M32(ebp,16);
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
M32(edx,8)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f70d7;}
L19f70c8:;
M8(eax,0)=0x0u;
goto L19f70d7;
L19f70cd:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f70d7;}
L19f70d4:;
M8(eax,0)=0x1u;
L19f70d7:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=0x0u;
edx=M8(ecx+eax*4,9);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7329;}
L19f70f4:;
ecx=M32(ecx+eax*4,4);
eax=M32(edi,52);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,30));
esi=(eax+ecx*4);
L19f7101:;
ecx=M8(esi,0);
M32(ebp,16)=ecx;
{u8 a=M8(esi,0),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f7118;}
L19f710b:;
eax=M16(ebx+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(edi,8);
goto L19f7132;
L19f7118:;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=(u8)edx;
ecx=M32(ebx+ecx*4,0);
ebx=M32(ebp-0x18u,0);
ecx=ecx-eax;
ecx=ecx+M32(ebp,16);
eax=M32(edi,48);
ecx=(ecx+ecx*2);
L19f7132:;
eax=(eax+ecx*4);
ecx=M8(esi,1);
M32(ebp,16)=eax;
M32(ebp,8)=ecx;
{u8 a=M8(esi,1),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f7151;}
L19f7144:;
eax=M16(ebx+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(edi,8);
goto L19f716b;
L19f7151:;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=(u8)edx;
ecx=M32(ebx+ecx*4,0);
ebx=M32(ebp-0x18u,0);
ecx=ecx-eax;
ecx=ecx+M32(ebp,8);
eax=M32(edi,48);
ecx=(ecx+ecx*2);
L19f716b:;
eax=(eax+ecx*4);
ecx=M8(esi,2);
M32(ebp,8)=eax;
M32(ebp-0x1cu,0)=ecx;
{u8 a=M8(esi,2),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f718a;}
L19f717d:;
eax=M16(ebx+ecx*2,4);
ecx=(eax+eax*2);
eax=M32(edi,8);
goto L19f71a4;
L19f718a:;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=(u8)edx;
ecx=M32(ebx+ecx*4,0);
ebx=M32(ebp-0x18u,0);
ecx=ecx-eax;
ecx=ecx+M32(ebp-0x1cu,0);
eax=M32(edi,48);
ecx=(ecx+ecx*2);
L19f71a4:;
x5=v_d(M32(eax+ecx*4,0));
eax=(eax+ecx*4);
x2=v_d(M32(eax,8));
x0=v_d(M32(eax,4));
eax=M32(ebp,8);
ecx=M32(ebp,16);
x3=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(ecx,4)));
x3=S_subss(x3,v_d(M32(ecx,4)));
x6=v_d(M32(eax,0));
x1=v_d(M32(ecx,0));
x6=S_subss(x6,x1);
x5=S_subss(x5,x1);
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ecx,8));
x2=S_subss(x2,x0);
M32(ebp-0x2cu,0)=x3[0];
x3=v_d(M32(eax,8));
eax=M32(ebp,12);
x3=S_subss(x3,x0);
M32(ebp-0x1cu,0)=x5[0];
x4=v_d(M32(eax,0));
x4=S_subss(x4,x1);
x7=x3;
x1=v_d(M32(eax,8));
x1=S_subss(x1,x0);
x7=S_mulss(x7,x2);
x0=x5;
x0=S_mulss(x0,x5);
M32(ebp,16)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
M32(ebp-0x20u,0)=x1[0];
x1=v_d(M32(ebp,16));
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x5=x1;
x5=S_mulss(x5,x2);
x2=x3;
x2=S_mulss(x2,x3);
x5=S_addss(x5,x0);
x4=S_mulss(x4,x6);
x0=x6;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x6);
x6=x1;
M32(ebp,16)=x1[0];
x6=S_addss(x6,x4);
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x7);
x4=x2;
M32(ebp,8)=x2[0];
x2=v_d(M32(0x398fe6cu,0));
x1=x4;
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x4=S_mulss(x4,x5);
x1=S_subss(x1,x0);
x5=S_mulss(x5,x7);
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,x7);
x2=S_divss(x2,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(0x3990eb0u,0));
x6=S_subss(x6,x5);
x4=S_mulss(x4,x2);
x6=S_mulss(x6,x2);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19f72ed;}
L19f72d4:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19f72ed;}
L19f72d9:;
x1=v_d(M32(0x398fe78u,0));
x0=x6;
x0=S_addss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L19f7309;}
L19f72ed:;
eax=M32(ebp-0x8u,0);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7101;}
L19f7300:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L19f7309:;
x0=v_d(M32(ebp-0x28u,0));
x1=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
x0=S_addss(x0,x1);
M32(eax,4)=x0[0];
L19f7329:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_19f7340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f7340:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x430u;
ecx=M32(ebx,16);
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ecx,0));
x5=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x0=S_subss(x0,x5);
x1=v_d(M32(eax,8));
eax=(ebp-0x430u);
x5=S_addss(x5,v_d(M32(ecx,0)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,x3);
M32(ebp-0x2cu,0)=x5[0];
x3=S_addss(x3,v_d(M32(ecx,4)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,x1);
M32(ebp-0x28u,0)=x3[0];
x1=S_addss(x1,v_d(M32(ecx,8)));
ecx=0x80u;
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];


L19f73d0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f73d0;}
L19f73e5:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x430u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x19f73fd)g_esp=esp;eax=f_19f7510(0,0);esp+=24;edx=RG(edx);
edi=M32(ebx,8);
esi=0;
x0=v_d(M32(0x3990e64u,0));
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8u,0)=x0[0];
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19f74f9;}
L19f7427:;

L19f7430:;
ecx=M32(ebp+esi*8-0x42cu,0);
eax=M32(ebp+esi*8-0x430u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M8(ebp-0x1u,0)=0x0u;
CP(0x19f745a)g_esp=esp;eax=f_19f6d90(0,0);esp+=24;edx=RG(edx);
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
x3=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0x10u,0));
x5=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_subss(x1,x3);
x2=v_d(M32(eax,8));
x0=S_subss(x0,x4);
x2=S_subss(x2,x5);
if((fa==fb)){goto L19f74b0;}
L19f748c:;
eax=M32(ebx,12);
x1=(V){0,0,0,0};
x0=S_andps(x0,MV(0x399a940u,0));
eax=M32(eax,0);
x0=S_subss(x0,v_d(M32(eax,68)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19f74ab;}
L19f74a5:;
x0=S_mulss(x0,x0);
goto L19f74c4;
L19f74ab:;
x0=(V){0,0,0,0};
goto L19f74c4;
L19f74b0:;
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
x0=S_addss(x0,x2);
L19f74c4:;
x1=v_d(M32(ebp-0x8u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19f74ef;}
L19f74ce:;
eax=M32(ebx,24);
M32(ebp-0x8u,0)=x0[0];
M32(eax,0)=x3[0];
M32(eax,4)=x4[0];
M32(eax,8)=x5[0];
eax=M32(ebp-0x18u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=eax;
L19f74ef:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7430;}
L19f74f9:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_19f7510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19f7510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,56);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7703;}
L19f7529:;
edx=M32(ebp,12);
ebx=M32(eax,48);
x6=v_d(M32(eax,72));
x2=v_d(M32(eax,84));
x0=v_d(M32(edx,0));
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+ecx;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
M32(ebp-0x10u,0)=ebx;
if((!(da>db))){goto L19f754f;}
L19f754a:;
x4=x6;
goto L19f7556;
L19f754f:;
x4=x2;
x4=S_minss(x4,x0);
L19f7556:;
x0=v_d(M32(edx,4));
x4=S_subss(x4,x6);
x7=v_d(M32(eax,76));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(eax,88));
if((!(da>db))){goto L19f7573;}
L19f756e:;
x5=x7;
goto L19f757a;
L19f7573:;
x5=x1;
x5=S_minss(x5,x0);
L19f757a:;
x0=v_d(M32(eax,80));
x5=S_subss(x5,x7);
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
x3=v_d(M32(eax,92));
if((da>db)){goto L19f7596;}
L19f758e:;
x0=x3;
x0=S_minss(x0,v_d(M32(edx,8)));
L19f7596:;
edx=M32(ebp,16);
x0=S_subss(x0,v_d(M32(eax,80)));
{double a=v_f(x6),b=MF(edx,0);da=a;db=b;}
if((!(da>db))){goto L19f75a8;}
L19f75a3:;
x2=x6;
goto L19f75ac;
L19f75a8:;
x2=S_minss(x2,v_d(M32(edx,0)));
L19f75ac:;
x2=S_subss(x2,x6);
x6=v_d(M32(edx,4));
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L19f75bf;}
L19f75ba:;
x1=x7;
goto L19f75c3;
L19f75bf:;
x1=S_minss(x1,x6);
L19f75c3:;
x6=v_d(M32(eax,80));
x1=S_subss(x1,x7);
x7=v_d(M32(edx,8));
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L19f75db;}
L19f75d6:;
x3=x6;
goto L19f75df;
L19f75db:;
x3=S_minss(x3,x7);
L19f75df:;
x7=v_d(M32(eax,96));
x3=S_subss(x3,x6);
x4=S_mulss(x4,x7);
edx=0xfffeu;
x0=S_mulss(x0,x7);
eax=S_tt(v_f(x4));
x2=S_mulss(x2,x7);
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
x1=S_mulss(x1,x7);
M32(ebp,8)=eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(0x398fe6cu,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)edx);
x3=S_mulss(x3,x7);
M32(ebp-0x4u,0)=eax;
x2=S_addss(x2,x0);
x5=S_mulss(x5,x7);
x1=S_addss(x1,x0);
x3=S_addss(x3,x0);
esi=S_tt(v_f(x5));
eax=S_tt(v_f(x2));
esi=(esi&0xffff0000u)|(u16)((u16)esi&(u16)edx);
edx=0;
M32(ebp-0x14u,0)=esi;
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
eax=(u16)eax;
M32(ebp,12)=eax;
eax=S_tt(v_f(x1));
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=S_tt(v_f(x3));
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x1u);
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f7812;}
L19f766b:;

L19f7670:;
eax=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
{u16 a=(u16)eax,b=M16(ecx,6);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f7683;}
L19f767b:;
eax=M32(ebp,12);
{u16 a=(u16)eax,b=M16(ecx,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f7685;}
L19f7683:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L19f7685:;
{u16 a=(u16)esi,b=M16(ecx,8);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f7694;}
L19f768b:;
eax=M32(ebp-0x8u,0);
{u16 a=(u16)eax,b=M16(ecx,2);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f7696;}
L19f7694:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L19f7696:;
eax=M32(ebp-0x4u,0);
{u16 a=(u16)eax,b=M16(ecx,10);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f76a8;}
L19f769f:;
eax=M32(ebp-0xcu,0);
{u16 a=(u16)eax,b=M16(ecx,4);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19f76aa;}
L19f76a8:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L19f76aa:;
esi=M32(ecx,12);
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a^b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L19f76f1;}
L19f76b6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f76db;}
L19f76ba:;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f76db;}
L19f76c2:;
eax=M32(edi,76);
esi=esi&0xfffffu;
ebx=M32(ebp,20);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
M32(ebx+edx*8,0)=edi;
M32(ebx+edx*8,4)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L19f76db:;
ecx=ecx+0x10u;
L19f76de:;
esi=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f7670;}
L19f76e6:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L19f76f1:;
esi=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19f76db;}
L19f76f7:;
eax=M32(ecx,12);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
goto L19f76de;
L19f7703:;
edx=0;
esi=0;
{u32 a=M32(eax,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f7812;}
L19f7710:;
eax=0;
M32(ebp-0x8u,0)=eax;
L19f7715:;
ecx=M32(edi,4);
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,31));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f77fd;}
L19f7727:;
ebx=M32(edi,8);
eax=M16(ecx,4);
eax=(eax+eax*2);
x3=v_d(M32(ebx+eax*4,0));
x4=v_d(M32(ebx+eax*4,4));
x5=x3;
x6=v_d(M32(ebx+eax*4,8));
x7=x4;
eax=M8(ecx,30);
x1=x6;
M32(ebp-0x4u,0)=x1[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19f779d;}
L19f7759:;
ecx=ecx+0x6u;
edi=(eax-0x1u);

L19f7760:;
eax=M16(ecx,0);
ecx=(ecx+2);
x1=v_d(M32(ebp-0x4u,0));
eax=(eax+eax*2);
x1=S_maxss(x1,v_d(M32(ebx+eax*4,8)));
x3=S_minss(x3,v_d(M32(ebx+eax*4,0)));
x4=S_minss(x4,v_d(M32(ebx+eax*4,4)));
x6=S_minss(x6,v_d(M32(ebx+eax*4,8)));
x5=S_maxss(x5,v_d(M32(ebx+eax*4,0)));
M32(ebp-0x4u,0)=x1[0];
x7=S_maxss(x7,v_d(M32(ebx+eax*4,4)));
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7760;}
L19f779a:;
edi=M32(ebp,8);
L19f779d:;
ebx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp,16);
x0=v_d(M32(ebx,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L19f77b3;}
L19f77ae:;
{double a=v_f(x3),b=MF(ecx,0);da=a;db=b;}
if((!(da>db))){goto L19f77b5;}
L19f77b3:;
eax=(eax&0xffffff00u)|(u8)(0);
L19f77b5:;
x0=v_d(M32(ebx,4));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L19f77c5;}
L19f77bf:;
{double a=v_f(x4),b=MF(ecx,4);da=a;db=b;}
if((!(da>db))){goto L19f77c7;}
L19f77c5:;
eax=(eax&0xffffff00u)|(u8)(0);
L19f77c7:;
x0=v_d(M32(ebx,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19f77fd;}
L19f77d1:;
{double a=v_f(x6),b=MF(ecx,8);da=a;db=b;}
if((da>db)){goto L19f77fd;}
L19f77d7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f77fd;}
L19f77db:;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f77fd;}
L19f77e3:;
ecx=M32(edi,76);
eax=esi;
eax=eax&0xfffffu;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,20);
M32(eax+edx*8,0)=edi;
M32(eax+edx*8,4)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
L19f77fd:;
ecx=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x8u,0);
eax=eax+0x24u;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7715;}
L19f7812:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_19f7820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19f7820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e34fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
{u32 a=M32(esi,0),b=0x444e4156u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7866;}
L19f784e:;
eax=0x80000001u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19f7866:;
{u32 a=M32(esi,4),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7884;}
L19f786c:;
eax=0x80000002u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19f7884:;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x2cu,0)=ecx;
ecx=(ebx+68);
esp-=4;M32(esp,0)=eax;
CP(0x19f789c)g_esp=esp;eax=f_19f89b0(ecx,0);esp+=8;
edi=eax;
eax=M32(esi,16);
M32(ebp-0x2cu,0)=edi;
ecx=M32(edi,4);
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19f78e1;}
L19f78b2:;
{u32 a=M32(edx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f78e3;}
L19f78b8:;
ecx=(ebx+40);
SG(ebx);CP(0x19f78c0)g_esp=esp;eax=f_19f8620(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19f78fb;}
L19f78c9:;
eax=0x80000004u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19f78e1:;
if(((i32)fa<=(i32)fb)){goto L19f78b8;}
L19f78e3:;
eax=0x80000008u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19f78fb:;
eax=M32(edi,4);
edx=M32(edi,0);
eax=eax-edx;
ebx=M32(esi,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7919;}
L19f790c:;
eax=(ebp-0x14u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19f7917)g_esp=esp;eax=f_7ece90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L19f791c;
L19f7919:;
M32(edx+ebx*4,0)=ecx;
L19f791c:;
eax=M32(esi,28);
ecx=M32(ebp,8);
eax=(eax+eax*2);
eax=(eax*4+3);
eax=eax&0xfffffffcu;
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,24);
eax=(eax+eax*8);
ebx=(eax*4+3);
eax=M32(esi,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&0xfffffffcu;
eax=eax+0x3u;
M32(ebp-0x20u,0)=ebx;
eax=eax&0xfffffffcu;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,36);
esp-=4;M32(esp,0)=ebx;
eax=(eax+eax*2);
edi=(eax*4+3);
eax=M32(esi,40);
edi=edi&0xfffffffcu;
eax=(eax+eax*2);
esi=(eax*4+3);
eax=M32(ecx,44);
esi=esi&0xfffffffcu;
edx=(eax*4+3);
eax=M32(ecx,48);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x70u;
eax=eax+0x3u;
edx=edx&0xfffffffcu;
eax=eax&0xfffffffcu;
M32(ebp-0x28u,0)=eax;
eax=ecx;
ecx=ecx+M32(ebp-0x1cu,0);
M32(ebx,8)=eax;
eax=ecx;
ecx=ecx+M32(ebp-0x20u,0);
M32(ebx,4)=eax;
eax=ecx;
ecx=ecx+M32(ebp-0x24u,0);
M32(ebx,12)=eax;
eax=ecx;
M32(ebx,16)=eax;
ecx=ecx+edi;
eax=ecx;
ecx=ecx+esi;
esi=M32(ebp,8);
M32(ebx,48)=eax;
eax=ecx;
M32(ebx,52)=eax;
ecx=ecx+edx;
edx=M32(ebp-0x28u,0);
eax=ecx;
M32(ebx,56)=eax;
ecx=ecx+edx;
M32(ebx,60)=ecx;
ecx=0;
eax=M32(ebx,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
M32(ebx,56)=eax;
eax=M32(ebp,12);
M32(ebx,0)=esi;
M32(ebx,64)=esi;
M32(ebx,68)=eax;
M32(ebx,72)=0x1u;
CP(0x19f79f8)g_esp=esp;eax=f_19f6b40(0,0);esp+=8;
esp-=4;M32(esp,0)=ebx;
CP(0x19f79fe)g_esp=esp;eax=f_19f6c10(0,0);esp+=8;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19f7a07)g_esp=esp;eax=f_19f6920(0,0);esp+=16;
edi=M32(ebp-0x2cu,0);
eax=M32(edi,4);
edi=M32(edi,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa==fb)){goto L19f7a51;}
L19f7a16:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7a47;}
L19f7a1c:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7a47;}
L19f7a20:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x19f7a29)g_esp=esp;eax=f_19f6500(0,0);esp+=16;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x19f7a32)g_esp=esp;eax=f_19f6500(0,0);esp+=16;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19f7a3b)g_esp=esp;eax=f_19f6920(0,0);esp+=16;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19f7a44)g_esp=esp;eax=f_19f6920(0,0);esp+=16;
eax=M32(ebp,12);
L19f7a47:;
edi=edi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7a16;}
L19f7a4e:;
esi=M32(ebp,8);
L19f7a51:;
edi=0;
M32(ebp,12)=edi;
L19f7a56:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19f7a69)g_esp=esp;eax=f_19f7ba0(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x3cu,0);
eax=ecx;
edx=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7ac9;}
L19f7a82:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7ab9;}
L19f7a88:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x19f7a90)g_esp=esp;eax=f_19f6500(0,0);esp+=16;
edi=edi+0xfffffffcu;
edi=edi&0x7u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x19f7a9e)g_esp=esp;eax=f_19f6500(0,0);esp+=16;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x19f7aa8)g_esp=esp;eax=f_19f6920(0,0);esp+=16;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x19f7ab0)g_esp=esp;eax=f_19f6920(0,0);esp+=16;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp,12);
edx=M32(ebp-0x38u,0);
L19f7ab9:;
eax=eax+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19f7a82;}
L19f7ac3:;
ecx=M32(ebp-0x2cu,0);
esi=M32(ebp,8);
L19f7ac9:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19f7b22;}
L19f7ad4:;
eax=M32(ebp-0x34u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19f7af6;}
L19f7ae5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19f7b8e;}
L19f7af6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x19f7b03)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
L19f7b22:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,12)=edi;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7a56;}
L19f7b2f:;
{u8 a=M8(0x3cf8da8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19f7b65;}
L19f7b38:;
eax=M32(ebx,0);
edi=0;
{u32 a=M32(eax,52),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19f7b76;}
L19f7b41:;
esi=0;
L19f7b43:;
eax=M32(ebx,60);
eax=eax+esi;
{u8 a=M8(eax,30),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19f7b58;}
L19f7b4e:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x19f7b58)g_esp=esp;eax=f_19f8200(ecx,0);esp+=12;edx=RG(edx);
L19f7b58:;
eax=M32(ebx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x24u;
{u32 a=edi,b=M32(eax,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19f7b43;}
L19f7b63:;
goto L19f7b76;
L19f7b65:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x14u);
ecx=ecx+0x68u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19f7b76)g_esp=esp;eax=f_f992b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L19f7b76:;
ecx=M32(ebp-0xcu,0);
eax=0x40000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L19f7b8e:;
SG(ebx);SG(edi);CP(0x19f7b93)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19f7b93);
}
