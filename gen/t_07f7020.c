#include "web.h"
u32 f_6e05f0(u32,u32);
u32 f_6fb550(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_705200(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_735b80(u32,u32);
u32 f_735cf0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7f7160(u32,u32);
u32 f_7f8480(u32,u32);
u32 f_7f9500(u32,u32);
u32 f_7f96f0(u32,u32);
u32 f_7f9e50(u32,u32);
u32 f_7fa300(u32,u32);
u32 f_7fa5e0(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_7fcc90(u32,u32);
u32 f_7fcd10(u32,u32);
u32 f_7fcf80(u32,u32);
u32 f_800150(u32,u32);
u32 f_84fa60(u32,u32);
u32 f_852c20(u32,u32);
u32 f_852d90(u32,u32);
u32 f_b6c0b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ccf160(u32,u32);
u32 f_1ccf280(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_2688384(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_7f7020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L7f7020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=edi;
M32(ebp-0xcu,0)=esi;
edx=edx-M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7154;}
L7f7067:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(esi,0);
M32(ebp-0x8u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f70e4;}
L7f7090:;
ecx=0xaaaaaaau;
M32(ebp-0x4u,0)=ecx;
L7f7098:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7f70a4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
ecx=(ebx+ebx*2);
eax=(eax+ecx*8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x10u,0)=eax;
CP(0x7f70bd)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,4);
esi=M32(esi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f70fc;}
L7f70c6:;
edi=M32(ebp,8);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7137;}
L7f70cd:;

L7f70d0:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x7f70d8)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x18u;
edi=edi+0x18u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f70d0;}
L7f70e2:;
goto L7f7137;
L7f70e4:;
eax=(edx+ecx);
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7f7159;}
L7f70fa:;
goto L7f7098;
L7f70fc:;
ebx=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7115;}
L7f7103:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x7f710b)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x18u;
ebx=ebx+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7103;}
L7f7115:;
esi=M32(ebp-0xcu,0);
esi=M32(esi,4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7137;}
L7f711f:;
ebx=M32(ebp-0x10u,0);
ebx=ebx-edi;
ebx=ebx+0x18u;
L7f7127:;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+edi);
CP(0x7f7130)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x18u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7127;}
L7f7137:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x7f7148)g_esp=esp;eax=f_7f9500(ecx,edx);esp+=16;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L7f7154:;
CP(0x7f7159)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f7159);
L7f7159:;
CP(0x7f715e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7f715e);
}
u32 f_7f7160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7f7160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f71ca;}
L7f7186:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x7f7193)g_esp=esp;eax=f_7f7160(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f71ad;}
L7f719e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7f71ad;}
L7f71a8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7f71ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7f71ad:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7f71ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7186;}
L7f71ca:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_7f71f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L7f71f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
edi=M32(ebx,0);
edx=edx-edi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f731f;}
L7f723d:;
ecx=M32(ebx,8);
esi=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x5555555u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f7304;}
L7f7269:;
edi=0x5555555u;
L7f726e:;
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7f727a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
ebx=(ecx+ecx*2);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
SG(ebx);CP(0x7f7296)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,28));
M8(ebx,28)=(u8)eax;
eax=M32(esi,32);
ecx=M32(esi,36);
M32(ebx,32)=eax;
M32(ebx,36)=ecx;
eax=M32(esi,40);
ecx=M32(esi,44);
esi=M32(ebp-0xcu,0);
M32(ebx,40)=eax;
eax=M32(ebp,8);
M32(ebx,44)=ecx;
ecx=M32(esi,0);
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f72e1;}
L7f72cd:;
edx=eax;
CP(0x7f72d4)g_esp=esp;eax=f_7fcc90(ecx,edx);esp+=4;
edx=M32(esi,4);
eax=(ebx+48);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
L7f72e1:;
CP(0x7f72e6)g_esp=esp;eax=f_7fcc90(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x7f72f9)g_esp=esp;eax=f_7f96f0(ecx,0);esp+=16;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L7f7304:;
eax=(edx+ecx);
edi=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=edi,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f726e;}
L7f731a:;
CP(0x7f731f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7f731f);
L7f731f:;
CP(0x7f7324)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f7324);
}
u32 f_7f7330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f7330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,0);
edx=edx-ebx;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f747a;}
L7f7376:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
M32(ebp-0x8u,0)=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f745f;}
L7f73a2:;
ecx=0x15555555u;
L7f73a7:;
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x7f73b6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
ebx=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(eax+eax*2);
edx=(ebx+eax*4);
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(ecx,0)=0x0u;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
M8(edx,8)=(u8)eax;
ecx=M32(edi,0);
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7405;}
L7f73ee:;
edx=eax;
CP(0x7f73f5)g_esp=esp;eax=f_7fcd10(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0xcu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
L7f7405:;
CP(0x7f740a)g_esp=esp;eax=f_7fcd10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7440;}
L7f7413:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x7f741c)g_esp=esp;eax=f_7f8480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x7f743d)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x8u,0);
L7f7440:;
eax=M32(ebp-0x4u,0);
ecx=(esi+esi*2);
ecx=(ebx+ecx*4);
M32(edi,0)=ebx;
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7f745f:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f73a7;}
L7f7475:;
CP(0x7f747a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7f747a);
L7f747a:;
CP(0x7f747f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f747f);
}
u32 f_7f7480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f7480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f756d;}
L7f74a6:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x7fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f7502;}
L7f74c2:;
ecx=0x7fffffffu;
L7f74c7:;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x7f74d3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=eax;
eax=(edi+ebx*2);
esp=esp+0x4u;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx,0));
M16(eax,0)=(u16)ecx;
eax=M32(esi,4);
ecx=M32(esi,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7516;}
L7f74f3:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x7f74fd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x4u,0);
goto L7f7538;
L7f7502:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7f7572;}
L7f7514:;
goto L7f74c7;
L7f7516:;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x7f7522)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
esp=esp+0xcu;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
eax=(ebx+2);
esp-=4;M32(esp,0)=eax;
CP(0x7f7538)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7f7538:;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f754f;}
L7f7541:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x7f754f)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7f754f:;
eax=M32(ebp-0x8u,0);
M32(esi,0)=edi;
ecx=(edi+eax*2);
eax=ebx;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7f756d:;
CP(0x7f7572)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f7572);
L7f7572:;
CP(0x7f7577)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7f7577);
}
u32 f_7f7580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7f7580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7591;}
L7f758d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L7f7591:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_7f75a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f75a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f76b1;}
L7f75c8:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x4u,0)=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f7696;}
L7f75e9:;
ecx=0x1fffffffu;
L7f75ee:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x7f75fe)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=eax;
ebx=(edi+ebx*8);
esp=esp+0x4u;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7621;}
L7f761d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L7f7621:;
eax=M32(ecx,0);
M32(ebx,0)=eax;
eax=M32(ecx,4);
M32(ebx,4)=eax;
ecx=M32(esi,0);
edx=M32(esi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f764d;}
L7f7639:;
edx=eax;
CP(0x7f7640)g_esp=esp;eax=f_735cf0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
eax=(ebx+8);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
L7f764d:;
CP(0x7f7652)g_esp=esp;eax=f_735cf0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7678;}
L7f765b:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x7f7664)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x7f7678)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7f7678:;
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=(edi+eax*8);
eax=ebx;
M32(esi,4)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L7f7696:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f75ee;}
L7f76ac:;
CP(0x7f76b1)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7f76b1);
L7f76b1:;
CP(0x7f76b6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f76b6);
}
u32 f_7f76c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L7f76c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0bc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M8(ebx,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(ebx,1);
edx=edx^eax;
eax=M8(ebx,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(ebx,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x7f7725)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7748;}
L7f772c:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L7f7748:;
{u32 a=M32(edi,8),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7897;}
L7f7755:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x7f7770)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f78a1;}
L7f7780:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
M32(esi,8)=eax;
M64(esi,12)=v_lo64(x0);
M32(ebp-0x1cu,0)=esi;
M32(esi,16)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7f783a;}
L7f77ec:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x7f77f8)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x7f77fd)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7f781c;}
L7f780b:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7f781a;}
L7f7813:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7f781c;}
L7f781a:;
ebx=ecx;
L7f781c:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x7f7824)g_esp=esp;eax=f_7fa300(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x7f7836)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L7f783d;
L7f783a:;
edx=M32(ebp-0x18u,0);
L7f783d:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L7f7868;}
L7f7863:;
M32(ecx+eax*8,0)=esi;
goto L7f7877;
L7f7868:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7871;}
L7f786c:;
M32(ecx+eax*8,0)=esi;
goto L7f787b;
L7f7871:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f787b;}
L7f7877:;
M32(ecx+eax*8,4)=esi;
L7f787b:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L7f7897:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x7f78a1)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f78a1);
L7f78a1:;
ecx=(ebp-0x2cu);
CP(0x7f78a9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x7f78b7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7f78b7);
}
u32 f_7f78c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L7f78c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0bf5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esi=edx;
if((ca<cb)){goto L7f78ed;}
L7f78eb:;
esi=M32(edx,0);
L7f78ed:;
ecx=0;
edi=0x811c9dc5u;
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f7912;}
L7f78f9:;

