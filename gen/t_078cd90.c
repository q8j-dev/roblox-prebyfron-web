#include "web.h"
u32 f_777aa0(u32,u32);
u32 f_78ea1b(u32,u32);
u32 f_79ab50(u32,u32);
u32 f_79abe0(u32,u32);
u32 f_8531a0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_78cd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L78cd90:;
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
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78cdfe;}
L78cdb1:;
ecx=M32(edi,16);
ebx=ebx|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78cdc9;}
L78cdbb:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L78cdc9;}
L78cdc4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x78cdc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L78cdc9:;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78cdee;}
L78cdd0:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L78cdee;}
L78cdd9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x78cddf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L78cdee;}
L78cde7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x78cdee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L78cdee:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x78cdfb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L78cdfe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_78ce80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L78ce80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ce9a;}
L78ce8c:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ce9a;}
L78ce94:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L78ce9a:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_78cea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L78cea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=eax|0xffffffffu;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L78cee1;}
L78cec8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78cee1;}
L78cecc:;
CP(0x78ced1)g_esp=esp;eax=f_8531a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x78cede)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L78cee1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_78cf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L78cf00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x78cf13)g_esp=esp;eax=f_79abe0(0,0);esp+=4;
esp=esp+0x4u;
edx=(esp);
x0=MV(eax,0);
MV(esp,0)=x0;
x0=MV(eax,16);
MV(esp,16)=x0;
x0=MV(eax,32);
M32(esp,8)=0x0u;
MV(esp,32)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x78cf3f)g_esp=esp;eax=f_79ab50(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_78cf50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L78cf50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x174u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+20);
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
M32(eax,0)=0x78e5c0u;
M32(eax,12)=0x4u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78cf8e;}
L78cf87:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x78cf8e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L78cf8e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78cfa7;}
L78cf95:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L78cfa7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
esi=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
edi=M32(ebx,12);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
esi=esi^eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78cfcd;}
L78cfc4:;
CP(0x78cfc9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L78cfed;
L78cfcd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x78cfde)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L78cfed:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e477;}
L78cff5:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
M32(edx,12)=0x0u;
eax=eax-ecx;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
ecx=ebx;
M32(edi,0)=edx;
edx=0xffffd8f0u;
M32(edi,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x78d070)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=eax;
edi=M32(eax,0);
M32(ebp-0xcu,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e483;}
L78d082:;
eax=M32(ebx,12);
ecx=0x1u;
M32(ebp-0x6cu,0)=eax;
esi=(eax-0x20u);
eax=M32(esi,12);
M32(ebp-0x30u,0)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78d3d4;}
L78d09f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78d148;}
L78d0a8:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L78d21c;}
L78d0b1:;
eax=M32(esi,0);
ebx=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(ebp-0x28u,0);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L78d0d4:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78d0e5;}
L78d0e0:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78d0f8;}
L78d0e5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d0f3;}
L78d0ec:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L78d0d4;
L78d0f3:;
ebx=0x29b20e0u;
L78d0f8:;
M8(edi,3)=0x0u;
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78d3da;}
L78d108:;
esi=M32(ebp-0x24u,0);
L78d10b:;
eax=M32(ebp-0x6cu,0);
x0=MV(eax-0x10u,0);
MV(ebx,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78d13d;}
L78d11e:;
edx=M32(ebp-0x70u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78d13d;}
L78d129:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78d13d;}
L78d132:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78d13a)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L78d13d:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L78d148:;
edx=S_tt(MD(esi,0));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78d21c;}
L78d162:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d177;}
L78d16a:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,20);
ebx=(edx+4);
ebx=ebx+edi;
goto L78d0f8;
L78d177:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78d0f3;}
L78d18a:;
M64(ebp-0x60u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
ebx=M32(ebp-0xcu,0);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L78d1e6:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78d201;}
L78d1f2:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78d214;}
L78d201:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d20f;}
L78d208:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L78d1e6;
L78d20f:;
ebx=0x29b20e0u;
L78d214:;
edi=M32(ebp-0xcu,0);
goto L78d0f8;
L78d21c:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78d337;}
L78d229:;
switch(eax){case 0:goto L78d321;case 1:goto L78d297;case 2:goto L78d230;case 3:goto L78d337;case 4:goto L78d312;case 5:goto L78d0f8;case 6:goto L78d3ac;case 7:goto L78d3a0;case 8:goto L78d38c;case 9:goto L78d3ac;case 10:goto L78db4a;case 11:goto L78dabb;case 12:goto L78da71;case 13:goto L78db5c;case 14:goto L78db30;case 15:goto L78e2db;case 16:goto L78e24b;case 17:goto L78e1e6;case 18:goto L78e2eb;case 19:goto L78e2c1;default:BADJMP(0x78d229,eax);}
L78d230:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(ebp-0x60u,0)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x60u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(ebp-0xcu,0);
goto L78d36f;
L78d297:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x64u,0)=v_lo64(x0);
edi=M32(ebp-0x64u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x60u,0);
if((fa==fb)){edi=ecx;}
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0xcu,0);
ebx=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L78d36f;
L78d312:;
eax=M32(ebp-0x30u,0);
ebx=ecx;
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
goto L78d35b;
L78d321:;
ebx=ecx;
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L78d372;
L78d337:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L78d35b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L78d36f:;
esi=M32(ebp-0x30u,0);
L78d372:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78d3bd;}
L78d380:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78d3ac;}
L78d385:;
switch(eax){case 0:goto L78d0f8;case 1:goto L78d3ac;case 2:goto L78d3a0;case 3:goto L78d38c;case 4:goto L78d3ac;case 5:goto L78db4a;case 6:goto L78dabb;case 7:goto L78da71;case 8:goto L78db5c;case 9:goto L78db30;case 10:goto L78e2db;case 11:goto L78e24b;case 12:goto L78e1e6;case 13:goto L78e2eb;case 14:goto L78e2c1;default:BADJMP(0x78d385,eax);}
L78d38c:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78d0f8;}
L78d39e:;
goto L78d3bd;
L78d3a0:;
edx=esi;
CP(0x78d3a7)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L78d3b5;
L78d3ac:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L78d3b5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d0f8;}
L78d3bd:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d3ce;}
L78d3c7:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L78d372;
L78d3ce:;
M8(edi,3)=0x0u;
goto L78d3dd;
L78d3d4:;
M8(edi,3)=0x0u;
goto L78d3e0;
L78d3da:;
esi=M32(ebp-0x30u,0);
L78d3dd:;
ebx=M32(ebp-0x24u,0);
L78d3e0:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e48a;}
L78d3eb:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78d404;}
L78d3f0:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78e4a0;}
L78d402:;
goto L78d418;
L78d404:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78d418;}
L78d409:;
ecx=esi;
CP(0x78d410)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L78e4b6;}
L78d418:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78da5e;}
L78d424:;
eax=M32(edi,8);
x0=v_q(M64(esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78da5e;}
L78d442:;
x0=(V){0,0,0,0};
M32(ebp-0x98u,0)=0x0u;
edx=(ebp-0x100u);
M64(ebp-0xa0u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x100u,0)=x0;
MV(ebp-0xf0u,0)=x0;
MV(ebp-0xe0u,0)=x0;
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xc0u,0)=x0;
MV(ebp-0xb0u,0)=x0;
CP(0x78d48e)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(ebp-0x8u,0)=eax;
edx=(ebp-0x100u);
M32(ebp-0x44u,0)=eax;
ecx=edi;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x78d4a5)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78d4c3;}
L78d4b1:;
x1=v_q(M64(esi,0));
ecx=(ebp-0x100u);
g_x1=x1;CP(0x78d4c0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78d4c3:;
edx=(ebp-0x44u);
ecx=(ebp-0x100u);
CP(0x78d4d1)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x44u,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x78d4e5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0x44u,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L78d50f;}
L78d4f4:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=edx;
CP(0x78d504)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
L78d50f:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78e501;}
L78d51b:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78e501;}
L78d529:;
edx=M32(edi,8);
ebx=M32(edi,24);
M32(ebp-0x1cu,0)=edx;
edx=M8(edi,6);
M32(ebp-0x3cu,0)=edx;
edx=(edi+24);
ebx=ebx+edx;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78d6d7;}
L78d54d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e4fa;}
L78d55e:;
eax=M32(ebp-0x1cu,0);
edx=(edi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(ebx,20);
M32(ebp-0x34u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d598;}
L78d58c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L78d59f;
L78d598:;
M32(ebp-0x10u,0)=0xffffffffu;
L78d59f:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d5b6;}
L78d5aa:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78d5b9;
L78d5b6:;
eax=eax|0xffffffffu;
L78d5b9:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78d608;}
L78d5c2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78d5f5;}
L78d5ca:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78d5d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x2cu,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d67b;}
L78d5e8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d67b;}
L78d5f0:;
goto L78e4e2;
L78d5f5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78d5fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78d617;
L78d608:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x78d612)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78d617:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d626;}
L78d61e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e4e2;}
L78d626:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d64e;}
L78d62d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d64e;}
L78d631:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78d648)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
L78d64e:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78d664;}
L78d655:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78d65f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78d678;
L78d664:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78d675)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78d678:;
ecx=M32(ebp-0x2cu,0);
L78d67b:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78d6ce;}
L78d6ab:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);

L78d6c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78d6c0;}
L78d6ce:;
eax=M32(ebp-0x8u,0);
edx=(edi+24);
M32(edi,8)=ecx;
L78d6d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d6eb;}
L78d6db:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L78d7d9;
L78d6eb:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78d70d;}
L78d6f6:;

L78d700:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d700;}
L78d70d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78e4cc;}
L78d723:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e4fa;}
L78d73d:;
edx=M32(ebx,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+20);
edx=edx^eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d770;}
L78d75a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78d770;}
L78d765:;
edx=eax;
ecx=ebx;
CP(0x78d76e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78d780;
L78d770:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78d77d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78d780:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d792;}
L78d78a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e4e2;}
L78d792:;
edx=M32(ebp-0x28u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78d7d6;}
L78d7b4:;
edx=0;
ebx=eax;
L78d7b8:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78d7b8;}
L78d7d3:;
ebx=M32(ebp-0x24u,0);
L78d7d6:;
ecx=M32(ebp-0x10u,0);
L78d7d9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x8u,0);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(edi,12)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78d9b7;}
L78d7f7:;
M32(edi,8)=eax;
edx=(edi+20);
esi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=eax;
M32(ebp-0x14u,0)=eax;

