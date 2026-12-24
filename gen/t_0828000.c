#include "web.h"
u32 f_6f90b0(u32,u32);
u32 f_6fb550(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_777670(u32,u32);
u32 f_777aa0(u32,u32);
u32 f_778560(u32,u32);
u32 f_79a2b0(u32,u32);
u32 f_79a340(u32,u32);
u32 f_79a580(u32,u32);
u32 f_79a610(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f6e0(u32,u32);
u32 f_7eac10(u32,u32);
u32 f_8266f0(u32,u32);
u32 f_8267d0(u32,u32);
u32 f_8268e0(u32,u32);
u32 f_8283c0(u32,u32);
u32 f_8288d0(u32,u32);
u32 f_828ff0(u32,u32);
u32 f_829070(u32,u32);
u32 f_829180(u32,u32);
u32 f_8291f0(u32,u32);
u32 f_8292b0(u32,u32);
u32 f_8296a0(u32,u32);
u32 f_845180(u32,u32);
u32 f_845460(u32,u32);
u32 f_845f80(u32,u32);
u32 f_8460c0(u32,u32);
u32 f_84db40(u32,u32);
u32 f_84f570(u32,u32);
u32 f_851ff0(u32,u32);
u32 f_852300(u32,u32);
u32 f_8f9070(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_de5820(u32,u32);
u32 f_de6d30(u32,u32);
u32 f_de6e80(u32,u32);
u32 f_de70b0(u32,u32);
u32 f_de7240(u32,u32);
u32 f_de8160(u32,u32);
u32 f_12c2170(u32,u32);
u32 f_1839c40(u32,u32);
u32 f_189d730(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968a10(u32,u32);
u32 f_1968b20(u32,u32);
u32 f_1968c40(u32,u32);
u32 f_1969560(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196d2a0(u32,u32);
u32 f_196e760(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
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
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4090(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc5130(u32,u32);
u32 f_1cc5180(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bce36(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_828000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L828000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x82800c)g_esp=esp;eax=f_8283c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
edi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L828024;}
L828014:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L828024:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82803a;}
L828028:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x828031)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L82803a:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_828050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L828050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
edi=M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8280c7;}
L82807a:;

L828080:;
esi=M32(edi,12);
ebx=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8280aa;}
L828089:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8280aa;}
L828093:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x828099)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8280aa;}
L8280a3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8280aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8280aa:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x8280b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L828080;}
L8280c7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_8280e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8280e0:;
eax=0x3d219ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_8280f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L8280f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
edx=(esi+12);
CP(0x8280fe)g_esp=esp;eax=f_8268e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
esi=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1cc4090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_828110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L828110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x10u;
esi=ecx;
SG(ebx);CP(0x828135)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L828170;}
L82813e:;
M32(edx,0)=0x3774ce0u;
eax=M32(esi,4);
M32(edx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L828151;}
L82814e:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L828151:;
eax=M32(esi,8);
ecx=M32(ebp-0xcu,0);
M32(edx,8)=eax;
eax=M32(esi,12);
M32(edx,12)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L828170:;
ecx=(ebp-0x18u);
CP(0x828178)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x828186)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x828186);
}
u32 f_828190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L828190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8281d5;}
L8281b4:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8281d5;}
L8281c0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8281c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8281d5;}
L8281ce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8281d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8281d5:;
ecx=(ebx+4);
CP(0x8281dd)g_esp=esp;eax=f_6fb550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8281f3;}
L8281e3:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x8281f0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8281f3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_828210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828210:;
eax=0x3d21a04u;
esp+=4;g_esp=esp;return eax;
}
u32 f_828220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L828220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
edx=(esi+12);
CP(0x828239)g_esp=esp;eax=f_8267d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
esp=esp+0x4u;
CP(0x828244)g_esp=esp;eax=f_1cc4090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_828250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L828250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x18u;
esi=ecx;
SG(ebx);CP(0x828275)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8282d5;}
L82827e:;
M32(edx,0)=0x3774cc4u;
eax=M32(esi,4);
M32(edx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L828291;}
L82828e:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L828291:;
eax=M32(esi,8);
M32(edx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
M8(edx,12)=(u8)eax;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8282b6;}
L8282b2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L8282b6:;
eax=M32(esi,16);
ecx=M32(ebp-0xcu,0);
M32(edx,16)=eax;
eax=M32(esi,20);
M32(edx,20)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8282d5:;
ecx=(ebp-0x18u);
CP(0x8282dd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x8282eb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x8282eb);
}
u32 f_828300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828300:;
eax=0x3d21a3cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_828310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L828310:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
edx=(esi+12);
CP(0x828322)g_esp=esp;eax=f_8266f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1cc4090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_828330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L828330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x14u;
esi=ecx;
SG(ebx);CP(0x828355)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L828396;}
L82835e:;
M32(edx,0)=0x3774ca8u;
eax=M32(esi,4);
M32(edx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L828371;}
L82836e:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L828371:;
eax=M32(esi,8);
ecx=M32(ebp-0xcu,0);
M32(edx,8)=eax;
eax=M32(esi,12);
M32(edx,12)=eax;
eax=M32(esi,16);
M32(edx,16)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L828396:;
ecx=(ebp-0x18u);
CP(0x82839e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x8283ac)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x8283ac);
}
u32 f_8283c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L8283c0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5cc0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8283db;}
L8283d5:;
eax=0x41e5cc4u;
esp+=4;SG(ecx);SG(edx);return eax;
L8283db:;
esp-=4;M32(esp,0)=0x41e5cc0u;
CP(0x8283e5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5cc0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8283d5;}
L8283f1:;
esp-=4;M32(esp,0)=0x41e5cc0u;
M32(0x41e5cc4u,0)=0x7392b0u;
M32(0x41e5cc8u,0)=0x7392b0u;
M32(0x41e5cccu,0)=0x6e2e70u;
CP(0x828419)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8283d5;
}
u32 f_828420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L828420:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82842e;}
L828427:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x82842e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L82842e:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_828430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,24);
CP(0x828447)g_esp=esp;eax=f_8f9070(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_828450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828450:;
esp-=4;M32(esp,0)=ecx;
CP(0x828456)g_esp=esp;eax=f_12c2170(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_828460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L828460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,56);
ecx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82847b;}
L82846d:;

L828470:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L828481;}
L828474:;
eax=M32(eax,56);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L828470;}
L82847b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L828481:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_828490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L828490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x8284bd)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f750u,0));
x2=x0;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L8284e9;}
L8284cd:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x7=x7;return eax;
L8284e9:;
x0=v_d(M32(0x398fe70u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L828515;}
L8284f6:;
{double a=v_f(x2),b=MF(0x398fe60u,0);da=a;db=b;}
if((!(da>db))){goto L828515;}
L8284ff:;
eax=M32(ebp,8);
x0=v_q(M64(esi,0));
ecx=M32(esi,8);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x7=x7;return eax;
L828515:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
eax=M32(ebp,8);
x1=v_d(M32(esi,0));
x1=S_mulss(x1,x0);
M32(eax,0)=x1[0];
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x0);
M32(eax,4)=x1[0];
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x0);
esi=M32(esp,0);esp+=4;
M32(eax,8)=x1[0];
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x7=x7;return eax;
}
u32 f_828560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fr=0;double da=0,db=0;
L828560:;
x1=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x0=v_d(M32(ecx,8));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L8285d2;}
L82858e:;
x1=x2;
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x1=S_subss(x1,x0);
{double a=v_f(x2),b=MF(0x3990e68u,0);da=a;db=b;}
x1=S_andps(x1,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L8285c2;}
L8285b8:;
x2=v_d(M32(0x398f77cu,0));
goto L8285ca;
L8285c2:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L8285ca:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L8285d2;}
L8285cf:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L8285d2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_8285e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L8285e0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x8285e8)g_esp=esp;eax=f_1cc5180(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x8285f0)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82861f;}
L8285f7:;
CP(0x8285fc)g_esp=esp;eax=f_1cc5130(0,edx);esp+=4;
ecx=eax;
CP(0x828603)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ebx=eax;
CP(0x82860b)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
{u32 b=0x7fu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
ecx=ebx;
if(!((i32)fr==0)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L82861f:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x828625)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x828625);
}
u32 f_828630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L828630:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x828638)g_esp=esp;eax=f_1cc5180(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x828640)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L828671;}
L828647:;
CP(0x82864c)g_esp=esp;eax=f_1cc5130(0,edx);esp+=4;
ecx=eax;
CP(0x828653)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ebx=eax;
CP(0x82865b)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
{u32 b=0x7fu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
ecx=ebx;
if(!((i32)fr==0)){eax=ecx;}
esi=M32(esp,0);esp+=4;
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);}
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L828671:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x828677)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x828677);
}
u32 f_828680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L828680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=0x3f800000u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x3f800000u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x3f800000u;
x0=v_q(M64(eax,0));
M64(ecx,36)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,44)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_8286e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L8286e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=S_addss(x0,x1);
ebp=M32(esp,0);esp+=4;
esp+=8;g_x0=x0;return eax;
}
u32 f_828710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
L828710:;
x2=x0;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L828760;}
L82871c:;
x3=x2;
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x3=S_subss(x3,x1);
{double a=v_f(x2),b=MF(0x3990e68u,0);da=a;db=b;}
x3=S_andps(x3,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L828750;}
L828746:;
x2=v_d(M32(0x398f77cu,0));
goto L828758;
L828750:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
L828758:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L828760;}
L82875d:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;g_x2=x2;g_x3=x3;return eax;
L828760:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_x2=x2;g_x3=x3;return eax;
}
u32 f_828770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828770:;
M32(ecx,0)=0x3f800000u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x3f800000u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x3f800000u;
esp+=4;return eax;
}
u32 f_8287c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L8287c0:;
x2=v_d(M32(ecx,4));
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
esp+=4;g_x0=x0;return eax;
}
u32 f_8287f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L8287f0:;
esp-=4;M32(esp,0)=ecx;
x2=v_d(M32(ecx,4));
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x828818)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_828820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
L828820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x82882f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_828840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};double da=0,db=0;
L828840:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){ecx=edx;}
eax=ecx;
esp+=4;return eax;
}
u32 f_828850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L828850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
x0=v_d(M32(ecx,0));
eax=M32(ebp,8);
x0=S_subss(x0,v_d(M32(edx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(edx,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(edx,8)));
M32(eax,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_828890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L828890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
x0=v_d(M32(edx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(eax,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_8288d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L8288d0:;
{u32 a=ecx,b=0x420u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L828974;}
L8288dc:;
if((fa==fb)){goto L828971;}
L8288e2:;
{u32 a=ecx,b=0x310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82892a;}
L8288ea:;
if((fa==fb)){goto L828927;}
L8288ec:;
{u32 a=ecx,b=0x120u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L828910;}
L8288f4:;
if((fa==fb)){goto L82890d;}
L8288f6:;
{u32 b=0x100u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L82890a;}
L8288fe:;
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L828a24;}
L828907:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;SG(ecx);return eax;
L82890a:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;SG(ecx);return eax;
L82890d:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
esp+=4;SG(ecx);return eax;
L828910:;
{u32 b=0x200u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L828924;}
L828918:;
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L828a24;}
L828921:;
eax=(eax&0xffffff00u)|(u8)(0x4u);
esp+=4;SG(ecx);return eax;
L828924:;
eax=(eax&0xffffff00u)|(u8)(0x3u);
esp+=4;SG(ecx);return eax;
L828927:;
eax=(eax&0xffffff00u)|(u8)(0x5u);
esp+=4;SG(ecx);return eax;
L82892a:;
ecx=ecx+0xfffffcecu;
{u32 a=ecx,b=0xfcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L828a24;}
L82893c:;
eax=M8(ecx+0x828a68u,0);
switch(eax){case 0:goto L828962;case 1:goto L82894a;case 2:goto L828965;case 3:goto L82894d;case 4:goto L828968;case 5:goto L828950;case 6:goto L82896b;case 7:goto L828953;case 8:goto L828956;case 9:goto L828959;case 10:goto L82895c;case 11:goto L82895f;case 12:goto L82896e;case 13:goto L828a24;default:BADJMP(0x828943,eax);}
L82894a:;
eax=(eax&0xffffff00u)|(u8)(0x6u);
esp+=4;SG(ecx);return eax;
L82894d:;
eax=(eax&0xffffff00u)|(u8)(0x7u);
esp+=4;SG(ecx);return eax;
L828950:;
eax=(eax&0xffffff00u)|(u8)(0x8u);
esp+=4;SG(ecx);return eax;
L828953:;
eax=(eax&0xffffff00u)|(u8)(0x9u);
esp+=4;SG(ecx);return eax;
L828956:;
eax=(eax&0xffffff00u)|(u8)(0xau);
esp+=4;SG(ecx);return eax;
L828959:;
eax=(eax&0xffffff00u)|(u8)(0xbu);
esp+=4;SG(ecx);return eax;
L82895c:;
eax=(eax&0xffffff00u)|(u8)(0xcu);
esp+=4;SG(ecx);return eax;
L82895f:;
eax=(eax&0xffffff00u)|(u8)(0xdu);
esp+=4;SG(ecx);return eax;
L828962:;
eax=(eax&0xffffff00u)|(u8)(0xeu);
esp+=4;SG(ecx);return eax;
L828965:;
eax=(eax&0xffffff00u)|(u8)(0xfu);
esp+=4;SG(ecx);return eax;
L828968:;
eax=(eax&0xffffff00u)|(u8)(0x10u);
esp+=4;SG(ecx);return eax;
L82896b:;
eax=(eax&0xffffff00u)|(u8)(0x11u);
esp+=4;SG(ecx);return eax;
L82896e:;
eax=(eax&0xffffff00u)|(u8)(0x12u);
esp+=4;SG(ecx);return eax;
L828971:;
eax=(eax&0xffffff00u)|(u8)(0x13u);
esp+=4;SG(ecx);return eax;
L828974:;
{u32 a=ecx,b=0x560u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8289df;}
L82897c:;
if((fa==fb)){goto L8289dc;}
L82897e:;
{u32 a=ecx,b=0x510u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8289b7;}
L828986:;
if((fa==fb)){goto L8289b4;}
L828988:;
ecx=ecx+0xfffffbd0u;
{u32 a=ecx,b=0xd4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L828a24;}
L82899a:;
eax=M8(ecx+0x828b7cu,0);
switch(eax){case 0:goto L8289a8;case 1:goto L8289ab;case 2:goto L8289ae;case 3:goto L8289b1;case 4:goto L828a24;default:BADJMP(0x8289a1,eax);}
L8289a8:;
eax=(eax&0xffffff00u)|(u8)(0x14u);
esp+=4;SG(ecx);return eax;
L8289ab:;
eax=(eax&0xffffff00u)|(u8)(0x15u);
esp+=4;SG(ecx);return eax;
L8289ae:;
eax=(eax&0xffffff00u)|(u8)(0x16u);
esp+=4;SG(ecx);return eax;
L8289b1:;
eax=(eax&0xffffff00u)|(u8)(0x17u);
esp+=4;SG(ecx);return eax;
L8289b4:;
eax=(eax&0xffffff00u)|(u8)(0x18u);
esp+=4;SG(ecx);return eax;
L8289b7:;
ecx=ecx+0xfffffae0u;
{u32 a=ecx,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L828a24;}
L8289c2:;
eax=M8(ecx+0x828c68u,0);
switch(eax){case 0:goto L8289d0;case 1:goto L8289d3;case 2:goto L8289d6;case 3:goto L8289d9;case 4:goto L828a24;default:BADJMP(0x8289c9,eax);}
L8289d0:;
eax=(eax&0xffffff00u)|(u8)(0x19u);
esp+=4;SG(ecx);return eax;
L8289d3:;
eax=(eax&0xffffff00u)|(u8)(0x1au);
esp+=4;SG(ecx);return eax;
L8289d6:;
eax=(eax&0xffffff00u)|(u8)(0x1bu);
esp+=4;SG(ecx);return eax;
L8289d9:;
eax=(eax&0xffffff00u)|(u8)(0x1cu);
esp+=4;SG(ecx);return eax;
L8289dc:;
eax=(eax&0xffffff00u)|(u8)(0x1du);
esp+=4;SG(ecx);return eax;
L8289df:;
{u32 a=ecx,b=0x630u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L828a14;}
L8289e7:;
if((fa==fb)){goto L828a11;}
L8289e9:;
ecx=ecx+0xfffffa90u;
{u32 a=ecx,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L828a24;}
L8289f7:;
eax=M8(ecx+0x828cb0u,0);
switch(eax){case 0:goto L828a05;case 1:goto L828a08;case 2:goto L828a0b;case 3:goto L828a0e;case 4:goto L828a24;default:BADJMP(0x8289fe,eax);}
L828a05:;
eax=(eax&0xffffff00u)|(u8)(0x1eu);
esp+=4;SG(ecx);return eax;
L828a08:;
eax=(eax&0xffffff00u)|(u8)(0x1fu);
esp+=4;SG(ecx);return eax;
L828a0b:;
eax=(eax&0xffffff00u)|(u8)(0x20u);
esp+=4;SG(ecx);return eax;
L828a0e:;
eax=(eax&0xffffff00u)|(u8)(0x21u);
esp+=4;SG(ecx);return eax;
L828a11:;
eax=(eax&0xffffff00u)|(u8)(0x22u);
esp+=4;SG(ecx);return eax;
L828a14:;
{u32 a=ecx,b=0x700u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L828a2a;}
L828a1c:;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L828a27;}
L828a24:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
esp+=4;SG(ecx);return eax;
L828a27:;
eax=(eax&0xffffff00u)|(u8)(0x24u);
esp+=4;SG(ecx);return eax;
L828a2a:;
eax=(eax&0xffffff00u)|(u8)(0x23u);
esp+=4;SG(ecx);return eax;
}
u32 f_828d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828d70:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
esp+=4;return eax;
}
u32 f_828d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L828d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L828dc8;}
L828da3:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L828dc8;}
L828dab:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L828dc8;}
L828dba:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L828dc8;}
L828dc2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L828dc8:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_828dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};
L828dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,8));
esp-=4;M32(esp,0)=ecx;
x0=S_subss(x0,v_d(M32(esi,8)));
x2=v_d(M32(esi,12));
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,v_d(M32(esi,8)));
M32(esp,28)=x0[0];
x0=v_d(M32(eax,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x2);
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,x2);
M32(esp,16)=x0[0];
fp_push((double)MF(esp,16));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x828e2a)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
x2=v_d(M32(esi,4));
x2=S_cvtdq2ps(x2,x2);
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(esi,0)));
MF(esp,16)=(float)ST(0);fp_pop();
edi=S_tt(MF(esp,16));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esp,20)=x0[0];
x0=v_d(M32(eax,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,x2);
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,x2);
M32(esp,16)=x0[0];
fp_push((double)MF(esp,16));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x828e7d)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(esp,16);
MF(esp,12)=(float)ST(0);fp_pop();
edx=S_tt(MF(esp,12));
M32(eax,12)=edi;
M32(eax,0)=ecx;
ecx=M32(esp,24);
edi=M32(esp,0);esp+=4;
M32(eax,8)=ecx;
esi=M32(esp,0);esp+=4;
M32(eax,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_828eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828eb0:;
M8(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
esp+=4;return eax;
}
u32 f_828ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};
L828ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x4=v_d(M32(0x398f8a4u,0));
eax=ecx;
x5=v_d(M32(0x3990bd0u,0));
x4=S_maxss(x4,x1);
x0=x5;
M8(ecx,0)=0x1u;
x1=(V){0,0,0,0};
x1=S_maxss(x1,x3);
x0=S_minss(x0,x4);
x4=(V){0,0,0,0};
x4=S_maxss(x4,v_d(M32(ebp,12)));
M32(ecx,4)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
M32(ecx,8)=x0[0];
x0=v_d(M32(0x39905bcu,0));
x0=S_minss(x0,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,8)));
M32(ecx,12)=x0[0];
x0=x5;
x0=S_minss(x0,x1);
x5=S_minss(x5,x4);
M32(ecx,16)=x0[0];
M32(ecx,20)=x5[0];
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_828f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L828f70:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
esp+=4;return eax;
}
u32 f_828fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L828fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
x0=MV(edx,0);
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x10u,0)=x0;
esp-=4;M32(esp,0)=0x30u;
x0=MV(edx,16);
MV(ebp-0x20u,0)=x0;
x0=MV(edx,32);
edx=0x37754c4u;
MV(ebp-0x30u,0)=x0;
CP(0x828fcf)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x10u,0);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(ebp-0x20u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x30u,0);
MV(eax,32)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_828ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L828ff0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
edi=(edi&0xffff0000u)|(u16)(M16(edx,4));
edx=0x37756dcu;
esp-=4;M32(esp,0)=0x6u;
CP(0x82900b)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=esi;
M16(eax,4)=(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_829020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L829020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x0=v_d(M32(edx,0));
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edx,4));
edx=0x37757c8u;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x8u,0)=x0[0];
CP(0x82904b)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x4u,0));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(eax,4)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_829070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L829070:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x42a5054u,0);esp-=4;M32(esp,0)=t;}
esi=M32(edx,0);
edx=0x37757d0u;
esp-=4;M32(esp,0)=0x4u;
CP(0x829085)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_829090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L829090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
M32(ebx,0)=0x0u;
edx=(ecx+4);
M32(ebx,4)=0x0u;
esi=(edi+4);
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=edi;}
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=edx;
if((da>db)){eax=esi;}
x0=v_d(M32(eax,0));
eax=ebx;
M32(ebx,0)=x1[0];
M32(ebx,4)=x0[0];
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){ecx=edi;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
edi=M32(esp,0);esp+=4;
x1=v_d(M32(ecx,0));
if((da>db)){edx=esi;}
esi=M32(esp,0);esp+=4;
x0=v_d(M32(edx,0));
M32(ebx,8)=x1[0];
M32(ebx,12)=x0[0];
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_829120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L829120:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec208u;
esp-=4;M32(esp,0)=0x3775250u;
SG(edi);CP(0x829138)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_829140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L829140:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf7220u;
esp-=4;M32(esp,0)=0x37752f8u;
SG(edi);CP(0x829158)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_829160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L829160:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf7230u;
esp-=4;M32(esp,0)=0x37752d8u;
SG(edi);CP(0x829178)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_829180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8291a5;}
L82918d:;
eax=M32(ecx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L8291bc;
L8291a5:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8291b5;}
L8291ad:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ecx,12);
goto L8291bc;
L8291b5:;
CP(0x8291ba)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L8291bc:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8291de;}
L8291c2:;
edx=(ebp-0x14u);
ecx=esi;
SG(ebx);CP(0x8291cc)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8291de;}
L8291d2:;
x0=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L8291de:;
x0=v_q(M64(esi,0));
x0=S_cvtpd2ps(x0,x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_8291f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8291f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(ebp-0x8u,0)=ecx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8292a4;}
L829208:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8292a4;}
L829212:;
eax=M32(eax,4);
M32(ebp-0xcu,0)=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829226;}
L829221:;
SG(ebx);CP(0x829226)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L829226:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
SG(ebx);CP(0x82922e)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebx,4);
edi=eax;
ecx=ecx-M32(ebx,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4u,0)=edi;
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(ebx,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L82924d;}
L829246:;
ecx=ebx;
SG(ebx);CP(0x82924d)g_esp=esp;eax=f_845f80(ecx,0);esp+=4;
L82924d:;
esi=M32(ebx,4);
eax=edi;
ecx=M32(ebx,0);
esi=esi-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edi;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax&esi;
edx=0;
L829263:;
edi=M32(ecx+eax*8,0);
ecx=(ecx+eax*8);
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829283;}
L82926e:;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82928b;}
L829273:;
ecx=M32(ebx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax&esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L829263;}
L82927f:;
ecx=0;
goto L82928b;
L829283:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L82928b:;
eax=M32(ebp-0xcu,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+0x8u;
M32(ebp-0x8u,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829212;}
L8292a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_8292b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8292b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(esp,8)=ecx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L829376;}
L8292cc:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L829376;}
L8292d6:;