L7f7900:;
eax=M8(ecx+esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edi;
edi=eax*0x1000193u;
{u32 a=ecx,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7f7900;}
L7f7912:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x14u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x7f791f)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7942;}
L7f7926:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L7f7942:;
{u32 a=M32(ebx,8),b=0x71c71c7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7a87;}
L7f794f:;
eax=(ebx+4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x24u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x7f796a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7a91;}
L7f7977:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
M32(ebp-0x18u,0)=esi;
CP(0x7f7985)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(ebx,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,28);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7f7a2a;}
L7f79dc:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x7f79e8)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x7f79ed)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebx,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7f7a0e;}
L7f79fe:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7f7a0c;}
L7f7a05:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7f7a0e;}
L7f7a0c:;
eax=ecx;
L7f7a0e:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x7f7a16)g_esp=esp;eax=f_705200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=edi;
eax=(esi+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x7f7a26)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L7f7a2d;
L7f7a2a:;
edx=M32(ebp-0x14u,0);
L7f7a2d:;
eax=M32(edx,4);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,4)=eax;
M32(esi,0)=edx;
M32(eax,0)=esi;
M32(edx,4)=esi;
ecx=M32(ebx,12);
M32(ebp,12)=eax;
eax=M32(ebx,24);
eax=eax&edi;
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7a55;}
L7f7a50:;
M32(ecx+eax*8,0)=esi;
goto L7f7a67;
L7f7a55:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7a5e;}
L7f7a59:;
M32(ecx+eax*8,0)=esi;
goto L7f7a6b;
L7f7a5e:;
edx=M32(ebp,12);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7a6b;}
L7f7a67:;
M32(ecx+eax*8,4)=esi;
L7f7a6b:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L7f7a87:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x7f7a91)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f7a91);
L7f7a91:;
ecx=(ebp-0x28u);
CP(0x7f7a99)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x7f7aa7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7f7aa7);
}
u32 f_7f7ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7f7ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0c37u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edi=0x1u;
eax=(esi+56);
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
eax=edi;
eax=eax&0x3fffffffu;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7afb;}
L7f7aec:;
edx=0x3766da3u;
ecx=0x295f044u;
SG(ebx);CP(0x7f7afb)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7f7afb:;
edi=edi&0xc0000000u;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7b97;}
L7f7b0d:;
edi=(esi+4);
ecx=edi;
M32(ebp-0x18u,0)=edi;
SG(ebx);SG(edi);CP(0x7f7b1a)g_esp=esp;eax=f_1ccf280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7b8e;}
L7f7b27:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x7f7b2d)g_esp=esp;eax=f_6e05f0(0,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x10u,0)=esi;
esi=(ebx+4);
ecx=esi;
M32(ebp-0x1cu,0)=esi;
SG(ebx);SG(edi);CP(0x7f7b3f)g_esp=esp;eax=f_1ccf160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=(ebx+52);
esp-=4;M32(esp,0)=eax;
CP(0x7f7b53)g_esp=esp;eax=f_84fa60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x0u;
CP(0x7f7b5d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0xa0u;
SG(ebx);CP(0x7f7b67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7ba9;}
L7f7b6f:;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(edi);CP(0x7f7b7d)g_esp=esp;eax=f_b6c0b0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x14u,0);
ecx=0x80000000u;
M32(esi,52)=eax;
eax=(esi+56);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L7f7b8e:;
esp-=4;M32(esp,0)=edi;
CP(0x7f7b94)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7f7b97:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7f7ba9:;
ecx=(ebp-0x28u);
CP(0x7f7bb1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x7f7bbf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7f7bbf);
}
u32 f_7f7bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f7bc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=edx|0xffffffffu;
eax=(esi+56);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 b=0x3fffffffu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L7f7bec;}
L7f7bd5:;
edx=0x3766da3u;
ecx=0x295f060u;
SG(ebx);CP(0x7f7be4)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
esi=M32(esp,0);esp+=4;
goto L7f7c00;
L7f7bec:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7f7bf9;}
L7f7bf1:;
ecx=esi;
esi=M32(esp,0);esp+=4;
goto L7f7c00;
L7f7bf9:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7f7c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ebx+4);
ecx=esi;
SG(ebx);SG(edi);CP(0x7f7c27)g_esp=esp;eax=f_1ccf280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+56);
edx=0xc0000000u;
eax=0x80000000u;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7c8e;}
L7f7c3f:;
edi=M32(ebx,52);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7c7f;}
L7f7c46:;
ecx=(edi+148);
CP(0x7f7c51)g_esp=esp;eax=f_7fa5e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(edi+104);
SG(ebx);SG(edi);CP(0x7f7c59)g_esp=esp;eax=f_7f9e50(ecx,edx);esp+=4;edx=RG(edx);
eax=(edi+56);
esp-=4;M32(esp,0)=eax;
CP(0x7f7c62)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=edi;
CP(0x7f7c6c)g_esp=esp;eax=f_6fb550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7f7c79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebx+56);
L7f7c7f:;
M32(ebx,52)=0x0u;
eax=0x3fffffffu;
{u32 b=eax;u32 a=AAND32((ecx),b);u32 r=a&b;(void)r;}
L7f7c8e:;
esp-=4;M32(esp,0)=esi;
CP(0x7f7c94)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_7f7cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f7cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7da3;}
L7f7cd8:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7f7d37;}
L7f7cf5:;
ecx=0x3fffffffu;
L7f7cfa:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x7f7d0a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=eax;
eax=(edi+ebx*4);
esp=esp+0x4u;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=M32(esi,4);
ecx=M32(esi,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7d4b;}
L7f7d28:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x7f7d32)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x4u,0);
goto L7f7d6d;
L7f7d37:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7f7da8;}
L7f7d49:;
goto L7f7cfa;
L7f7d4b:;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x7f7d57)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
esp=esp+0xcu;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
CP(0x7f7d6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7f7d6d:;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7d85;}
L7f7d76:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x7f7d85)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7f7d85:;
eax=M32(ebp-0x8u,0);
M32(esi,0)=edi;
ecx=(edi+eax*4);
eax=ebx;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L7f7da3:;
CP(0x7f7da8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7f7da8);
L7f7da8:;
CP(0x7f7dad)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x7f7dad);
}
u32 f_7f7db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7f7db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7e24;}
L7f7dc6:;
ebx=M32(ebp,8);