L78d810:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78d85f;}
L78d81e:;
eax=(esi+1);
M32(ebp-0x84u,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x90u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x90u,0)=v_lo64(x0);
SG(edi);CP(0x78d84b)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x28u,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x14u,0);
MV(eax,0)=x0;
L78d85f:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78d810;}
L78d86b:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78e4fa;}
L78d880:;
eax=M32(edx,0);
ecx=M32(ebp-0xcu,0);
eax=eax+edx;
edx=M32(ebx,20);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d8b4;}
L78d8a8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L78d8bb;
L78d8b4:;
M32(ebp-0x10u,0)=0xffffffffu;
L78d8bb:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78d8d2;}
L78d8c6:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78d8d5;
L78d8d2:;
eax=eax|0xffffffffu;
L78d8d5:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78d922;}
L78d8de:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78d90f;}
L78d8e6:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78d8f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d994;}
L78d902:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d994;}
L78d90a:;
goto L78e4ee;
L78d90f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78d918)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78d931;
L78d922:;
edx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x78d92c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78d931:;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78d940;}
L78d938:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e4ee;}
L78d940:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d967;}
L78d947:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78d967;}
L78d94b:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78d961)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L78d967:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78d97d;}
L78d96e:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x78d978)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78d991;
L78d97d:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78d98e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78d991:;
ecx=M32(ebp-0xcu,0);
L78d994:;
edx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x10u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L78d9b7:;
ecx=M32(ebp-0x3cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78da2b;}
L78d9ce:;
esi=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x10u;
esi=esi+eax;

L78d9e0:;
{u32 a=M32(esi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78da1a;}
L78d9e6:;
eax=M32(esi,0);
edx=edi;
ecx=M32(esi,4);
M32(ebp-0x80u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,12);
eax=eax&0xfu;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x74u,0)=eax;
ecx=ebx;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78da0d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78da1a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi-0x20u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78d9e0;}
L78da25:;
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x3cu,0);
L78da2b:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78da4a;}
L78da36:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=ebx;
CP(0x78da47)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78da4a:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
SG(edi);CP(0x78da54)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L78d108;
L78da5e:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78db5c;}
L78da6a:;
switch(eax){case 0:goto L78db4a;case 1:goto L78dabb;case 2:goto L78da71;case 3:goto L78db5c;case 4:goto L78db30;case 5:goto L78e2db;case 6:goto L78e24b;case 7:goto L78e1e6;case 8:goto L78e2eb;case 9:goto L78e2c1;default:BADJMP(0x78da6a,eax);}
L78da71:;
x0=v_q(M64(esi,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ebx=eax*0x5bd1e995u;
goto L78db7d;
L78dabb:;
x0=v_q(M64(esi,0));
ecx=0;
eax=M32(esi,8);
M64(ebp-0x54u,0)=v_lo64(x0);
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x50u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x4cu,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=(edi+24);
ebx=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L78db94;
L78db30:;
eax=M32(ebp-0x30u,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(eax,0);
eax=M32(edx,12);
edx=edx+0xcu;
eax=eax^edx;
goto L78db88;
L78db4a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
eax=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(eax,0);
goto L78db8a;
L78db5c:;
ecx=M32(esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx^eax;
L78db7d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L78db88:;
ebx=ebx&eax;
L78db8a:;
esi=(edi+24);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L78db94:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78dba6;}
L78db9a:;
{u32 a=ebx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e422;}
L78dba6:;
ecx=edi;
CP(0x78dbad)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e1c0;}
L78dbba:;
x0=(V){0,0,0,0};
M32(ebp-0x108u,0)=eax;
edx=(ebp-0x170u);
M64(ebp-0x110u,0)=v_lo64(x0);
ecx=edi;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0x140u,0)=x0;
MV(ebp-0x130u,0)=x0;
MV(ebp-0x120u,0)=x0;
CP(0x78dc02)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x170u);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x78dc18)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
ebx=ebx+eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=M32(ebx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78dc3b;}
L78dc29:;
x1=v_q(M64(ebx,0));
ecx=(ebp-0x170u);
g_x1=x1;CP(0x78dc38)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78dc3b:;
edx=(ebp-0xcu);
ecx=(ebp-0x170u);
CP(0x78dc49)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x78dc5d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(ebp-0xcu,0);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L78dc8a;}
L78dc6f:;
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
edx=edx+eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=edx;
CP(0x78dc7f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0xcu,0)=ecx;
L78dc8a:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78e54f;}
L78dc96:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78e54f;}
L78dca4:;
ebx=M8(edi,6);
edx=M32(edi,8);
M32(ebp-0x40u,0)=ebx;
ebx=M32(esi,0);
ebx=ebx+esi;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78de48;}
L78dcc3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e545;}
L78dcd4:;
eax=M32(edi,20);
esi=ecx;
ecx=(edi+20);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78dd0d;}
L78dd01:;
eax=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
M32(ebp-0x10u,0)=eax;
goto L78dd14;
L78dd0d:;
M32(ebp-0x10u,0)=0xffffffffu;
L78dd14:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78dd27;}
L78dd1e:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L78dd2a;
L78dd27:;
eax=eax|0xffffffffu;
L78dd2a:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78dd7a;}
L78dd33:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
if(!((i32)fr<0)){goto L78dd64;}
L78dd3b:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78dd44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ddef;}
L78dd54:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x24u,0);
if(((i32)fr==0)){goto L78ddf2;}
L78dd5f:;
goto L78e52d;
L78dd64:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78dd6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x24u,0);
edx=eax;
esp=esp+0x10u;
M32(ebp-0x10u,0)=edx;
goto L78dd8c;
L78dd7a:;
esi=M32(ebp-0x24u,0);
ecx=esi;
edx=M32(ebp-0x10u,0);
CP(0x78dd87)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x10u,0)=eax;
L78dd8c:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78dd9b;}
L78dd93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e52d;}
L78dd9b:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ddc3;}
L78dda2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ddc3;}
L78dda6:;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78ddbd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
L78ddc3:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78ddd9;}
L78ddca:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x78ddd4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78ddf2;
L78ddd9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78ddea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L78ddf2;
L78ddef:;
esi=M32(ebp-0x24u,0);
L78ddf2:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x2cu,0);
ecx=ecx-M32(ebp-0x2cu,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(eax+edi);
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78de40;}
L78de25:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(edi,8);
L78de32:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78de32;}
L78de40:;
eax=M32(ebp-0x8u,0);
M32(edi,8)=ecx;
goto L78de4b;
L78de48:;
esi=M32(ebp-0x24u,0);
L78de4b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78de62;}
L78de4f:;
eax=(edi+24);
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L78df4a;
L78de62:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78de7d;}
L78de6d:;

L78de70:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78de70;}
L78de7d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L78e517;}
L78de93:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e548;}
L78dead:;
edx=M32(esi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edx=edx^eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78dee0;}
L78deca:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78dee0;}
L78ded5:;
edx=eax;
ecx=esi;
CP(0x78dede)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78def0;
L78dee0:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78deed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78def0:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78df02;}
L78defa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e52d;}
L78df02:;
edx=M32(ebp-0x3cu,0);
eax=M8(ebp-0x1u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+24);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78df47;}
L78df24:;
edx=0;
esi=eax;
L78df28:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78df28;}
L78df44:;
esi=M32(ebp-0x24u,0);
L78df47:;
ecx=M32(ebp-0x18u,0);
L78df4a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(edi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,5)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78e11e;}
L78df68:;
M32(edi,8)=eax;
edx=(edi+20);
ebx=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=eax;
M32(ebp-0x20u,0)=eax;