L8292e0:;
eax=M32(eax,4);
M32(esp,20)=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8292f5;}
L8292f0:;
SG(ebx);CP(0x8292f5)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8292f5:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
SG(ebx);CP(0x8292fd)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebx,4);
edi=eax;
ecx=ecx-M32(ebx,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(ebx,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L829319;}
L829312:;
ecx=ebx;
SG(ebx);CP(0x829319)g_esp=esp;eax=f_8460c0(ecx,0);esp+=4;
L829319:;
esi=M32(ebx,4);
ecx=M32(ebx,0);
esi=esi-ecx;
eax=M32(edi,24);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,12)=eax;
eax=eax&esi;
edx=0;

L829330:;
edi=M32(ecx+eax*8,0);
ecx=(ecx+eax*8);
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829351;}
L82933b:;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82935a;}
L829341:;
ecx=M32(ebx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax&esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L829330;}
L82934d:;
ecx=0;
goto L82935a;
L829351:;
eax=M32(esp,12);
M32(ecx,0)=eax;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L82935a:;
eax=M32(esp,20);
M32(ecx,4)=eax;
eax=M32(esp,16);
eax=eax+0x8u;
M32(esp,16)=eax;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8292e0;}
L829376:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_829380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L829380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esi=M32(edi,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82940f;}
L829395:;
eax=M16(esi,4);
edx=0xffff8000u;
ecx=eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8293d8;}
L8293a5:;
eax=M32(edi,20);
ecx=(edi+20);
eax=eax^ecx;
edx=M32(eax,1632);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8293ce;}
L8293b7:;
ecx=M32(esi,16);
eax=(esi+16);
ecx=ecx+eax;
eax=(esi+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x8293c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
eax=(u16)eax;
goto L8293d1;
L8293ce:;
eax=eax|0xffffffffu;
L8293d1:;
M16(esi,4)=(u16)eax;
ecx=(u16)eax;
L8293d8:;
eax=(u32)(i32)(i16)(u16)ecx;
{u32 b=0x14u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82940f;}
L8293e0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82941a;}
L8293e4:;
eax=M32(eax*4+0x3ee5b20u,0);
ecx=M32(ebp,8);
M32(esp,12)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
CP(0x8293fc)g_esp=esp;eax=f_845180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82941a;}
L829400:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x829405)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L82940f:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3775290u;
SG(ebx);SG(edi);CP(0x82941a)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82941a);
L82941a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3775270u;
SG(ebx);SG(edi);CP(0x829426)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x829426);
}
u32 f_8294e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8294e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(esp+16);
M32(esp,16)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ebx=edx;
esi=ecx;
CP(0x829502)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82965d;}
L82950d:;
edi=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L829651;}
L829519:;
edi=M32(edi*4+0x3ee5b20u,0);
eax=(esp+20);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=edi;
CP(0x829531)g_esp=esp;eax=f_845180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L829687;}
L829539:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L829541;}
L82953f:;
edi=M32(edi,0);
L829541:;
ecx=M32(esi,20);
ebx=(esi+20);
eax=M32(eax,0);
ecx=ecx^ebx;
M32(esp,28)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L829560;}
L829557:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x829560)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L829560:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L829579;}
L829567:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L829579:;
eax=M32(esi,24);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82958a;}
L829581:;
ecx=M32(esi,64);
M32(esp,20)=ecx;
goto L829596;
L82958a:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
M32(esp,20)=eax;
L829596:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M8(esp,19)=(u8)eax;
eax=M32(ebx,0);
eax=eax^ebx;
M32(esp,24)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8295bb;}
L8295b2:;
CP(0x8295b7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8295db;
L8295bb:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8295cc)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8295db:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82967b;}
L8295e3:;
ecx=M32(esp,24);
eax=M8(esp,19);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(ebx,0);
eax=eax^ebx;
ebx=M32(esp,28);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x7u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=M32(esp,20);
M32(edx,12)=eax;
eax=(edx+16);
ebx=ebx-eax;
M32(edx,3)=0x140001u;
M32(eax,0)=ebx;
eax=(edi+24);
eax=eax+edx;
M32(ecx,0)=ecx;
M32(edx,24)=eax;
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
M32(eax,12)=0x7u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L829651:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3775270u;
SG(ebx);SG(edi);CP(0x82965d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82965d);
L82965d:;
M32(esp,20)=0x393a776u;
edx=0x2u;
eax=M32(esp,20);
ecx=esi;
eax=eax-0x1c544au;
esp-=4;M32(esp,0)=eax;
CP(0x82967b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82967b);
L82967b:;
edx=0x4u;
ecx=esi;
CP(0x829687)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x829687);
L829687:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x82968f)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3775270u;
SG(ebx);SG(edi);CP(0x82969a)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82969a);
}
u32 f_8296a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8296a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x8296bb)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8297f2;}
L8296cb:;
eax=(ebp-0x8u);
ecx=0x3cf7240u;
esp-=4;M32(esp,0)=eax;
CP(0x8296d9)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8297e2;}
L8296e1:;
ecx=M32(esi,20);
edi=(esi+20);
eax=M32(eax,0);
ecx=ecx^edi;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8296ff;}
L8296f6:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x8296ff)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8296ff:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L829718;}
L829706:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L829718:;
eax=M32(esi,24);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829725;}
L829720:;
eax=M32(esi,64);
goto L82972d;
L829725:;
eax=M32(eax,4);
eax=M32(eax,0);
eax=M32(eax,12);
L82972d:;
ebx=M32(edi,0);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ebx=ebx^edi;
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L829750;}
L829747:;
CP(0x82974c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L829770;
L829750:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(ebx+312);
CP(0x829761)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L829770:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82980e;}
L829778:;
{u32 t=(ebx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M8(ebp-0x1u,0);
{u32 t=(ebx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
ebx=M32(ebp-0xcu,0);
eax=eax^edi;
edi=M32(esp,0);esp+=4;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x7u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edx,12)=eax;
eax=(edx+16);
ebx=ebx-eax;
M32(edx,3)=0x140001u;
M32(eax,0)=ebx;
eax=M32(ebp-0x10u,0);
eax=eax+0x18u;
M32(ecx,0)=ecx;
eax=eax+edx;
M32(edx,24)=eax;
eax=M32(esi,12);
M32(eax,0)=edx;
M32(eax,12)=0x7u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8297e2:;
esp-=4;M32(esp,0)=0x37703acu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3775270u;
SG(ebx);SG(edi);CP(0x8297f2)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8297f2);
L8297f2:;
M32(ebp-0x8u,0)=0x3998630u;
edx=0x2u;
eax=M32(ebp-0x8u,0);
ecx=esi;
eax=eax-0x223304u;
esp-=4;M32(esp,0)=eax;
CP(0x82980e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82980e);
L82980e:;
edx=0x4u;
ecx=esi;
CP(0x82981a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82981a);
}
u32 f_829820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L829820:;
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
esp-=4;M32(esp,0)=0x26f2a61u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x829858)g_esp=esp;eax=f_79a610(0,0);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x40u);
x0=MV(eax,0);
MV(ebp-0x40u,0)=x0;
M32(ebp-0x40u,0)=0x84f190u;
x0=MV(eax,16);
MV(ebp-0x30u,0)=x0;
M32(ebp-0x30u,0)=0x84f170u;
x0=MV(eax,32);
MV(ebp-0x20u,0)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x829888)g_esp=esp;eax=f_79a580(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a5b70u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8298ae;}
L82989d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L8298ae:;
esp-=4;M32(esp,0)=0x42a5b70u;
CP(0x8298b8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82989d;}
L8298c4:;
edx=0x42a5c18u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x29641acu;
CP(0x8298da)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b70u;
CP(0x8298e4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82989d;
}
u32 f_8298f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L8298f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x0=v_q(M64(edx,0));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
esi=M32(edx,8);
edx=0x3775324u;
esp-=4;M32(esp,0)=0xcu;
M64(ebp-0x8u,0)=v_lo64(x0);
CP(0x829915)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x8u,0));
esp=esp+0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_829930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L829930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x3u;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8299df;}
L829959:;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
edi=0;
M32(ebp,8)=eax;
esi=0x1u;

L829970:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L829986;}
L829974:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
eax=eax+edi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L8299a3;
L829986:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L829998;}
L82998e:;
ecx=M32(ebx,12);
ecx=ecx+0x10u;
ecx=ecx+edi;
goto L8299a3;
L829998:;
edx=esi;
ecx=ebx;
CP(0x8299a1)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L8299a3:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8299bc;}
L8299a9:;
edx=(ebp-0x24u);
SG(ebx);CP(0x8299b1)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8299bc;}
L8299b7:;
x0=(V){0,0,0,0};
goto L8299c0;
L8299bc:;
x0=v_q(M64(ecx,0));
L8299c0:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtpd2ps(x0,x0);
edi=edi+0x10u;
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto L829970;}
L8299db:;
ecx=M32(ebp-0x8u,0);
esi=M32(esp,0);esp+=4;
L8299df:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8299fe;}
L8299e4:;
edx=(ecx*4);
eax=0;
ecx=0xcu;
edi=(ebp-0x14u);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L8299fe:;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775324u;
ecx=ebx;
esp-=4;M32(esp,0)=0xcu;
CP(0x829a12)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
edi=M32(esp,0);esp+=4;
M32(eax,8)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_829a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L829a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x3u;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L829af7;}
L829a69:;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
edi=0;
M32(ebp,8)=eax;
esi=0x1u;

L829a80:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L829a96;}
L829a84:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
eax=eax+edi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L829ab3;
L829a96:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L829aa8;}
L829a9e:;
ecx=M32(ebx,12);
ecx=ecx+0x10u;
ecx=ecx+edi;
goto L829ab3;
L829aa8:;
edx=esi;
ecx=ebx;
CP(0x829ab1)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L829ab3:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829acc;}
L829ab9:;
edx=(ebp-0x24u);
SG(ebx);CP(0x829ac1)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829acc;}
L829ac7:;
x0=(V){0,0,0,0};
goto L829ad0;
L829acc:;
x0=v_q(M64(ecx,0));
L829ad0:;
x0=S_cvtpd2ps(x0,x0);
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto L829a80;}
L829af3:;
ecx=M32(ebp-0x8u,0);
esi=M32(esp,0);esp+=4;
L829af7:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L829b16;}
L829afc:;
edx=(ecx*4);
eax=0;
ecx=0xcu;
edi=(ebp-0x14u);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L829b16:;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775324u;
ecx=ebx;
esp-=4;M32(esp,0)=0xcu;
CP(0x829b2a)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
edi=M32(esp,0);esp+=4;
M32(eax,8)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_829b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,12);
eax=edx;
ecx=M32(edi,28);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L829c79;}
L829b81:;
esi=0x29b20e0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829ba6;}
L829b93:;
edx=(ebp-0x20u);
ecx=eax;
SG(ebx);CP(0x829b9d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829ba6;}
L829ba1:;
x0=(V){0,0,0,0};
goto L829baa;
L829ba6:;
x0=v_q(M64(eax,0));
L829baa:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=x0[0];
if((fa==fb)){goto L829bda;}
L829bc7:;
edx=(ebp-0x20u);
SG(ebx);CP(0x829bcf)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829bda;}
L829bd5:;
x0=(V){0,0,0,0};
goto L829bde;
L829bda:;
x0=v_q(M64(ecx,0));
L829bde:;
eax=M32(edi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=x0[0];
if((fa==fb)){goto L829c0e;}
L829bf9:;
edx=(ebp-0x20u);
ecx=esi;
SG(ebx);CP(0x829c03)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829c0e;}
L829c09:;
x0=(V){0,0,0,0};
goto L829c12;
L829c0e:;
x0=v_q(M64(esi,0));
L829c12:;
x1=v_d(M32(ebp,8));
edx=(ebp-0x10u);
x0=S_cvtpd2ps(x0,x0);
ecx=(ebp-0x1cu);
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
CP(0x829c3a)g_esp=esp;eax=f_de6d30(ecx,edx);esp+=4;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775324u;
ecx=edi;
esp-=4;M32(esp,0)=0xcu;
CP(0x829c4e)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x1cu,0));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
M32(eax,8)=x0[0];
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L829c79:;
esp-=4;M32(esp,0)=0x377536cu;
SG(ebx);SG(edi);CP(0x829c83)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x829c83);
}
u32 f_829c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
eax=edi;
ecx=M32(esi,28);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L829d5c;}
L829cb4:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829d66;}
L829cc8:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829d66;}
L829cda:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L829d66;}
L829ce5:;
x0=v_q(M64(eax,0));
edx=(esp+20);
eax=M32(eax,8);
ecx=(esp+8);
M64(esp,20)=v_lo64(x0);
M32(esp,28)=eax;
CP(0x829d03)g_esp=esp;eax=f_de6e80(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x0=v_d(M32(esp,8));
x0=S_cvtps2pd(x0,x0);
M32(edi,12)=0x3u;
M64(edi,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esp,12));
eax=M32(esi,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L829d5c:;
esp-=4;M32(esp,0)=0x3775420u;
SG(ebx);SG(edi);CP(0x829d66)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x829d66);
L829d66:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
ecx=esi;
CP(0x829d77)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x829d77);
}
u32 f_829d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829e1a;}
L829da3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829e1a;}
L829db1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L829e1a;}
L829db8:;
ecx=(esp+12);
CP(0x829dc1)g_esp=esp;eax=f_de6e80(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(edi,12)=0x3u;
M64(edi,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(esp,16));
eax=M32(esi,12);
x0=S_cvtps2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L829e1a:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
ecx=esi;
CP(0x829e2b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x829e2b);
}
u32 f_829e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
eax=edi;
ecx=M32(esi,28);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L829f29;}
L829e55:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x29b20e0u;
if((ca<cb)){edx=ecx;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829eba;}
L829e65:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L829e84;}
L829e6d:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L829e84:;
ecx=esi;
CP(0x829e8b)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L829e93;}
L829e8f:;
edx=0;
goto L829ebf;
L829e93:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L829eac;}
L829ea3:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x829eac)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L829eac:;
eax=M32(esi,28);
edx=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
L829eba:;
edx=M32(edx,0);
edx=edx+0x14u;
L829ebf:;
esp=esp-0x8u;
edi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L829edb;}
L829ec8:;
ecx=edx;
ebx=(ecx+1);

