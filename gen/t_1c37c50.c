#include "web.h"
u32 f_1c37da0(u32,u32);
u32 f_1c37de0(u32,u32);
u32 f_1c3ee20(u32,u32);
u32 f_1c3ef00(u32,u32);
u32 f_1c4b3f0(u32,u32);
u32 f_1c4e340(u32,u32);
u32 f_1cddd50(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 imp_ws2_32_3(u32,u32);
u32 f_1c37c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c37c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37cd3;}
L1c37c5e:;
{u32 a=M32(esi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37c7c;}
L1c37c64:;
{u32 a=edi,b=M32(esi,428);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c37ce2;}
L1c37c6c:;
{u8 a=M8(esi,441),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37ce2;}
L1c37c75:;
M8(esi,441)=0x0u;
L1c37c7c:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37cd2;}
L1c37c83:;
esi=M32(ebx,132);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37cd2;}
L1c37c8d:;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37cd2;}
L1c37c95:;
ecx=(esi+96);
esp-=4;M32(esp,0)=0x4u;
edx=(ebp-0x4u);
CP(0x1c37ca2)g_esp=esp;eax=f_1c3ef00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37cd2;}
L1c37ca9:;
edx=M32(esi,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37cbf;}
L1c37cb0:;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=edx;CP(0x1c37cbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
L1c37cbf:;
esp-=4;M32(esp,0)=0x4u;
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=edi;
ecx=(esi+96);
CP(0x1c37ccf)g_esp=esp;eax=f_1c3ee20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c37cd2:;
ebx=M32(esp,0);esp+=4;
L1c37cd3:;
esp-=4;M32(esp,0)=edi;
CP(0x1c37cda)g_esp=esp;eax=imp_ws2_32_3(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c37ce2:;
ecx=M32(esi,0);
CP(0x1c37ce9)g_esp=esp;eax=f_1c4b3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37d13;}
L1c37cef:;
ecx=M32(eax,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37d02;}
L1c37cf9:;
M8(ecx,264)=0x1u;
goto L1c37d13;
L1c37d02:;
eax=M32(eax,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37d13;}
L1c37d0c:;
M8(eax,264)=0x1u;
L1c37d13:;
eax=M32(esi,64);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c37d1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37d51;}
L1c37d27:;
ecx=M32(eax,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37d40;}
L1c37d31:;
edi=M32(esp,0);esp+=4;
M8(ecx,264)=0x0u;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c37d40:;
eax=M32(eax,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37d51;}
L1c37d4a:;
M8(eax,264)=0x0u;
L1c37d51:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c37d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c37d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30acu,0);CP(0x1c37d6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1c37d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1c37d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c37d8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c37da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c37da0:;
eax=M32(ecx,0);
ecx=M32(edx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37dbe;}
L1c37da9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3912c2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c37db5)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x3du;
esp+=4;SG(ecx);SG(edx);return eax;
L1c37dbe:;
esp-=4;M32(esp,0)=0x3912bd0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c37dc9)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x3du;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c37de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c37de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edx;
ebx=ecx;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c37e03;}
L1c37df2:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c37dfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c37e03:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37e7f;}
L1c37e08:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37e64;}
L1c37e0c:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37e64;}
L1c37e12:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37e64;}
L1c37e19:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37e64;}
L1c37e20:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c37e64;}
L1c37e24:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c37e64;}
L1c37e31:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37e41;}
L1c37e38:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c37e3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c37e41:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c37e4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
esp=esp+0x8u;
M32(esi,28)=0x0u;
M32(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c37e64:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c37e74;}
L1c37e6b:;
edx=esi;
ecx=ebx;
SG(ebx);CP(0x1c37e74)g_esp=esp;eax=f_1c37da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1c37e74:;
M32(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c37e7f:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c37e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c37e90:;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
eax=eax-esi;
M32(edx,4)=eax;
{u32 t=(edx+12),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(edx+8),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(edx,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37ec8;}
L1c37eb2:;
edi=0x17u;
L1c37eb7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=(edx+8);
CP(0x1c37ec1)g_esp=esp;eax=f_1c37de0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c37ec8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37eb7;}
L1c37ecc:;
eax=edi;
M32(edx,0)=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c37ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c37ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
ebx=0;
edi=(eax+8);
M32(ebp-0x4u,0)=ebx;
eax=M32(edi,12);
esi=(edi+8);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37f31;}
L1c37f0e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37f31;}
L1c37f13:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37f31;}
L1c37f18:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37f31;}
L1c37f1d:;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=edi;
edx=esi;
CP(0x1c37f27)g_esp=esp;eax=f_1c37de0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c37f31:;
esp-=4;M32(esp,0)=0x4000u;
{u32 t=M32(0x3cf2fccu,0);CP(0x1c37f3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c37fb3;}
L1c37f46:;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c37f58;}
L1c37f4b:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c37f53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=ebx;
L1c37f58:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37fa3;}
L1c37f5c:;
{u32 a=M32(esi,32),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c37fa1;}
L1c37f61:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37fa1;}
L1c37f68:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37fa1;}
L1c37f6f:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c37fa1;}
L1c37f73:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c37fa1;}
L1c37f80:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37f90;}
L1c37f87:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c37f8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c37f90:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c37f9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,28)=ebx;
L1c37fa1:;
M32(edi,0)=ebx;
L1c37fa3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c37fb0:;
eax=M32(ebp-0x8u,0);
L1c37fb3:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
M32(esi,12)=eax;
M32(esi,16)=0x4000u;
CP(0x1c37fc5)g_esp=esp;eax=f_1cddd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ebx=eax;
{u32 a=M32(esi,16),b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38013;}
L1c37fd3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c37fdc;}
L1c37fd7:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38013;}
L1c37fdc:;
eax=M32(ebp,8);
edx=0x4000u;
M32(edi,0)=eax;
{u32 b=M32(esi,16),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c37ff0;}
L1c37feb:;
M32(ebp-0x4u,0)=edx;
goto L1c38013;
L1c37ff0:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ecx,12);
{u32 t=eax;CP(0x1c38005)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c382af;}
L1c38013:;
ebx=ebx+0x5u;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38348;}
L1c3801f:;
switch(ebx){case 0:goto L1c3831a;case 1:goto L1c38348;case 2:goto L1c38026;case 3:case 4:goto L1c38348;case 5:goto L1c37fb0;case 6:goto L1c3836c;default:BADJMP(0x1c3801f,ebx);}
L1c38026:;
{u32 a=M32(edi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38348;}
L1c3802f:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38079;}
L1c38035:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38079;}
L1c3803c:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38079;}
L1c38043:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38079;}
L1c38047:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38079;}
L1c38054:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38064;}
L1c3805b:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c38061)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38064:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c3806f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,28)=0x0u;
L1c38079:;
eax=M32(esi,32);
M32(esi,24)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38096;}
L1c38087:;
M32(esi,40)=eax;
eax=0x1cdf5c0u;
M32(esi,32)=0x1cdf5c0u;
L1c38096:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c380a3;}
L1c3809c:;
M32(esi,36)=0x1cdf5e0u;
L1c380a3:;
esp-=4;M32(esp,0)=0x1bd0u;
{u32 a=eax,b=0x1cdf5c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c380be;}
L1c380af:;
CP(0x1c380b4)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0xcu,0)=ecx;
goto L1c380cd;
L1c380be:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c380c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(ebp-0xcu,0)=eax;
ecx=eax;
L1c380cd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38342;}
L1c380d5:;
M32(esi,28)=ecx;
M32(ecx,0)=esi;
M32(ecx,56)=0x0u;
M32(ecx,4)=0x3f34u;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38261;}
L1c380f2:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38261;}
L1c380fd:;
ebx=M32(esi,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38261;}
L1c38108:;
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38261;}
L1c38110:;
eax=M32(ebx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38261;}
L1c38121:;
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38150;}
L1c38128:;
{u32 a=M32(ebx,40),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38150;}
L1c3812e:;
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38141;}
L1c38137:;
CP(0x1c3813c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c38149;
L1c38141:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c38146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c38149:;
M32(ebx,56)=0x0u;
L1c38150:;
M32(ebx,12)=0x0u;
M32(ebx,40)=0xfu;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3825e;}
L1c38168:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3825e;}
L1c38172:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3825e;}
L1c3817d:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3825e;}
L1c38185:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3825e;}
L1c38196:;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3825e;}
L1c381b5:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3825e;}
L1c381bf:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c3825e;}
L1c381ca:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3825e;}
L1c381d2:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c3825e;}
L1c381df:;
M32(ecx,32)=0x0u;
M32(esi,20)=0x0u;
M32(esi,8)=0x0u;
M32(esi,24)=0x0u;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38208;}
L1c38202:;
eax=eax&0x1u;
M32(esi,48)=eax;
L1c38208:;
eax=(ecx+1332);
M32(ecx,4)=0x3f34u;
M32(ecx,8)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,24)=0x8000u;
M32(ecx,36)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,112)=eax;
M32(ecx,84)=eax;
M32(ecx,80)=eax;
M32(ecx,7108)=0x1u;
M32(ecx,7112)=0xffffffffu;
goto L1c38292;
L1c3825e:;
ecx=M32(ebp-0xcu,0);
L1c38261:;
eax=M32(esi,36);
ebx=0xfffffffeu;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3827b;}
L1c38271:;
CP(0x1c38276)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c38283;
L1c3827b:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c38280)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1c38283:;
M32(esi,28)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38342;}
L1c38292:;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,4)=eax;
M32(edi,0)=0x2u;
M32(edi,4)=0x4u;
goto L1c37fb0;
L1c382af:;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c382c5;}
L1c382b4:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c382bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c382c5:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3831a;}
L1c382ca:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38314;}
L1c382d0:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38314;}
L1c382d7:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38314;}
L1c382de:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38314;}
L1c382e2:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38314;}
L1c382ef:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c382ff;}
L1c382f6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c382fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c382ff:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c3830a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,28)=0x0u;
L1c38314:;
M32(edi,0)=0x0u;
L1c3831a:;
ebx=M32(ebp-0x4u,0);
L1c3831d:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c38326)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38339;}
L1c3832f:;
{u32 a=M32(edi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38339;}
L1c38334:;
eax=M32(ebp,8);
M32(edi,0)=eax;
L1c38339:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c38342:;
M32(edi,0)=0x0u;
L1c38348:;
eax=M32(ebp-0x10u,0);
ecx=M32(esi,24);
eax=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38432;}
L1c38358:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3912c2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c38364)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L1c38440;
L1c3836c:;
eax=M32(edi,4);
ebx=0;
ecx=M32(esi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
if((ca>=cb)){ecx=eax;}
eax=eax-ecx;
M32(edi,4)=eax;
{u32 t=(esi+4);u32 b=ecx,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(esi,0);
eax=(eax+ecx);
M32(esi,0)=eax;
if((fa==fb)){goto L1c38404;}
L1c3838d:;
ebx=0x17u;
L1c38392:;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c383a7;}
L1c38397:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3839e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c383a7:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c3842a;}
L1c383ac:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38414;}
L1c383b2:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38414;}
L1c383b9:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c38414;}
L1c383c0:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38414;}
L1c383c4:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c38414;}
L1c383d1:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c383e1;}
L1c383d8:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c383de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c383e1:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,36);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c383ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,28)=0x0u;
esp=esp+0x8u;
M32(edi,0)=0x0u;
M32(ebp-0x4u,0)=ebx;
goto L1c3831a;
L1c38404:;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c38392;}
L1c38409:;
M32(edi,0)=0x3u;
goto L1c3831a;
L1c38414:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c38424;}
L1c38418:;
ecx=M32(ebp-0x10u,0);
edx=esi;
SG(ebx);CP(0x1c38422)g_esp=esp;eax=f_1c37da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
L1c38424:;
M32(edi,0)=0x0u;
L1c3842a:;
M32(ebp-0x4u,0)=ebx;
goto L1c3831a;
L1c38432:;
esp-=4;M32(esp,0)=0x3912bd0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c3843d)g_esp=esp;eax=f_1c4e340(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1c38440:;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c38456;}
L1c38445:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf30a4u,0);CP(0x1c3844d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1c38456:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c384d0;}
L1c3845b:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c384ca;}
L1c38461:;
edx=M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c384ca;}
L1c38468:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c384ca;}
L1c3846f:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c384ca;}
L1c38473:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c384ca;}
L1c38480:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c384a2;}
L1c38487:;
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c3849a;}
L1c38490:;
CP(0x1c38495)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c384a2;
L1c3849a:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c3849f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c384a2:;
ecx=M32(esi,36);
eax=M32(esi,28);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=0x1cdf5e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c384bb;}
L1c384b1:;
CP(0x1c384b6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c384c3;
L1c384bb:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1c384c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c384c3:;
M32(esi,28)=0x0u;
L1c384ca:;
M32(edi,0)=0x0u;
L1c384d0:;
ebx=0x3du;
goto L1c3831d;
}