L78df80:;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78dfc6;}
L78df8e:;
eax=(ebx+1);
M32(ebp-0x5cu,0)=0x3u;
x0=v_d(eax);
edx=edi;
x0=S_cvtdq2pd(x0,x0);
eax=(ebp-0x68u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x68u,0)=v_lo64(x0);
SG(edi);CP(0x78dfb2)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(edi+20);
esp=esp+0x4u;
x0=MV(ecx+edi,20);
ecx=M32(ebp-0x20u,0);
MV(eax,0)=x0;
L78dfc6:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x10u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78df80;}
L78dfd2:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=(u8)eax;
if((fa>fb)){goto L78e548;}
L78dfe7:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+edx;
edx=M32(esi,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78e01b;}
L78e00f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L78e022;
L78e01b:;
M32(ebp-0x18u,0)=0xffffffffu;
L78e022:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78e039;}
L78e02d:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78e03c;
L78e039:;
eax=eax|0xffffffffu;
L78e03c:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L78e089;}
L78e045:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78e076;}
L78e04d:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78e058)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e0fb;}
L78e069:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e0fb;}
L78e071:;
goto L78e539;
L78e076:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78e07f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=edx;
goto L78e098;
L78e089:;
edx=M32(ebp-0x18u,0);
ecx=esi;
CP(0x78e093)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=eax;
L78e098:;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e0a7;}
L78e09f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e539;}
L78e0a7:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e0ce;}
L78e0ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e0ce;}
L78e0b2:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
if((ca<cb)){eax=M32(ebp-0x34u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78e0c8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
L78e0ce:;
edx=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78e0e4;}
L78e0d5:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x78e0df)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78e0f8;
L78e0e4:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78e0f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78e0f8:;
ecx=M32(ebp-0x1cu,0);
L78e0fb:;
edx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x8u,0);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(ebp-0x18u,0);
ecx=ecx-eax;
M32(eax,0)=ecx;
L78e11e:;
ecx=M32(ebp-0x40u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x40u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78e18d;}
L78e135:;
ebx=M32(ebp-0x28u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x10u;
ebx=ebx+eax;
L78e142:;
{u32 a=M32(ebx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78e17c;}
L78e148:;
eax=M32(ebx,0);
edx=edi;
ecx=M32(ebx,4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,12);
eax=eax&0xfu;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
ecx=esi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78e16f)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebx-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L78e17c:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78e142;}
L78e187:;
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x40u,0);
L78e18d:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78e1ac;}
L78e198:;
eax=M8(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
CP(0x78e1a9)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78e1ac:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=esi;
SG(edi);CP(0x78e1b6)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ebx=eax;
goto L78d10b;
L78e1c0:;
eax=M32(ebx,28);
ecx=M32(ebx,20);
eax=eax&0xfu;
esi=M32(ebx,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e325;}
L78e1df:;
switch(eax){case 0:goto L78e2db;case 1:goto L78e24b;case 2:goto L78e1e6;case 3:goto L78e2eb;case 4:goto L78e2c1;default:BADJMP(0x78e1df,eax);}
L78e1e6:;
x0=v_q(M64(ebp-0x58u,0));
M64(ebp-0x50u,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x50u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x20u,0);
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L78e35d;
L78e24b:;
eax=ecx;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e25f;}
L78e255:;
esi=0;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x4cu,0)=esi;
goto L78e270;
L78e25f:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x4cu,0)=0x0u;
L78e270:;
ecx=0;
M32(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if((fa!=fb)){ecx=M32(ebp-0x28u,0);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x40u,0);}
M32(ebp-0x40u,0)=eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=M32(ebp-0x40u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
eax=eax*0x4f9ffb7u;
goto L78e344;
L78e2c1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=(esi+12);
eax=M32(edx,0);
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax^edx;
edx=M32(ebp-0x20u,0);
goto L78e351;
L78e2db:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&M32(ebx,16);
goto L78e353;
L78e2eb:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+M32(eax,0);
goto L78e35d;
L78e325:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L78e344:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=esi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L78e351:;
esi=esi&eax;
L78e353:;
eax=(edi+24);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
esi=esi+eax;
L78e35d:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78e3e0;}
L78e365:;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78e38f;}
L78e376:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+ecx;
ecx=M32(esi,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e376;}
L78e38f:;
ecx=edx;
eax=edx;
ecx=ecx-esi;
eax=eax-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(esi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(esi,28)=ecx;
x0=MV(ebx,0);
MV(edx,0)=x0;
x0=MV(ebx,16);
MV(edx,16)=x0;
{u32 a=M32(ebx,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e3d7;}
L78e3bd:;
eax=ebx;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(ebx+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L78e3d7:;
M32(ebx,12)=0x0u;
goto L78e422;
L78e3e0:;
ecx=M32(ebx,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e409;}
L78e3ea:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L78e409:;
ecx=edx;
eax=edx;
ecx=ecx-ebx;
eax=eax-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(ebx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(ebx,28)=ecx;
ebx=edx;
L78e422:;
edx=M32(ebp-0x30u,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
eax=M32(edx,8);
M32(ebx,24)=eax;
eax=M32(ebx,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(ebx+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78d108;}
L78e44c:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78d108;}
L78e456:;
eax=M32(edx,0);
esi=M32(ebp-0x24u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78d10b;}
L78e465:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=esi;
CP(0x78e46f)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L78d10b;
L78e477:;
edx=0x4u;
ecx=ebx;
CP(0x78e483)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x78e483);
L78e483:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x78e48a)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x78e48a);
L78e48a:;
M32(ebp-0x28u,0)=0x4404d0au;
eax=M32(ebp-0x28u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78e4a0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e4a0);
L78e4a0:;
M32(ebp-0x28u,0)=0x440cf76u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78e4b6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e4b6);
L78e4b6:;
M32(ebp-0x28u,0)=0x4415236u;
eax=M32(ebp-0x28u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78e4cc)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e4cc);
L78e4cc:;
M32(ebp-0x28u,0)=0x3e73abcu;
eax=M32(ebp-0x28u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78e4e2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e4e2);
L78e4e2:;
edx=0x4u;
ecx=ebx;
CP(0x78e4ee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x78e4ee);
L78e4ee:;
edx=0x4u;
ecx=ebx;
CP(0x78e4fa)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x78e4fa);
L78e4fa:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x78e501)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x78e501);
L78e501:;
M32(ebp-0x3cu,0)=0x3f0297eu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x78e517)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e517);
L78e517:;
M32(ebp-0x3cu,0)=0x3e73abcu;
eax=M32(ebp-0x3cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x78e52d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e52d);
L78e52d:;
edx=0x4u;
ecx=esi;
CP(0x78e539)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x78e539);
L78e539:;
edx=0x4u;
ecx=esi;
CP(0x78e545)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x78e545);
L78e545:;
esi=M32(ebp-0x24u,0);
L78e548:;
ecx=esi;
SG(ebx);SG(edi);CP(0x78e54f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x78e54f);
L78e54f:;
esi=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=0x3f0297eu;
eax=M32(ebp-0x40u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x78e568)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x78e568);
}
u32 f_78e5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L78e5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
M32(eax,0)=0x78e5c0u;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78e604;}
L78e5ed:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L78e604:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x78e610)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
edi=0x1u;
M32(esp,52)=edx;
esi=M32(eax,0);
ecx=M32(edx-0x4u,0);
M32(esp,32)=esi;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L78e960;}
L78e62e:;
{u32 b=0x3u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L78e697;}
L78e633:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78e779;}
L78e63c:;
ecx=M32(edx-0x10u,0);
esi=esi+0x18u;
edx=(ecx+12);
M32(esp,44)=ecx;
ecx=M32(eax,0);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L78e662:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,16)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e677;}
L78e672:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78e68e;}
L78e677:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e685;}
L78e67e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78e662;
L78e685:;
eax=0x29b20e0u;
M32(esp,16)=eax;
L78e68e:;
edi=M32(esp,16);
goto L78e965;
L78e697:;
ecx=S_tt(MD(edx-0x10u,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78e779;}
L78e6b3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78e6d1;}
L78e6bb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+4);
ecx=ecx+M32(esi,20);
eax=eax+ecx;
M32(esp,16)=eax;
edi=eax;
goto L78e965;
L78e6d1:;
eax=M32(esi,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78e685;}
L78e6e4:;
M64(esp,96)=v_lo64(x1);
ecx=M32(esp,100);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,96);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,32);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,32);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L78e744:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,16)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e767;}
L78e754:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78e68e;}
L78e767:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e685;}
L78e772:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L78e744;
L78e779:;
eax=M32(edx-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e89a;}
L78e786:;
switch(eax){case 0:goto L78e885;case 1:goto L78e7fa;case 2:goto L78e78d;case 3:goto L78e89a;case 4:goto L78e874;case 5:goto L78e965;case 6:goto L78e940;case 7:goto L78e908;case 8:goto L78e8f6;case 9:goto L78e940;case 10:goto L78ec4f;case 11:goto L78eba0;case 12:goto L78eb30;case 13:goto L78ec6c;case 14:goto L78ec29;case 15:goto L78ed7d;case 16:goto L78ed58;case 17:goto L78ed20;case 18:goto L78ed0e;case 19:goto L78ed58;case 20:goto L78f0d4;case 21:goto L78f027;case 22:goto L78efbb;case 23:goto L78f0ed;case 24:goto L78f0ae;case 25:goto L78ee98;case 26:goto L78f169;case 27:goto L78f15f;case 28:goto L78f14b;case 29:goto L78f169;case 30:goto L78f9c6;case 31:goto L78f938;case 32:goto L78f8d4;case 33:goto L78f9e3;case 34:goto L78f9a1;case 35:goto L790235;case 36:goto L7901a4;case 37:goto L790155;case 38:goto L790245;case 39:goto L79020d;default:BADJMP(0x78e786,eax);}
L78e78d:;
x0=v_q(M64(edx-0x10u,0));
M64(esp,96)=v_lo64(x0);
ecx=M32(esp,100);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,96);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,32);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
edi=ecx;
goto L78e8d3;
L78e7fa:;
x0=v_q(M64(edx-0x10u,0));
ecx=0;
eax=M32(edx-0x8u,0);
M64(esp,96)=v_lo64(x0);
edi=M32(esp,96);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,100);
if((fa==fb)){edi=ecx;}
M32(esp,104)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
M32(esp,16)=eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(esp,16);
eax=eax*0x466f45du;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L78e8c7;
L78e874:;
edx=M32(edx-0x10u,0);
eax=M32(esp,32);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L78e8c2;
L78e885:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78e8d7;
L78e89a:;
ecx=M32(edx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L78e8c2:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L78e8c7:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L78e8d3:;
edx=M32(esp,52);
L78e8d7:;
esi=M32(edx-0x4u,0);

L78e8e0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78e94f;}
L78e8ea:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78e940;}
L78e8ef:;
switch(eax){case 0:goto L78e965;case 1:goto L78e940;case 2:goto L78e908;case 3:goto L78e8f6;case 4:goto L78e940;case 5:goto L78ec4f;case 6:goto L78eba0;case 7:goto L78eb30;case 8:goto L78ec6c;case 9:goto L78ec29;case 10:goto L78ed7d;case 11:goto L78ed58;case 12:goto L78ed20;case 13:goto L78ed0e;case 14:goto L78ed58;case 15:goto L78f0d4;case 16:goto L78f027;case 17:goto L78efbb;case 18:goto L78f0ed;case 19:goto L78f0ae;case 20:goto L78ee98;case 21:goto L78f169;case 22:goto L78f15f;case 23:goto L78f14b;case 24:goto L78f169;case 25:goto L78f9c6;case 26:goto L78f938;case 27:goto L78f8d4;case 28:goto L78f9e3;case 29:goto L78f9a1;case 30:goto L790235;case 31:goto L7901a4;case 32:goto L790155;case 33:goto L790245;case 34:goto L79020d;default:BADJMP(0x78e8ef,eax);}
L78e8f6:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78e965;}
L78e906:;
goto L78e94f;
L78e908:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78e93c;}
L78e917:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78e93c;}
L78e926:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78e93c;}
L78e935:;
ecx=0x1u;
goto L78e94b;
L78e93c:;
ecx=0;
goto L78e94b;
L78e940:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L78e94b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78e965;}
L78e94f:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78e960;}
L78e959:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L78e8e0;
L78e960:;
edi=0x29b20e0u;
L78e965:;
x0=MV(edi,0);
eax=M32(esp,52);
esi=M32(ebp,8);
ecx=M32(ebp,12);
MV(eax-0x10u,0)=x0;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78e9a5;}
L78e98e:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L78e9a5:;
edx=M32(esi,12);
M32(esp,16)=edx;
esi=M32(edx-0x4u,0);
eax=esi;
ecx=M32(edx-0x20u,0);
M32(esp,56)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78ed78;}
L78e9c1:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78ea2d;}
L78e9c6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L78eb1d;}
L78e9cf:;
eax=M32(edx-0x10u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,44)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,44);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L78e9f8:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,36)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ea0d;}
L78ea08:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ea24;}
L78ea0d:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(ebx);SG(ebp);g_esp=esp;eax=f_78ea1b(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;g_esp=esp;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L78ea14:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78e9f8;
L78ea24:;
edi=M32(esp,36);
goto L78ed7d;
L78ea2d:;
esi=S_tt(MD(edx-0x10u,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78eb1a;}
L78ea49:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78ea67;}
L78ea51:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(ecx+4);
esi=esi+M32(ecx,20);
eax=eax+esi;
M32(esp,36)=eax;
edi=eax;
goto L78ed7d;
L78ea67:;
eax=M32(ecx,24);
M32(esp,44)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_78ea1b(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;g_esp=esp;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L78ea7a:;
M64(esp,108)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,112);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,108);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=M32(eax-0x20u,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esi-0x20u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx+0x18u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L78eae5:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,36)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78eb08;}
L78eaf5:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78ea24;}
L78eb08:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(ebx);SG(ebp);g_esp=esp;eax=f_78ea1b(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;g_esp=esp;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L78eb13:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L78eae5;
L78eb1a:;
esi=M32(edx-0x4u,0);
L78eb1d:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78ecaf;}
L78eb29:;
switch(eax){case 0:goto L78ec4f;case 1:goto L78eba0;case 2:goto L78eb30;case 3:goto L78ec6c;case 4:goto L78ec29;case 5:goto L78ed7d;case 6:goto L78ed58;case 7:goto L78ed20;case 8:goto L78ed0e;case 9:goto L78ed58;case 10:goto L78f0d4;case 11:goto L78f027;case 12:goto L78efbb;case 13:goto L78f0ed;case 14:goto L78f0ae;case 15:goto L78ee98;case 16:goto L78f169;case 17:goto L78f15f;case 18:goto L78f14b;case 19:goto L78f169;case 20:goto L78f9c6;case 21:goto L78f938;case 22:goto L78f8d4;case 23:goto L78f9e3;case 24:goto L78f9a1;case 25:goto L790235;case 26:goto L7901a4;case 27:goto L790155;case 28:goto L790245;case 29:goto L79020d;default:BADJMP(0x78eb29,eax);}
L78eb30:;
x0=v_q(M64(edx-0x10u,0));
M64(esp,108)=v_lo64(x0);
ecx=M32(esp,112);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,108);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=M32(eax-0x20u,0);
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
edi=ecx;
goto L78ecf0;
L78eba0:;
x0=v_q(M64(edx-0x10u,0));
ecx=0;
eax=M32(edx-0x8u,0);
M64(esp,108)=v_lo64(x0);
edi=M32(esp,108);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,112);
if((fa==fb)){edi=ecx;}
M32(esp,116)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edx-0x20u,0);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(esi-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
edx=esi;
goto L78ecf4;
L78ec29:;
edx=M32(edx-0x10u,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L78ecf0;
L78ec4f:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx-0x10u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78ecf8;
L78ec6c:;
ecx=M32(edx-0x10u,0);
edi=0x1u;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esi-0x20u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L78ecf0;
L78ecaf:;
ecx=M32(edx-0x10u,0);
edi=0x1u;
esi=M32(esp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esi-0x20u,0);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L78ecf0:;
edx=M32(esp,16);
L78ecf4:;
esi=M32(esp,56);
L78ecf8:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ed67;}
L78ed02:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78ed58;}
L78ed07:;
switch(eax){case 0:goto L78ed7d;case 1:goto L78ed58;case 2:goto L78ed20;case 3:goto L78ed0e;case 4:goto L78ed58;case 5:goto L78f0d4;case 6:goto L78f027;case 7:goto L78efbb;case 8:goto L78f0ed;case 9:goto L78f0ae;case 10:goto L78ee98;case 11:goto L78f169;case 12:goto L78f15f;case 13:goto L78f14b;case 14:goto L78f169;case 15:goto L78f9c6;case 16:goto L78f938;case 17:goto L78f8d4;case 18:goto L78f9e3;case 19:goto L78f9a1;case 20:goto L790235;case 21:goto L7901a4;case 22:goto L790155;case 23:goto L790245;case 24:goto L79020d;default:BADJMP(0x78ed07,eax);}
L78ed0e:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78ed7d;}
L78ed1e:;
goto L78ed67;
L78ed20:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78ed54;}
L78ed2f:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78ed54;}
L78ed3e:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78ed54;}
L78ed4d:;
ecx=0x1u;
goto L78ed63;
L78ed54:;
ecx=0;
goto L78ed63;
L78ed58:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L78ed63:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ed7d;}
L78ed67:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ed78;}
L78ed71:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L78ecf8;
L78ed78:;
edi=0x29b20e0u;
L78ed7d:;
x0=MV(edi,0);
eax=M32(esp,16);
edi=M32(ebp,8);
MV(eax-0x10u,0)=x0;
ecx=M32(edi,12);
eax=(ecx-0x10u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7903cd;}
L78ed9c:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7903cd;}
L78eda6:;
M32(edi,12)=eax;
edx=0x3778888u;
{u32 t=M32(0x42a5020u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
CP(0x78edbd)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=M32(edi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78edf4;}
L78eddd:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L78edf4:;
eax=M32(edi,12);
x0=MV(eax-0x20u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(esp,140)=eax;
esi=M32(eax-0x40u,0);
M32(esp,16)=esi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7903f7;}
L78ee1f:;
edx=(eax-0x20u);
eax=M32(edx,12);
M32(esp,36)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78f194;}
L78ee32:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78eebf;}
L78ee3b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L78efa7;}
L78ee44:;
eax=M32(edx,0);
edi=0x1u;
M32(esp,44)=eax;
esi=esi+0x18u;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,44);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L78ee70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ee81;}
L78ee7c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ee94;}
L78ee81:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ee8f;}
L78ee88:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78ee70;
L78ee8f:;
edi=0x29b20e0u;
L78ee94:;
esi=M32(esp,16);
L78ee98:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79038f;}
L78eea8:;
edi=M32(ebp,8);
L78eeab:;
ecx=M32(esp,36);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7903fe;}
L78eeba:;
goto L78f19d;
L78eebf:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78efa7;}
L78eed9:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78eef3;}
L78eee1:;
edi=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+0xfffffff0u;
ecx=ecx+eax;
edi=edi+ecx;
goto L78ee98;
L78eef3:;
eax=M32(esi,24);
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ef9d;}
L78ef06:;
M64(esp,120)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esi,24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x18u;
edi=edi+esi;
edi=edi+eax;