L829ed0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L829ed0;}
L829ed7:;
ecx=ecx-ebx;
goto L829edd;
L829edb:;
ecx=0;
L829edd:;
M32(edi,4)=ecx;
ecx=(esp+24);
M32(edi,0)=edx;
CP(0x829eeb)g_esp=esp;eax=f_de70b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(esp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829f33;}
L829ef5:;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775324u;
ecx=esi;
esp-=4;M32(esp,0)=0xcu;
CP(0x829f09)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(esp,24));
esp=esp+0x8u;
ecx=M32(esp,24);
M64(eax,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L829f29:;
esp-=4;M32(esp,0)=0x37753ccu;
SG(ebx);SG(edi);CP(0x829f33)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x829f33);
L829f33:;
esp-=4;M32(esp,0)=0x37753f4u;
SG(ebx);SG(edi);CP(0x829f3d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x829f3d);
}
u32 f_829f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2a7du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829fd4;}
L829f73:;
edx=M32(ecx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829fd4;}
L829f81:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L829fd4;}
L829f86:;
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x829f8e)g_esp=esp;eax=f_de7240(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L829fe5;}
L829f9b:;
edx=(ebp-0x28u);
ecx=esi;
CP(0x829fa5)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L829fc1;}
L829fac:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L829fc1;}
L829fb4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x829fc1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L829fc1:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L829fd4:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
ecx=esi;
CP(0x829fe5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x829fe5);
L829fe5:;
esp-=4;M32(esp,0)=0x37753a0u;
SG(ebx);SG(edi);CP(0x829fef)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x829fef);
}
u32 f_829ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L829ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a045;}
L82a010:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a045;}
L82a01e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a045;}
L82a025:;
x0=v_d(M32(eax,0));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a045:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
CP(0x82a054)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a054);
}
u32 f_82a060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a0b6;}
L82a080:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a0b6;}
L82a08e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a0b6;}
L82a095:;
x0=v_d(M32(eax,4));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a0b6:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
CP(0x82a0c5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a0c5);
}
u32 f_82a0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a126;}
L82a0f0:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a126;}
L82a0fe:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a126;}
L82a105:;
x0=v_d(M32(eax,8));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a126:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
CP(0x82a135)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a135);
}
u32 f_82a140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L82a140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2aadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x3cu);
M32(ebp-0x38u,0)=0x7977d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a504cu,0);esp-=4;M32(esp,0)=t;}
edx=0x377546cu;
M32(ebp-0x34u,0)=0x845b80u;
M32(ebp-0x30u,0)=0x7978d0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x2cu,0)=0x84f070u;
M32(ebp-0x3cu,0)=0x84f090u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82a1c4)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
esi=M32(eax,0);
eax=M32(0x42a5b98u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82a1f8;}
L82a1dc:;
eax=M32(0x42a5b68u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82a23a;}
L82a1e9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L82a1f8:;
esp-=4;M32(esp,0)=0x42a5b98u;
CP(0x82a202)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a1dc;}
L82a20e:;
edx=0x3d1cbc0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37773a0u;
CP(0x82a224)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b98u;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x82a235)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82a1dc;
L82a23a:;
esp-=4;M32(esp,0)=0x42a5b68u;
CP(0x82a244)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b68u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a1e9;}
L82a250:;
edx=0x42a5be8u;
M32(ebp-0x4u,0)=0x1u;
ecx=0x2964164u;
CP(0x82a266)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b68u;
CP(0x82a270)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82a1e9;
}
u32 f_82a280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
ecx=M32(ebp,8);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=0x0u;
edi=0x29b20e0u;
eax=M32(ecx,12);
esi=M32(ecx,28);
eax=eax-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=0x0u;
M32(esp,28)=0x0u;
if(((i32)fa<(i32)fb)){edx=eax;}
M32(esp,32)=0x0u;
M32(esp,36)=0x0u;
M32(esp,40)=0x0u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82a312;}
L82a2dd:;
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=esi;}
esi=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a3a9;}
L82a2f6:;
x3=v_d(M32(esi,0));
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,8));
esi=M32(ecx,28);
M32(esp,28)=x0[0];
x3=S_unpcklps(x3,x1);
goto L82a318;
L82a312:;
x3=v_q(M64(esp,20));
L82a318:;
eax=M32(esp,28);
M32(esp,16)=eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82a354;}
L82a325:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
eax=0;
{u32 a=M32(edi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a3b8;}
L82a33b:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
M32(esp,40)=x0[0];
x2=S_unpcklps(x2,x1);
goto L82a35a;
L82a354:;
x2=v_q(M64(esp,32));
L82a35a:;
eax=M32(esp,40);
{u32 t=M32(0x42a504cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
M32(esp,44)=edx;
edx=0x377546cu;
esp-=4;M32(esp,0)=0x18u;
M64(esp,40)=v_lo64(x3);
M64(esp,52)=v_lo64(x2);
M32(esp,60)=eax;
CP(0x82a388)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=v_q(M64(esp,48));
edi=M32(esp,0);esp+=4;
M64(eax,16)=v_lo64(x0);
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a3a9:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
CP(0x82a3b8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a3b8);
L82a3b8:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
CP(0x82a3c7)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a3c7);
}
u32 f_82a3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a42c;}
L82a3ec:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a504cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a42c;}
L82a3fa:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a42c;}
L82a401:;
x0=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
eax=M32(eax,0);
M32(esi,0)=eax;
eax=0x1u;
M32(esi,4)=x0[0];
M32(esi,8)=x1[0];
M32(esi,12)=0x2u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a42c:;
esp-=4;M32(esp,0)=0x377546cu;
edx=0x1u;
CP(0x82a43b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a43b);
}
u32 f_82a440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a49d;}
L82a45c:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a504cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a49d;}
L82a46a:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a49d;}
L82a471:;
x0=v_d(M32(eax,16));
x1=v_d(M32(eax,20));
eax=M32(eax,12);
M32(edx,0)=eax;
eax=0x1u;
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
M32(edx,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a49d:;
esp-=4;M32(esp,0)=0x377546cu;
edx=0x1u;
ecx=esi;
CP(0x82a4ae)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a4ae);
}
u32 f_82a4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a5b3;}
L82a4d6:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a504cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a5b3;}
L82a4e8:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a5b3;}
L82a4f3:;
x3=v_d(M32(edi,16));
x0=v_d(M32(edi,12));
x1=x3;
x2=v_d(M32(edi,20));
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x0);
MV(esp,16)=x3;
x0=S_addss(x0,x1);
M32(esp,12)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x82a52c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
edx=0x377546cu;
x1=S_divss(x1,x0);
ecx=esi;
eax=M32(edi,8);
M32(esp,40)=eax;
x0=v_q(M64(edi,0));
{u32 t=M32(0x42a504cu,0);esp-=4;M32(esp,0)=t;}
M64(esp,36)=v_lo64(x0);
x0=v_d(M32(edi,12));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x18u;
M32(esp,52)=x0[0];
x0=MV(esp,24);
x0=S_mulss(x0,x1);
MV(esp,24)=x0;
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
CP(0x82a58a)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
esp=esp+0x8u;
x1=MV(esp,16);
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
x0=v_d(M32(esp,8));
x1=S_unpcklps(x1,x0);
M64(eax,16)=v_lo64(x1);
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a5b3:;
esp-=4;M32(esp,0)=0x377546cu;
edx=0x1u;
ecx=esi;
CP(0x82a5c4)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a5c4);
}
u32 f_82a5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L82a5d0:;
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
esp-=4;M32(esp,0)=0x26f2ad1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x82a608)g_esp=esp;eax=f_79a340(0,0);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x40u);
x0=MV(eax,0);
MV(ebp-0x40u,0)=x0;
M32(ebp-0x40u,0)=0x84f010u;
x0=MV(eax,16);
MV(ebp-0x30u,0)=x0;
M32(ebp-0x30u,0)=0x84eff0u;
x0=MV(eax,32);
MV(ebp-0x20u,0)=x0;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82a638)g_esp=esp;eax=f_79a2b0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a5b64u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82a65e;}
L82a64d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L82a65e:;
esp-=4;M32(esp,0)=0x42a5b64u;
CP(0x82a668)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b64u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a64d;}
L82a674:;
edx=0x42a5bd0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x2964124u;
CP(0x82a68a)g_esp=esp;eax=f_8291f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b64u;
CP(0x82a694)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82a64d;
}
u32 f_82a6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
eax=(esp+56);
ecx=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L82a6c0:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82a6c0;}
L82a6dd:;
edi=M32(ebp,8);
ecx=0x2u;
edx=ecx;
eax=M32(edi,12);
eax=eax-M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82a7a6;}
L82a701:;
eax=(esp+56);
edx=0x10u;
esi=(ecx-0x1u);
M32(esp,20)=eax;
M32(esp,16)=edx;
L82a715:;
M32(esp,28)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82a732;}
L82a71d:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+edx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82a750;
L82a732:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82a741;}
L82a73a:;
ecx=M32(edi,12);
ecx=ecx+edx;
goto L82a750;
L82a741:;
edx=esi;
ecx=edi;
CP(0x82a74a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,16);
ecx=eax;
L82a750:;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a8e8;}
L82a75a:;
x2=v_d(M32(ecx,0));
edx=edx+0x10u;
x1=v_d(M32(ecx,4));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(M32(ecx,8));
ecx=M32(esp,20);
x2=S_unpcklps(x2,x1);
M32(esp,40)=x0[0];
eax=M32(esp,40);
M64(ecx,0)=v_lo64(x2);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
eax=M32(esp,28);
M32(esp,16)=edx;
M32(esp,20)=ecx;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82a715;}
L82a79d:;
edx=M32(esp,24);
ecx=0x2u;
L82a7a6:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82a7e5;}
L82a7ab:;
eax=(edx+edx*2);
M32(esp,32)=0x0u;
M32(esp,36)=0x0u;
eax=(esp+eax*4+56);
x0=v_q(M64(esp,32));
ecx=ecx-edx;
M32(esp,40)=0x0u;
edx=M32(esp,40);
L82a7d6:;
M64(eax,0)=v_lo64(x0);
eax=(eax+12);
M32(eax-0x4u,0)=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82a7d6;}
L82a7e5:;
ecx=(esp+80);
CP(0x82a7ee)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
x0=MV(0x3999950u,0);
edx=0x3775470u;
x7=v_d(M32(esp,68));
ecx=edi;
x2=v_d(M32(0x398fc00u,0));
x6=v_d(M32(esp,72));
MV(esp,84)=x0;
M32(esp,80)=0x3f800000u;
x0=MV(0x3999950u,0);
MV(esp,100)=x0;
x4=v_d(M32(esp,76));
x0=x7;
x0=S_addss(x0,v_d(M32(esp,56)));
x7=S_subss(x7,v_d(M32(esp,56)));
{u32 t=M32(0x42a5084u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3cu;
x0=S_mulss(x0,x2);
MV(esp,40)=x7;
M32(esp,124)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(esp,68)));
x6=S_subss(x6,v_d(M32(esp,68)));
x0=S_mulss(x0,x2);
M32(esp,36)=x6[0];
M32(esp,128)=x0[0];
x0=x4;
x0=S_addss(x0,v_d(M32(esp,72)));
x4=S_subss(x4,v_d(M32(esp,72)));
x0=S_mulss(x0,x2);
M32(esp,144)=x4[0];
M32(esp,132)=x0[0];
CP(0x82a8a1)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,88);
ecx=eax;
eax=M32(esp,144);
x1=MV(esp,40);
esp=esp+0x8u;
MV(ecx,0)=x0;
x0=MV(esp,96);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(ecx,16)=x0;
x0=MV(esp,104);
MV(ecx,32)=x0;
x0=v_d(M32(esp,20));
x1=S_unpcklps(x1,x0);
M64(ecx,48)=v_lo64(x1);
M32(ecx,56)=eax;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a8e8:;
esp-=4;M32(esp,0)=0x37703acu;
edx=esi;
ecx=edi;
CP(0x82a8f6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a8f6);
}
u32 f_82a900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a980;}
L82a91e:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5084u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a980;}
L82a92c:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82a980;}
L82a931:;
x0=MV(ecx,0);
edx=0x37754c4u;
{u32 t=M32(0x42a5068u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x10u,0)=x0;
esp-=4;M32(esp,0)=0x30u;
x0=MV(ecx,16);
MV(ebp-0x20u,0)=x0;
x0=MV(ecx,32);
ecx=esi;
MV(ebp-0x30u,0)=x0;
CP(0x82a95c)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x10u,0);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=MV(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
MV(eax,16)=x0;
x0=MV(ebp-0x30u,0);
MV(eax,32)=x0;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a980:;
esp-=4;M32(esp,0)=0x3775470u;
edx=0x1u;
ecx=esi;
CP(0x82a991)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82a991);
}
u32 f_82a9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82a9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a9fd;}
L82a9bc:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5084u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82a9fd;}
L82a9ca:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82a9fd;}
L82a9d1:;
x0=v_d(M32(eax,52));
x1=v_d(M32(eax,56));
eax=M32(eax,48);
M32(edx,0)=eax;
eax=0x1u;
M32(edx,4)=x0[0];
M32(edx,8)=x1[0];
M32(edx,12)=0x2u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82a9fd:;
esp-=4;M32(esp,0)=0x3775470u;
edx=0x1u;
ecx=esi;
CP(0x82aa0e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82aa0e);
}
u32 f_82aa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L82aa10:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2964144u;
edx=0x37754f8u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82aa22)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_82aa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82aa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=(ebp-0x20u);
ecx=0x2u;

L82aa50:;
edx=0;
eax=(eax+6);
M32(eax-0xau,0)=edx;
M16(eax-0x6u,0)=(u16)edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82aa50;}
L82aa61:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0x2u;
ecx=ebx;
eax=M32(edi,12);
eax=eax-M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82ab30;}
L82aa87:;
esi=(edx+1);
edx=0x10u;
eax=(ebp-0x24u);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=eax;