L7f7dd0:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
edi=M32(ebx,4);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7e0f;}
L7f7dee:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7f7e0f;}
L7f7df8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7f7dfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7f7e0f;}
L7f7e08:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x7f7e0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7f7e0f:;
esi=esi+0x8u;
ebx=ebx+0x8u;
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7f7dd0;}
L7f7e1b:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L7f7e24:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_7f7e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f7e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,12);
ebx=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7f12;}
L7f7e51:;
eax=M32(ebp,12);
esi=eax;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(eax,16);
if((ca<cb)){goto L7f7e61;}
L7f7e5f:;
esi=M32(eax,0);
L7f7e61:;
ecx=0;
edx=0x811c9dc5u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7e84;}
L7f7e6c:;

L7f7e70:;
eax=M8(ecx+esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7f7e70;}
L7f7e81:;
eax=M32(ebp,12);
L7f7e84:;
edi=M32(ebp-0x4u,0);
ecx=0x1u;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
edx=M32(ebp-0x4u,0);
L7f7e92:;
esi=M32(ebx+edi*4,0);
ebx=(ebx+edi*4);
M32(ebp-0xcu,0)=ecx;
{u32 a=esi,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7f0c;}
L7f7ea3:;
{u32 a=esi,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7ee0;}
L7f7eab:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=eax;
if((ca<cb)){goto L7f7eb5;}
L7f7eb3:;
edx=M32(eax,0);
L7f7eb5:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L7f7ebf;}
L7f7ebd:;
ecx=M32(esi,0);
L7f7ebf:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(esi,16);
CP(0x7f7ecb)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7f7ef2;}
L7f7ed2:;
ecx=M32(ebp-0xcu,0);
{u32 a=esi,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7f7f0c;}
L7f7edd:;
edx=M32(ebp-0x4u,0);
L7f7ee0:;
ebx=M32(ebp-0x8u,0);
eax=ecx;
edi=edi+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx-0x1u);
edi=edi&eax;
eax=M32(ebp,12);
goto L7f7e92;
L7f7ef2:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
M32(eax,0)=ebx;
M32(eax,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7f7f0c:;
ebx=M32(ebp-0x8u,0);
eax=M32(ebp-0x10u,0);
L7f7f12:;
eax=M32(eax,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=(ebx+eax*4);
eax=M32(ebp,8);
ecx=ebx;
M32(eax,0)=ebx;
M32(eax,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_7f7f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7f7f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f7f87;}
L7f7f5a:;

L7f7f60:;
edi=M32(esi,0);
ecx=(esi+8);
SG(ebx);CP(0x7f7f6a)g_esp=esp;eax=f_7fcf80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7f7f77)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7f7f60;}
L7f7f87:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_7f7fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7f7fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7f803b;}
L7f7fca:;

L7f7fd0:;
edi=M32(esi,0);
ecx=(esi+32);
SG(ebx);CP(0x7f7fda)g_esp=esp;eax=f_800150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7f800c;}
L7f7fe2:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7f7ffc;}
L7f7fed:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7f804b;}
L7f7ffa:;
ecx=edx;
L7f7ffc:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7f8009)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7f800c:;
M32(esi,24)=0x0u;
M32(esi,28)=0xfu;
M8(esi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x7f802b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7f7fd0;}
L7f803b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L7f804b:;
SG(ebx);SG(edi);CP(0x7f8050)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7f8050);
}