L78ef70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ef8f;}
L78ef7c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78ee98;}
L78ef8f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ef9d;}
L78ef96:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78ef70;
L78ef9d:;
edi=0x29b20e0u;
goto L78ee98;
L78efa7:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78f0ed;}
L78efb4:;
switch(eax){case 0:goto L78f0d4;case 1:goto L78f027;case 2:goto L78efbb;case 3:goto L78f0ed;case 4:goto L78f0ae;case 5:goto L78ee98;case 6:goto L78f169;case 7:goto L78f15f;case 8:goto L78f14b;case 9:goto L78f169;case 10:goto L78f9c6;case 11:goto L78f938;case 12:goto L78f8d4;case 13:goto L78f9e3;case 14:goto L78f9a1;case 15:goto L790235;case 16:goto L7901a4;case 17:goto L790155;case 18:goto L790245;case 19:goto L79020d;default:BADJMP(0x78efb4,eax);}
L78efbb:;
x0=v_q(M64(edx,0));
M64(esp,120)=v_lo64(x0);
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
edi=ecx;
goto L78f129;
L78f027:;
x0=v_q(M64(edx,0));
ecx=0;
eax=M32(edx,8);
M64(esp,120)=v_lo64(x0);
edi=M32(esp,120);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,124);
if((fa==fb)){edi=ecx;}
M32(esp,128)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L78f12d;
L78f0ae:;
eax=M32(esp,16);
edi=0x1u;
edx=M32(edx,0);
esi=esi+0x18u;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L78f129;
L78f0d4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L78f131;
L78f0ed:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+0x18u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L78f129:;
esi=M32(esp,16);
L78f12d:;
edx=M32(esp,36);
L78f131:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f17a;}
L78f13f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78f169;}
L78f144:;
switch(eax){case 0:goto L78ee98;case 1:goto L78f169;case 2:goto L78f15f;case 3:goto L78f14b;case 4:goto L78f169;case 5:goto L78f9c6;case 6:goto L78f938;case 7:goto L78f8d4;case 8:goto L78f9e3;case 9:goto L78f9a1;case 10:goto L790235;case 11:goto L7901a4;case 12:goto L790155;case 13:goto L790245;case 14:goto L79020d;default:BADJMP(0x78f144,eax);}
L78f14b:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78ee98;}
L78f15d:;
goto L78f17a;
L78f15f:;
CP(0x78f164)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L78f172;
L78f169:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L78f172:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ee98;}
L78f17a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f18b;}
L78f184:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L78f131;
L78f18b:;
M8(esi,3)=0x0u;
goto L78eea8;
L78f194:;
M8(esi,3)=0x0u;
goto L78eeab;
L78f19d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f1b6;}
L78f1a2:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L790416;}
L78f1b4:;
goto L78f1cc;
L78f1b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f1cc;}
L78f1bb:;
CP(0x78f1c0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79042e;}
L78f1c8:;
ecx=M32(esp,36);
L78f1cc:;
edx=M32(ecx,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f8c1;}
L78f1d8:;
eax=M32(esi,8);
x0=v_q(M64(ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78f8c1;}
L78f1f6:;
x0=(V){0,0,0,0};
M32(esp,280)=0x0u;
edx=(esp+176);
MV(esp,176)=x0;
ecx=esi;
MV(esp,192)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
MV(esp,240)=x0;
MV(esp,256)=x0;
M64(esp,272)=v_lo64(x0);
CP(0x78f24b)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,16)=eax;
edx=(esp+176);
M32(esp,72)=eax;
ecx=esi;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x78f266)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,36);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f28b;}
L78f277:;
x1=v_q(M64(eax,0));
ecx=(esp+176);
g_x1=x1;CP(0x78f287)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+72),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78f28b:;
edx=(esp+72);
ecx=(esp+176);
CP(0x78f29b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
ecx=esi;
CP(0x78f2b5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,76);
edx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L78f2e8;}
L78f2c6:;
{u32 t=(esp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(esp,76)=edx;
CP(0x78f2db)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
M32(esp,72)=ecx;
L78f2e8:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79047d;}
L78f2f4:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79047d;}
L78f303:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(esp,32)=edx;
edx=M8(esi,6);
M32(esp,68)=edx;
edx=(esi+24);
edi=edi+edx;
M32(esp,60)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78f4d8;}
L78f32b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790476;}
L78f33d:;
eax=M32(esp,32);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,64)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,52)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f37d;}
L78f370:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L78f385;
L78f37d:;
M32(esp,24)=0xffffffffu;
L78f385:;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f39e;}
L78f391:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78f3a1;
L78f39e:;
eax=eax|0xffffffffu;
L78f3a1:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if(((i32)fa>=(i32)fb)){goto L78f3f7;}
L78f3ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78f3e3;}
L78f3b4:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f3c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,68);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f478;}
L78f3d6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f478;}
L78f3de:;
goto L79045e;
L78f3e3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f3ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L78f408;
L78f3f7:;
edx=M32(esp,24);
ecx=edi;
CP(0x78f402)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L78f408:;
ecx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f418;}
L78f410:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79045e;}
L78f418:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f446;}
L78f420:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f446;}
L78f424:;
{u32 a=M32(esp,48),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78f43f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,60);
esp=esp+0xcu;
L78f446:;
edx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f45e;}
L78f44e:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x78f459)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78f474;
L78f45e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78f471)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78f474:;
ecx=M32(esp,52);
L78f478:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,48);
ecx=ecx-M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,56);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78f4ce;}
L78f4ae:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L78f4c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78f4c0;}
L78f4ce:;
eax=M32(esp,16);
edx=(esi+24);
M32(esi,8)=ecx;
L78f4d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f4ec;}
L78f4dc:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L78f5e5;
L78f4ec:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78f50d;}
L78f4f7:;