L82aaa0:;
eax=M32(0x42a5050u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82aac4;}
L82aaaf:;
eax=M32(edi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+edx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82aae1;
L82aac4:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82aad3;}
L82aacc:;
ecx=M32(edi,12);
ecx=ecx+edx;
goto L82aae1;
L82aad3:;
edx=esi;
ecx=edi;
CP(0x82aadc)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
ecx=eax;
L82aae1:;
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ab91;}
L82aaeb:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ab91;}
L82aafa:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82ab91;}
L82ab03:;
edi=M32(ebp-0x4u,0);
edx=edx+0x10u;
eax=M32(ecx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=edx;
M32(edi,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
ecx=edi;
edi=M32(ebp,8);
M16(ecx,4)=(u16)eax;
ecx=ecx+0x6u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82aaa0;}
L82ab30:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82ab55;}
L82ab34:;
eax=0;
edx=0;
M32(ebp-0x16u,0)=eax;
ebx=ebx-ecx;
eax=(ecx+ecx*2);
ecx=M32(ebp-0x16u,0);
eax=(ebp+eax*2-0x24u);
L82ab47:;
M32(eax,0)=ecx;
eax=(eax+6);
M16(eax-0x2u,0)=(u16)edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82ab47;}
L82ab55:;
{u32 t=M32(0x42a50acu,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(ebp-0x24u,0));
edx=0x37754f8u;
esi=M32(ebp-0x1cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0xcu;
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x82ab76)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x18u,0));
esp=esp+0x8u;
M64(eax,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(eax,8)=esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ab91:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=esi;
ecx=edi;
CP(0x82ab9f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ab9f);
}
u32 f_82aba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82aba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82abfd;}
L82abbd:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82abfd;}
L82abcb:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82abfd;}
L82abd0:;
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ecx,0);
edx=0x37756dcu;
edi=(edi&0xffff0000u)|(u16)(M16(ecx,4));
ecx=ebx;
esp-=4;M32(esp,0)=0x6u;
CP(0x82abea)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=esi;
M16(eax,4)=(u16)edi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82abfd:;
esp-=4;M32(esp,0)=0x37754f8u;
edx=0x1u;
ecx=ebx;
CP(0x82ac0e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ac0e);
}
u32 f_82ac10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82ac10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ac6e;}
L82ac2d:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ac6e;}
L82ac3b:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82ac6e;}
L82ac40:;
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ecx,6);
edx=0x37756dcu;
edi=(edi&0xffff0000u)|(u16)(M16(ecx,10));
ecx=ebx;
esp-=4;M32(esp,0)=0x6u;
CP(0x82ac5b)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(eax,0)=esi;
M16(eax,4)=(u16)edi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ac6e:;
esp-=4;M32(esp,0)=0x37754f8u;
edx=0x1u;
ecx=ebx;
CP(0x82ac7f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ac7f);
}
u32 f_82ac80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L82ac80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2964114u;
edx=0x37754dcu;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82ac92)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_82acb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82acb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=(V){0,0,0,0};
M8(esp,32)=0x0u;
MV(esp,36)=x0;
M32(esp,52)=0x0u;
edx=M32(edi,12);
eax=edx;
ecx=M32(edi,28);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ad61;}
L82ace5:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ad4c;}
L82acf5:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x4264a0cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ad4c;}
L82ad03:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ad4c;}
L82ad0a:;
eax=M32(eax,0);
M32(esp,16)=eax;
esi=M32(eax,20);
SG(ebx);CP(0x82ad18)g_esp=esp;eax=f_84db40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b04c;}
L82ad20:;
ecx=M32(esp,16);
ecx=M32(ecx,24);
SG(eax);CP(0x82ad2c)g_esp=esp;eax=f_8288d0(ecx,0);esp+=4;ecx=RG(ecx);
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
CP(0x82ad35)g_esp=esp;eax=f_1839c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(eax,0);
MV(esp,32)=x0;
x0=v_q(M64(eax,16));
MV(esp,64)=x0;
goto L82b00d;
L82ad4c:;
x0=v_q(M64(esp,48));
MV(esp,64)=x0;
x0=MV(esp,32);
goto L82b008;
L82ad61:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ae72;}
L82ad6a:;
eax=(ecx+32);
esi=0x29b20e0u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82ad93;}
L82ad7f:;
edx=(esp+64);
SG(ebx);CP(0x82ad88)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82ad93;}
L82ad8e:;
x0=(V){0,0,0,0};
goto L82ad97;
L82ad93:;
x0=v_q(M64(ecx,0));
L82ad97:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=x0[0];
if((fa==fb)){goto L82adc9;}
L82adb5:;
edx=(esp+64);
SG(ebx);CP(0x82adbe)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82adc9;}
L82adc4:;
x0=(V){0,0,0,0};
goto L82adcd;
L82adc9:;
x0=v_q(M64(ecx,0));
L82adcd:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=x0[0];
if((fa==fb)){goto L82adfc;}
L82ade6:;
edx=(esp+64);
ecx=esi;
SG(ebx);CP(0x82adf1)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82adfc;}
L82adf7:;
x0=(V){0,0,0,0};
goto L82ae00;
L82adfc:;
x0=v_q(M64(esi,0));
L82ae00:;
x1=v_d(M32(0x398f8a4u,0));
x3=(V){0,0,0,0};
x2=v_d(M32(0x398fe6cu,0));
x0=S_cvtpd2ps(x0,x0);
M8(esp,64)=0x1u;
x3=S_maxss(x3,v_d(M32(esp,20)));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x3990bd0u,0));
x0=S_minss(x0,x1);
x1=x2;
x2=S_unpcklps(x2,x2);
M32(esp,68)=x0[0];
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,16)));
x1=S_minss(x1,x0);
x0=v_d(M32(0x39905bcu,0));
x0=S_minss(x0,x3);
M32(esp,72)=x1[0];
M32(esp,76)=x0[0];
x0=MV(esp,64);
MV(esp,64)=x2;
goto L82b008;
L82ae72:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b041;}
L82ae7b:;
eax=(ecx+64);
esi=0x29b20e0u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82aea4;}
L82ae90:;
edx=(esp+64);
SG(ebx);CP(0x82ae99)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82aea4;}
L82ae9f:;
x0=(V){0,0,0,0};
goto L82aea8;
L82aea4:;
x0=v_q(M64(ecx,0));
L82aea8:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x30u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=x0[0];
if((fa==fb)){goto L82aeda;}
L82aec6:;
edx=(esp+64);
SG(ebx);CP(0x82aecf)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82aeda;}
L82aed5:;
x0=(V){0,0,0,0};
goto L82aede;
L82aeda:;
x0=v_q(M64(ecx,0));
L82aede:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=x0[0];
if((fa==fb)){goto L82af10;}
L82aefc:;
edx=(esp+64);
SG(ebx);CP(0x82af05)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82af10;}
L82af0b:;
x0=(V){0,0,0,0};
goto L82af14;
L82af10:;
x0=v_q(M64(ecx,0));
L82af14:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=x0[0];
if((fa==fb)){goto L82af46;}
L82af32:;
edx=(esp+64);
SG(ebx);CP(0x82af3b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82af46;}
L82af41:;
x0=(V){0,0,0,0};
goto L82af4a;
L82af46:;
x0=v_q(M64(ecx,0));
L82af4a:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=x0[0];
if((fa==fb)){goto L82af79;}
L82af63:;
edx=(esp+64);
ecx=esi;
SG(ebx);CP(0x82af6e)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82af79;}
L82af74:;
x0=(V){0,0,0,0};
goto L82af7d;
L82af79:;
x0=v_q(M64(esi,0));
L82af7d:;
x1=v_d(M32(0x398f8a4u,0));
x3=(V){0,0,0,0};
x2=v_d(M32(0x3990bd0u,0));
x0=S_cvtpd2ps(x0,x0);
M8(esp,64)=0x1u;
x3=S_maxss(x3,v_d(M32(esp,28)));
x1=S_maxss(x1,x0);
x0=x2;
x0=S_minss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
M32(esp,68)=x0[0];
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,20)));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,16)));
M32(esp,72)=x1[0];
x1=v_d(M32(0x39905bcu,0));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(esp,24)));
M32(esp,76)=x1[0];
x1=x2;
x1=S_minss(x1,x0);
x0=MV(esp,64);
x2=S_minss(x2,x3);
x1=S_unpcklps(x1,x2);
M64(esp,64)=v_lo64(x1);
L82b008:;
MV(esp,32)=x0;
L82b00d:;
{u32 t=M32(0x42a5060u,0);esp-=4;M32(esp,0)=t;}
edx=0x37754dcu;
ecx=edi;
esp-=4;M32(esp,0)=0x18u;
CP(0x82b021)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esp,40);
esp=esp+0x8u;
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
x0=MV(esp,60);
esi=M32(esp,0);esp+=4;
M64(eax,16)=v_lo64(x0);
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b041:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3775540u;
SG(ebx);SG(edi);CP(0x82b04c)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82b04c);
L82b04c:;
esp-=4;M32(esp,0)=0x3775590u;
SG(ebx);SG(edi);CP(0x82b056)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82b056);
}
u32 f_82b060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b0b6;}
L82b080:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b0b6;}
L82b08e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b0b6;}
L82b095:;
x0=v_d(M32(eax,4));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b0b6:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x1u;
CP(0x82b0c5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b0c5);
}
u32 f_82b0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b126;}
L82b0f0:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b126;}
L82b0fe:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b126;}
L82b105:;
x0=v_d(M32(eax,12));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b126:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x1u;
CP(0x82b135)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b135);
}
u32 f_82b140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b196;}
L82b160:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b196;}
L82b16e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b196;}
L82b175:;
x0=v_d(M32(eax,8));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b196:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x1u;
CP(0x82b1a5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b1a5);
}
u32 f_82b1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b206;}
L82b1d0:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b206;}
L82b1de:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b206;}
L82b1e5:;
x0=v_d(M32(eax,16));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b206:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x1u;
CP(0x82b215)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b215);
}
u32 f_82b220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b276;}
L82b240:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b276;}
L82b24e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b276;}
L82b255:;
x0=v_d(M32(eax,20));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b276:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x1u;
CP(0x82b285)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b285);
}
u32 f_82b290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L82b290:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2964100u;
edx=0x3775538u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82b2a2)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_82b2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L82b2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,12);
eax=edx;
ecx=M32(edi,28);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82b300;}
L82b2e0:;
x0=(V){0,0,0,0};
M32(esp,28)=x0[0];
M32(esp,20)=x0[0];
M32(esp,16)=x0[0];
M32(esp,12)=x0[0];
goto L82b507;
L82b300:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b3ee;}
L82b309:;
esi=0x29b20e0u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=ecx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b571;}
L82b31f:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b571;}
L82b331:;
eax=(ebx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b571;}
L82b33c:;
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
eax=(ecx+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=x3[0];
M32(esp,24)=x4[0];
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b560;}
L82b363:;
ecx=M32(esi,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5058u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b560;}
L82b375:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82b560;}
L82b37e:;
x1=v_d(M32(ecx,0));
eax=(esp+20);
x0=v_d(M32(ecx,4));
ecx=(esp+32);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(esp,32)=x1[0];
M32(esp,36)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+36);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+24);
M32(esp,12)=x2[0];
if((!(da>db))){eax=ecx;}
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+24);
if((!(da>db))){eax=ecx;}
ecx=(esp+32);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+20);
M32(esp,28)=x0[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
M32(esp,20)=x0[0];
goto L82b501;
L82b3ee:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b555;}
L82b3f7:;
eax=(ecx+48);
esi=0x29b20e0u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82b420;}
L82b40c:;
edx=(esp+32);
SG(ebx);CP(0x82b415)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82b420;}
L82b41b:;
x0=(V){0,0,0,0};
goto L82b424;
L82b420:;
x0=v_q(M64(ecx,0));
L82b424:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=x0[0];
if((fa==fb)){goto L82b456;}
L82b442:;
edx=(esp+32);
SG(ebx);CP(0x82b44b)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82b456;}
L82b451:;
x0=(V){0,0,0,0};
goto L82b45a;
L82b456:;
x0=v_q(M64(ecx,0));
L82b45a:;
eax=M32(edi,28);
ecx=esi;
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=x0[0];
if((fa==fb)){goto L82b48c;}
L82b478:;
edx=(esp+32);
SG(ebx);CP(0x82b481)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82b48c;}
L82b487:;
x0=(V){0,0,0,0};
goto L82b490;
L82b48c:;
x0=v_q(M64(ecx,0));
L82b490:;
eax=M32(edi,28);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=x0[0];
if((fa==fb)){goto L82b4bf;}
L82b4a9:;
edx=(esp+32);
ecx=esi;
SG(ebx);CP(0x82b4b4)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82b4bf;}
L82b4ba:;
x0=(V){0,0,0,0};
goto L82b4c3;
L82b4bf:;
x0=v_q(M64(esi,0));
L82b4c3:;
x2=v_d(M32(esp,16));
x4=v_d(M32(esp,28));
x1=x2;
x1=S_maxss(x1,x4);
x0=S_cvtpd2ps(x0,x0);
M32(esp,28)=x1[0];
x2=S_minss(x2,x4);
x1=v_d(M32(esp,12));
x3=x1;
x1=S_minss(x1,x0);
x3=S_maxss(x3,x0);
M32(esp,12)=x1[0];
M32(esp,20)=x3[0];
L82b501:;
M32(esp,16)=x2[0];
L82b507:;
{u32 t=M32(0x42a505cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775538u;
ecx=edi;
esp-=4;M32(esp,0)=0x10u;
CP(0x82b51b)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,20));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,16));
M32(eax,4)=x0[0];
x0=v_d(M32(esp,20));
M32(eax,8)=x0[0];
x0=v_d(M32(esp,28));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,12)=x0[0];
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b555:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37755f8u;
SG(ebx);SG(edi);CP(0x82b560)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82b560);
L82b560:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x2u;
ecx=edi;
CP(0x82b571)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b571);
L82b571:;
esp-=4;M32(esp,0)=0x37757c8u;
edx=0x1u;
ecx=edi;
CP(0x82b582)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b582);
}
u32 f_82b590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b60f;}
L82b5b1:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a505cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b60f;}
L82b5bf:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82b60f;}
L82b5c4:;
x0=v_d(M32(ecx,0));
edx=0x37757c8u;
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
M32(esp,12)=x0[0];
x0=v_d(M32(ecx,4));
ecx=esi;
esp-=4;M32(esp,0)=0x8u;
M32(esp,20)=x0[0];
CP(0x82b5ed)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,16));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,12));
M32(eax,4)=x0[0];
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b60f:;
esp-=4;M32(esp,0)=0x3775538u;
edx=0x1u;
ecx=esi;
CP(0x82b620)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b620);
}
u32 f_82b630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b6b0;}
L82b651:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a505cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b6b0;}
L82b65f:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82b6b0;}
L82b664:;
x0=v_d(M32(ecx,8));
edx=0x37757c8u;
{u32 t=M32(0x42a5058u,0);esp-=4;M32(esp,0)=t;}
M32(esp,12)=x0[0];
x0=v_d(M32(ecx,12));
ecx=esi;
esp-=4;M32(esp,0)=0x8u;
M32(esp,20)=x0[0];
CP(0x82b68e)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esp,16));
esp=esp+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(esp,12));
M32(eax,4)=x0[0];
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b6b0:;
esp-=4;M32(esp,0)=0x3775538u;
edx=0x1u;
ecx=esi;
CP(0x82b6c1)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b6c1);
}
u32 f_82b6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b72a;}
L82b6f0:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a505cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b72a;}
L82b6fe:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b72a;}
L82b705:;
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(esi,12)=0x3u;
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b72a:;
esp-=4;M32(esp,0)=0x3775538u;
edx=0x1u;
CP(0x82b739)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b739);
}
u32 f_82b740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82b740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b79b;}
L82b760:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a505cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b79b;}
L82b76e:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b79b;}
L82b775:;
x0=v_d(M32(edx,28));
eax=0x1u;
x0=S_subss(x0,v_d(M32(edx,20)));
M32(esi,12)=0x3u;
x0=S_cvtps2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82b79b:;
esp-=4;M32(esp,0)=0x3775538u;
edx=0x1u;
CP(0x82b7aa)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82b7aa);
}
u32 f_82b7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L82b7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edx=0x37703acu;
esp-=4;M32(esp,0)=0x2963fd8u;
M32(esp,20)=eax;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82b7d3)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,20);
esi=0x2964058u;
esp=esp+0x4u;
M32(esp,112)=esi;
eax=(edx+20);
M32(esp,60)=eax;

L82b7f0:;
ecx=M32(edx,12);
x0=v_d(M32(esi,8));
x1=v_d(M32(esi,12));
eax=M32(esi,4);
M32(ecx,0)=eax;
M32(ecx,12)=0x2u;
M32(ecx,4)=x0[0];
M32(ecx,8)=x1[0];
{u32 t=(edx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,12);
esi=M32(esi,0);
eax=eax+0xffffffe0u;
edx=esi;
M32(esp,32)=esi;
M32(esp,56)=eax;
ecx=(edx+1);

L82b830:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L82b830;}
L82b837:;
edx=edx-ecx;
edi=0;
M32(esp,28)=edx;
ecx=esi;
M32(esp,48)=ecx;
eax=edx;
M32(esp,40)=eax;
esi=edx;
M32(esp,20)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L82b8d8;}
L82b85a:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,48);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,24)=edx;
edx=edi;
L82b871:;
eax=M32(ecx,8);
esi=esi+eax;
x0=v_q(M64(ecx,0));
ecx=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,148)=v_lo64(x0);
edi=edi+M32(esp,148);
edx=edx+M32(esp,152);
edi=edi^esi;
edi=edi-ecx;
M32(esp,156)=eax;
eax=M32(esp,40);
ecx=edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^edi;
edx=edx-ecx;
eax=eax-0xcu;
ecx=edx;
M32(esp,40)=eax;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi^edx;
esi=esi-ecx;
ecx=M32(esp,48);
ecx=ecx+0xcu;
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,48)=ecx;
if((fa!=fb)){goto L82b871;}
L82b8d0:;
edx=M32(esp,28);
M32(esp,20)=esi;
L82b8d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b90a;}
L82b8dc:;

L82b8e0:;
ecx=M8(eax+ecx-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,40);
esi=esi^ecx;
ecx=M32(esp,48);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,40)=eax;
if((fa!=fb)){goto L82b8e0;}
L82b906:;
M32(esp,20)=esi;
L82b90a:;
ecx=M32(esp,60);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
edi=M32(eax+ecx*4,0);
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82b997;}
L82b925:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b98c;}
L82b931:;
esi=M32(esp,28);
edx=(edi+20);
ecx=M32(esp,32);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L82b952;}
L82b941:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b95b;}
L82b947:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82b941;}
L82b952:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82b9dd;}
L82b95b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b988;}
L82b961:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82b9dd;}
L82b966:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b988;}
L82b96e:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82b9dd;}
L82b973:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b988;}
L82b97b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82b9dd;}
L82b980:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82b9dd;}
L82b988:;
edx=M32(esp,28);
L82b98c:;
edi=M32(edi,8);
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82b925;}
L82b997:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d3ae;}
L82b9a3:;
esi=M32(esp,16);
edi=(edx+21);
ecx=M32(esi,20);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,15)=(u8)eax;
eax=(esi+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,108)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82ba0e;}
L82b9c7:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82ba0e;}
L82b9d2:;
ecx=esi;
CP(0x82b9d9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L82ba31;
L82b9dd:;
ecx=M32(esp,60);
esi=M32(esp,36);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L82bbfe;}
L82ba03:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L82bbfe;
L82ba0e:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+40);
esp-=4;M32(esp,0)=edi;
edx=(ecx+312);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x82ba22)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L82ba31:;
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82ba41;}
L82ba39:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d40a;}
L82ba41:;
ecx=M32(esp,108);
eax=M8(esp,15);
edx=M32(esp,28);
esp-=4;M32(esp,0)=edx;
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,64);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(esi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=M32(esp,28);
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x82baa0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
M8(esi+eax,20)=0x0u;
eax=M32(esp,60);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,20);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L82bbfe;}
L82bad8:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82bbfe;}
L82bae3:;
eax=eax+eax;
M32(esp,32)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d3ae;}
L82baf4:;
ecx=(eax*4);
eax=M32(esp,60);
M32(esp,24)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,108)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82bb33;}
L82bb15:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82bb33;}
L82bb20:;
ecx=M32(esp,16);
edx=eax;
CP(0x82bb2b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,20)=edi;
goto L82bb49;
L82bb33:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82bb40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,20)=eax;
edi=eax;
L82bb49:;
eax=M32(esp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82bb59;}
L82bb51:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d40a;}
L82bb59:;
ecx=M32(esp,108);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,60);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=edx;
if(((i32)fa<=(i32)fb)){goto L82bb86;}
L82bb79:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,20);
L82bb86:;
eax=M32(edx,0);
ecx=0;
M32(esp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82bbdc;}
L82bb92:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82bbcd;}
L82bb9c:;

