#include "web.h"
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fa300(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_fe5280(u32,u32);
u32 f_fe7880(u32,u32);
u32 f_fe78e0(u32,u32);
u32 f_fe7940(u32,u32);
u32 f_ff4f60(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_fe7880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lfe7880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x1u;
M16(ebp-0x4u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,20));
ecx=M32(esi,4);
M16(ebp-0x2u,0)=(u16)eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe78bb;}
Lfe78a0:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+20),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lfe78bb:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfe78c7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+20),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_fe78e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lfe78e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x2u;
M16(ebp-0x4u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,20));
ecx=M32(esi,4);
M16(ebp-0x2u,0)=(u16)eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe791b;}
Lfe7900:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lfe791b:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfe7927)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_fe7940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lfe7940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
M16(ebp-0x4u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,20));
ecx=M32(esi,4);
M16(ebp-0x2u,0)=(u16)eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7977;}
Lfe795d:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lfe7977:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xfe7983)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_fe79a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lfe79a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7c18;}
Lfe79b9:;
eax=edi;

Lfe79c0:;
edi=M32(ebx,0);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lfe7c0d;}
Lfe79cb:;
ecx=M32(ebp,8);
eax=(u16)edi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
ecx=(ecx+564);
esi=(u16)edi;
SG(ebx);SG(edi);CP(0xfe79e3)g_esp=esp;eax=f_fe5280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,160),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7a38;}
Lfe79ec:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
CP(0xfe79f6)g_esp=esp;eax=f_fe7880(ecx,0);esp+=4;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=(u16)eax;
ecx=(ecx+564);
SG(ebx);SG(edi);CP(0xfe7a08)g_esp=esp;eax=f_fe5280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M16(eax,144)=(u16)esi;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
CP(0xfe7a19)g_esp=esp;eax=f_fe78e0(ecx,0);esp+=4;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=(u16)eax;
ecx=(ecx+564);
SG(ebx);SG(edi);CP(0xfe7a2b)g_esp=esp;eax=f_fe5280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M16(eax,146)=(u16)esi;
eax=M32(ebp-0x8u,0);
esi=(u16)eax;
Lfe7a38:;
eax=(u16)esi;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lfe7c21;}
Lfe7a44:;
ecx=M32(ebp,8);
esi=eax;
eax=0x2e8ba2e9u;
edx=M32(ecx,784);
ecx=M32(ecx,788);
ecx=ecx-edx;
M32(ebp-0x8u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7a73:;
eax=M32(ebp-0x8u,0);
edi=esi*0x2cu;
{u8 a=M8(edi+eax-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7ac4;}
Lfe7a80:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
CP(0xfe7a8a)g_esp=esp;eax=f_fe7940(ecx,0);esp+=4;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,784);
ecx=M32(ecx,788);
ecx=ecx-eax;
M32(ebp-0x8u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7aba:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M32(eax+edi-0x8u,0)=ecx;
Lfe7ac4:;
eax=M32(ebp,8);
ecx=M32(eax,800);
eax=M32(eax,804);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7ae0:;
{u8 a=M8(ecx+esi*4-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7b15;}
Lfe7ae7:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
CP(0xfe7af1)g_esp=esp;eax=f_fe7940(ecx,0);esp+=4;
edx=(u16)eax;
eax=M32(ebp,8);
ecx=M32(eax,800);
eax=M32(eax,804);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7b10:;
M16(ecx+esi*4-0x4u,0)=(u16)edx;
Lfe7b15:;
eax=M32(ebp,8);
edx=M32(eax,824);
ecx=M32(eax,828);
eax=0x2aaaaaabu;
ecx=ecx-edx;
M32(ebp-0xcu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7b41:;
eax=M32(ebp-0xcu,0);
edi=(esi+esi*2);
{u8 a=M8(eax+edi*4-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7b95;}
Lfe7b4e:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
CP(0xfe7b58)g_esp=esp;eax=f_fe7880(ecx,0);esp+=4;
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
edx=M32(eax,824);
ecx=M32(eax,828);
eax=0x2aaaaaabu;
ecx=ecx-edx;
M32(ebp-0xcu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7b8a:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
M16(eax+edi*4-0xcu,0)=(u16)ecx;
Lfe7b95:;
eax=M32(ebp,8);
edx=M32(eax,848);
ecx=M32(eax,852);
eax=0x2aaaaaabu;
ecx=ecx-edx;
M32(ebp-0xcu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7bbd:;
eax=M32(ebp-0xcu,0);
{u8 a=M8(eax+edi*4-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7c0a;}
Lfe7bc7:;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
CP(0xfe7bd1)g_esp=esp;eax=f_fe78e0(ecx,0);esp+=4;
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
edx=M32(eax,848);
ecx=M32(eax,852);
eax=0x2aaaaaabu;
ecx=ecx-edx;
M32(ebp-0xcu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7c21;}
Lfe7bff:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
M16(eax+edi*4-0xcu,0)=(u16)ecx;
Lfe7c0a:;
eax=M32(ebp-0x4u,0);
Lfe7c0d:;
ebx=ebx+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfe79c0;}
Lfe7c18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lfe7c21:;
esp-=4;M32(esp,0)=0x38066a4u;
SG(ebx);SG(edi);CP(0xfe7c2b)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xfe7c2b);
}
u32 f_fe7c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lfe7c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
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
CP(0xfe7c95)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfe7cb8;}
Lfe7c9c:;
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
esp+=12;SG(edx);return eax;
Lfe7cb8:;
{u32 a=M32(edi,8),b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7e05;}
Lfe7cc5:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xfe7ce0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfe7e0f;}
Lfe7cf0:;
eax=M32(ebx,0);
M32(esi,8)=eax;
eax=0;
M32(esi,12)=0x0u;
M32(ebp-0x1cu,0)=esi;
M16(esi,14)=(u16)eax;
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
if(((i8)fr==0)){goto Lfe7da8;}
Lfe7d5a:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xfe7d66)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xfe7d6b)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfe7d8a;}
Lfe7d79:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfe7d88;}
Lfe7d81:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lfe7d8a;}
Lfe7d88:;
ebx=ecx;
Lfe7d8a:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0xfe7d92)g_esp=esp;eax=f_7fa300(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xfe7da4)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto Lfe7dab;
Lfe7da8:;
edx=M32(ebp-0x18u,0);
Lfe7dab:;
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
if((fa!=fb)){goto Lfe7dd6;}
Lfe7dd1:;
M32(ecx+eax*8,0)=esi;
goto Lfe7de5;
Lfe7dd6:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfe7ddf;}
Lfe7dda:;
M32(ecx+eax*8,0)=esi;
goto Lfe7de9;
Lfe7ddf:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfe7de9;}
Lfe7de5:;
M32(ecx+eax*8,4)=esi;
Lfe7de9:;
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
esp+=12;SG(edx);return eax;
Lfe7e05:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xfe7e0f)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xfe7e0f);
Lfe7e0f:;
ecx=(ebp-0x2cu);
CP(0xfe7e17)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xfe7e25)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xfe7e25);
}
u32 f_fe7e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lfe7e30:;
esp-=4;M32(esp,0)=ecx;
CP(0xfe7e36)g_esp=esp;eax=f_ff4f60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_fe7e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lfe7e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e93f0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7ed3;}
Lfe7e60:;
esi=(ecx+28);
Lfe7e63:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7ec9;}
Lfe7e69:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfe7e7e;}
Lfe7e6f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfe7e7e;}
Lfe7e79:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xfe7e7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfe7e7e:;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7eb7;}
Lfe7e86:;
ecx=M32(esi-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfe7ea0;}
Lfe7e91:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lfe7ee3;}
Lfe7e9e:;
ecx=edx;
Lfe7ea0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xfe7ead)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lfe7eb7:;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x8u,0)=0xfu;
M8(esi-0x1cu,0)=0x0u;
Lfe7ec9:;
esi=esi+0x2cu;
eax=(esi-0x1cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfe7e63;}
Lfe7ed3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lfe7ee3:;
SG(ebx);SG(edi);CP(0xfe7ee8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xfe7ee8);
}
u32 f_fe7ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lfe7ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4e80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7f41;}
Lfe7f10:;
esi=(ecx+152);
Lfe7f16:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfe7f31;}
Lfe7f1c:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfe7f31;}
Lfe7f22:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfe7f31;}
Lfe7f2c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xfe7f31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfe7f31:;
esi=esi+0xa4u;
eax=(esi-0x98u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfe7f16;}
Lfe7f41:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_fe7f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lfe7f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=MV(edx,0);
MV(ecx,0)=x0;
x0=MV(edx,16);
MV(ecx,16)=x0;
x0=MV(edx,32);
MV(ecx,32)=x0;
x0=MV(edx,48);
MV(ecx,48)=x0;
x0=MV(edx,64);
MV(ecx,64)=x0;
x0=MV(edx,80);
MV(ecx,80)=x0;
x0=MV(edx,96);
MV(ecx,96)=x0;
x0=MV(edx,112);
MV(ecx,112)=x0;
x0=MV(edx,128);
MV(ecx,128)=x0;
eax=M16(edx,144);
M16(ecx,144)=(u16)eax;
eax=M16(edx,146);
M16(ecx,146)=(u16)eax;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
eax=M32(edx,148);
M32(ecx,148)=eax;
eax=M32(edx,152);
M32(ecx,152)=eax;
M32(edx,148)=0x0u;
M32(edx,152)=0x0u;
eax=M32(edx,156);
M32(ecx,156)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