L78f500:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f500;}
L78f50d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L790446;}
L78f524:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790476;}
L78f540:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,40)=ecx;
M32(esp,44)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f575;}
L78f55f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f575;}
L78f56a:;
edx=eax;
ecx=edi;
CP(0x78f573)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78f585;
L78f575:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f582)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78f585:;
ecx=M32(esp,40);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f599;}
L78f591:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79045e;}
L78f599:;
edx=M32(esp,44);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78f5e1;}
L78f5bf:;
edx=0;
edi=eax;
L78f5c3:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78f5c3;}
L78f5de:;
edi=M32(ebp,8);
L78f5e1:;
ecx=M32(esp,24);
L78f5e5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,16);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,56);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78f7fa;}
L78f606:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=ecx;
edx=eax;
M32(esp,48)=eax;
M32(esp,28)=eax;

L78f620:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,44)=eax;
{u32 a=M32(esi+eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78f677;}
L78f630:;
eax=(ecx+1);
M32(esp,172)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+160);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,164)=v_lo64(x0);
SG(edi);CP(0x78f660)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,48);
esp=esp+0x4u;
edx=M32(esp,28);
x0=MV(ecx+esi,20);
ecx=M32(esp,40);
MV(eax,0)=x0;
L78f677:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78f620;}
L78f689:;
{u32 a=M32(esp,56),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L790476;}
L78f69d:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,64)=ecx;
edx=edx^eax;
ecx=M32(esp,48);
M32(esp,28)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f6db;}
L78f6ce:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L78f6e3;
L78f6db:;
M32(esp,24)=0xffffffffu;
L78f6e3:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f6fc;}
L78f6ef:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78f6ff;
L78f6fc:;
eax=eax|0xffffffffu;
L78f6ff:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L78f753;}
L78f70a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78f73f;}
L78f712:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f71f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f7d2;}
L78f732:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f7d2;}
L78f73a:;
goto L79046a;
L78f73f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L78f764;
L78f753:;
edx=M32(esp,24);
ecx=edi;
CP(0x78f75e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L78f764:;
eax=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f774;}
L78f76c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79046a;}
L78f774:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f7a0;}
L78f77c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f7a0;}
L78f780:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78f799)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L78f7a0:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f7b8;}
L78f7a8:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x78f7b3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78f7ce;
L78f7b8:;
eax=M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78f7cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78f7ce:;
ecx=M32(esp,48);
L78f7d2:;
edx=M32(esp,28);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L78f7fa:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f88d;}
L78f814:;
edx=M32(esp,60);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,28)=edx;
L78f826:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78f879;}
L78f82c:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,144)=eax;
eax=M32(edx,8);
M32(esp,152)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,148)=ecx;
M32(esp,156)=eax;
ecx=edi;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78f867)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,32);
esp=esp+0x4u;
ecx=M32(esp,40);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L78f879:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78f826;}
L78f889:;
edx=M32(esp,68);
L78f88d:;
ecx=M32(esp,60);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78f8ad;}
L78f899:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x78f8aa)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78f8ad:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x78f8ba)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L79038c;
L78f8c1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78fa1f;}
L78f8cd:;
switch(eax){case 0:goto L78f9c6;case 1:goto L78f938;case 2:goto L78f8d4;case 3:goto L78f9e3;case 4:goto L78f9a1;case 5:goto L790235;case 6:goto L7901a4;case 7:goto L790155;case 8:goto L790245;case 9:goto L79020d;default:BADJMP(0x78f8cd,eax);}
L78f8d4:;
x0=v_q(M64(ecx,0));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L78f91c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78fa59;
L78f938:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(esp,80)=v_lo64(x0);
esi=M32(esp,80);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,84);
if((fa==fb)){esi=ecx;}
M32(esp,88)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L78f91c;
L78f9a1:;
edx=M32(ecx,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L78fa59;
L78f9c6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,36);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(eax,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L78fa59;
L78f9e3:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L78fa59;
L78fa1f:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L78fa59:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78fa6b;}
L78fa5f:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79034c;}
L78fa6b:;
ecx=esi;
CP(0x78fa72)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79012c;}
L78fa7e:;
x0=(V){0,0,0,0};
M32(esp,392)=eax;
edx=(esp+288);
MV(esp,288)=x0;
ecx=esi;
MV(esp,304)=x0;
MV(esp,320)=x0;
MV(esp,336)=x0;
MV(esp,352)=x0;
MV(esp,368)=x0;
M64(esp,384)=v_lo64(x0);
CP(0x78facf)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+288);
eax=(esp+48);
M32(esp,48)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78fae8)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(esp,16)=edi;
edi=M32(esp,36);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78fb0f;}
L78fafb:;
x1=v_q(M64(edi,0));
ecx=(esp+288);
g_x1=x1;CP(0x78fb0b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+48),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78fb0f:;
edx=(esp+48);
ecx=(esp+288);
CP(0x78fb1f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
edx=M32(esp,48);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x78fb36)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,52);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=eax;
M32(esp,52)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L78fb6c;}
L78fb4b:;
{u32 t=(esp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=eax;
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=edx;
CP(0x78fb5f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,52)=edx;
M32(esp,48)=edx;
L78fb6c:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7904cd;}
L78fb78:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7904cd;}
L78fb87:;
ecx=M8(esi,6);
edx=M32(esi,24);
edi=M32(esi,8);
M32(esp,76)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(esp,64)=edi;
M32(esp,44)=edx;
edx=M32(esp,52);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78fd5b;}
L78fbae:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7904c5;}
L78fbc0:;
ecx=edx;
eax=edi;
edi=M32(ebp,8);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,24)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,56)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fc03;}
L78fbf6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L78fc0b;
L78fc03:;
M32(esp,28)=0xffffffffu;
L78fc0b:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fc24;}
L78fc17:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78fc27;
L78fc24:;
eax=eax|0xffffffffu;
L78fc27:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L78fc7d;}
L78fc32:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78fc69;}
L78fc3a:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78fc47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fcfe;}
L78fc5c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78fcfe;}
L78fc64:;
goto L7904ad;
L78fc69:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78fc72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L78fc8e;
L78fc7d:;
edx=M32(esp,28);
ecx=edi;
CP(0x78fc88)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L78fc8e:;
ecx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fc9e;}
L78fc96:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7904ad;}
L78fc9e:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78fccc;}
L78fca6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78fccc;}
L78fcaa:;
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78fcc5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
esp=esp+0xcu;
L78fccc:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78fce4;}
L78fcd4:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x78fcdf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78fcfa;
L78fce4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78fcf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78fcfa:;
ecx=M32(esp,56);
L78fcfe:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
edx=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78fd4f;}
L78fd34:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L78fd41:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78fd41;}
L78fd4f:;
eax=M32(esp,16);
ecx=(esi+24);
M32(esi,8)=edx;
goto L78fd5e;
L78fd5b:;
edi=M32(ebp,8);
L78fd5e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fd72;}
L78fd62:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L78fe66;
L78fd72:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78fd8d;}
L78fd7d:;