L82bba0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,20);
ecx=ecx^eax;
eax=M32(esp,32);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82bba0;}
L82bbc5:;
ecx=M32(esp,24);
edx=M32(esp,40);
L82bbcd:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82bb92;}
L82bbd8:;
esi=M32(esp,36);
L82bbdc:;
edx=M32(edx,8);
ecx=M32(esp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x82bbee)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,48);
esp=esp+0x8u;
ecx=M32(esp,32);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L82bbfe:;
ecx=M32(esp,16);
edx=0x5u;
edi=M32(esp,56);
M32(esp,72)=esi;
x2=v_q(M64(esp,72));
eax=M32(ecx,12);
eax=eax-0x10u;
M32(esp,84)=edx;
M32(esp,108)=eax;
eax=0;
L82bc25:;
M32(esp,24)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82d4f7;}
L82bc32:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c083;}
L82bc3e:;
ecx=M32(edi,0);
eax=edx;
M32(esp,48)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82bf78;}
L82bc4f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82bcb7;}
L82bc54:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L82bda9;}
L82bc5d:;
edx=M32(esp,36);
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
edi=edi+esi;
edi=edi+M32(esi,0);
L82bc7f:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82bc98;}
L82bc8f:;
eax=M32(esp,36);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82bcae;}
L82bc98:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82bca6;}
L82bc9f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L82bc7f;
L82bca6:;
M32(esp,28)=0x29b20e0u;
L82bcae:;
edi=M32(esp,28);
goto L82bf7d;
L82bcb7:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L82bda5;}
L82bcd1:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82bcef;}
L82bcd9:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ecx+4);
edx=edx+M32(ecx,20);
eax=eax+edx;
M32(esp,28)=eax;
edi=eax;
goto L82bf7d;
L82bcef:;
eax=M32(ecx,24);
M32(esp,92)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82bca6;}
L82bd02:;
M64(esp,140)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,144);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,140);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,48);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,92);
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
edi=edi+M32(esp,48);
ecx=ecx+edi;
L82bd70:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,28)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82bd93;}
L82bd80:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L82bcae;}
L82bd93:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82bca6;}
L82bd9e:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L82bd70;
L82bda5:;
edx=M32(esp,84);
L82bda9:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82becf;}
L82bdb5:;
switch(eax){case 0:goto L82beb6;case 1:goto L82be2c;case 2:goto L82bdbc;case 3:goto L82becf;case 4:goto L82bea5;case 5:goto L82bf7d;case 6:goto L82bf5c;case 7:goto L82bf3c;case 8:goto L82bf2c;case 9:goto L82bf5c;case 10:goto L82c954;case 11:goto L82c8c0;case 12:goto L82c85d;case 13:goto L82c971;case 14:goto L82c933;case 15:goto L82d179;case 16:goto L82d0e7;case 17:goto L82d075;case 18:goto L82d194;case 19:goto L82d15d;default:BADJMP(0x82bdb5,eax);}
L82bdbc:;
M64(esp,116)=v_lo64(x2);
ecx=M32(esp,120);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,116);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,48);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,28)=ecx;
edi=ecx;
goto L82bf0b;
L82be2c:;
edi=M32(esp,76);
eax=0;
{u32 a=M32(esp,36),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,80);
if((fa==fb)){esi=eax;}
edx=M32(esp,48);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,28)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L82bf0b;
L82bea5:;
edx=M32(esp,36);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L82bef8;
L82beb6:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L82bf13;
L82becf:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L82bef8:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L82bf0b:;
esi=M32(esp,36);
edx=M32(esp,84);
L82bf13:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82bf67;}
L82bf20:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82bf5c;}
L82bf25:;
switch(eax){case 0:goto L82bf7d;case 1:goto L82bf5c;case 2:goto L82bf3c;case 3:goto L82bf2c;case 4:goto L82bf5c;case 5:goto L82c954;case 6:goto L82c8c0;case 7:goto L82c85d;case 8:goto L82c971;case 9:goto L82c933;case 10:goto L82d179;case 11:goto L82d0e7;case 12:goto L82d075;case 13:goto L82d194;case 14:goto L82d15d;default:BADJMP(0x82bf25,eax);}
L82bf2c:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L82bf7d;}
L82bf3a:;
goto L82bf67;
L82bf3c:;
edx=(esp+72);
CP(0x82bf45)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,72);
x2=v_q(M64(esp,72));
edx=M32(esp,84);
eax=(u8)eax;
M32(esp,36)=esi;
goto L82bf63;
L82bf5c:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L82bf63:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82bf7d;}
L82bf67:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82bf78;}
L82bf71:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L82bf13;
L82bf78:;
edi=0x29b20e0u;
L82bf7d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,48);
if((fa!=fb)){goto L82c03b;}
L82bf8b:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,32)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82c03b;}
L82bf9d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L82c03b;}
L82bfad:;
ecx=M32(esp,60);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,92)=esi;
esi=M32(esp,32);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,52)=ecx;
edx=(ecx+12);
ecx=M32(esp,48);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,92);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,20)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,52);
L82c001:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c012;}
L82c00d:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82c025;}
L82c012:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c020;}
L82c019:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L82c001;
L82c020:;
ecx=0x29b20e0u;
L82c025:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82c150;}
L82c02f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c11e;}
L82c037:;
esi=M32(esp,48);
L82c03b:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d4de;}
L82c045:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d31c;}
L82c055:;
ecx=M32(esp,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d4c3;}
L82c061:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c168;}
L82c06a:;
x1=v_q(M64(esp,72));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L82d3b7;}
L82c07e:;
goto L82c191;
L82c083:;
edx=M32(esp,60);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82c0a7;}
L82c08e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82c0a0;}
L82c093:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L82c0b0;
L82c0a0:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L82c0ac;
L82c0a7:;
eax=M32(edi,0);
eax=eax+0x10u;
L82c0ac:;
ecx=M32(eax,0);
ecx=ecx+eax;
L82c0b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c10f;}
L82c0b4:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x56cu;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,20)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
L82c0e6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c0f7;}
L82c0f2:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82c105;}
L82c0f7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c10b;}
L82c0fe:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L82c0e6;
L82c105:;
edi=M32(esp,56);
goto L82c114;
L82c10b:;
edi=M32(esp,56);
L82c10f:;
ecx=0x29b20e0u;
L82c114:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d4e7;}
L82c11e:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d35e;}
L82c128:;
x0=MV(ecx,0);
eax=M32(esp,24);
edi=(esp+240);
esi=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,84);
MV(esp,240)=x0;
M32(esp,56)=edi;
goto L82bc25;
L82c150:;
esi=M32(esp,48);
eax=M32(esp,32);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L82c03b;
L82c168:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c182;}
L82c16d:;
ecx=(esp+72);
CP(0x82c176)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L82d418;}
L82c17e:;
ecx=M32(esp,84);
L82c182:;
x1=v_q(M64(esp,72));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c83a;}
L82c191:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L82c83a;}
L82c1ab:;
x0=(V){0,0,0,0};
M32(esp,360)=0x0u;
edx=(esp+256);
MV(esp,256)=x0;
ecx=esi;
MV(esp,272)=x0;
MV(esp,288)=x0;
MV(esp,304)=x0;
MV(esp,320)=x0;
MV(esp,336)=x0;
M64(esp,352)=v_lo64(x0);
CP(0x82c200)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+256);
eax=(esp+100);
M32(esp,100)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x82c219)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,84),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c23b;}
L82c225:;
x1=v_q(M64(esp,72));
ecx=(esp+256);
g_x1=x1;CP(0x82c237)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+100),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L82c23b:;
edx=(esp+100);
ecx=(esp+256);
CP(0x82c24b)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,100);
edi=edi-eax;
eax=(esp+72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x82c25e)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,104);
edx=eax;
esp=esp+0x4u;
M32(esp,40)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L82c290;}
L82c26f:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
M32(esp,104)=edx;
CP(0x82c283)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,40)=ecx;
M32(esp,100)=ecx;
L82c290:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d460;}
L82c29c:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d460;}
L82c2a8:;
eax=M32(esi,8);
edx=(esi+24);
M32(esp,56)=eax;
eax=M8(esi,6);
M32(esp,96)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,52)=eax;
eax=M32(esp,56);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82c474;}
L82c2ce:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d43c;}
L82c2e0:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=eax;
eax=M32(esp,60);
M32(esp,36)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82c31c;}
L82c30f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,20)=eax;
goto L82c324;
L82c31c:;
M32(esp,20)=0xffffffffu;
L82c324:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82c33d;}
L82c330:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L82c340;
L82c33d:;
eax=eax|0xffffffffu;
L82c340:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
if(((i32)fa>=(i32)fb)){goto L82c396;}
L82c34b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L82c382;}
L82c353:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82c360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,52);
edx=eax;
esp=esp+0x10u;
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c41b;}
L82c375:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3d2;}
L82c37d:;
goto L82c41b;
L82c382:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82c38b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,20)=edx;
goto L82c3a9;
L82c396:;
edx=M32(esp,20);
ecx=M32(esp,16);
CP(0x82c3a3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,20)=eax;
L82c3a9:;
ecx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c3b9;}
L82c3b1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3d2;}
L82c3b9:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c3e7;}
L82c3c1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c3e7;}
L82c3c5:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,40);
if((ca<cb)){eax=M32(esp,56);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x82c3e0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L82c3e7:;
edx=M32(esp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82c401;}
L82c3ef:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x82c3fc)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L82c417;
L82c401:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,52);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x82c414)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L82c417:;
ecx=M32(esp,36);
L82c41b:;
edx=M32(esp,44);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,20);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,40);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82c46e;}
L82c451:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L82c460:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82c460;}
L82c46e:;
M32(esi,8)=ecx;
edx=(esi+24);
L82c474:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c488;}
L82c478:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L82c579;
L82c488:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L82c4a2;}
L82c495:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82c495;}
L82c4a2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,20)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d445;}
L82c4b9:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d43c;}
L82c4d4:;
eax=M32(esp,60);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,44)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,92)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82c50b;}
L82c4f3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82c50b;}
L82c4fe:;
ecx=M32(esp,16);
edx=eax;
CP(0x82c509)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L82c51b;
L82c50b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82c518)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L82c51b:;
ecx=M32(esp,44);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c52f;}
L82c527:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3d2;}
L82c52f:;
edx=M32(esp,92);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82c575;}
L82c551:;
edx=0;
esi=edi;
L82c555:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L82c555;}
L82c571:;
esi=M32(esp,48);
L82c575:;
ecx=M32(esp,20);
L82c579:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,40);
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82c777;}
L82c596:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,44)=eax;
M32(esp,20)=eax;

L82c5b0:;
ecx=M32(edx,0);
eax=eax+ecx;
M32(esp,92)=ecx;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82c609;}
L82c5bf:;
ecx=M32(esp,16);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+192);
M32(esp,204)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,196)=v_lo64(x0);
SG(edi);CP(0x82c5f1)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,96);
esp=esp+0x4u;
edx=M32(esp,20);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
edx=(esi+20);
MV(eax,0)=x0;
L82c609:;
eax=M32(esp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,56);
eax=eax+0x10u;
M32(esp,20)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82c5b0;}
L82c61d:;
{u32 a=M32(esp,40),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L82d433;}
L82c631:;
eax=M32(edx,0);
edi=M32(esp,44);
eax=eax+edx;
M32(esp,32)=eax;
edx=ecx;
eax=M32(esp,60);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,28)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,24)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82c669;}
L82c65c:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,20)=eax;
goto L82c671;
L82c669:;
M32(esp,20)=0xffffffffu;
L82c671:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82c684;}
L82c67b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L82c687;
L82c684:;
eax=eax|0xffffffffu;
L82c687:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=eax;
if(((i32)fa>=(i32)fb)){goto L82c6d4;}
L82c692:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L82c6c0;}
L82c69a:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82c6a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c74f;}
L82c6b3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3e0;}
L82c6bb:;
goto L82c74f;
L82c6c0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82c6c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,20)=ecx;
goto L82c6e7;
L82c6d4:;
edx=M32(esp,20);
ecx=M32(esp,16);
CP(0x82c6e1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,20)=eax;
L82c6e7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82c6f3;}
L82c6eb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3e0;}
L82c6f3:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c71f;}
L82c6fb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82c71f;}
L82c6ff:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,40);
if((ca<cb)){eax=M32(esp,56);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x82c718)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L82c71f:;
edx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82c739;}
L82c727:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x82c734)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L82c74f;
L82c739:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x82c74c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L82c74f:;
ecx=M32(esp,24);
eax=edi;
eax=eax-M32(esp,28);
edi=edi-M32(esp,28);
edx=M32(esp,20);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L82c777:;
ecx=M32(esp,96);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,96)=edx;
ecx=(edx-0x1u);
M32(esp,44)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82c801;}
L82c791:;
edi=M32(esp,52);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L82c7a0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82c7f1;}
L82c7a6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,160)=eax;
eax=M32(edi,8);
M32(esp,168)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,164)=ecx;
ecx=M32(esp,16);
M32(esp,172)=eax;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x82c7e3)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,48);
esp=esp+0x4u;
MV(eax,0)=x0;
L82c7f1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,44)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L82c7a0;}
L82c7fd:;
edx=M32(esp,96);
L82c801:;
ecx=M32(esp,52);
L82c805:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82c823;}
L82c80d:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x82c820)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L82c823:;
ecx=M32(esp,16);
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x82c833)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L82d319;
L82c83a:;
eax=M32(esp,76);
edx=(ecx-0x1u);
ecx=M32(esp,72);
M32(esp,64)=eax;
M32(esp,40)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82c971;}
L82c856:;
switch(edx){case 0:goto L82c954;case 1:goto L82c8c0;case 2:goto L82c85d;case 3:goto L82c971;case 4:goto L82c933;case 5:goto L82d179;case 6:goto L82d0e7;case 7:goto L82d075;case 8:goto L82d194;case 9:goto L82d15d;default:BADJMP(0x82c856,edx);}
L82c85d:;
M64(esp,124)=v_lo64(x1);
ecx=M32(esp,128);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,124);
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
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L82c9a9;
L82c8c0:;
esi=0;
edx=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=ecx;}
ecx=M32(esp,80);
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x4f9ffb7u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x466f45du;
edi=edi^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,48);
eax=eax*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L82c9a9;
L82c933:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L82c9a9;
L82c954:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,40);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L82c9ad;
L82c971:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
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
L82c9a9:;
eax=M32(esp,40);
L82c9ad:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82c9bf;}
L82c9b3:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d2d8;}
L82c9bf:;
ecx=esi;
CP(0x82c9c6)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d03f;}
L82c9d2:;
x0=(V){0,0,0,0};
M32(esp,472)=eax;
edx=(esp+368);
MV(esp,368)=x0;
ecx=esi;
MV(esp,384)=x0;
MV(esp,400)=x0;
MV(esp,416)=x0;
MV(esp,432)=x0;
MV(esp,448)=x0;
M64(esp,464)=v_lo64(x0);
CP(0x82ca23)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+368);
eax=(esp+104);
M32(esp,104)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x82ca3c)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,84),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ca5e;}
L82ca48:;
x1=v_q(M64(esp,72));
ecx=(esp+368);
g_x1=x1;CP(0x82ca5a)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+104),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L82ca5e:;
edx=(esp+104);
ecx=(esp+368);
CP(0x82ca6e)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,104);
edi=edi-eax;
eax=(esp+72);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,24)=edi;
CP(0x82ca85)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,108);
edx=eax;
esp=esp+0x4u;
M32(esp,36)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L82cabb;}
L82ca96:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,20)=edi;
eax=(esp+72);
M32(esp,104)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x82caae)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,36)=ecx;
M32(esp,104)=ecx;
L82cabb:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d4a8;}
L82cac7:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d4a8;}
L82cad3:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,64)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,56)=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82cca1;}
L82caf5:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d484;}
L82cb07:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=eax;
eax=M32(esp,60);
M32(esp,40)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,44)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82cb43;}
L82cb36:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L82cb4b;
L82cb43:;
M32(esp,24)=0xffffffffu;
L82cb4b:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82cb64;}
L82cb57:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L82cb67;
L82cb64:;
eax=eax|0xffffffffu;
L82cb67:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=eax;
if(((i32)fa>=(i32)fb)){goto L82cbbd;}
L82cb72:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L82cba9;}
L82cb7a:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82cb87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82cc42;}
L82cb9c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3ee;}
L82cba4:;
goto L82cc42;
L82cba9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82cbb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L82cbd0;
L82cbbd:;
edx=M32(esp,24);
ecx=M32(esp,16);
CP(0x82cbca)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L82cbd0:;
ecx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82cbe0;}
L82cbd8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3ee;}
L82cbe0:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82cc0e;}
L82cbe8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82cc0e;}
L82cbec:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,36);
if((ca<cb)){eax=M32(esp,56);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x82cc07)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L82cc0e:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82cc28;}
L82cc16:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x82cc23)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L82cc3e;
L82cc28:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,52);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x82cc3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L82cc3e:;
ecx=M32(esp,40);
L82cc42:;
edx=M32(esp,44);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,36);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82cc9e;}
L82cc78:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L82cc90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82cc90;}
L82cc9e:;
M32(esi,8)=ecx;
L82cca1:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82ccb9;}
L82cca9:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L82cdb6;
L82ccb9:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L82ccdd;}
L82ccc6:;

