#include "web.h"
u32 f_6f5410(u32,u32);
u32 f_6f5510(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_709420(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7e8df0(u32,u32);
u32 f_7f51f0(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_80b5a0(u32,u32);
u32 f_852c20(u32,u32);
u32 f_8a6670(u32,u32);
u32 f_8aa520(u32,u32);
u32 f_8af840(u32,u32);
u32 f_97be70(u32,u32);
u32 f_189c9d0(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26886df(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_8af660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af660:;
eax=0x3d232ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_8af670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b970u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8af6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b970u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8af6d7;}
L8af6d3:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8af6d7:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af6f0:;
eax=0x3d231b4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_8af700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8af700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f086du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8af75b;}
L8af728:;
eax=thread_id();
{u32 a=M32(edi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8af75b;}
L8af733:;
eax=M32(ebp,8);
ecx=M32(edi,20);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x8af743)g_esp=esp;eax=f_80b5a0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(edi,24)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8af75b:;
esi=M32(esi,12);
SG(ebx);CP(0x8af763)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x50u,0)=0x0u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=eax;
CP(0x8af780)g_esp=esp;eax=f_8af840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x54u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x8af791)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8af7ae;}
L8af7a2:;
eax=M32(eax,8);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x8af7ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L8af7ae:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b954u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8af800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b954u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8af827;}
L8af823:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8af827:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L8af840:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e6a1cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8af85b;}
L8af855:;
eax=0x41e6a20u;
esp+=4;SG(ecx);SG(edx);return eax;
L8af85b:;
esp-=4;M32(esp,0)=0x41e6a1cu;
CP(0x8af865)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e6a1cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8af855;}
L8af871:;
esp-=4;M32(esp,0)=0x41e6a1cu;
M32(0x41e6a20u,0)=0x7fe850u;
M32(0x41e6a24u,0)=0x7fe850u;
M32(0x41e6a28u,0)=0x6e2e70u;
CP(0x8af899)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8af855;
}
u32 f_8af8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af8a0:;
eax=0x3d231ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_8af8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b938u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8af8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b938u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8af917;}
L8af913:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8af917:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8af930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8af930:;
eax=0x3d2310cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_8af940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8af940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f086du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8af9a9;}
L8af968:;
eax=thread_id();
{u32 a=M32(edi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8af9a9;}
L8af973:;
esi=M32(edi,20);
ecx=0;
eax=M32(ebp,8);
edx=M32(esi,12);
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(edx,0)=ecx;
M32(edx,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,24)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8af9a9:;
esi=M32(esi,12);
SG(ebx);CP(0x8af9b1)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x50u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x4cu,0)=(u8)eax;
CP(0x8af9c8)g_esp=esp;eax=f_709420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x54u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x8af9d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8af9f6;}
L8af9ea:;
eax=M32(eax,8);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x8af9f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L8af9f6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b9fcu;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8afa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b9fcu;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afa77;}
L8afa73:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8afa77:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afa90:;
eax=0x3d23144u;
esp+=4;g_esp=esp;return eax;
}
u32 f_8afaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b9e0u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8afae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b9e0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afb07;}
L8afb03:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8afb07:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ecx=M32(edx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afb20:;
eax=0x3d2317cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_8afb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L8afb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,16);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,20);
edx=esp;
esp=esp-0x18u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ebp,12);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
ecx=(edi+4);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
SG(ebx);SG(edi);CP(0x8afbb8)g_esp=esp;eax=f_8a6670(ecx,edx);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_8afbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b9c4u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8afc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b9c4u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afc37;}
L8afc33:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8afc37:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L8afc50:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e6a18u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8afc6b;}
L8afc65:;
eax=0x41e69fcu;
esp+=4;SG(ecx);SG(edx);return eax;
L8afc6b:;
esp-=4;M32(esp,0)=0x41e6a18u;
CP(0x8afc75)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e6a18u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8afc65;}
L8afc81:;
esp-=4;M32(esp,0)=0x41e6a18u;
M32(0x41e69fcu,0)=0x7fe8e0u;
M32(0x41e6a00u,0)=0x7fe8b0u;
M32(0x41e6a04u,0)=0x7fe870u;
CP(0x8afca9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8afc65;
}
u32 f_8afcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afcb0:;
eax=0x3d230d4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_8afcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8afcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
edx=ecx;
eax=(esp);
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(esp,0);
ecx=M32(esp,4);
M32(esp,0)=eax;
eax=M32(edx,4);
M32(esp,4)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afd3b;}
L8afcfd:;
eax=M32(ecx,0);
edx=(esp+8);
esp-=4;M32(esp,0)=edx;
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x8afd0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afd35;}
L8afd14:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8afd35;}
L8afd20:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8afd26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8afd35;}
L8afd2e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8afd35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8afd35:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8afd3b:;
CP(0x8afd40)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8afd40);
}
u32 f_8afd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x377b9a8u;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8afd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
M32(eax,0)=0x377b9a8u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afdb7;}
L8afdb3:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L8afdb7:;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(edx,8);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_8afdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L8afdd0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e6a08u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8afdeb;}
L8afde5:;
eax=0x41e6a0cu;
esp+=4;SG(edx);return eax;
L8afdeb:;
esp-=4;M32(esp,0)=0x41e6a08u;
CP(0x8afdf5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e6a08u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8afde5;}
L8afe01:;
esp-=4;M32(esp,0)=0x41e6a08u;
M32(0x41e6a0cu,0)=0x7392b0u;
M32(0x41e6a10u,0)=0x7392b0u;
M32(0x41e6a14u,0)=0x6e2e70u;
CP(0x8afe29)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8afde5;
}
u32 f_8afe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8afe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+4);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8afe7f;}
L8afe5b:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8afecc;}
L8afe67:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x8afe6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L8afe7c;}
L8afe75:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x8afe7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8afe7c:;
ebx=M32(ebp-0x10u,0);
L8afe7f:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8afe92;}
L8afe87:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8afe92)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8afe92:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
if((fa==fb)){goto L8afeb9;}
L8afea9:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x8afeb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8afeb9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8afecc:;
ebx=ecx;
goto L8afe7f;
}
u32 f_8afee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8afee0:;
eax=0x3d22ff4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_8afef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L8afef0;
L8a5c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f8518u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xe4u);
M32(ebp-0x20u,0)=ebx;
SG(ebx);CP(0x8a5c32)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xccu);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8a5c47)g_esp=esp;eax=f_8aa520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0xe4u);
SG(edi);CP(0x8a5c70)g_esp=esp;eax=f_97be70(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebx,24);
esp=esp+0x4u;
esi=M32(esi,16);
M32(ebp,8)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5c83;}
L8a5c80:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
L8a5c83:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5dd1;}
L8a5c8f:;
edi=edi|0xffffffffu;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a5d9f;}
L8a5c9c:;
ecx=(ebp-0x28u);
SG(ebx);CP(0x8a5ca4)g_esp=esp;eax=f_7f51f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=(ebp-0x1cu);
edi=M32(ebp-0x28u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a5cd4;}
L8a5cb2:;
ecx=M32(edi,0);
eax=M32(ebp-0x1cu,0);
M32(edi,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edi,4);
M32(edi,4)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edi,8);
M32(edi,8)=eax;
M32(ebp-0x14u,0)=ecx;
L8a5cd4:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x8a5cdb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5ea1;}
L8a5ce8:;
ecx=(edx+4);
M32(ecx,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=esp;
M32(edx,0)=0x37743d0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
M32(eax,0)=edx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ebx=M32(ebp-0x24u,0);
esp=esp-0x28u;
eax=esp;
esp=esp-0x28u;
M32(eax,0)=0x377badcu;
M32(eax,36)=eax;
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x377bac0u;
M32(eax,36)=eax;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5d54;}
L8a5d50:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L8a5d54:;
M32(eax,0)=edi;
esp=esp-0x18u;
M32(eax,4)=ebx;
edi=esp;
eax=M32(ebp-0x20u,0);
ecx=edi;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8a5d6b)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x3774264u;
SG(ebx);CP(0x8a5d76)g_esp=esp;eax=f_7e8df0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x74u;
edi=edi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5d9f;}
L8a5d80:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8a5d9f;}
L8a5d89:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x8a5d8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8a5d9f;}
L8a5d98:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x8a5d9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8a5d9f:;
{u32 b=edi,a=AADD32((esi),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8a5dd1;}
L8a5da6:;
M8(ebp-0x4u,0)=0x4u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x8a5db5)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5dc4;}
L8a5dbc:;
ecx=M32(esi,4);
CP(0x8a5dc4)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8a5dc4:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x8a5dce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8a5dd1:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5e37;}
L8a5dd8:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8a5e05;}
L8a5ddf:;
esi=esi+0x4u;
L8a5de2:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8a5df8;}
L8a5dec:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x8a5df5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L8a5df8:;
esi=esi+0x48u;
eax=(esi-0x4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8a5de2;}
L8a5e02:;
esi=M32(ebp-0x1cu,0);
L8a5e05:;
ecx=M32(ebp-0x14u,0);
eax=0x38e38e39u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x8a5e22)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L8a5e37:;
eax=M32(ebp-0xe4u,0);
eax=M32(eax,4);
M32(ebp+eax-0xe4u,0)=0x2960780u;
eax=M32(ebp-0xe4u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0xe8u,0)=eax;
ecx=(ebp-0xccu);
SG(ebx);SG(edi);CP(0x8a5e69)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc4u);
CP(0x8a5e74)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x7cu);
M32(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x7cu,0)=0x2949030u;
SG(ebx);CP(0x8a5e8b)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8a5ea1:;
ecx=(ebp-0x34u);
CP(0x8a5ea9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x8a5eb7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x8a5eb7);
L8afef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x4u;
ebp=M32(esp,0);esp+=4;
goto L8a5c00;
}
u32 f_8aff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L8aff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d4du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x24u;
ebx=ecx;
SG(ebx);CP(0x8aff27)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8aff86;}
L8aff30:;
M32(ebp-0x10u,0)=esi;
ebx=ebx+0x4u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+4);
M32(esi,0)=0x377baf8u;
CP(0x8aff4c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
eax=M32(ebx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8aff65;}
L8aff61:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L8aff65:;
eax=M32(ebx,24);
ecx=M32(ebp-0xcu,0);
M32(esi,28)=eax;
eax=M32(ebx,28);
M32(esi,32)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8aff86:;
ecx=(ebp-0x1cu);
CP(0x8aff8e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x8aff9c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x8aff9c);
}
u32 f_8affa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8affa0:;
eax=0x3d2302cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_8affb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L8affb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ebp-0x24u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x14u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8b0022;}
L8afff8:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8b0012;}
L8b0005:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8b0032;}
L8b0012:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x8b001f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8b0022:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8b0032:;
SG(ebx);SG(edi);CP(0x8b0037)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8b0037);
}