L78fd80:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fd80;}
L78fd8d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L790495;}
L78fda4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7904c5;}
L78fdc0:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,60)=ecx;
M32(esp,68)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fdf5;}
L78fddf:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78fdf5;}
L78fdea:;
edx=eax;
ecx=edi;
CP(0x78fdf3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78fe05;
L78fdf5:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78fe02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L78fe05:;
ecx=M32(esp,60);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fe19;}
L78fe11:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7904ad;}
L78fe19:;
edx=M32(esp,68);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,40);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78fe62;}
L78fe3f:;
edx=0;
edi=eax;
L78fe43:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78fe43;}
L78fe5f:;
edi=M32(ebp,8);
L78fe62:;
ecx=M32(esp,28);
L78fe66:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,16);
M32(esi,12)=eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L790074;}
L78fe87:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=ecx;
edx=eax;
M32(esp,32)=eax;
M32(esp,40)=eax;

L78fea0:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,68)=eax;
{u32 a=M32(eax+esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78fef1;}
L78feb0:;
eax=(ecx+1);
M32(esp,132)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+120);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,124)=v_lo64(x0);
SG(edi);CP(0x78feda)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,72);
esp=esp+0x4u;
edx=M32(esp,40);
x0=MV(ecx+esi,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L78fef1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78fea0;}
L78ff03:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L790476;}
L78ff17:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,24)=ecx;
edx=edx^eax;
ecx=M32(esp,32);
M32(esp,40)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78ff55;}
L78ff48:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L78ff5d;
L78ff55:;
M32(esp,28)=0xffffffffu;
L78ff5d:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78ff76;}
L78ff69:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78ff79;
L78ff76:;
eax=eax|0xffffffffu;
L78ff79:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L78ffcd;}
L78ff84:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78ffb9;}
L78ff8c:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78ff99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,48);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79004c;}
L78ffac:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79004c;}
L78ffb4:;
goto L7904b9;
L78ffb9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78ffc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L78ffde;
L78ffcd:;
edx=M32(esp,28);
ecx=edi;
CP(0x78ffd8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L78ffde:;
eax=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ffee;}
L78ffe6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7904b9;}
L78ffee:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79001a;}
L78fff6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79001a;}
L78fffa:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x790013)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L79001a:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L790032;}
L790022:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x79002d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L790048;
L790032:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x790045)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L790048:;
ecx=M32(esp,32);
L79004c:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,28);
ecx=ecx-eax;
M32(eax,0)=ecx;
L790074:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7900f8;}
L79008e:;
edx=M32(esp,44);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,40)=edx;
L7900a0:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7900e4;}
L7900a6:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,8);
M32(esp,88)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,84)=ecx;
M32(esp,92)=eax;
ecx=edi;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7900d2)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,44);
esp=esp+0x4u;
ecx=M32(esp,60);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L7900e4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7900a0;}
L7900f4:;
edx=M32(esp,76);
L7900f8:;
ecx=M32(esp,44);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790118;}
L790104:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x790115)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L790118:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x790125)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L79038c;
L79012c:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=ecx;
M32(esp,80)=ecx;
M32(esp,84)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790245;}
L79014e:;
switch(eax){case 0:goto L790235;case 1:goto L7901a4;case 2:goto L790155;case 3:goto L790245;case 4:goto L79020d;default:BADJMP(0x79014e,eax);}
L790155:;
x0=v_q(M64(esp,80));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L790266;
L7901a4:;
M32(esp,84)=0x0u;
eax=edx;
M32(esp,84)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7901c6;}
L7901be:;
M32(esp,44)=0x0u;
L7901c6:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
edx=M32(edi,24);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,44);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,44);
eax=eax*0x466f45du;
goto L790264;
L79020d:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,76)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,76);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L79027d;
L790235:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L790273;
L790245:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L790264:;
edx=edx^eax;
L790266:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L790273:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L79027d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790306;}
L790285:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7902af;}
L790296:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790296;}
L7902af:;
eax=M32(esp,24);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7902fd;}
L7902e3:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7902fd:;
M32(edi,12)=0x0u;
goto L79034c;
L790306:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790333;}
L790314:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L790333:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L79034c:;
edx=M32(esp,36);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L79038f;}
L790373:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79038f;}
L790379:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79038f;}
L790381:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x79038c)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L79038c:;
esp=esp+0x4u;
L79038f:;
edx=M32(esp,140);
x0=MV(edx-0x10u,0);
MV(edi,0)=x0;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7903c6;}
L7903a9:;
edx=M32(edx-0x40u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7903c6;}
L7903b2:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7903c6;}
L7903bb:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7903c3)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7903c6:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
L7903cd:;
eax=(ecx-0x10u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7903eb;}
L7903d4:;
edx=(eax-0x10u);
L7903d7:;
x0=MV(eax,0);
eax=eax+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
ecx=M32(edi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7903d7;}
L7903eb:;
eax=(ecx-0x10u);
M32(edi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L7903f7:;
ecx=edi;
SG(ebx);SG(edi);CP(0x7903fe)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7903fe);
L7903fe:;
M32(esp,44)=0x4404d0au;
eax=M32(esp,44);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x790416)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x790416);
L790416:;
M32(esp,44)=0x440cf76u;
eax=M32(esp,44);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79042e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79042e);
L79042e:;
M32(esp,44)=0x4415236u;
eax=M32(esp,44);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x790446)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x790446);
L790446:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79045e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79045e);
L79045e:;
edx=0x4u;
ecx=edi;
CP(0x79046a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x79046a);
L79046a:;
edx=0x4u;
ecx=edi;
CP(0x790476)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x790476);
L790476:;
ecx=edi;
SG(ebx);SG(edi);CP(0x79047d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x79047d);
L79047d:;
M32(esp,68)=0x3f0297eu;
eax=M32(esp,68);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x790495)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x790495);
L790495:;
M32(esp,68)=0x3e73abcu;
eax=M32(esp,68);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x7904ad)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7904ad);
L7904ad:;
edx=0x4u;
ecx=edi;
CP(0x7904b9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7904b9);
L7904b9:;
edx=0x4u;
ecx=edi;
CP(0x7904c5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7904c5);
L7904c5:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x7904cd)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7904cd);
L7904cd:;
esi=M32(ebp,8);
M32(esp,76)=0x3f0297eu;
eax=M32(esp,76);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x7904e8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7904e8);
}
u32 f_78ea1b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L78ea1b:;
eax=0x29b20e0u;
M32(esp,36)=eax;
edi=M32(esp,36);
goto L78ed7d;
L78ed7d:;
x0=MV(edi,0);
eax=M32(esp,16);
edi=M32(ebp,8);
MV(eax-0x10u,0)=x0;
ecx=M32(edi,12);
eax=(ecx-0x10u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7903cd;}
L78ed9c:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7903cd;}
L78eda6:;
M32(edi,12)=eax;
edx=0x3778888u;
{u32 t=M32(0x42a5020u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
CP(0x78edbd)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=M32(edi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L78edf4;}
L78eddd:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L78edf4:;
eax=M32(edi,12);
x0=MV(eax-0x20u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(esp,140)=eax;
esi=M32(eax-0x40u,0);
M32(esp,16)=esi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7903f7;}
L78ee1f:;
edx=(eax-0x20u);
eax=M32(edx,12);
M32(esp,36)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78f194;}
L78ee32:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L78eebf;}
L78ee3b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L78efa7;}
L78ee44:;
eax=M32(edx,0);
edi=0x1u;
M32(esp,44)=eax;
esi=esi+0x18u;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,44);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L78ee70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ee81;}
L78ee7c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ee94;}
L78ee81:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ee8f;}
L78ee88:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78ee70;
L78ee8f:;
edi=0x29b20e0u;
L78ee94:;
esi=M32(esp,16);
L78ee98:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79038f;}
L78eea8:;
edi=M32(ebp,8);
L78eeab:;
ecx=M32(esp,36);
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7903fe;}
L78eeba:;
goto L78f19d;
L78eebf:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78efa7;}
L78eed9:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78eef3;}
L78eee1:;
edi=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+0xfffffff0u;
ecx=ecx+eax;
edi=edi+ecx;
goto L78ee98;
L78eef3:;
eax=M32(esi,24);
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78ef9d;}
L78ef06:;
M64(esp,120)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(esp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esi,24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x18u;
edi=edi+esi;
edi=edi+eax;

L78ef70:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78ef8f;}
L78ef7c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78ee98;}
L78ef8f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78ef9d;}
L78ef96:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L78ef70;
L78ef9d:;
edi=0x29b20e0u;
goto L78ee98;
L78efa7:;
eax=M32(edx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78f0ed;}
L78efb4:;
switch(eax){case 0:goto L78f0d4;case 1:goto L78f027;case 2:goto L78efbb;case 3:goto L78f0ed;case 4:goto L78f0ae;case 5:goto L78ee98;case 6:goto L78f169;case 7:goto L78f15f;case 8:goto L78f14b;case 9:goto L78f169;case 10:goto L78f9c6;case 11:goto L78f938;case 12:goto L78f8d4;case 13:goto L78f9e3;case 14:goto L78f9a1;case 15:goto L790235;case 16:goto L7901a4;case 17:goto L790155;case 18:goto L790245;case 19:goto L79020d;default:BADJMP(0x78efb4,eax);}
L78efbb:;
x0=v_q(M64(edx,0));
M64(esp,120)=v_lo64(x0);
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,16);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
edi=ecx;
goto L78f129;
L78f027:;
x0=v_q(M64(edx,0));
ecx=0;
eax=M32(edx,8);
M64(esp,120)=v_lo64(x0);
edi=M32(esp,120);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,124);
if((fa==fb)){edi=ecx;}
M32(esp,128)=eax;
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,16);
if((fa==fb)){esi=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=edx+0x18u;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=eax*0x466f45du;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L78f12d;
L78f0ae:;
eax=M32(esp,16);
edi=0x1u;
edx=M32(edx,0);
esi=esi+0x18u;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L78f129;
L78f0d4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(edx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L78f131;
L78f0ed:;
ecx=M32(edx,0);
edi=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+0x18u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L78f129:;
esi=M32(esp,16);
L78f12d:;
edx=M32(esp,36);
L78f131:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f17a;}
L78f13f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78f169;}
L78f144:;
switch(eax){case 0:goto L78ee98;case 1:goto L78f169;case 2:goto L78f15f;case 3:goto L78f14b;case 4:goto L78f169;case 5:goto L78f9c6;case 6:goto L78f938;case 7:goto L78f8d4;case 8:goto L78f9e3;case 9:goto L78f9a1;case 10:goto L790235;case 11:goto L7901a4;case 12:goto L790155;case 13:goto L790245;case 14:goto L79020d;default:BADJMP(0x78f144,eax);}
L78f14b:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L78ee98;}
L78f15d:;
goto L78f17a;
L78f15f:;
CP(0x78f164)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L78f172;
L78f169:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L78f172:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ee98;}
L78f17a:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f18b;}
L78f184:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L78f131;
L78f18b:;
M8(esi,3)=0x0u;
goto L78eea8;
L78f194:;
M8(esi,3)=0x0u;
goto L78eeab;
L78f19d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f1b6;}
L78f1a2:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L790416;}
L78f1b4:;
goto L78f1cc;
L78f1b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f1cc;}
L78f1bb:;
CP(0x78f1c0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79042e;}
L78f1c8:;
ecx=M32(esp,36);
L78f1cc:;
edx=M32(ecx,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f8c1;}
L78f1d8:;
eax=M32(esi,8);
x0=v_q(M64(ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L78f8c1;}
L78f1f6:;
x0=(V){0,0,0,0};
M32(esp,280)=0x0u;
edx=(esp+176);
MV(esp,176)=x0;
ecx=esi;
MV(esp,192)=x0;
MV(esp,208)=x0;
MV(esp,224)=x0;
MV(esp,240)=x0;
MV(esp,256)=x0;
M64(esp,272)=v_lo64(x0);
CP(0x78f24b)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
M32(esp,16)=eax;
edx=(esp+176);
M32(esp,72)=eax;
ecx=esi;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0x78f266)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
{u32 t=(esp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
eax=M32(esp,36);
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78f28b;}
L78f277:;
x1=v_q(M64(eax,0));
ecx=(esp+176);
g_x1=x1;CP(0x78f287)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+72),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78f28b:;
edx=(esp+72);
ecx=(esp+176);
CP(0x78f29b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=M32(esp,76);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
ecx=esi;
CP(0x78f2b5)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,76);
edx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L78f2e8;}
L78f2c6:;
{u32 t=(esp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=esi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
M32(esp,76)=edx;
CP(0x78f2db)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,56)=ecx;
M32(esp,72)=ecx;
L78f2e8:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79047d;}
L78f2f4:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79047d;}
L78f303:;
edx=M32(esi,8);
edi=M32(esi,24);
M32(esp,32)=edx;
edx=M8(esi,6);
M32(esp,68)=edx;
edx=(esi+24);
edi=edi+edx;
M32(esp,60)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78f4d8;}
L78f32b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790476;}
L78f33d:;
eax=M32(esp,32);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,64)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,52)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f37d;}
L78f370:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L78f385;
L78f37d:;
M32(esp,24)=0xffffffffu;
L78f385:;
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f39e;}
L78f391:;
eax=M32(esp,48);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78f3a1;
L78f39e:;
eax=eax|0xffffffffu;
L78f3a1:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if(((i32)fa>=(i32)fb)){goto L78f3f7;}
L78f3ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78f3e3;}
L78f3b4:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f3c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,68);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f478;}
L78f3d6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f478;}
L78f3de:;
goto L79045e;
L78f3e3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f3ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L78f408;
L78f3f7:;
edx=M32(esp,24);
ecx=edi;
CP(0x78f402)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L78f408:;
ecx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f418;}
L78f410:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79045e;}
L78f418:;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f446;}
L78f420:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f446;}
L78f424:;
{u32 a=M32(esp,48),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78f43f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,60);
esp=esp+0xcu;
L78f446:;
edx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f45e;}
L78f44e:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x78f459)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78f474;
L78f45e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78f471)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78f474:;
ecx=M32(esp,52);
L78f478:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,48);
ecx=ecx-M32(esp,48);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,56);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78f4ce;}
L78f4ae:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L78f4c0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78f4c0;}
L78f4ce:;
eax=M32(esp,16);
edx=(esi+24);
M32(esi,8)=ecx;
L78f4d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f4ec;}
L78f4dc:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L78f5e5;
L78f4ec:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78f50d;}
L78f4f7:;