L82ccd0:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82ccd0;}
L82ccdd:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d48d;}
L82ccf4:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,20)=eax;
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d484;}
L82cd10:;
ecx=eax;
eax=M32(esp,60);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,96)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82cd47;}
L82cd2f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82cd47;}
L82cd3a:;
ecx=M32(esp,16);
edx=eax;
CP(0x82cd45)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L82cd57;
L82cd47:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82cd54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L82cd57:;
ecx=M32(esp,52);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82cd6b;}
L82cd63:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3ee;}
L82cd6b:;
edx=M32(esp,96);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,44);
edx=M32(esp,20);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82cdb2;}
L82cd8e:;
ecx=0;
esi=edx;
L82cd92:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L82cd92;}
L82cdae:;
esi=M32(esp,48);
L82cdb2:;
ecx=M32(esp,24);
L82cdb6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,36);
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82cfad;}
L82cdd3:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(esi+20);
edi=eax;
M32(esp,52)=ecx;
M32(esp,24)=ecx;
L82cde8:;
eax=M32(edx,0);
M32(esp,96)=eax;
eax=eax+edx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82ce43;}
L82cdf7:;
ecx=M32(esp,16);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+208);
M32(esp,220)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,212)=v_lo64(x0);
SG(edi);CP(0x82ce29)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,100);
esp=esp+0x4u;
edx=M32(esp,24);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
ecx=edx;
edx=(esi+20);
MV(eax,0)=x0;
L82ce43:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,24)=ecx;
{u32 a=edi,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82cde8;}
L82ce51:;
{u32 a=M32(esp,36),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
if((fa>fb)){goto L82d47b;}
L82ce65:;
eax=M32(edx,0);
edi=M32(esp,52);
eax=eax+edx;
edx=M32(esp,56);
M32(esp,20)=eax;
eax=M32(esp,60);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,32)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,44)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82ce9f;}
L82ce92:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L82cea7;
L82ce9f:;
M32(esp,24)=0xffffffffu;
L82cea7:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82ceba;}
L82ceb1:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L82cebd;
L82ceba:;
eax=eax|0xffffffffu;
L82cebd:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,52)=eax;
if(((i32)fa>=(i32)fb)){goto L82cf0a;}
L82cec8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L82cef6;}
L82ced0:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82ceda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82cf85;}
L82cee9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3fc;}
L82cef1:;
goto L82cf85;
L82cef6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82ceff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L82cf1d;
L82cf0a:;
edx=M32(esp,24);
ecx=M32(esp,16);
CP(0x82cf17)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L82cf1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82cf29;}
L82cf21:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d3fc;}
L82cf29:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82cf55;}
L82cf31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82cf55;}
L82cf35:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,36);
if((ca<cb)){eax=M32(esp,56);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x82cf4e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,44);
esp=esp+0xcu;
L82cf55:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82cf6f;}
L82cf5d:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x82cf6a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L82cf85;
L82cf6f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,52);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x82cf82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L82cf85:;
ecx=M32(esp,44);
eax=edi;
eax=eax-M32(esp,32);
edi=edi-M32(esp,32);
edx=M32(esp,24);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L82cfad:;
ecx=M32(esp,64);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,64)=edx;
ecx=(edx-0x1u);
M32(esp,52)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82d036;}
L82cfc7:;
edi=M32(esp,92);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L82cfd5:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d026;}
L82cfdb:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,176)=eax;
eax=M32(edi,8);
M32(esp,184)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,180)=ecx;
ecx=M32(esp,16);
M32(esp,188)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x82d018)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,56);
esp=esp+0x4u;
MV(eax,0)=x0;
L82d026:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,52)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L82cfd5;}
L82d032:;
edx=M32(esp,64);
L82d036:;
ecx=M32(esp,92);
goto L82c805;
L82d03f:;
eax=M32(edi,24);
ecx=M32(edi,16);
edx=M32(edi,20);
M32(esp,24)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,32)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,224)=ecx;
M32(esp,228)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82d1ba;}
L82d06e:;
switch(eax){case 0:goto L82d179;case 1:goto L82d0e7;case 2:goto L82d075;case 3:goto L82d194;case 4:goto L82d15d;default:BADJMP(0x82d06e,eax);}
L82d075:;
x0=v_q(M64(esp,224));
M64(esp,132)=v_lo64(x0);
ecx=M32(esp,136);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,132);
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
L82d0cb:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L82d1f2;
L82d0e7:;
M32(esp,68)=0x0u;
eax=edx;
M32(esp,68)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d109;}
L82d101:;
M32(esp,32)=0x0u;
L82d109:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,24);
if((fa!=fb)){ecx=edx;}
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(esp,24)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x127409fu;
eax=M32(esp,24);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
eax=M32(esp,32);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,32);
eax=eax*0x466f45du;
edx=edx^eax;
goto L82d0cb;
L82d15d:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,64)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,64);
goto L82d1e6;
L82d179:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,32);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L82d1f2;
L82d194:;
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
edx=edx^eax;
goto L82d0cb;
L82d1ba:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L82d1e6:;
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L82d1f2:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d288;}
L82d1fa:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d229;}
L82d20b:;

L82d210:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d210;}
L82d229:;
eax=M32(esp,20);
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
edx=M32(esp,20);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d277;}
L82d25d:;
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
L82d277:;
M32(edi,12)=0x0u;
ecx=M32(esp,76);
eax=M32(esp,72);
goto L82d2dc;
L82d288:;
ecx=M32(edi,28);
edx=M32(esp,20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d2b5;}
L82d296:;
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
L82d2b5:;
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
ecx=M32(esp,76);
eax=M32(esp,72);
goto L82d2dc;
L82d2d8:;
ecx=M32(esp,64);
L82d2dc:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,80);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,84);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,84),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82d31c;}
L82d2fd:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82d31c;}
L82d303:;
eax=M32(esp,72);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82d31c;}
L82d30d:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x82d319)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L82d319:;
esp=esp+0x4u;
L82d31c:;
edx=M32(esp,16);
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,108);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,52)=ecx;
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82d37f;}
L82d33f:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82d37f;}
L82d345:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82d37f;}
L82d34d:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x82d359)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L82d37b;
L82d35e:;
eax=M32(esp,108);
edx=ecx;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,64);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82d378)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L82d37b:;
edx=M32(esp,16);
L82d37f:;
esi=M32(esp,112);
{u32 t=(edx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
eax=M32(edx,12);
M32(esp,112)=esi;
{u32 a=esi,b=0x29640a8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82b7f0;}
L82d39d:;
eax=M32(eax-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
{u32 t=(edx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L82d3ae:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x82d3b7)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x82d3b7);
L82d3b7:;
M32(esp,64)=0x440cf76u;
eax=M32(esp,64);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d3d2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d3d2);
L82d3d2:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x82d3e0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82d3e0);
L82d3e0:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x82d3ee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82d3ee);
L82d3ee:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x82d3fc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82d3fc);
L82d3fc:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x82d40a)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82d40a);
L82d40a:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x82d418)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82d418);
L82d418:;
M32(esp,64)=0x4415236u;
eax=M32(esp,64);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d433)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d433);
L82d433:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x82d43c)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x82d43c);
L82d43c:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x82d445)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x82d445);
L82d445:;
M32(esp,64)=0x3e73abcu;
eax=M32(esp,64);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d460)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d460);
L82d460:;
M32(esp,64)=0x3f0297eu;
eax=M32(esp,64);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d47b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d47b);
L82d47b:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x82d484)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x82d484);
L82d484:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x82d48d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x82d48d);
L82d48d:;
M32(esp,64)=0x3e73abcu;
eax=M32(esp,64);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d4a8)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d4a8);
L82d4a8:;
M32(esp,64)=0x3f0297eu;
eax=M32(esp,64);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d4c3)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d4c3);
L82d4c3:;
M32(esp,64)=0x4404d0au;
eax=M32(esp,64);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d4de)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d4de);
L82d4de:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x82d4e7)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82d4e7);
L82d4e7:;
ecx=M32(esp,16);
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x82d4f7)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x82d4f7);
L82d4f7:;
M32(esp,64)=0x3bbd82cu;
eax=M32(esp,64);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82d512)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82d512);
}
u32 f_82d570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L82d570:;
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
esp-=4;M32(esp,0)=0x26f2af1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x88u);
M32(ebp-0x80u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3f2d6a8u,0);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x7cu,0)=0x0u;
edx=0x37703acu;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x88u,0)=0x82eca0u;
M32(ebp-0x78u,0)=0x82ed30u;
M32(ebp-0x84u,0)=0x82ed00u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82d617)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
ecx=esi;
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x82d62a)g_esp=esp;eax=f_1968c40(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82d649;}
L82d632:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L82d649:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x82d655)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x7u;
M32(ebp-0x28u,0)=eax;
edx=edi;

L82d660:;
ecx=M8(edx+0x37703abu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L82d660;}
L82d67c:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
M32(ebp-0x20u,0)=edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(ecx+eax*4,0);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d6d6;}
L82d699:;

L82d6a0:;
eax=M32(esi,16);
ecx=(esi+16);
eax=eax+ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d6cc;}
L82d6ad:;
eax=0x74636556u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d6cc;}
L82d6b7:;
eax=0x726fu;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d6cc;}
L82d6c2:;
eax=0x33u;
{u8 a=(u8)eax,b=M8(esi,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d701;}
L82d6cc:;
esi=M32(esi,8);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d6a0;}
L82d6d6:;
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4cu,0);
M32(ebp-0x38u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82d7c7;}
L82d6f5:;
CP(0x82d6fa)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L82d7e7;
L82d701:;
ecx=M32(ebp-0x20u,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L82d724;}
L82d71e:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
L82d724:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x58u,0)=esi;
M32(ebp-0x4cu,0)=0x5u;
eax=M32(eax,12);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=0x0u;
L82d741:;
edi=M32(ecx,12);
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82dd04;}
L82d74d:;
eax=M32(ebp-0x4cu,0);
edi=M32(ecx,0);
M32(ebp-0x24u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82dc43;}
L82d75e:;
x2=v_q(M64(ebp-0x58u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82d9c5;}
L82d76c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L82da91;}
L82d775:;
ecx=M32(ebp-0x24u,0);
edx=(esi+12);
eax=(edi+24);
esi=0x1u;
edi=M32(eax,0);
edi=edi+eax;
eax=M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
edx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;

L82d7a0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82d7b5;}
L82d7ac:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d99f;}
L82d7b5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d99a;}
L82d7c0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L82d7a0;
L82d7c7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x44u;
edx=(eax+312);
CP(0x82d7d8)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L82d7e7:;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82dea8;}
L82d7f2:;
ecx=M32(ebp-0x38u,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=edi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=0x7u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x37703acu,0);
M32(esi,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37703b0u,0));
M16(esi,24)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37703b2u,0));
M8(esi,26)=(u8)eax;
M8(esi,27)=0x0u;
edx=M32(edx,0);
edx=edx^M32(ebp-0x20u,0);
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L82d724;}
L82d883:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82d724;}
L82d88e:;
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82deb5;}
L82d89e:;
edi=(eax*4);
eax=M32(ebp-0x20u,0);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82d8d3;}
L82d8b9:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L82d8d3;}
L82d8c4:;
ecx=M32(ebp-0x1cu,0);
CP(0x82d8cc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=edx;
goto L82d8e8;
L82d8d3:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x82d8e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
edx=eax;
L82d8e8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d8f4;}
L82d8ec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82dea8;}
L82d8f4:;
eax=M32(ebp-0x38u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
edi=M32(eax,0);
edi=edi^eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82d924;}
L82d911:;
ecx=(eax*4);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x34u,0);
L82d924:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82d976;}
L82d92f:;

L82d930:;
eax=M32(edi,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d966;}
L82d93a:;

L82d940:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(ebp-0x24u,0);
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
edx=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(esi+ecx*4,0);
M32(edi,8)=eax;
M32(esi+ecx*4,0)=edi;
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d940;}
L82d963:;
ecx=M32(ebp-0x30u,0);
L82d966:;
edi=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
eax=M32(edi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82d930;}
L82d973:;
esi=M32(ebp-0x18u,0);
L82d976:;
edx=M32(edi,8);
ecx=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x82d987)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
M32(edi,0)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,8)=eax;
goto L82d724;
L82d99a:;
edi=0x29b20e0u;
L82d99f:;
edx=M32(ebp-0x24u,0);
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82dc4b;}
L82d9ae:;
eax=(edx+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
goto L82dc4b;
L82d9c5:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L82da91;}
L82d9df:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L82d9f4;}
L82d9e7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,20);
edi=edi+0x4u;
edi=edi+ecx;
goto L82d99f;
L82d9f4:;
esi=M32(edi,24);
eax=(esi+24);
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82d99a;}
L82da03:;
M64(ebp-0x40u,0)=v_lo64(x1);
esi=esi+0x18u;
edx=M32(ebp-0x3cu,0);
esi=esi+edi;
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x40u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L82da60:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82da7f;}
L82da6c:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L82d99f;}
L82da7f:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82d99a;}
L82da8a:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L82da60;
L82da91:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82dba0;}
L82da9e:;
switch(eax){case 0:goto L82db82;case 1:goto L82daeb;case 2:goto L82daa5;case 3:goto L82dba0;case 4:goto L82db5d;case 5:goto L82d99f;case 6:goto L82dc23;case 7:goto L82dc0e;case 8:goto L82dbfa;case 9:goto L82dc23;default:BADJMP(0x82da9e,eax);}
L82daa5:;
M64(ebp-0x48u,0)=v_lo64(x2);
edx=M32(ebp-0x44u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x48u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L82dbc1;
L82daeb:;
edi=M32(ebp-0x54u,0);
eax=0;
ecx=M32(ebp-0x50u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if((fa==fb)){edx=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x24u,0);
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ecx,24);
eax=eax*0x127409fu;
esi=esi^eax;
eax=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi+eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L82dbdd;
L82db5d:;
ecx=M32(ebp-0x24u,0);
eax=(edi+24);
edi=M32(eax,0);
edx=(esi+12);
edi=edi+eax;
esi=0x1u;
eax=M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
goto L82dbdd;
L82db82:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
goto L82dbe0;
L82dba0:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L82dbc1:;
edx=M32(edi,24);
eax=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(eax-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
L82dbdd:;
esi=M32(ebp-0x18u,0);
L82dbe0:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82dc32;}
L82dbee:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L82dc23;}
L82dbf3:;
switch(eax){case 0:goto L82d99f;case 1:goto L82dc23;case 2:goto L82dc0e;case 3:goto L82dbfa;case 4:goto L82dc23;default:BADJMP(0x82dbf3,eax);}
L82dbfa:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L82d99f;}
L82dc0c:;
goto L82dc32;
L82dc0e:;
edx=(ebp-0x58u);
CP(0x82dc16)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(ebp-0x58u,0);
x2=v_q(M64(ebp-0x58u,0));
eax=(u8)eax;
goto L82dc2a;
L82dc23:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L82dc2a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82d99f;}
L82dc32:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82dc43;}
L82dc3c:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L82dbe0;
L82dc43:;
edx=M32(ebp-0x24u,0);
edi=0x29b20e0u;
L82dc4b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82dde4;}
L82dc55:;
ecx=M32(edx,16);
edx=edx+0x10u;
eax=(ecx+edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82dde4;}
L82dc66:;
{u8 a=M8(ecx+edx,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L82dde4;}
L82dc71:;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1400);
eax=eax+0x578u;
ecx=ecx^eax;
M32(ebp-0x34u,0)=ecx;
ecx=edx;
CP(0x82dc8f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x2cu,0)=eax;
ecx=(eax+24);
CP(0x82dc9a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x82dca7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L82dcc0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82dcd4;}
L82dccc:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82dce7;}
L82dcd4:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82dce2;}
L82dcdb:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L82dcc0;
L82dce2:;
ecx=0x29b20e0u;
L82dce7:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82dddd;}
L82dcf1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82dde4;}
L82dcf9:;
esi=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=esi;
goto L82ddbf;
L82dd04:;
eax=edi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82dd28;}
L82dd0b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82dd21;}
L82dd10:;
ecx=M32(ebp-0x20u,0);
CP(0x82dd18)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edi=M32(eax+edi*4,1496);
goto L82dd3d;
L82dd21:;
ecx=M32(ecx,0);
ecx=ecx+0x8u;
goto L82dd2d;
L82dd28:;
ecx=M32(ecx,0);
ecx=ecx+0x10u;
L82dd2d:;
CP(0x82dd32)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x58u,0);
edi=eax;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=esi;
L82dd3d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ddb0;}
L82dd41:;
CP(0x82dd46)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x82dd51)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x34u,0)=eax;
CP(0x82dd5c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x82dd69)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;

L82dd80:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82dd94;}
L82dd8c:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82dda2;}
L82dd94:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ddaa;}
L82dd9b:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L82dd80;
L82dda2:;
esi=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=esi;
goto L82ddb5;
L82ddaa:;
esi=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=esi;
L82ddb0:;
ecx=0x29b20e0u;
L82ddb5:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82df29;}
L82ddbf:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82ddf2;}
L82ddc5:;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82debd;}
L82ddd8:;
goto L82d741;
L82dddd:;
eax=M32(ebp-0x2cu,0);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L82dde4:;
x0=MV(edi,0);
edx=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
MV(edx,0)=x0;
goto L82de0b;
L82ddf2:;
edi=M32(ebp-0x1cu,0);
eax=(ebp-0x58u);
edx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82de08)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L82de0b:;
esi=M32(edi,12);
edx=0;
esi=esi+0x10u;
M32(edi,12)=esi;
{u32 a=M32(esi-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82de1e;}
L82de1b:;
edx=M32(esi-0x10u,0);
L82de1e:;
ecx=M32(esi-0x14u,0);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82de46;}
L82de28:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L82de3e;}
L82de2d:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax^esi;
M32(eax+ecx*4,1496)=edx;
goto L82de7c;
L82de3e:;
ecx=M32(esi-0x20u,0);
ecx=ecx+0x8u;
goto L82de56;
L82de46:;
ecx=M32(esi-0x20u,0);
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ded5;}
L82de53:;
ecx=ecx+0x10u;
L82de56:;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82de7c;}
L82de60:;
eax=M32(esi-0x20u,0);
{u8 a=M8(eax,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82de7c;}
L82de69:;
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L82de7c;}
L82de6f:;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=edi;
CP(0x82de79)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L82de7c:;
eax=M32(g_fs,44);
{u32 t=(edi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,0);
eax=M32(0x42a5b48u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82dedc;}
L82de95:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L82dea8:;
ecx=M32(ebp-0x1cu,0);
edx=0x4u;
CP(0x82deb5)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x82deb5);
L82deb5:;
ecx=M32(ebp-0x1cu,0);
SG(ebx);SG(edi);CP(0x82debd)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x82debd);
L82debd:;
M32(ebp-0x38u,0)=0x3b01a90u;
eax=M32(ebp-0x38u,0);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x82ded5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x82ded5);
L82ded5:;
ecx=edi;
SG(ebx);SG(edi);CP(0x82dedc)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82dedc);
L82dedc:;
esp-=4;M32(esp,0)=0x42a5b48u;
CP(0x82dee6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b48u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82de95;}
L82def2:;
edx=0x3cf7240u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x2964008u;
CP(0x82df08)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x3cf7258u;
ecx=0x29640a8u;
CP(0x82df17)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b48u;
CP(0x82df21)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82de95;
L82df29:;
edx=M32(ebp-0x28u,0);
eax=(ebp-0x58u);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x82df38)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x82df38);
}
u32 f_82df60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L82df60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
edx=M32(ebp,8);
ecx=edi;
CP(0x82df74)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82df8f;}
L82df78:;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(eax,4);
eax=M32(eax,8);
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=ecx;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L82df8f:;
edx=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x37703acu;
CP(0x82df9e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82df9e);
}
u32 f_82dfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L82dfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
CP(0x82dfab)g_esp=esp;eax=f_1968b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82dfe8;}
L82dfaf:;
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x4u,0)=x0[0];
SG(ebx);CP(0x82dfd1)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x4u;
CP(0x82dfe2)g_esp=esp;eax=f_84f570(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x7=x7;return eax;
L82dfe8:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_82dff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L82dff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x3u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,12);
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82e09f;}
L82e019:;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp,8)=eax;
edi=0x1u;