L78f500:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f500;}
L78f50d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L790446;}
L78f524:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790476;}
L78f540:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,40)=ecx;
M32(esp,44)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f575;}
L78f55f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f575;}
L78f56a:;
edx=eax;
ecx=edi;
CP(0x78f573)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78f585;
L78f575:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f582)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78f585:;
ecx=M32(esp,40);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f599;}
L78f591:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79045e;}
L78f599:;
edx=M32(esp,44);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78f5e1;}
L78f5bf:;
edx=0;
edi=eax;
L78f5c3:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78f5c3;}
L78f5de:;
edi=M32(ebp,8);
L78f5e1:;
ecx=M32(esp,24);
L78f5e5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(esp,16);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,56);
M32(esi,12)=ecx;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78f7fa;}
L78f606:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=ecx;
edx=eax;
M32(esp,48)=eax;
M32(esp,28)=eax;

L78f620:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,44)=eax;
{u32 a=M32(esi+eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78f677;}
L78f630:;
eax=(ecx+1);
M32(esp,172)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+160);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,164)=v_lo64(x0);
SG(edi);CP(0x78f660)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,48);
esp=esp+0x4u;
edx=M32(esp,28);
x0=MV(ecx+esi,20);
ecx=M32(esp,40);
MV(eax,0)=x0;
L78f677:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78f620;}
L78f689:;
{u32 a=M32(esp,56),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L790476;}
L78f69d:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,64)=ecx;
edx=edx^eax;
ecx=M32(esp,48);
M32(esp,28)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f6db;}
L78f6ce:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L78f6e3;
L78f6db:;
M32(esp,24)=0xffffffffu;
L78f6e3:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78f6fc;}
L78f6ef:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78f6ff;
L78f6fc:;
eax=eax|0xffffffffu;
L78f6ff:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L78f753;}
L78f70a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78f73f;}
L78f712:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f71f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f7d2;}
L78f732:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f7d2;}
L78f73a:;
goto L79046a;
L78f73f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78f748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L78f764;
L78f753:;
edx=M32(esp,24);
ecx=edi;
CP(0x78f75e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L78f764:;
eax=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78f774;}
L78f76c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79046a;}
L78f774:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f7a0;}
L78f77c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78f7a0;}
L78f780:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,56);
if((ca<cb)){eax=M32(esp,32);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78f799)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L78f7a0:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f7b8;}
L78f7a8:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x78f7b3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78f7ce;
L78f7b8:;
eax=M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78f7cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78f7ce:;
ecx=M32(esp,48);
L78f7d2:;
edx=M32(esp,28);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L78f7fa:;
ecx=M32(esp,68);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78f88d;}
L78f814:;
edx=M32(esp,60);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,28)=edx;
L78f826:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78f879;}
L78f82c:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,144)=eax;
eax=M32(edx,8);
M32(esp,152)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,148)=ecx;
M32(esp,156)=eax;
ecx=edi;
eax=(esp+144);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x78f867)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,32);
esp=esp+0x4u;
ecx=M32(esp,40);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L78f879:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,40)=ecx;
M32(esp,28)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L78f826;}
L78f889:;
edx=M32(esp,68);
L78f88d:;
ecx=M32(esp,60);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78f8ad;}
L78f899:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x78f8aa)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L78f8ad:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x78f8ba)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L79038c;
L78f8c1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L78fa1f;}
L78f8cd:;
switch(eax){case 0:goto L78f9c6;case 1:goto L78f938;case 2:goto L78f8d4;case 3:goto L78f9e3;case 4:goto L78f9a1;case 5:goto L790235;case 6:goto L7901a4;case 7:goto L790155;case 8:goto L790245;case 9:goto L79020d;default:BADJMP(0x78f8cd,eax);}
L78f8d4:;
x0=v_q(M64(ecx,0));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L78f91c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L78fa59;
L78f938:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(esp,80)=v_lo64(x0);
esi=M32(esp,80);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,84);
if((fa==fb)){esi=ecx;}
M32(esp,88)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,16);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L78f91c;
L78f9a1:;
edx=M32(ecx,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L78fa59;
L78f9c6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,36);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(eax,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L78fa59;
L78f9e3:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L78fa59;
L78fa1f:;
eax=M32(ecx,0);
edx=(esi+24);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L78fa59:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78fa6b;}
L78fa5f:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79034c;}
L78fa6b:;
ecx=esi;
CP(0x78fa72)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79012c;}
L78fa7e:;
x0=(V){0,0,0,0};
M32(esp,392)=eax;
edx=(esp+288);
MV(esp,288)=x0;
ecx=esi;
MV(esp,304)=x0;
MV(esp,320)=x0;
MV(esp,336)=x0;
MV(esp,352)=x0;
MV(esp,368)=x0;
M64(esp,384)=v_lo64(x0);
CP(0x78facf)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+288);
eax=(esp+48);
M32(esp,48)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x78fae8)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(esp,16)=edi;
edi=M32(esp,36);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L78fb0f;}
L78fafb:;
x1=v_q(M64(edi,0));
ecx=(esp+288);
g_x1=x1;CP(0x78fb0b)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+48),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L78fb0f:;
edx=(esp+48);
ecx=(esp+288);
CP(0x78fb1f)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
ecx=M32(esp,16);
edx=M32(esp,48);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x78fb36)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=M32(esp,52);
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=eax;
M32(esp,52)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L78fb6c;}
L78fb4b:;
{u32 t=(esp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=eax;
edx=edx+ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=edx;
CP(0x78fb5f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
M32(esp,52)=edx;
M32(esp,48)=edx;
L78fb6c:;
{u32 a=edx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7904cd;}
L78fb78:;
eax=M32(esp,16);
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7904cd;}
L78fb87:;
ecx=M8(esi,6);
edx=M32(esi,24);
edi=M32(esi,8);
M32(esp,76)=ecx;
ecx=(esi+24);
edx=edx+ecx;
M32(esp,64)=edi;
M32(esp,44)=edx;
edx=M32(esp,52);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L78fd5b;}
L78fbae:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7904c5;}
L78fbc0:;
ecx=edx;
eax=edi;
edi=M32(ebp,8);
edx=(esi+20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(edi,20);
M32(esp,24)=eax;
eax=(edi+20);
edx=edx^eax;
M32(esp,56)=ecx;
eax=(ecx-0x1u);
M32(esp,40)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fc03;}
L78fbf6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L78fc0b;
L78fc03:;
M32(esp,28)=0xffffffffu;
L78fc0b:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fc24;}
L78fc17:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78fc27;
L78fc24:;
eax=eax|0xffffffffu;
L78fc27:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L78fc7d;}
L78fc32:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78fc69;}
L78fc3a:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78fc47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,72);
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fcfe;}
L78fc5c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78fcfe;}
L78fc64:;
goto L7904ad;
L78fc69:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78fc72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L78fc8e;
L78fc7d:;
edx=M32(esp,28);
ecx=edi;
CP(0x78fc88)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L78fc8e:;
ecx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fc9e;}
L78fc96:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7904ad;}
L78fc9e:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78fccc;}
L78fca6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L78fccc;}
L78fcaa:;
{u32 a=M32(esp,32),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x78fcc5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
esp=esp+0xcu;
L78fccc:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78fce4;}
L78fcd4:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x78fcdf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L78fcfa;
L78fce4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x78fcf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78fcfa:;
ecx=M32(esp,56);
L78fcfe:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,32);
ecx=ecx-M32(esp,32);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
edx=M32(esp,52);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L78fd4f;}
L78fd34:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
L78fd41:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L78fd41;}
L78fd4f:;
eax=M32(esp,16);
ecx=(esi+24);
M32(esi,8)=edx;
goto L78fd5e;
L78fd5b:;
edi=M32(ebp,8);
L78fd5e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fd72;}
L78fd62:;
eax=0x29b20c0u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=0;
goto L78fe66;
L78fd72:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L78fd8d;}
L78fd7d:;