L82e030:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82e046;}
L82e034:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82e063;
L82e046:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82e058;}
L82e04e:;
ecx=M32(esi,12);
ecx=ecx+0x10u;
ecx=ecx+ebx;
goto L82e063;
L82e058:;
edx=edi;
ecx=esi;
CP(0x82e061)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L82e063:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82e07c;}
L82e069:;
edx=(ebp-0x24u);
SG(ebx);CP(0x82e071)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82e07c;}
L82e077:;
x0=(V){0,0,0,0};
goto L82e080;
L82e07c:;
x0=v_q(M64(ecx,0));
L82e080:;
eax=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_cvtpd2ps(x0,x0);
ebx=ebx+0x10u;
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto L82e030;}
L82e09b:;
ecx=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
L82e09f:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82e0be;}
L82e0a4:;
edx=(ecx*4);
eax=0;
ecx=0xcu;
edi=(ebp-0x14u);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L82e0be:;
eax=M32(esi,12);
x0=v_d(M32(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(eax,8)=x0[0];
M32(eax,12)=0x2u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_82e100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82e100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
esi=0x29b20e0u;
ebx=M32(ecx,12);
eax=esi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e1ad;}
L82e12c:;
x5=v_d(M32(edx,0));
eax=(edi+16);
x6=v_d(M32(edx,4));
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x7=v_d(M32(edx,8));
if((ca<cb)){esi=eax;}
eax=0;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e1bc;}
L82e14f:;
x4=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
x0=x4;
x3=v_d(M32(eax,0));
x2=x1;
x0=S_mulss(x0,x7);
eax=0x1u;
edi=M32(esp,0);esp+=4;
x2=S_mulss(x2,x6);
M32(ebx,12)=0x2u;
x1=S_mulss(x1,x5);
esi=M32(esp,0);esp+=4;
x2=S_subss(x2,x0);
x4=S_mulss(x4,x5);
x0=x3;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x7);
x4=S_subss(x4,x3);
M32(ebx,0)=x2[0];
x0=S_subss(x0,x1);
M32(ebx,8)=x4[0];
M32(ebx,4)=x0[0];
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e1ad:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
CP(0x82e1bc)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e1bc);
L82e1bc:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
CP(0x82e1cb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e1cb);
}
u32 f_82e1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82e1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
ebx=0x29b20e0u;
esi=M32(ecx,12);
eax=ebx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e253;}
L82e1fc:;
x1=v_d(M32(edx,0));
eax=(edi+16);
x0=v_d(M32(edx,4));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=v_d(M32(edx,8));
if((ca<cb)){ebx=eax;}
eax=0;
{u32 a=M32(ebx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e262;}
L82e21f:;
x0=S_mulss(x0,v_d(M32(eax,4)));
edi=M32(esp,0);esp+=4;
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=0x1u;
M32(esi,12)=0x3u;
x0=S_addss(x0,x1);
x0=S_addss(x0,x2);
x0=S_cvtps2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e253:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
CP(0x82e262)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e262);
L82e262:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
CP(0x82e271)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e271);
}
u32 f_82e280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82e280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0x29b20e0u;
eax=M32(edi,12);
edx=eax;
ecx=M32(edi,28);
edx=edx-ecx;
M32(ebp-0x4u,0)=eax;
eax=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
edi=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
eax=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e38d;}
L82e2be:;
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ecx+16);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
M32(ebp-0x14u,0)=x0[0];
if((ca<cb)){ecx=eax;}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e39e;}
L82e2f7:;
x0=v_d(M32(eax,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x8u,0)=x0[0];
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82e35c;}
L82e319:;
eax=M32(edi,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82e34b;}
L82e32b:;
edx=(ebp-0x2cu);
ecx=esi;
SG(ebx);CP(0x82e335)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82e34b;}
L82e33b:;
x0=(V){0,0,0,0};
x2=S_cvtpd2ps(x2,x0);
x2=S_andps(x2,MV(0x399a940u,0));
goto L82e364;
L82e34b:;
x0=v_q(M64(esi,0));
x2=S_cvtpd2ps(x2,x0);
x2=S_andps(x2,MV(0x399a940u,0));
goto L82e364;
L82e35c:;
x2=v_d(M32(0x398f77cu,0));
L82e364:;
edx=(ebp-0x10u);
ecx=(ebp-0x1cu);
g_x2=x2;CP(0x82e36f)g_esp=esp;eax=f_de5820(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
eax=(u8)eax;
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e38d:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=edi;
CP(0x82e39e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e39e);
L82e39e:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
ecx=edi;
CP(0x82e3af)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e3af);
}
u32 f_82e3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L82e3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,28);
ebx=M32(esi,12);
ebx=ebx-edx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=ebx;
if((ca<cb)){eax=edx;}
ecx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e4e1;}
L82e3e6:;
x3=v_d(M32(ecx,0));
edi=0x2u;
x4=v_d(M32(ecx,4));
x5=v_d(M32(ecx,8));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x5[0];
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82e4b9;}
L82e410:;
ebx=(edi+30);
L82e413:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82e42c;}
L82e417:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82e446;
L82e42c:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82e43b;}
L82e434:;
ecx=M32(esi,12);
ecx=ecx+ebx;
goto L82e446;
L82e43b:;
edx=edi;
ecx=esi;
CP(0x82e444)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L82e446:;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82e4f2;}
L82e450:;
x0=v_d(M32(ecx,4));
eax=(ebp-0x8u);
x2=v_d(M32(ecx,0));
x1=v_d(M32(ecx,8));
ecx=(ebp-0x14u);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x1[0];
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
ecx=(ebp-0x10u);
x4=v_d(M32(eax,0));
eax=(ebp-0x4u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x18u);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0xcu);
if((!(da>db))){eax=ecx;}
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
x3=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x5[0];
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82e413;}
L82e4b9:;
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(eax,0)=x3[0];
M32(eax,4)=x4[0];
M32(eax,8)=x5[0];
M32(eax,12)=0x2u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e4e1:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82e4f2)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e4f2);
L82e4f2:;
esp-=4;M32(esp,0)=0x37703acu;
edx=edi;
ecx=esi;
CP(0x82e500)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e500);
}
u32 f_82e510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L82e510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,28);
ebx=M32(esi,12);
ebx=ebx-edx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=ebx;
if((ca<cb)){eax=edx;}
ecx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e641;}
L82e546:;
x3=v_d(M32(ecx,0));
edi=0x2u;
x4=v_d(M32(ecx,4));
x5=v_d(M32(ecx,8));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x5[0];
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82e619;}
L82e570:;
ebx=(edi+30);
L82e573:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82e58c;}
L82e577:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+0xfffffff0u;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82e5a6;
L82e58c:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82e59b;}
L82e594:;
ecx=M32(esi,12);
ecx=ecx+ebx;
goto L82e5a6;
L82e59b:;
edx=edi;
ecx=esi;
CP(0x82e5a4)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L82e5a6:;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82e652;}
L82e5b0:;
x0=v_d(M32(ecx,4));
eax=(ebp-0x8u);
x2=v_d(M32(ecx,0));
x1=v_d(M32(ecx,8));
ecx=(ebp-0x14u);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x1[0];
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
ecx=(ebp-0x10u);
x4=v_d(M32(eax,0));
eax=(ebp-0x4u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x18u);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0xcu);
if((!(da>db))){eax=ecx;}
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x10u;
x3=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x4u,0)=x5[0];
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82e573;}
L82e619:;
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(eax,0)=x3[0];
M32(eax,4)=x4[0];
M32(eax,8)=x5[0];
M32(eax,12)=0x2u;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e641:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82e652)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e652);
L82e652:;
esp-=4;M32(esp,0)=0x37703acu;
edx=edi;
ecx=esi;
CP(0x82e660)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e660);
}
u32 f_82e670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82e670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x29b20e0u;
eax=edi;
edx=M32(esi,28);
ebx=M32(esi,12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
ecx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e798;}
L82e6a2:;
x4=v_d(M32(ecx,0));
eax=(edx+16);
x5=v_d(M32(ecx,4));
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x6=v_d(M32(ecx,8));
ecx=edi;
if((ca<cb)){ecx=eax;}
M32(esp,28)=x4[0];
eax=0;
M32(esp,32)=x5[0];
M32(esp,36)=x6[0];
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e7b7;}
L82e6dd:;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
eax=(edx+32);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=x1[0];
M32(esp,20)=x2[0];
if((ca<cb)){edi=eax;}
M32(esp,24)=x3[0];
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82e744;}
L82e70b:;
edx=(esp+40);
ecx=edi;
SG(ebx);CP(0x82e716)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e7a9;}
L82e720:;
x1=v_d(M32(esp,16));
x2=v_d(M32(esp,20));
x3=v_d(M32(esp,24));
x4=v_d(M32(esp,28));
x5=v_d(M32(esp,32));
x6=v_d(M32(esp,36));
L82e744:;
x0=v_q(M64(edi,0));
x1=S_subss(x1,x4);
eax=M32(esi,12);
x2=S_subss(x2,x5);
x0=S_cvtpd2ps(x0,x0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=0x2u;
x3=S_subss(x3,x6);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=S_addss(x1,x4);
x2=S_addss(x2,x5);
x3=S_addss(x3,x6);
M32(eax,0)=x1[0];
M32(eax,4)=x2[0];
M32(eax,8)=x3[0];
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e798:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82e7a9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e7a9);
L82e7a9:;
esp-=4;M32(esp,0)=0x3u;
edx=0x3u;
ecx=esi;
CP(0x82e7b7)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x82e7b7);
L82e7b7:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
ecx=esi;
CP(0x82e7c8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e7c8);
}
u32 f_82e7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82e7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,12);
{u32 a=M32(esi,28),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
edi=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e85f;}
L82e7f5:;
x1=v_d(M32(edi,0));
x0=v_d(M32(edi,4));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x82e81c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=0x1u;
x2=S_divss(x2,x0);
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(edi,0)));
x0=S_mulss(x0,v_d(M32(edi,4)));
x2=S_mulss(x2,v_d(M32(edi,8)));
M32(ebx,12)=0x2u;
M32(ebx,0)=x1[0];
M32(ebx,4)=x0[0];
M32(ebx,8)=x2[0];
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e85f:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82e870)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e870);
}
u32 f_82e880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82e880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82e8ec;}
L82e8a7:;
x2=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x82e8ce)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtss2sd(x0,x0);
M32(edi,12)=0x3u;
eax=0x1u;
M64(edi,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82e8ec:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82e8fd)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82e8fd);
}
u32 f_82e900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L82e900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
edx=0x3u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
eax=edi;
ecx=M32(esi,28);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L82eb34;}
L82e92e:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x29b20e0u;
if((ca<cb)){eax=ecx;}
ecx=0;
{u32 a=M32(eax,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
M32(esp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82eb61;}
L82e94d:;
eax=M32(esi,28);
x7=v_d(M32(ecx,0));
eax=eax+0x10u;
x0=v_d(M32(ecx,4));
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=v_d(M32(ecx,8));
ecx=0x29b20e0u;
if((ca<cb)){ecx=eax;}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82eb50;}
L82e97c:;
x5=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x6=v_d(M32(eax,8));
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ea1a;}
L82e993:;
eax=M32(esp,12);
x3=x6;
x3=S_mulss(x3,x0);
x2=x5;
x0=x4;
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x1=x4;
x4=S_mulss(x4,v_d(M32(eax,4)));
x3=S_subss(x3,x0);
x1=S_mulss(x1,x7);
x0=x6;
x6=S_mulss(x6,v_d(M32(eax,8)));
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x3);
x2=S_subss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
x5=S_mulss(x5,x7);
x2=S_mulss(x2,x2);
x1=S_subss(x1,x0);
x4=S_addss(x4,x5);
x2=S_addss(x2,x3);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x6);
x2=S_addss(x2,x1);
M32(esp,12)=x4[0];
x0=x2;
g_x0=x0;CP(0x82ea06)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0x82ea11)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x0=S_cvtss2sd(x0,x0);
goto L82eb1a;
L82ea1a:;
eax=M32(esi,28);
ecx=0x29b20e0u;
eax=eax+0x20u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82eb3f;}
L82ea3f:;
eax=M32(esp,12);
x3=x6;
x3=S_mulss(x3,x0);
x2=x5;
x0=x4;
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x1=x4;
x4=S_mulss(x4,v_d(M32(eax,4)));
x3=S_subss(x3,x0);
x1=S_mulss(x1,x7);
x0=x6;
x6=S_mulss(x6,v_d(M32(eax,8)));
x0=S_mulss(x0,x7);
M32(esp,24)=x3[0];
x2=S_subss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
x5=S_mulss(x5,x7);
x1=S_subss(x1,x0);
M32(esp,16)=x2[0];
x0=x2;
x0=S_mulss(x0,x2);
x4=S_addss(x4,x5);
x2=x3;
x2=S_mulss(x2,x3);
x4=S_addss(x4,x6);
M32(esp,28)=x1[0];
x0=S_addss(x0,x2);
x2=x1;
x2=S_mulss(x2,x1);
M32(esp,12)=x4[0];
x0=S_addss(x0,x2);
g_x0=x0;CP(0x82eaca)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0x82ead5)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(esp,20);
x3=x0;
x1=v_d(M32(esp,24));
x0=(V){0,0,0,0};
x2=v_d(M32(esp,16));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,4)));
x2=S_addss(x2,x1);
x1=v_d(M32(esp,28));
x1=S_mulss(x1,v_d(M32(eax,8)));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L82eb13;}
L82eb0c:;
x3=S_xorps(x3,MV(0x399a9d0u,0));
L82eb13:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
L82eb1a:;
M64(edi,0)=v_lo64(x0);
eax=0x1u;
M32(edi,12)=0x3u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82eb34:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37756ecu;
SG(ebx);SG(edi);CP(0x82eb3f)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82eb3f);
L82eb3f:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x3u;
ecx=esi;
CP(0x82eb50)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82eb50);
L82eb50:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x2u;
ecx=esi;
CP(0x82eb61)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82eb61);
L82eb61:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82eb72)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82eb72);
}
u32 f_82eb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82eb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ebc7;}
L82eba7:;
x0=v_d(M32(eax,0));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(edx,12)=0x3u;
M64(edx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ebc7:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82ebd8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ebd8);
}
u32 f_82ebe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82ebe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ec28;}
L82ec07:;
x0=v_d(M32(eax,4));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(edx,12)=0x3u;
M64(edx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ec28:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82ec39)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ec39);
}
u32 f_82ec40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82ec40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
edx=M32(esi,12);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
eax=0;
{u32 a=M32(ecx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ec88;}
L82ec67:;
x0=v_d(M32(eax,8));
eax=0x1u;
x0=S_cvtps2pd(x0,x0);
M32(edx,12)=0x3u;
M64(edx,0)=v_lo64(x0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ec88:;
esp-=4;M32(esp,0)=0x37703acu;
edx=0x1u;
ecx=esi;
CP(0x82ec99)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ec99);
}
u32 f_82eca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L82eca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x82ecbc)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ece2;}
L82ecc3:;
eax=(ebp-0x4u);
ecx=0x3cf7258u;
esp-=4;M32(esp,0)=eax;
CP(0x82ecd1)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82ece2;}
L82ecd5:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x82ecda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ece2:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(edi);CP(0x82ecea)g_esp=esp;eax=f_8296a0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_82ed00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L82ed00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
edx=0x2u;
esp-=4;M32(esp,0)=0x0u;
CP(0x82ed13)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771988u;
SG(ebx);SG(edi);CP(0x82ed21)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82ed21);
}
u32 f_82ed30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L82ed30;
L829430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8294b4;}
L829444:;
eax=M16(esi,4);
edx=0xffff8000u;
ecx=eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L829487;}
L829454:;
eax=M32(edi,20);
ecx=(edi+20);
eax=eax^ecx;
edx=M32(eax,1632);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82947d;}
L829466:;
ecx=M32(esi,16);
eax=(esi+16);
ecx=ecx+eax;
eax=(esi+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x829475)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
eax=(u16)eax;
goto L829480;
L82947d:;
eax=eax|0xffffffffu;
L829480:;
M16(esi,4)=(u16)eax;
ecx=(u16)eax;
L829487:;
eax=(u32)(i32)(i16)(u16)ecx;
M32(esp,12)=eax;
{u32 b=0x14u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8294b4;}
L829493:;
eax=(esp+12);
ecx=0x3cf7240u;
esp-=4;M32(esp,0)=eax;
CP(0x8294a2)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8294c3;}
L8294a6:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x8294ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8294b4:;
esp-=4;M32(esp,0)=0x37703acu;
esp-=4;M32(esp,0)=0x3775290u;
SG(ebx);SG(edi);CP(0x8294c3)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8294c3);
L8294c3:;
esp-=4;M32(esp,0)=0x37703acu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3775270u;
SG(ebx);SG(edi);CP(0x8294d3)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8294d3);
L82ed30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
goto L829430;
}
u32 f_82ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L82ed40:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963fc8u;
edx=0x37756dcu;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82ed52)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_82ed70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L82ed70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2b11u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x797970u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
edx=0x37756dcu;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x845c90u;
M32(ebp-0x30u,0)=0x7979e0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x28u,0)=0x82ee60u;
M32(ebp-0x24u,0)=0x82ef30u;
M32(ebp-0x20u,0)=0x82f000u;
M32(ebp-0x1cu,0)=0x82f170u;
M32(ebp-0x18u,0)=0x82f3e0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82edf3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5b58u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82ee19;}
L82ee0b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L82ee19:;
esp-=4;M32(esp,0)=0x42a5b58u;
CP(0x82ee23)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b58u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ee0b;}
L82ee2f:;
edx=0x3d1cbd8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3777368u;
CP(0x82ee45)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b58u;
CP(0x82ee4f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82ee0b;
}
u32 f_82ee60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82ee60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x42a5050u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ef0f;}
L82ee8c:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ef0f;}
L82ee96:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=edi;
if(((i32)fr==0)){goto L82ef0f;}
L82ee9e:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ef1e;}
L82eead:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82ef1e;}
L82eeb7:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82ef1e;}
L82eebc:;
eax=M16(edx,0);
ebx=M16(edi,0);
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=eax;
eax=M16(edx,2);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edi,2));
edi=(u16)eax;
eax=M16(edx,4);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x6u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,4));
edx=0x37756dcu;
esi=(u16)eax;
CP(0x82eef0)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
ecx=ecx+ebx;
M16(eax,0)=(u16)ecx;
M16(eax,2)=(u16)edi;
edi=M32(esp,0);esp+=4;
M16(eax,4)=(u16)esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82ef0f:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
CP(0x82ef1e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ef1e);
L82ef1e:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x2u;
CP(0x82ef2d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82ef2d);
}
u32 f_82ef30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82ef30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
edx=0x29b20e0u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x42a5050u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82efdf;}
L82ef5c:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82efdf;}
L82ef66:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp,8)=edi;
if(((i32)fr==0)){goto L82efdf;}
L82ef6e:;
eax=(esi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82efee;}
L82ef7d:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82efee;}
L82ef87:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82efee;}
L82ef8c:;
eax=M16(edi,0);
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
ebx=M16(edx,0);
M32(ebp-0x4u,0)=eax;
eax=M16(edi,2);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,2));
edi=(u16)eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x6u;
eax=M16(eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,4));
edx=0x37756dcu;
esi=(u16)eax;
CP(0x82efc0)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
ecx=ecx-ebx;
M16(eax,0)=(u16)ecx;
M16(eax,2)=(u16)edi;
edi=M32(esp,0);esp+=4;
M16(eax,4)=(u16)esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82efdf:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
CP(0x82efee)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82efee);
L82efee:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x2u;
CP(0x82effd)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82effd);
}
u32 f_82f000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(0x42a5050u,0);
esp=esp-0x28u;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,28);
edi=M32(ebx,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f0cc;}
L82f02e:;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f0cc;}
L82f03f:;
eax=M32(ebp-0x8u,0);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f0cc;}
L82f04b:;
ebx=M32(eax,0);
esi=esi+0x10u;
eax=(eax&0xffff0000u)|(u16)(M16(eax,4));
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M16(ebp-0xcu,0)=(u16)eax;
eax=ecx;
if((ca<cb)){eax=esi;}
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f0a0;}
L82f06b:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f0a0;}
L82f075:;
eax=(ebx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82f0a0;}
L82f07c:;
ebx=M32(eax,0);
edx=ebx;
eax=(eax&0xffff0000u)|(u16)(M16(eax,4));
M16(ebp-0x18u,0)=(u16)eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
eax=M32(ebp-0xcu,0);
eax=eax*M32(ebp-0x18u,0);
edi=(u16)edx;
goto L82f11f;
L82f0a0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=esi;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82f0c2;}
L82f0ab:;
edx=(ebp-0x24u);
SG(ebx);CP(0x82f0b3)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82f0c2;}
L82f0b9:;
x0=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
goto L82f109;
L82f0c2:;
x0=v_q(M64(ecx,0));
x0=S_cvtpd2ps(x0,x0);
goto L82f109;
L82f0cc:;
eax=(esi+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f155;}
L82f0da:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f155;}
L82f0e4:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f155;}
L82f0e9:;
eax=M32(ecx,0);
edx=0x1u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M16(ebp-0xcu,0)=(u16)eax;
SG(ebx);CP(0x82f106)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
L82f109:;
eax=S_tt(v_f(x0));
ebx=(u16)eax;
eax=ebx;
eax=eax*M32(ebp-0xeu,0);
edi=(u16)eax;
eax=ebx;
eax=eax*M32(ebp-0xcu,0);
L82f11f:;
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
edx=0x37756dcu;
esp-=4;M32(esp,0)=0x6u;
esi=(u16)eax;
CP(0x82f137)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ebx=ebx*M32(ebp-0x8u,0);
M16(eax,0)=(u16)ebx;
M16(eax,2)=(u16)edi;
edi=M32(esp,0);esp+=4;
M16(eax,4)=(u16)esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f155:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x2u;
ecx=ebx;
CP(0x82f166)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f166);
}
u32 f_82f170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a5050u,0);
edx=M32(ebx,28);
esi=M32(ebx,12);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f304;}
L82f1a1:;
eax=M32(eax,0);
M32(esp,12)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f304;}
L82f1b3:;
eax=M32(esp,12);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f304;}
L82f1c0:;
ebx=M32(eax,0);
edx=edx+0x10u;
eax=(eax&0xffff0000u)|(u16)(M16(eax,4));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M16(esp,12)=(u16)eax;
eax=ecx;
if((ca<cb)){eax=edx;}
M32(esp,24)=ebx;
M32(esp,40)=ebx;
ebx=M32(ebp,8);
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f25c;}
L82f1e6:;
eax=M32(eax,0);
M32(esp,16)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f25c;}
L82f1f4:;
eax=M32(esp,16);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f25c;}
L82f1fd:;
esi=M32(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
edi=(edi&0xffff0000u)|(u16)(M16(eax,4));
M32(esp,16)=esi;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82f3d1;}
L82f213:;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82f3d1;}
L82f21f:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82f3d1;}
L82f228:;
eax=(u32)(i32)(i16)M16(esp,40);
edx=(u32)((i32)eax>>31);
ecx=(u32)(i32)(i16)(u16)ecx;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82f231);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=(u32)(i32)(i16)(u16)esi;
M16(esp,40)=(u16)eax;
eax=M32(esp,24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82f244);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=(u32)(i32)(i16)(u16)edi;
M16(esp,42)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esp,12));
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82f255);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L82f3a4;
L82f25c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82f27b;}
L82f267:;
edx=(esp+24);
SG(ebx);CP(0x82f270)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82f27b;}
L82f276:;
x0=(V){0,0,0,0};
goto L82f27f;
L82f27b:;
x0=v_q(M64(ecx,0));
L82f27f:;
eax=(u32)(i32)(i16)M16(esp,42);
edx=0x37756dcu;
M64(esp,24)=v_lo64(x0);
ecx=ebx;
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
x0=S_divss(x0,x1);
esp-=4;M32(esp,0)=0x6u;
eax=S_tt(v_f(x0));
edi=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esp,20));
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
eax=S_tt(v_f(x0));
esi=(u16)eax;
CP(0x82f2cc)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(u32)(i32)(i16)M16(esp,48);
esp=esp+0x8u;
x2=v_q(M64(esp,24));
x1=S_cvtpd2ps(x1,x2);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
ecx=S_tt(v_f(x0));
M16(eax,0)=(u16)ecx;
M16(eax,2)=(u16)edi;
M16(eax,4)=(u16)esi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f304:;
eax=(edx+16);
edi=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=M32(edi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f3c0;}
L82f318:;
edi=M32(edi,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5050u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f3c0;}
L82f32a:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f3c0;}
L82f333:;
eax=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,40)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,4));
if((ca<cb)){ecx=edx;}
M16(esp,12)=(u16)eax;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82f360;}
L82f34d:;
edx=(esp+24);
SG(ebx);CP(0x82f356)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82f360;}
L82f35c:;
esi=0;
goto L82f364;
L82f360:;
esi=S_tt(MD(ecx,0));
L82f364:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,40));
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82f3d1;}
L82f36e:;
edi=(edi&0xffff0000u)|(u16)(M16(esp,42));
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82f3d1;}
L82f378:;
{u16 a=M16(esp,12),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82f3d1;}
L82f380:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82f386);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)edi;
M16(esp,40)=(u16)eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82f393);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)M16(esp,12);
M16(esp,42)=(u16)eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82f3a2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L82f3a4:;
edx=(esp+40);
M16(esp,44)=(u16)eax;
ecx=ebx;
CP(0x82f3b4)g_esp=esp;eax=f_828ff0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f3c0:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x2u;
ecx=ebx;
CP(0x82f3d1)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f3d1);
L82f3d1:;
esp-=4;M32(esp,0)=0x37756c0u;
SG(ebx);SG(edi);CP(0x82f3db)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82f3db);
}
u32 f_82f3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(0x42a5050u,0);
esp=esp-0x8u;
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f45d;}
L82f406:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f45d;}
L82f410:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f45d;}
L82f415:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
ebx=M32(ecx,0);
ecx=M32(ebp,8);
M16(ebp-0x4u,0)=(u16)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(u16)eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=0x37756dcu;
esp-=4;M32(esp,0)=0x6u;
esi=(u16)eax;
CP(0x82f441)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M16(eax,0)=(u16)ebx;
M16(eax,2)=(u16)edi;
edi=M32(esp,0);esp+=4;
M16(eax,4)=(u16)esi;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f45d:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
ecx=ebx;
CP(0x82f46e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f46e);
}
u32 f_82f470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L82f470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
eax=eax-M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82f518;}
L82f49a:;
eax=(esp+28);
M32(esp,20)=ecx;
edi=0;
M32(esp,16)=eax;
esi=0x1u;