L78fd80:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fd80;}
L78fd8d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L790495;}
L78fda4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,16)=eax;
M8(esp,23)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7904c5;}
L78fdc0:;
edx=M32(edi,20);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+20);
edx=edx^eax;
M32(esp,60)=ecx;
M32(esp,68)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78fdf5;}
L78fddf:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L78fdf5;}
L78fdea:;
edx=eax;
ecx=edi;
CP(0x78fdf3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L78fe05;
L78fdf5:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78fe02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L78fe05:;
ecx=M32(esp,60);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78fe19;}
L78fe11:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7904ad;}
L78fe19:;
edx=M32(esp,68);
eax=M8(esp,23);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,40);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L78fe62;}
L78fe3f:;
edx=0;
edi=eax;
L78fe43:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L78fe43;}
L78fe5f:;
edi=M32(ebp,8);
L78fe62:;
ecx=M32(esp,28);
L78fe66:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(esp,16);
M32(esi,12)=eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L790074;}
L78fe87:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=ecx;
edx=eax;
M32(esp,32)=eax;
M32(esp,40)=eax;

L78fea0:;
eax=M32(esi,20);
eax=eax+edx;
M32(esp,68)=eax;
{u32 a=M32(eax+esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L78fef1;}
L78feb0:;
eax=(ecx+1);
M32(esp,132)=0x3u;
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+120);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(esp,124)=v_lo64(x0);
SG(edi);CP(0x78feda)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,72);
esp=esp+0x4u;
edx=M32(esp,40);
x0=MV(ecx+esi,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L78fef1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L78fea0;}
L78ff03:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,23)=(u8)eax;
if((fa>fb)){goto L790476;}
L78ff17:;
ecx=M32(esi,20);
eax=(esi+20);
edx=M32(edi,20);
ecx=ecx+eax;
eax=M32(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(edi+20);
M32(esp,24)=ecx;
edx=edx^eax;
ecx=M32(esp,32);
M32(esp,40)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78ff55;}
L78ff48:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L78ff5d;
L78ff55:;
M32(esp,28)=0xffffffffu;
L78ff5d:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L78ff76;}
L78ff69:;
eax=M32(esp,16);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L78ff79;
L78ff76:;
eax=eax|0xffffffffu;
L78ff79:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L78ffcd;}
L78ff84:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L78ffb9;}
L78ff8c:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78ff99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,48);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79004c;}
L78ffac:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79004c;}
L78ffb4:;
goto L7904b9;
L78ffb9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x78ffc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L78ffde;
L78ffcd:;
edx=M32(esp,28);
ecx=edi;
CP(0x78ffd8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L78ffde:;
eax=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L78ffee;}
L78ffe6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7904b9;}
L78ffee:;
ecx=M32(esp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79001a;}
L78fff6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79001a;}
L78fffa:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x790013)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
L79001a:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L790032;}
L790022:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x79002d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L790048;
L790032:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x790045)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L790048:;
ecx=M32(esp,32);
L79004c:;
edx=M32(esp,40);
eax=ecx;
eax=eax-M32(esp,16);
ecx=ecx-M32(esp,16);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,23);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,28);
ecx=ecx-eax;
M32(eax,0)=ecx;
L790074:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7900f8;}
L79008e:;
edx=M32(esp,44);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
edx=edx+eax;
M32(esp,40)=edx;
L7900a0:;
{u32 a=M32(edx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7900e4;}
L7900a6:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esp,80)=eax;
eax=M32(edx,8);
M32(esp,88)=eax;
eax=M32(edx,12);
edx=esi;
eax=eax&0xfu;
M32(esp,84)=ecx;
M32(esp,92)=eax;
ecx=edi;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7900d2)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,44);
esp=esp+0x4u;
ecx=M32(esp,60);
x0=MV(edx-0x10u,0);
MV(eax,0)=x0;
L7900e4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx-0x20u;
M32(esp,60)=ecx;
M32(esp,40)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7900a0;}
L7900f4:;
edx=M32(esp,76);
L7900f8:;
ecx=M32(esp,44);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790118;}
L790104:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x790115)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L790118:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
SG(edi);CP(0x790125)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L79038c;
L79012c:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=ecx;
M32(esp,80)=ecx;
M32(esp,84)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L790245;}
L79014e:;
switch(eax){case 0:goto L790235;case 1:goto L7901a4;case 2:goto L790155;case 3:goto L790245;case 4:goto L79020d;default:BADJMP(0x79014e,eax);}
L790155:;
x0=v_q(M64(esp,80));
M64(esp,80)=v_lo64(x0);
ecx=M32(esp,84);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,80);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L790266;
L7901a4:;
M32(esp,84)=0x0u;
eax=edx;
M32(esp,84)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7901c6;}
L7901be:;
M32(esp,44)=0x0u;
L7901c6:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
edx=M32(edi,24);
eax=0;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x4f9ffb7u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,44);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,44);
eax=eax*0x466f45du;
goto L790264;
L79020d:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,76)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,76);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L79027d;
L790235:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L790273;
L790245:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L790264:;
edx=edx^eax;
L790266:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L790273:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L79027d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L790306;}
L790285:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7902af;}
L790296:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L790296;}
L7902af:;
eax=M32(esp,24);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7902fd;}
L7902e3:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7902fd:;
M32(edi,12)=0x0u;
goto L79034c;
L790306:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L790333;}
L790314:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L790333:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L79034c:;
edx=M32(esp,36);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(edx,12);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L79038f;}
L790373:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79038f;}
L790379:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79038f;}
L790381:;
ecx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x79038c)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L79038c:;
esp=esp+0x4u;
L79038f:;
edx=M32(esp,140);
x0=MV(edx-0x10u,0);
MV(edi,0)=x0;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7903c6;}
L7903a9:;
edx=M32(edx-0x40u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7903c6;}
L7903b2:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7903c6;}
L7903bb:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7903c3)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7903c6:;
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,12);
L7903cd:;
eax=(ecx-0x10u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7903eb;}
L7903d4:;
edx=(eax-0x10u);
L7903d7:;
x0=MV(eax,0);
eax=eax+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
ecx=M32(edi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7903d7;}
L7903eb:;
eax=(ecx-0x10u);
M32(edi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L7903f7:;
ecx=edi;
SG(ebx);SG(edi);CP(0x7903fe)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7903fe);
L7903fe:;
M32(esp,44)=0x4404d0au;
eax=M32(esp,44);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x790416)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x790416);
L790416:;
M32(esp,44)=0x440cf76u;
eax=M32(esp,44);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79042e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79042e);
L79042e:;
M32(esp,44)=0x4415236u;
eax=M32(esp,44);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x790446)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x790446);
L790446:;
M32(esp,44)=0x3e73abcu;
eax=M32(esp,44);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79045e)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x79045e);
L79045e:;
edx=0x4u;
ecx=edi;
CP(0x79046a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x79046a);
L79046a:;
edx=0x4u;
ecx=edi;
CP(0x790476)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x790476);
L790476:;
ecx=edi;
SG(ebx);SG(edi);CP(0x79047d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x79047d);
L79047d:;
M32(esp,68)=0x3f0297eu;
eax=M32(esp,68);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x790495)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x790495);
L790495:;
M32(esp,68)=0x3e73abcu;
eax=M32(esp,68);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x7904ad)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7904ad);
L7904ad:;
edx=0x4u;
ecx=edi;
CP(0x7904b9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7904b9);
L7904b9:;
edx=0x4u;
ecx=edi;
CP(0x7904c5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7904c5);
L7904c5:;
ecx=M32(ebp,8);
SG(ebx);SG(edi);CP(0x7904cd)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7904cd);
L7904cd:;
esi=M32(ebp,8);
M32(esp,76)=0x3f0297eu;
eax=M32(esp,76);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x7904e8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7904e8);
}