L82f4b0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L82f4c6;}
L82f4b4:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
eax=eax+edi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L82f4e3;
L82f4c6:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L82f4d8;}
L82f4ce:;
ecx=M32(ebx,12);
ecx=ecx+0x10u;
ecx=ecx+edi;
goto L82f4e3;
L82f4d8:;
edx=esi;
ecx=ebx;
CP(0x82f4e1)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L82f4e3:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82f4f8;}
L82f4e9:;
edx=(esp+40);
SG(ebx);CP(0x82f4f2)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82f4fc;}
L82f4f8:;
eax=S_tt(MD(ecx,0));
L82f4fc:;
ecx=M32(esp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=ecx;
if((fa!=fb)){goto L82f4b0;}
L82f514:;
ecx=M32(esp,24);
L82f518:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L82f538;}
L82f51d:;
edx=(ecx*4);
eax=0;
ecx=0xcu;
edi=(esp+28);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L82f538:;
{u32 t=M32(0x42a5050u,0);esp-=4;M32(esp,0)=t;}
edx=0x37756dcu;
ecx=ebx;
esp-=4;M32(esp,0)=0x6u;
CP(0x82f54c)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M16(esp,36);
esp=esp+0x8u;
M16(eax,0)=(u16)ecx;
ecx=M16(esp,32);
M16(eax,2)=(u16)ecx;
ecx=M16(esp,36);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(eax,4)=(u16)ecx;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_82f580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f5d3;}
L82f59c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5050u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f5d3;}
L82f5aa:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82f5d3;}
L82f5b1:;
eax=(u32)(i32)(i16)M16(eax,0);
M32(esi,12)=0x3u;
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f5d3:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
CP(0x82f5e2)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f5e2);
}
u32 f_82f5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f644;}
L82f60c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5050u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f644;}
L82f61a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82f644;}
L82f621:;
eax=(u32)(i32)(i16)M16(eax,2);
M32(esi,12)=0x3u;
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f644:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
CP(0x82f653)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f653);
}
u32 f_82f660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f6b4;}
L82f67c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5050u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f6b4;}
L82f68a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82f6b4;}
L82f691:;
eax=(u32)(i32)(i16)M16(eax,4);
M32(esi,12)=0x3u;
x0=v_d(eax);
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f6b4:;
esp-=4;M32(esp,0)=0x37756dcu;
edx=0x1u;
CP(0x82f6c3)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f6c3);
}
u32 f_82f6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L82f6d0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963fb8u;
edx=0x37757d0u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82f6e2)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_82f700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L82f700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f2b31u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x797a80u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5054u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757d0u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x845a30u;
M32(ebp-0x30u,0)=0x797af0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x28u,0)=0x82f7f0u;
M32(ebp-0x24u,0)=0x82f8a0u;
M32(ebp-0x20u,0)=0x82f950u;
M32(ebp-0x1cu,0)=0x82fb50u;
M32(ebp-0x18u,0)=0x82fd50u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x82f783)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5b54u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L82f7a9;}
L82f79b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L82f7a9:;
esp-=4;M32(esp,0)=0x42a5b54u;
CP(0x82f7b3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5b54u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f79b;}
L82f7bf:;
edx=0x3d1cbf0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3777340u;
CP(0x82f7d5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5b54u;
CP(0x82f7df)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L82f79b;
}
u32 f_82f7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x42a5054u,0);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
{u32 a=edi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f877;}
L82f815:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f877;}
L82f81f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f877;}
L82f824:;
eax=(edi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f886;}
L82f833:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f886;}
L82f83d:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f886;}
L82f842:;
eax=M16(ebx,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,0));
M16(ebp,8)=(u16)eax;
eax=M16(edx,2);
edx=0x37757d0u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebx,2));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x4u;
M16(ebp,10)=(u16)eax;
CP(0x82f865)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f877:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x1u;
CP(0x82f886)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f886);
L82f886:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x2u;
CP(0x82f895)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f895);
}
u32 f_82f8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x42a5054u,0);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
{u32 a=edi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f927;}
L82f8c5:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f927;}
L82f8cf:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f927;}
L82f8d4:;
eax=(edi+16);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f936;}
L82f8e3:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82f936;}
L82f8ed:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82f936;}
L82f8f2:;
eax=M16(ebx,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,0));
M16(ebp,8)=(u16)eax;
eax=M16(ebx,2);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,2));
edx=0x37757d0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x4u;
M16(ebp,10)=(u16)eax;
CP(0x82f915)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82f927:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x1u;
CP(0x82f936)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f936);
L82f936:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x2u;
CP(0x82f945)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82f945);
}
u32 f_82f950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82f950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x42a5054u,0);
edx=M32(ebx,28);
esi=M32(ebx,12);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82faa6;}
L82f981:;
eax=M32(eax,0);
M32(esp,12)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82faa6;}
L82f993:;
eax=M32(esp,12);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82faa6;}
L82f9a0:;
esi=M32(eax,0);
eax=(edx+16);
edx=M32(ebx,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=ecx;
M32(esp,36)=esi;
if((ca<cb)){ebx=eax;}
M32(esp,12)=eax;
M32(esp,16)=ebx;
{u32 a=M32(ebx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa!=fb)){goto L82fa23;}
L82f9c4:;
eax=M32(esp,16);
eax=M32(eax,0);
M32(esp,16)=eax;
eax=M8(eax,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fa1f;}
L82f9d6:;
eax=M32(esp,16);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82fa1f;}
L82f9df:;
edx=M32(eax,0);
ecx=ebx;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax*esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx*esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
M16(esp,20)=(u16)eax;
M16(esp,22)=(u16)edx;
edx=0x37757d0u;
CP(0x82fa08)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=M32(esp,12);
M32(ecx,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82fa1f:;
eax=M32(esp,12);
L82fa23:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82fa48;}
L82fa2e:;
edx=(esp+16);
SG(ebx);CP(0x82fa37)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(0x42a5054u,0);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82fa48;}
L82fa43:;
x0=(V){0,0,0,0};
goto L82fa4c;
L82fa48:;
x0=v_q(M64(ecx,0));
L82fa4c:;
x1=S_cvtpd2ps(x1,x0);
eax=(u32)(i32)(i16)(u16)esi;
edx=0x37757d0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
ecx=ebx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M16(esp,20)=(u16)eax;
eax=(u32)(i32)(i16)M16(esp,46);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M16(esp,22)=(u16)eax;
CP(0x82fa8f)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=M32(esp,12);
M32(ecx,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82faa6:;
eax=(edx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fb3d;}
L82fab8:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fb3d;}
L82fac2:;
esi=(ecx+16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82fb3d;}
L82fac9:;
esi=M32(esi,0);
edx=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x82fad8)g_esp=esp;eax=f_829180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=(u32)(i32)(i16)(u16)esi;
ecx=(esp+40);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp=esp+0x4u;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)esi;
x1=S_mulss(x1,x0);
M32(esp,16)=x1[0];
x1=v_d(eax);
eax=(esp+16);
x1=S_cvtdq2ps(x1,x1);
esp-=4;M32(esp,0)=eax;
x1=S_mulss(x1,x0);
M32(esp,24)=x1[0];
CP(0x82fb14)g_esp=esp;eax=f_de8160(ecx,0);esp+=8;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u32 t=M32(0x42a5054u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757d0u;
ecx=ebx;
esp-=4;M32(esp,0)=0x4u;
CP(0x82fb28)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82fb3d:;
esp-=4;M32(esp,0)=0x37757d0u;
edx=0x2u;
ecx=ebx;
CP(0x82fb4e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82fb4e);
}
u32 f_82fb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L82fb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x1cu;
ecx=0x29b20e0u;
edx=M32(eax,28);
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x42a5054u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fca5;}
L82fb81:;
esi=M32(eax,0);
eax=M8(esi,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fca5;}
L82fb8f:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82fca5;}
L82fb98:;
esi=M32(esi,0);
edx=edx+0x10u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=esi;
eax=ecx;
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fc23;}
L82fbae:;
eax=M32(eax,0);
M32(esp,16)=eax;
eax=M8(eax,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fc23;}
L82fbbc:;
eax=M32(esp,16);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L82fc23;}
L82fbc5:;
edi=M32(eax,0);
eax=(u16)edi;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82fd42;}
L82fbd3:;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82fd42;}
L82fbdf:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82fbe6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M16(esp,12)=(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
edx=(u32)((i32)eax>>31);
esi=(u32)(i32)(i16)(u16)edi;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x82fbf7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,8);
edx=0x37757d0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x4u;
M16(esp,22)=(u16)eax;
CP(0x82fc0e)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,20);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82fc23:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82fc48;}
L82fc2e:;
edx=(esp+24);
SG(ebx);CP(0x82fc37)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(0x42a5054u,0);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L82fc48;}
L82fc43:;
x0=(V){0,0,0,0};
goto L82fc4c;
L82fc48:;
x0=v_q(M64(ecx,0));
L82fc4c:;
x1=S_cvtpd2ps(x1,x0);
eax=(u32)(i32)(i16)(u16)esi;
edx=0x37757d0u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x4u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
eax=S_tt(v_f(x0));
M16(esp,24)=(u16)eax;
eax=(u32)(i32)(i16)M16(esp,22);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
eax=S_tt(v_f(x0));
M16(esp,26)=(u16)eax;
CP(0x82fc90)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,24);
esp=esp+0x8u;
M32(eax,0)=ecx;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82fca5:;
eax=(edx+16);
esi=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fd30;}
L82fcb5:;
esi=M32(esi,0);
eax=M8(esi,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L82fd30;}
L82fcbf:;
eax=(esi+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82fd30;}
L82fcc6:;
eax=M32(eax,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=eax;
if((ca<cb)){ecx=edx;}
esi=(u16)eax;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82fce9;}
L82fcda:;
edx=(esp+24);
SG(ebx);CP(0x82fce3)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L82fced;}
L82fce9:;
eax=S_tt(MD(ecx,0));
L82fced:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L82fd42;}
L82fcf2:;
{u16 a=M16(esp,14),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L82fd42;}
L82fcfa:;
eax=(u16)eax;
ecx=(esp+16);
M16(esp,16)=(u16)eax;
M16(esp,18)=(u16)eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x82fd1a)g_esp=esp;eax=f_851ff0(ecx,0);esp+=12;
ecx=M32(ebp,8);
edx=eax;
CP(0x82fd24)g_esp=esp;eax=f_829070(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L82fd30:;
ecx=M32(ebp,8);
edx=0x2u;
esp-=4;M32(esp,0)=0x37757d0u;
CP(0x82fd42)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x82fd42);
L82fd42:;
esp-=4;M32(esp,0)=0x37756c0u;
SG(ebx);SG(edi);CP(0x82fd4c)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x82fd4c);
}
