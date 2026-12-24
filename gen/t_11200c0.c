#include "web.h"
u32 f_11139e0(u32,u32);
u32 f_111ef50(u32,u32);
u32 f_111f330(u32,u32);
u32 f_111fdd0(u32,u32);
u32 f_111fe20(u32,u32);
u32 f_11200c0(u32,u32);
u32 f_1120100(u32,u32);
u32 f_1120280(u32,u32);
u32 f_11203e0(u32,u32);
u32 f_1120790(u32,u32);
u32 f_11208d0(u32,u32);
u32 f_11209f0(u32,u32);
u32 f_1120a60(u32,u32);
u32 f_1121290(u32,u32);
u32 f_11213c0(u32,u32);
u32 f_11213ec(u32,u32);
u32 f_11218b0(u32,u32);
u32 f_1121af0(u32,u32);
u32 f_11221f0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_11200c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11200c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(edi+esi*8,7));
eax=(u8)edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120278;}
L11200e5:;
ecx=0;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
ecx=ecx-ebx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=eax;
goto L1120103;
L1120103:;
ecx=M32(ebp-0x8u,0);
eax=(u8)edx;
edx=0x1u;
ecx=ecx-eax;
M8(edi+esi*8,7)=(u8)ebx;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-edx;
edx=M32(ebp-0x4u,0);
edx=edx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi*8,7));
M8(ebp,11)=(u8)eax;
eax=(u8)eax;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1120100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L1120132:;
ecx=(edi+7);
eax=M8(ecx+esi*8,0);
ecx=(ecx+esi*8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112014c;}
L1120140:;
eax=M8(ecx-0x8u,0);
ecx=(ecx-0x8u);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1120140;}
L112014c:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x38u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=edx;
CP(0x1120164)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1120199;}
L112016f:;
edx=(edi+7);
edx=(edx+esi*8);
L1120175:;
edi=M8(edx,0);
M32(ebp,8)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112018e;}
L112017f:;
eax=edi;
M32(ebp,8)=eax;
eax=ebx;
eax=eax-edi;
M32(ebp+eax*4-0x4cu,0)=ecx;
eax=edi;
L112018e:;
edx=edx-0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1120175;}
L1120196:;
edi=M32(ebp-0x14u,0);
L1120199:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112023a;}
L11201a4:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11201d8;}
L11201ad:;

L11201b0:;
edx=M32(ebp+eax*4-0x4cu,0);
{u32 a=edx,b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11201d2;}
L11201bc:;
ecx=M32(ebp+eax*4-0x50u,0);
{u32 a=ecx,b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11201d8;}
L11201c8:;
ecx=M32(edi+ecx*8,0);
ecx=ecx+ecx;
{u32 a=M32(edi+edx*8,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11201d8;}
L11201d2:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11201b0;}
L11201d8:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11201f0;}
L11201dd:;

L11201e0:;
{u32 a=M32(ebp+eax*4-0x4cu,0),b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11201f0;}
L11201ea:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11201e0;}
L11201f0:;
ecx=(eax-0x1u);
edx=edx|0xffffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp+eax*4-0x4cu,0);
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+ecx*8+7);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=M32(ebp+eax*4-0x50u,0),b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1120211;}
L112020d:;
M32(ebp+eax*4-0x50u,0)=ecx;
L1120211:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1120227;}
L1120215:;
edx=M8(edi+ecx*8-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp+eax*4-0x4cu,0)=ecx;
ecx=ebx;
ecx=ecx-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112022f;}
L1120227:;
M32(ebp+eax*4-0x4cu,0)=0xf0f0f0f0u;
L112022f:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L11201a4;}
L112023a:;
if(!((i32)fr<0)){goto L1120276;}
L112023c:;
eax=M32(ebp-0x48u,0);

L1120240:;
{u32 a=eax,b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112026c;}
L1120247:;
ecx=(esi*8+7);
ecx=ecx+edi;
eax=M8(ecx,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1120263;}
L1120257:;
eax=M8(ecx-0x8u,0);
ecx=(ecx-0x8u);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1120257;}
L1120263:;
{u32 t=(edi+esi*8+15);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
eax=(esi+1);
goto L1120271;
L112026c:;
{u32 t=(edi+eax*8+15);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L1120271:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1120240;}
L1120276:;
eax=ebx;
L1120278:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1120100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1120100:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=M32(ebp-0x8u,0);
eax=(u8)edx;
edx=0x1u;
ecx=ecx-eax;
M8(edi+esi*8,7)=(u8)ebx;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-edx;
edx=M32(ebp-0x4u,0);
edx=edx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi*8,7));
M8(ebp,11)=(u8)eax;
eax=(u8)eax;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1120100;}
L1120132:;
ecx=(edi+7);
eax=M8(ecx+esi*8,0);
ecx=(ecx+esi*8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112014c;}
L1120140:;
eax=M8(ecx-0x8u,0);
ecx=(ecx-0x8u);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1120140;}
L112014c:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x38u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=edx;
CP(0x1120164)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1120199;}
L112016f:;
edx=(edi+7);
edx=(edx+esi*8);
L1120175:;
edi=M8(edx,0);
M32(ebp,8)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112018e;}
L112017f:;
eax=edi;
M32(ebp,8)=eax;
eax=ebx;
eax=eax-edi;
M32(ebp+eax*4-0x4cu,0)=ecx;
eax=edi;
L112018e:;
edx=edx-0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1120175;}
L1120196:;
edi=M32(ebp-0x14u,0);
L1120199:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112023a;}
L11201a4:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11201d8;}
L11201ad:;

L11201b0:;
edx=M32(ebp+eax*4-0x4cu,0);
{u32 a=edx,b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11201d2;}
L11201bc:;
ecx=M32(ebp+eax*4-0x50u,0);
{u32 a=ecx,b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11201d8;}
L11201c8:;
ecx=M32(edi+ecx*8,0);
ecx=ecx+ecx;
{u32 a=M32(edi+edx*8,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11201d8;}
L11201d2:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11201b0;}
L11201d8:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11201f0;}
L11201dd:;

L11201e0:;
{u32 a=M32(ebp+eax*4-0x4cu,0),b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11201f0;}
L11201ea:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11201e0;}
L11201f0:;
ecx=(eax-0x1u);
edx=edx|0xffffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp+eax*4-0x4cu,0);
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+ecx*8+7);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=M32(ebp+eax*4-0x50u,0),b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1120211;}
L112020d:;
M32(ebp+eax*4-0x50u,0)=ecx;
L1120211:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1120227;}
L1120215:;
edx=M8(edi+ecx*8-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp+eax*4-0x4cu,0)=ecx;
ecx=ebx;
ecx=ecx-eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112022f;}
L1120227:;
M32(ebp+eax*4-0x4cu,0)=0xf0f0f0f0u;
L112022f:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L11201a4;}
L112023a:;
if(!((i32)fr<0)){goto L1120276;}
L112023c:;
eax=M32(ebp-0x48u,0);

L1120240:;
{u32 a=eax,b=0xf0f0f0f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112026c;}
L1120247:;
ecx=(esi*8+7);
ecx=ecx+edi;
eax=M8(ecx,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1120263;}
L1120257:;
eax=M8(ecx-0x8u,0);
ecx=(ecx-0x8u);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1120257;}
L1120263:;
{u32 t=(edi+esi*8+15);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
eax=(esi+1);
goto L1120271;
L112026c:;
{u32 t=(edi+eax*8+15);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L1120271:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1120240;}
L1120276:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1120280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1120280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=ecx;
edx=eax;
M32(ebp-0x8u,0)=esi;
edx=edx-esi;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1120310;}
L11202a0:;
eax=(edx+1);
edi=(ecx+esi*8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11203d4;}
L11202af:;
esi=(edi+8);
eax=0;
M32(ebp-0x8u,0)=eax;
ecx=esi;
M32(ebp,8)=esi;

L11202c0:;
edx=M32(ecx,4);
ebx=M32(ecx,0);
M32(ebp-0x4u,0)=edx;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L11202ee;}
L11202ce:;

L11202d0:;
{u32 a=M32(edi+edx*8,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11202e8;}
L11202d5:;
eax=M32(edi+edx*8,0);
ecx=M32(edi+edx*8,4);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L11202d0;}
L11202e8:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
L11202ee:;
ecx=ecx+0x8u;
M32(edi+edx*8,8)=ebx;
ebx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi+edx*8,12)=ebx;
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L11202c0;}
L1120309:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1120310:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L11203d4;}
L1120318:;
edx=(ecx+eax*8);
edi=esi;
M32(ebp-0xcu,0)=edx;
ebx=(esi-0x1u);
edx=M32(edx,0);
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L112036b;}
L112032c:;

L1120330:;
{u32 a=M32(ecx+edi*8,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120366;}
L1120335:;
edx=M32(ecx+ebx*8,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ecx+edi*8,0);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x4u,0);
esi=M32(ecx+ebx*8,4);
ecx=M32(ecx+edi*8,4);
M32(edx+ebx*8,0)=eax;
eax=edx;
edx=M32(ebp-0x10u,0);
M32(eax+ebx*8,4)=ecx;
ecx=eax;
eax=M32(ebp,8);
M32(ecx+edi*8,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ecx+edi*8,4)=esi;
L1120366:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1120330;}
L112036b:;
edx=M32(ecx+ebx*8,8);
esi=M32(ecx+ebx*8,12);
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x4u,0);
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi+ebx*8,8)=eax;
eax=M32(ebp-0xcu,0);
M32(edi+ebx*8,12)=ecx;
M32(eax,0)=edx;
M32(eax,4)=esi;
eax=(ebx+1);
esi=M32(ebp,8);
ecx=eax;
ecx=ecx-M32(ebp-0x8u,0);
edx=esi;
edx=edx-eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){esi=ebx;}
if(((i32)fa>=(i32)fb)){ebx=M32(ebp,8);}
if(((i32)fa>=(i32)fb)){edx=eax;}
if(((i32)fa>=(i32)fb)){edi=M32(ebp-0x8u,0);}
esp-=4;M32(esp,0)=ebx;
CP(0x11203bc)g_esp=esp;eax=f_1120280(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
eax=esi;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
esi=edi;
if(((i32)fa<(i32)fb)){goto L1120318;}
L11203d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_11203e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11203e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,20);
esi=esi&0x3u;
esp-=4;M32(esp,0)=edi;
ecx=(esi+eax);
eax=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=edx;
eax=eax-esi;
M32(ebp-0x10u,0)=ecx;
ebx=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
edi=(ecx+8);
M32(ebp,20)=edi;
{u32 a=eax,b=0x1300u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112042d;}
L1120421:;
eax=0xffffffbeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L112042d:;
eax=M32(ebp,12);
edx=0xbu;
ebx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
M32(ebp-0x14u,0)=edx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120454;}
L1120448:;
eax=0xffffffd2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1120454:;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1120461)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
eax=(ebx+1);
esp=esp+0xcu;
M32(ebp,16)=eax;
esi=esi+0x1000u;
esp-=4;M32(esp,0)=0x300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1120480)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
esp=esp+0xcu;
eax=0x9eu;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11204c1;}
L112048f:;
ebx=M32(ebp-0x8u,0);
edi=M32(ebp,16);
L1120495:;
ecx=M32(ebx+edx*4,0);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
eax=eax+0x9eu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11204ad;}
L11204a4:;
{u32 a=ecx;if(a){ecx=31-__builtin_clz(a);}}
ecx=ecx+0x9eu;
L11204ad:;
{u32 t=(esi+ecx*4);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=0x9eu;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1120495;}
L11204bb:;
edi=M32(ebp,20);
ebx=M32(ebp,8);
L11204c1:;
edx=0xbfu;
ecx=(esi+760);

L11204d0:;
eax=M16(ecx,4);
ecx=(ecx-0x4u);
{u32 t=(ecx+4),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=M16(ecx,4);
M16(ecx,6)=(u16)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L11204d0;}
L11204e8:;
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120541;}
L11204f2:;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx+eax*4,0);
eax=0x9eu;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
eax=eax+0x9eu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1120510;}
L1120509:;
eax=edx;
M32(ebp,20)=edx;
goto L112051b;
L1120510:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
eax=eax+0x9eu;
M32(ebp,20)=eax;
L112051b:;
eax=M16(esi+eax*4,6);
ebx=M32(ebp,20);
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(esi+ebx*4,6)=(u16)eax;
eax=M32(ebp-0xcu,0);
M8(edi+ecx*8,6)=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi+ecx*8,0)=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11204f2;}
L112053e:;
ebx=M32(ebp,8);
L1120541:;
eax=0x9eu;
{u32 a=eax;if(a){esi=31-__builtin_clz(a);}}
esi=esi+eax;
{u32 a=esi,b=0xbfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1120592;}
L1120553:;
ebx=M32(ebp-0x10u,0);

L1120560:;
ecx=M16(ebx+esi*4,4096);
eax=M16(ebx+esi*4,4098);
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120586;}
L1120577:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edi+ecx*8);
esp-=4;M32(esp,0)=eax;
edx=0;
CP(0x1120583)g_esp=esp;eax=f_1120280(ecx,edx);esp+=4;
esp=esp+0x4u;
L1120586:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0xbfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1120560;}
L112058f:;
ebx=M32(ebp,8);
L1120592:;
{u32 a=M32(edi+ebx*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11205a2;}
L1120598:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=M32(edi+ebx*8,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1120598;}
L112059f:;
M32(ebp,8)=ebx;
L11205a2:;
eax=M32(edi+ebx*8-0x8u,0);
esi=(ebx+255);
eax=eax+M32(edi+ebx*8,0);
edx=(ebx-0x2u);
M32(edi,2048)=eax;
ecx=0x100u;
eax=ecx;
M16(edi+ebx*8-0x4u,0)=(u16)eax;
M16(edi+ebx*8,4)=(u16)eax;
eax=0x101u;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11205e1;}
L11205d5:;
M32(edi+eax*8,0)=0x40000000u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11205d5;}
L11205e1:;
M32(edi-0x8u,0)=0x80000000u;
{u32 a=esi,b=0x101u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1120643;}
L11205f0:;
eax=M32(edi+edx*8,0);
{u32 a=eax,b=M32(edi+ecx*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11205fe;}
L11205f8:;
M32(ebp,20)=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
goto L1120602;
L11205fe:;
M32(ebp,20)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1120602:;
eax=M32(edi+edx*8,0);
{u32 a=eax,b=M32(edi+ecx*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112060f;}
L112060a:;
esi=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
goto L1120612;
L112060f:;
esi=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1120612:;
eax=M32(edi+esi*8,0);
ebx=M32(ebp,20);
eax=eax+M32(edi+ebx*8,0);
ebx=M32(ebp-0x8u,0);
M32(edi+ebx*8,0)=eax;
eax=(u16)ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(edi+esi*8,4)=(u16)eax;
esi=M32(ebp,20);
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp,8);
M16(edi+esi*8,4)=(u16)eax;
esi=(ebx+255);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11205f0;}
L1120643:;
M8(edi+esi*8,7)=0x0u;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1120677;}
L1120650:;
ecx=(esi*8-0x1u);
ecx=ecx+edi;
edx=(esi-0x100u);

L1120660:;
eax=M16(ecx-0x3u,0);
ecx=(ecx-0x8u);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,7));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,8)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1120660;}
L1120675:;
goto L112067b;
L1120677:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1120696;}
L112067b:;
ecx=(edi+7);
edx=(ebx+1);
L1120681:;
eax=M16(ecx-0x3u,0);
ecx=(ecx+8);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,7));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx-0x8u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1120681;}
L1120696:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
CP(0x11206a2)g_esp=esp;eax=f_11200c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp,20)=esi;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11206b9;}
L11206af:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L11206b9:;
M16(ebp-0x18u,0)=0x0u;
x0=(V){0,0,0,0};
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x3cu,0)=v_lo64(x0);
M16(ebp-0x34u,0)=0x0u;
MV(ebp-0x30u,0)=x0;
MV(ebp-0x4cu,0)=x0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L11206f2;}
L11206de:;
ecx=(edi+7);
{u32 a=ebx;u32 r=a+1;ebx=r;}
L11206e2:;
eax=M8(ecx,0);
ecx=(ecx+8);
{u32 t=(ebp+eax*2-0x30u);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L11206e2;}
L11206f2:;
edx=0;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1120718;}
L11206fa:;

L1120700:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx*2-0x30u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
M16(ebp+ecx*2-0x4cu,0)=(u16)edx;
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(u16)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1120700;}
L1120718:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112077d;}
L112071f:;
ebx=M32(ebp-0x4u,0);
edi=edi+0x6u;
edx=eax;

L1120730:;
eax=M8(edi,0);
edi=(edi+8);
ecx=M8(edi-0x7u,0);
M32(ebx+eax*4,4)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1120730;}
L1120743:;
ebx=M32(ebx+edx*4,4);
esi=(u8)ebx;
eax=M16(ebp+esi*2-0x4cu,0);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ebp+esi*2-0x4cu,0)=(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1120771;}
L112075b:;
ecx=0x20u;
eax=edi;
ecx=ecx-esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ebx;
ebx=M32(ebp-0x4u,0);
M32(ebx+edx*4,4)=eax;
goto L1120774;
L1120771:;
ebx=M32(ebp-0x4u,0);
L1120774:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1120743;}
L112077a:;
esi=M32(ebp,20);
L112077d:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1120790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1120790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0xcu,0)=ebx;
esi=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=edi;
eax=(ecx+1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1120858;}
L11207b9:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1120858;}
L11207c2:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1120858;}
L11207cf:;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L11207db;}
L11207d6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L11207db:;
x4=MV(0x3996e10u,0);
edi=ecx;
edi=edi-eax;
M32(ebp-0x4u,0)=ebx;
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+16);
edx=M32(ebp-0x4u,0);
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};

L1120800:;
x1=MV(eax-0x10u,0);
eax=(eax+32);
x0=MV(ebx+esi*4,0);
esi=esi+0x8u;
x1=S_pand(x1,x4);
x1=S_pmulld(x1,x0);
x3=S_paddd(x3,x1);
x1=MV(eax-0x20u,0);
x0=MV(edx+eax-0x20u,0);
x1=S_pand(x1,x4);
x1=S_pmulld(x1,x0);
x2=S_paddd(x2,x1);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1120800;}
L1120835:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edi=x2[0];
M32(ebp-0x4u,0)=edi;
L1120858:;
edx=0;
ebx=0;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L11208c2;}
L1120860:;
eax=ecx;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11208ad;}
L112086a:;
edi=M32(ebp-0xcu,0);
eax=(ecx-0x1u);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-edi;
ecx=(edi+4);
edi=eax;
ecx=(ecx+esi*4);
L1120880:;
eax=M32(ebp-0x8u,0);
ecx=(ecx+8);
eax=M8(eax+esi*4,0);
esi=esi+0x2u;
eax=eax*M32(ecx-0xcu,0);
edx=edx+eax;
eax=M8(edi+ecx-0x8u,0);
eax=eax*M32(ecx-0x8u,0);
ebx=ebx+eax;
eax=esi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1120880;}
L11208a5:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L11208bd;}
L11208ad:;
eax=M32(ebp-0x8u,0);
ecx=M8(eax+esi*4,0);
eax=M32(ebp-0xcu,0);
ecx=ecx*M32(eax+esi*4,0);
edi=edi+ecx;
L11208bd:;
ecx=(ebx+edx);
edi=edi+ecx;
L11208c2:;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_11208d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11208d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(ecx+4);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ebx;
ecx=0;
eax=(esi+1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L11209df;}
L11208f1:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11209ba;}
L11208fa:;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1120906;}
L1120901:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1120906:;
x5=MV(0x3994ac0u,0);
edi=esi;
x6=MV(0x3996e10u,0);
edi=edi-eax;
x7=MV(0x399e390u,0);
esi=edx;
eax=(ebx+16);
esi=esi-ebx;
x3=(V){0,0,0,0};
M32(ebp-0x4u,0)=esi;
x4=(V){0,0,0,0};
esi=M32(ebp,8);
x2=(V){0,0,0,0};
ebx=M32(ebp-0x4u,0);

L1120940:;
x1=MV(edx+ecx*4,0);
ecx=ecx+0x8u;
eax=(eax+32);
x0=MV(eax-0x30u,0);
x1=S_pcmpeqd(x1,x3);
x1=S_pandn(x1,x7);
x0=S_pand(x0,x6);
x1=S_pand(x1,x5);
x0=S_pcmpeqd(x0,x3);
x1=S_pand(x1,x0);
x4=S_por(x4,x1);
x1=MV(ebx+eax-0x20u,0);
x0=MV(eax-0x20u,0);
x1=S_pcmpeqd(x1,x3);
x1=S_pandn(x1,x7);
x0=S_pand(x0,x6);
x1=S_pand(x1,x5);
x0=S_pcmpeqd(x0,x3);
x1=S_pand(x1,x0);
x2=S_por(x2,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1120940;}
L1120993:;
ebx=M32(ebp-0x8u,0);
x2=S_por(x2,x4);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_por(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_por(x2,x0);
edi=x2[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L11209df;}
L11209ba:;
esi=esi-ecx;
eax=(edx+ecx*4);
ebx=ebx-edx;
{u32 a=esi;u32 r=a+1;esi=r;}
L11209c2:;
edx=0;
eax=(eax+4);
{u8 a=M8(ebx+eax-0x4u,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=M32(eax-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edx&ecx;
edi=edi|edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L11209c2;}
L11209df:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_11209f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L11209f0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=0x1u;
{u32 n=0x1fu&31,a=edx;edx=a|(1u<<n);}
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=edx;
eax=eax&0xffffff00u;
esi=M32(edi,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=0x20u;
esi=esi|eax;
eax=M32(edi,8);
eax=eax+edx;
M32(edi,0)=esi;
edx=(u8)eax;
eax=eax&0x7u;
M32(edi,8)=eax;
ecx=ecx-edx;
eax=M32(edi,20);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,0)=esi;
{u32 t=(edi+20),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,20);
eax=M32(edi,24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120a41;}
L1120a3a:;
ecx=eax;
M32(edi,20)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1120a41:;
if((ca<cb)){goto L1120a48;}
L1120a43:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1120a48:;
eax=M8(edi,8);
edx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax-M32(edi,16);
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1120a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1120a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=ebx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(eax+4);
M32(ebp,16)=edi;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1120a87;}
L1120a7e:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1120a87:;
esi=M32(ebp,12);
eax=(edx-0x4u);
eax=eax+ebx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x10u,0)=eax;
x0=(V){0,0,0,0};
eax=ecx;
M64(ebp-0x28u,0)=v_lo64(x0);
eax=eax*esi;
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112107f;}
L1120ab5:;
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112107f;}
L1120abe:;
ecx=ecx+0xfffffff9u;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1120e5e;}
L1120aca:;
switch(ecx){case 0:goto L1120e5e;case 1:case 2:case 3:goto L1120ca8;case 4:goto L1120ad1;default:BADJMP(0x1120aca,ecx);}
L1120ad1:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1120adf;}
L1120ada:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1120adf:;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1120b49;}
L1120ae6:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=ecx;

L1120af0:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
eax=M8(esi+eax,0);
edx=M32(edi+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=edx;
ecx=M32(ebp-0x8u,0);
eax=eax&0xffffff00u;
ebx=ebx|eax;
ecx=ecx+edx;
eax=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1120af0;}
L1120b1b:;
eax=(u8)ecx;
ecx=ecx&0x7u;
M32(ebp-0x20u,0)=ecx;
ecx=0x20u;
ecx=ecx-eax;
M32(ebp-0x28u,0)=ebx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+eax;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
L1120b49:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L1120b59;}
L1120b52:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1120b59:;
if(zf){goto L1120bb8;}
L1120b5b:;
ecx=M32(ebp,8);
eax=M8(ecx+esi-0x1u,0);
ebx=M32(edi+eax*4,0);
eax=M8(esi+ecx-0x2u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
edx=M32(edi+eax*4,0);
eax=edx;
edi=M32(ebp-0x28u,0);
eax=eax&0xffffff00u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
edi=edi|ebx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0x20u;
edi=edi|eax;
eax=(edx+ebx);
eax=eax+M32(ebp-0x20u,0);
edx=(u8)eax;
eax=eax&0x7u;
M32(ebp-0x20u,0)=eax;
ecx=ecx-edx;
eax=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,0)=edi;
eax=M32(ebp-0x14u,0);
edi=M32(ebp,16);
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
esi=esi-0x2u;
M32(ebp-0x14u,0)=eax;
L1120bb8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112125e;}
L1120bc0:;
ecx=M32(ebp,8);
eax=(esi-0x1u);
ecx=ecx+0xfffffffeu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=eax;
L1120bd5:;
eax=M8(ecx,1);
esi=M32(ebp-0x20u,0);
edx=M32(edi+eax*4,0);
esi=esi+edx;
eax=M8(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ebx=M32(edi+eax*4,0);
eax=ebx;
edi=M32(ebp-0x28u,0);
eax=eax&0xffffff00u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
edi=edi|edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0x20u;
edi=edi|eax;
eax=(ebx+esi);
edx=(u8)eax;
eax=eax&0x7u;
M32(ebp-0x20u,0)=eax;
ecx=ecx-edx;
eax=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebp,16);
M32(eax,0)=edi;
ebx=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+edx;
edx=M32(ebp,8);
M32(ebp-0x14u,0)=ebx;
eax=M8(edx-0x1u,0);
esi=M32(ecx+eax*4,0);
edi=esi;
eax=M8(edx-0x2u,0);
edx=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edx;
edx=edx+esi;
eax=eax&0xffffff00u;
esi=M32(ebp-0x28u,0);
edi=edi|eax;
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=edx;
esi=esi|edi;
edx=(u8)eax;
ecx=0x20u;
ecx=ecx-edx;
M32(ebp-0x28u,0)=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebp,8);
M32(ebp-0x20u,0)=eax;
ecx=ecx-0x4u;
M32(ebp-0x24u,0)=edi;
edi=M32(ebp,16);
M32(ebx,0)=esi;
eax=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+edx;
M32(ebp,8)=ecx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1120bd5;}
L1120c99:;
ecx=(ebp-0x28u);
CP(0x1120ca1)g_esp=esp;eax=f_11209f0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1120ca8:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1120cb6;}
L1120cb1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1120cb6:;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1120d1c;}
L1120cbd:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=ecx;
L1120cc6:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
eax=M8(esi+eax,0);
edx=M32(edi+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=edx;
ecx=M32(ebp-0x8u,0);
eax=eax&0xffffff00u;
ebx=ebx|eax;
ecx=ecx+edx;
eax=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1120cc6;}
L1120cf1:;
eax=(u8)ecx;
ecx=ecx&0x7u;
M32(ebp-0x20u,0)=ecx;
ecx=0x20u;
M32(ebp-0x28u,0)=ebx;
ecx=ecx-eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=ecx;
ebx=M32(ebp-0x14u,0);
ebx=ebx+eax;
M32(ebp-0x14u,0)=ebx;
L1120d1c:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L1120d2c;}
L1120d25:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1120d2c:;
if(zf){goto L1120d7d;}
L1120d2e:;
ecx=M32(ebp,8);
eax=M8(ecx+esi-0x1u,0);
edx=M32(edi+eax*4,0);
eax=M8(esi+ecx-0x2u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=M32(edi+eax*4,0);
edi=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edi=edi|edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0x20u;
edi=edi|eax;
eax=eax+edx;
eax=eax+M32(ebp-0x20u,0);
edx=(u8)eax;
eax=eax&0x7u;
ecx=ecx-edx;
M32(ebp-0x28u,0)=edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x20u,0)=eax;
M32(ebx,0)=edi;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+edx;
esi=esi-0x2u;
M32(ebp-0x14u,0)=ebx;
L1120d7d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112125e;}
L1120d85:;
ecx=M32(ebp,8);
eax=(esi-0x1u);
ecx=ecx+0xfffffffeu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=eax;

L1120da0:;
eax=M8(ecx,1);
esi=M32(ebp-0x20u,0);
edx=M32(edi+eax*4,0);
esi=esi+edx;
eax=M8(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=M32(edi+eax*4,0);
edi=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edi=edi|edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0x20u;
edi=edi|eax;
eax=eax+esi;
esi=M32(ebp,8);
edx=(u8)eax;
eax=eax&0x7u;
ecx=ecx-edx;
M32(ebp-0x28u,0)=edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebp,16);
M32(ebp-0x20u,0)=eax;
M32(ebx,0)=edi;
eax=M8(esi-0x1u,0);
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x28u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+edx;
edx=M32(ecx+eax*4,0);
eax=M8(esi-0x2u,0);
esi=edx;
M32(ebp-0x14u,0)=ebx;
eax=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+eax;
esi=esi|eax;
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+edx;
edi=edi|esi;
edx=(u8)eax;
ecx=0x20u;
M32(ebp-0x28u,0)=edi;
ecx=ecx-edx;
M32(ebp-0x24u,0)=esi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax&0x7u;
ecx=M32(ebp,8);
M32(ebp-0x20u,0)=eax;
ecx=ecx-0x4u;
M32(ebx,0)=edi;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+edx;
M32(ebp,8)=ecx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
if((fa!=fb)){goto L1120da0;}
L1120e4f:;
ecx=(ebp-0x28u);
CP(0x1120e57)g_esp=esp;eax=f_11209f0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1120e5e:;
eax=0x55555556u;
M32(ebp-0x14u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
ecx=ecx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1120edf;}
L1120e7a:;
edx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=edx;
L1120e83:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
eax=M8(esi+eax,0);
edx=M32(edi+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=edx;
ecx=M32(ebp-0xcu,0);
eax=eax&0xffffff00u;
ebx=ebx|eax;
eax=M32(ebp-0x8u,0);
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1120e83;}
L1120eae:;
edx=M32(ebp-0x8u,0);
ecx=0x20u;
M32(ebp-0x28u,0)=ebx;
edx=edx&0x7u;
eax=(u8)eax;
ecx=ecx-eax;
M32(ebp-0x20u,0)=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=ecx;
ebx=M32(ebp-0x14u,0);
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
L1120edf:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*2);
eax=esi;
ecx=ecx+ecx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1120f66;}
L1120ef8:;
eax=M32(ebp,8);
ebx=M32(ebp-0x28u,0);
eax=M8(esi+eax-0x1u,0);
edx=M32(edi+eax*4,0);
eax=M32(ebp,8);
edi=M32(ebp-0x20u,0);
ecx=(u8)edx;
edi=edi+edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M8(esi+eax-0x2u,0);
ebx=ebx|edx;
ecx=M32(ebp,16);
edx=M32(ecx+eax*4,0);
eax=M32(ebp,8);
eax=M8(esi+eax-0x3u,0);
eax=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ebx=ebx|edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=0x20u;
ebx=ebx|eax;
eax=eax+edx;
eax=eax+edi;
M32(ebp-0x28u,0)=ebx;
edi=M32(ebp,16);
edx=(u8)eax;
eax=eax&0x7u;
M32(ebp-0x20u,0)=eax;
ecx=ecx-edx;
eax=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,0)=ebx;
ebx=M32(ebp-0x14u,0);
ebx=ebx+edx;
esi=esi-0x3u;
M32(ebp-0x14u,0)=ebx;
L1120f66:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112125e;}
L1120f6e:;
ecx=M32(ebp,8);
eax=0xaaaaaaabu;
ecx=ecx+0xfffffffeu;
ecx=ecx+esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp,8)=ecx;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;

L1120f90:;
eax=M8(ecx,1);
esi=M32(ebp-0x20u,0);
edx=M32(edi+eax*4,0);
esi=esi+edx;
edi=M32(ebp-0x28u,0);
eax=M32(ebp,8);
ecx=(u8)edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebp,16);
edi=edi|edx;
eax=M8(eax,0);
edx=M32(ebp,16);
edx=M32(edx+eax*4,0);
esi=esi+edx;
eax=M32(ebp,8);
eax=M8(eax-0x1u,0);
eax=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edi=edi|edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0x20u;
edi=edi|eax;
eax=eax+esi;
esi=M32(ebp,8);
edx=(u8)eax;
eax=eax&0x7u;
ecx=ecx-edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=edi;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebp,16);
M32(ebx,0)=edi;
eax=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+edx;
edi=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0xcu,0)=eax;
eax=M8(esi-0x2u,0);
edx=M32(ecx+eax*4,0);
eax=M8(esi-0x3u,0);
ebx=M32(ecx+eax*4,0);
eax=M8(esi-0x4u,0);
esi=edx;
eax=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esi=esi|ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+ebx;
esi=esi|eax;
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=eax+edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=(u8)eax;
edi=edi|esi;
eax=eax&0x7u;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x20u,0)=eax;
ecx=0x20u;
eax=M32(ebp-0xcu,0);
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(ebp,8);
M32(ebp-0x24u,0)=esi;
ecx=ecx-0x6u;
M32(eax,0)=edi;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+edx;
M32(ebp,8)=ecx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
if((fa!=fb)){goto L1120f90;}
L1121070:;
ecx=(ebp-0x28u);
CP(0x1121078)g_esp=esp;eax=f_11209f0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L112107f:;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L112108d;}
L1121088:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L112108d:;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1121102;}
L1121094:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=ecx;

L11210a0:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
eax=M8(esi+eax,0);
edx=M32(edi+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=edx;
ecx=M32(ebp-0x8u,0);
eax=eax&0xffffff00u;
ebx=ebx|eax;
ecx=ecx+edx;
eax=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L11210a0;}
L11210cb:;
eax=(u8)ecx;
ecx=ecx&0x7u;
M32(ebp-0x20u,0)=ecx;
ecx=0x20u;
ecx=ecx-eax;
M32(ebp-0x28u,0)=ebx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebx,0)=ecx;
edi=M32(ebp-0x14u,0);
edi=edi+eax;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=M32(ebp-0x10u,0);}
M32(ebp-0x4u,0)=edi;
M32(ebp-0x14u,0)=edi;
goto L1121105;
L1121102:;
edi=M32(ebp-0x4u,0);
L1121105:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L1121115;}
L112110e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1121115:;
if(zf){goto L1121177;}
L1121117:;
edx=M32(ebp,8);
ecx=M32(ebp,16);
edi=M32(ebp-0x28u,0);
eax=M8(edx+esi-0x1u,0);
esi=esi+0xfffffffeu;
ebx=M32(ecx+eax*4,0);
eax=M8(esi+edx,0);
edx=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edx;
edi=edi|ebx;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax&0xffffff00u;
edi=edi|eax;
ecx=0x20u;
eax=(edx+ebx);
M32(ebp-0x28u,0)=edi;
eax=eax+M32(ebp-0x20u,0);
edx=(u8)eax;
eax=eax&0x7u;
M32(ebp-0x20u,0)=eax;
ecx=ecx-edx;
eax=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,0)=edi;
edi=M32(ebp-0x14u,0);
edi=edi+edx;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=M32(ebp-0x10u,0);}
M32(ebp-0x14u,0)=edi;
L1121177:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L112125e;}
L112117f:;
edx=M32(ebp,8);
eax=(esi-0x1u);
edx=edx+0xfffffffeu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=edx;
M32(ebp-0x8u,0)=eax;
L1121194:;
eax=M8(edx,1);
ecx=M32(ebp,16);
esi=M32(ebp-0x28u,0);
ebx=M32(ecx+eax*4,0);
eax=M8(edx,0);
edx=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=edx;
esi=esi|ebx;
eax=eax&0xffffff00u;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=0x20u;
esi=esi|eax;
eax=(edx+ebx);
eax=eax+M32(ebp-0x20u,0);
edx=(u8)eax;
eax=eax&0x7u;
ecx=ecx-edx;
M32(ebp-0x28u,0)=esi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebp,16);
M32(ebp-0x20u,0)=eax;
M32(edi,0)=esi;
ebx=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+edx;
edx=M32(ebp,8);
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x10u,0);}
eax=M8(edx-0x1u,0);
M32(ebp-0x14u,0)=ebx;
esi=M32(ecx+eax*4,0);
edi=esi;
eax=M8(edx-0x2u,0);
edx=M32(ecx+eax*4,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edx;
edx=edx+esi;
eax=eax&0xffffff00u;
esi=M32(ebp-0x28u,0);
edi=edi|eax;
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=eax+edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x1cu,0)=edx;
esi=esi|edi;
edx=(u8)eax;
ecx=0x20u;
ecx=ecx-edx;
M32(ebp-0x24u,0)=edi;
eax=eax&0x7u;
M32(ebp-0x28u,0)=esi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebx,0)=esi;
edi=M32(ebp-0x14u,0);
edi=edi+edx;
edx=M32(ebp,8);
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=M32(ebp-0x10u,0);}
edx=edx-0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
M32(ebp,8)=edx;
if((fa!=fb)){goto L1121194;}
L112125e:;
ecx=(ebp-0x28u);
CP(0x1121266)g_esp=esp;eax=f_11209f0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1121290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1121290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
edi=(eax+3);
M32(ebp-0x4u,0)=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ebx+edx);
M32(ebp,12)=ecx;
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11213a8;}
L11212b9:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11213a8;}
L11212c2:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=ecx;
esi=(ebx+6);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=edx-esi;
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x11212da)g_esp=esp;eax=f_1120a60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213aa;}
L11212e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11213a8;}
L11212ee:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213a8;}
L11212f9:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
esi=esi+eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M16(ebx,0)=(u16)eax;
edx=edx-esi;
eax=M32(ebp,8);
ecx=esi;
eax=eax+edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
CP(0x112131a)g_esp=esp;eax=f_1120a60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213aa;}
L1121326:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11213a8;}
L112132a:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213a8;}
L1121331:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
esi=esi+eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M16(ebx,2)=(u16)eax;
edx=edx-esi;
eax=M32(ebp,8);
ecx=esi;
eax=eax+edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
CP(0x1121353)g_esp=esp;eax=f_1120a60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213aa;}
L112135b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11213a8;}
L112135f:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213a8;}
L1121366:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esi=esi+eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
M16(ebx,4)=(u16)eax;
edx=edx-esi;
eax=M32(ebp,8);
eax=eax+edi;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x112138a)g_esp=esp;eax=f_1120a60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213aa;}
L1121392:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11213a8;}
L1121396:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11213a8;}
L112139d:;
eax=eax-ebx;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L11213a8:;
eax=0;
L11213aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_11213c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11213c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,16);
esi=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ebx=ecx;
edx=edx-esi;
ecx=esi;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){SG(ebx);SG(esi);SG(edi);g_esp=esp;eax=f_11213ec(ecx,edx);esp=RG(esp);edx=RG(edx);return eax;}
L11213e5:;
CP(0x11213ea)g_esp=esp;eax=f_1120a60(ecx,edx);esp+=4;edx=RG(edx);
goto L11213f1;
L11213f1:;
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1121412;}
L11213f9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1121410;}
L11213fd:;
esi=esi+eax;
eax=(edi-0x1u);
esi=esi-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121410;}
L1121408:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1121410:;
eax=0;
L1121412:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_11213ec(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11213ec:;
CP(0x11213f1)g_esp=esp;eax=f_1121290(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1121412;}
L11213f9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1121410;}
L11213fd:;
esi=esi+eax;
eax=(edi-0x1u);
esi=esi-ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121410;}
L1121408:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1121410:;
eax=0;
L1121412:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1121420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1121420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x4u,0)=0xffu;
esi=esi&0x3u;
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp,28)=eax;
eax=0x2204u;
M32(ebp-0x18u,0)=edi;
eax=eax-esi;
edx=(ecx+edi);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=0x1b04u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121467;}
L112145b:;
eax=0xffffffbeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1121467:;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112172b;}
L1121472:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112172b;}
L112147a:;
{u32 a=ebx,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112148e;}
L1121482:;
eax=0xffffffb8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L112148e:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,40);
if((fa==fb)){goto L11214bf;}
L1121497:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11214bf;}
L112149b:;
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11214bf;}
L11214a0:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=ecx;
CP(0x11214b5)g_esp=esp;eax=f_11213c0(ecx,edx);esp+=4;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L11214bf:;
{u32 a=M32(ebp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa==fb)){goto L1121533;}
L11214c8:;
{u32 a=ebx,b=0xa000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1121533;}
L11214d0:;
ecx=M32(ebp,28);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=0xffu;
CP(0x11214e8)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112172d;}
L11214f7:;
ecx=M32(ebp,28);
eax=(ebx-0x1000u);
eax=eax+esi;
M32(ebp-0x14u,0)=0xffu;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
CP(0x1121517)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x8u;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112172d;}
L1121525:;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 a=eax,b=0x44u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112172b;}
L1121533:;
eax=M32(ebp,28);
edx=(ebp-0x4u);
ecx=(eax+2052);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x112154a)g_esp=esp;eax=f_111f330(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112155d;}
L1121554:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L112155d:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1121574;}
L1121561:;
ecx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ecx,0)=(u8)eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1121574:;
eax=ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112172b;}
L1121584:;
eax=M32(ebp,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11215ad;}
L112158b:;
{u32 a=M32(edi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11215ad;}
L1121590:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,28);
ecx=eax;
CP(0x112159d)g_esp=esp;eax=f_11208d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,36);
if(!((i32)fr==0)){goto L11215ad;}
L11215a7:;
M32(edi,0)=0x0u;
L11215ad:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11215dc;}
L11215b3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11215dc;}
L11215b7:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11215dc;}
L11215bc:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x11215d2)g_esp=esp;eax=f_11213c0(ecx,edx);esp+=4;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L11215dc:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
SG(esi);CP(0x11215e6)g_esp=esp;eax=f_111fdd0(ecx,edx);esp+=4;
esi=M32(ebp,28);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x1300u;
edx=(esi+2052);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+1024);
edx=esi;
M32(ebp-0x14u,0)=ecx;
CP(0x112160c)g_esp=esp;eax=f_11203e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112172d;}
L112161b:;
eax=M32(ebp-0x4u,0);
ecx=(eax*4+8);
eax=0x404u;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(esi+1024);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x112163d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
eax=(esi+2052);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2ecu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+1024);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1121664)g_esp=esp;eax=f_111fe20(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1121554;}
L1121675:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11216d9;}
L1121679:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11216d9;}
L112167e:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=(esi+1024);
CP(0x112168e)g_esp=esp;eax=f_1120790(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,28);
esp=esp+0x4u;
ecx=M32(ebp,36);
esi=eax;
esi=esi+M32(ebp-0x10u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x11216a4)g_esp=esp;eax=f_1120790(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11216b5;}
L11216ab:;
ecx=M32(ebp-0x10u,0);
eax=(ecx+12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11216d9;}
L11216b5:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
ecx=edx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x11216cf)g_esp=esp;eax=f_11213c0(ecx,edx);esp+=4;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L11216d9:;
eax=(ecx+12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112172b;}
L11216e0:;
eax=M32(ebp-0x8u,0);
ecx=ecx+eax;
M32(ebp,28)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11216f2;}
L11216ec:;
M32(edi,0)=0x0u;
L11216f2:;
edx=M32(ebp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1121708;}
L11216f9:;
esi=M32(ebp-0x14u,0);
ecx=0x101u;
edi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp,28);
L1121708:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1121721)g_esp=esp;eax=f_11213c0(ecx,edx);esp+=4;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L112172b:;
eax=0;
L112172d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1121740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1121740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(esp,36)=eax;
edx=0x1u;
ecx=M32(eax,76);
M32(esp,12)=ecx;
ecx=M32(eax,84);
M32(esp,24)=ecx;
ecx=M32(eax,172);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,4);
{u32 a=edx;u32 r=a-1;edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(eax,28);
ebx=ebx-ecx;
M32(esp,24)=edx;
M32(esp,36)=ecx;
M32(esp,32)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,176);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121891;}
L1121793:;
eax=0x40u;
eax=eax-edi;
M32(esp,16)=eax;
eax=0x20u;
eax=eax-edi;
edi=M32(ebp,12);
M32(esp,24)=eax;
edi=edi+0xfffffffcu;

L11217b0:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112184c;}
L11217b9:;
switch(edi){case 0:goto L112184c;case 1:goto L11217c0;case 2:goto L11217e3;case 3:goto L1121806;case 4:goto L1121829;default:BADJMP(0x11217b9,edi);}
L11217c0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x11217d6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x11217df)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1121859;
L11217e3:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x11217f9)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x1121802)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1121859;
L1121806:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x112181c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x1121825)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1121859;
L1121829:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(esi+ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x112183f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x1121848)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1121859;
L112184c:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1121859:;
eax=M32(esp,20);
ebx=M32(esp,20);
ecx=M32(eax+edx*4,0);
eax=esi;
eax=eax&M32(esp,28);
M32(ebx+edx*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(esp,32);
ebx=M32(esp,36);
M32(edx+eax*8,0)=ecx;
ecx=M32(esp,40);
M32(edx+eax*8,4)=0x1u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11217b0;}
L112188d:;
eax=M32(esp,44);
L1121891:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,28)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_11218b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11218b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x34u,0)=0x0u;
ebx=edx;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x20u,0)=ebx;
eax=M32(edi,84);
ecx=M32(edi,172);
edx=M32(edi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
M32(ebp-0x2cu,0)=edx;
if((ca<cb)){eax=esi;}
M32(ebp-0x10u,0)=esi;
eax=eax+ebx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121910;}
L1121908:;
esi=esi+ecx;
M32(ebp,8)=esi;
esi=M32(ebp-0x10u,0);
L1121910:;
eax=(ecx+esi);
M32(ebp-0x24u,0)=eax;
eax=(ecx+edx);
ecx=M32(ebp-0x1cu,0);
edx=0x1u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax&ebx;
ebx=M32(ecx+eax*8,0);
eax=(ecx+eax*8);
ecx=(eax+4);
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=ecx;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x20u,0);
eax=ecx;
eax=eax-M32(edi,16);
ecx=ecx-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(edi,16);}
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
if((fa==fb)){goto L1121ad5;}
L112195d:;
edx=M32(ebp,8);
L1121960:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121ad5;}
L1121968:;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
eax=eax&M32(ebp-0x18u,0);
eax=(ecx+eax*8);
ecx=M32(ebp-0x38u,0);
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=ecx;
M32(ebp-0x3cu,0)=eax;
if((ca<cb)){edi=M32(ebp-0x34u,0);}
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11219fd;}
L1121988:;
ecx=M32(ebp-0x28u,0);
eax=(edi+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11219fd;}
L1121992:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1121a00;}
L112199a:;
eax=eax+ebx;
ecx=edx;
M32(ebp-0x14u,0)=eax;
esi=(eax+edi);
eax=M32(ebp-0x8u,0);
eax=eax+edi;
eax=eax-esi;
eax=eax+M32(ebp-0x24u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=(ecx+edi);
CP(0x11219c1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x30u,0)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11219e8;}
L11219cf:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
ecx=ecx+edi;
edx=M32(ebp-0x40u,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
CP(0x11219e2)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(ebp-0x30u,0);
L11219e8:;
edi=edi+eax;
eax=(edi+ebx);
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1121a6c;}
L11219f6:;
eax=M32(ebp-0x2cu,0);
eax=eax+ebx;
goto L1121a6f;
L11219fd:;
eax=M32(ebp-0x2cu,0);
L1121a00:;
esi=M32(ebp,8);
eax=eax+ebx;
M32(ebp-0x14u,0)=eax;
esi=esi+0xfffffffdu;
edx=(eax+edi);
eax=M32(ebp-0x8u,0);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121a42;}
L1121a1a:;
ecx=M32(eax,0);
{u32 b=M32(edx,0),a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1121a28;}
L1121a20:;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L1121a6a;
L1121a28:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121a42;}
L1121a32:;
ecx=M32(eax,0);
{u32 b=M32(edx,0),a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1121a9a;}
L1121a38:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1121a32;}
L1121a42:;
esi=M32(ebp,8);
ecx=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121a5a;}
L1121a4c:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u16 a=(u16)ecx,b=M16(eax,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1121a5a;}
L1121a54:;
eax=eax+0x2u;
edx=edx+0x2u;
L1121a5a:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121a65;}
L1121a5e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1121a65;}
L1121a64:;
{u32 a=eax;u32 r=a+1;eax=r;}
L1121a65:;
ecx=eax;
ecx=ecx-M32(ebp-0x30u,0);
L1121a6a:;
edi=edi+ecx;
L1121a6c:;
eax=M32(ebp-0x14u,0);
L1121a6f:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,8);
ecx=ecx+edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1121ad5;}
L1121a7b:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121aa7;}
L1121a82:;
eax=M32(ebp-0x4u,0);
M32(ebp-0x34u,0)=edi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121aca;}
L1121a8f:;
eax=M32(ebp-0x3cu,0);
eax=eax+0x4u;
M32(ebp-0x4u,0)=eax;
goto L1121aba;
L1121a9a:;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-M32(ebp-0x30u,0);
ecx=ecx+eax;
goto L1121a6a;
L1121aa7:;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x38u,0)=edi;
M32(ecx,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121acf;}
L1121ab4:;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xcu,0)=eax;
L1121aba:;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa==fb)){goto L1121ad5;}
L1121ac2:;
ecx=M32(ebp-0x44u,0);
goto L1121960;
L1121aca:;
eax=(ebp+12);
goto L1121ad8;
L1121acf:;
eax=(ebp+12);
M32(ebp-0xcu,0)=eax;
L1121ad5:;
eax=M32(ebp-0x4u,0);
L1121ad8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=0x0u;
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1121af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1121af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4cu;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,164);
eax=eax+0xfffffffcu;
M32(esp,12)=edx;
M32(esp,56)=ecx;
ebx=M32(edi,76);
esi=M32(edi,176);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1121b6f;}
L1121b1e:;
switch(eax){case 0:goto L1121b6f;case 1:goto L1121b25;case 2:goto L1121b4b;case 3:goto L1121b57;case 4:goto L1121b63;default:BADJMP(0x1121b1e,eax);}
L1121b25:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L1121b2f:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1121b39)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
ecx=ecx-esi;
SG(eax);CP(0x1121b45)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
goto L1121b7e;
L1121b4b:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L1121b2f;
L1121b57:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L1121b2f;
L1121b63:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L1121b2f;
L1121b6f:;
eax=M32(edx,0)*0x9e3779b1u;
ecx=0x20u;
ecx=ecx-esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1121b7e:;
ebx=M32(ebx+eax*4,0);
eax=M32(esp,56);
ecx=M32(eax,4);
esi=M32(eax,12);
eax=M32(eax,16);
esi=esi+ecx;
M32(esp,64)=esi;
esi=edx;
esi=esi-ecx;
M32(esp,76)=ecx;
ecx=M32(edi,4);
M32(esp,32)=ecx;
ecx=M32(edi,0);
M32(esp,80)=esi;
esi=ecx;
esi=esi-M32(esp,32);
eax=eax-esi;
M32(esp,36)=ecx;
ecx=M32(edi,16);
M32(esp,44)=eax;
eax=M32(edi,84);
M32(esp,28)=ecx;
ecx=M32(edi,172);
M32(esp,60)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=0x1u;
M32(esp,72)=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
ecx=ecx-M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,20)=eax;
eax=esi;
eax=eax-M32(esp,20);
{u32 a=M32(esp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,28);
if((ca<cb)){esi=eax;}
edi=0;
M32(esp,84)=esi;
esi=0;
M32(esp,56)=edi;
M32(esp,24)=esi;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1121d3f;}
L1121c0e:;
ecx=M32(ebp,16);
M32(esp,16)=ecx;
L1121c15:;
{u32 a=ebx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121d36;}
L1121c1f:;
eax=M32(esp,20);
ecx=M32(esp,60);
eax=eax&ebx;
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edi;}
eax=(ecx+eax*8);
ecx=M32(ebp,8);
M32(esp,52)=eax;
eax=M32(esp,32);
eax=eax+ebx;
M32(esp,48)=eax;
edi=(eax+esi);
eax=(esi+edx);
edx=edi;
M32(esp,40)=eax;
eax=eax-edi;
eax=eax+M32(esp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x1121c65)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,68)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1121c8e;}
L1121c75:;
ecx=M32(esp,40);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,68);
ecx=ecx+eax;
CP(0x1121c87)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,68);
L1121c8e:;
edx=M32(esp,44);
esi=esi+eax;
eax=(esi+ebx);
{u32 a=eax,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1121ca9;}
L1121c9d:;
eax=M32(esp,76);
eax=eax+edx;
eax=eax+ebx;
M32(esp,48)=eax;
L1121ca9:;
ecx=M32(esp,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121cf9;}
L1121cb1:;
edi=M32(esp,80);
edi=edi-edx;
edi=edi-ebx;
eax=(edi+1);
{u32 a=eax;if(a){edx=31-__builtin_clz(a);}}
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=esi;
eax=eax-M32(esp,16);
edx=edx-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1121ce7;}
L1121cd7:;
edx=M32(ebp,12);
eax=(edi+2);
ecx=esi;
M32(esp,16)=ecx;
M32(edx,0)=eax;
goto L1121ceb;
L1121ce7:;
ecx=M32(esp,16);
L1121ceb:;
edx=M32(esp,12);
eax=(esi+edx);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1121d36;}
L1121cf7:;
goto L1121cfd;
L1121cf9:;
edx=M32(esp,12);
L1121cfd:;
{u32 a=ebx,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121d36;}
L1121d03:;
eax=M32(esp,48);
ebx=M32(esp,52);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)eax,b=M8(esi+edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1121d22;}
L1121d13:;
ebx=M32(ebx,4);
edi=esi;
esi=M32(esp,24);
M32(esp,56)=edi;
goto L1121d2c;
L1121d22:;
ebx=M32(ebx,0);
edi=M32(esp,56);
M32(esp,24)=esi;
L1121d2c:;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1121c15;}
L1121d36:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1121d3f:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1121d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1121d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x5cu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,76);
ebx=edx;
esi=M32(eax,176);
M32(esp,20)=eax;
eax=M32(ebp,16);
eax=eax+0xfffffffcu;
M32(esp,32)=ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1121dd9;}
L1121d8c:;
switch(eax){case 0:goto L1121dd9;case 1:goto L1121d93;case 2:goto L1121db5;case 3:goto L1121dc1;case 4:goto L1121dcd;default:BADJMP(0x1121d8c,eax);}
L1121d93:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
L1121d9d:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1121da7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
ecx=ecx-esi;
SG(eax);CP(0x1121db3)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1121de8;
L1121db5:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
goto L1121d9d;
L1121dc1:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
goto L1121d9d;
L1121dcd:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
goto L1121d9d;
L1121dd9:;
eax=M32(ebx,0)*0x9e3779b1u;
ecx=0x20u;
ecx=ecx-esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1121de8:;
esi=M32(edi+eax*4,0);
eax=(edi+eax*4);
edi=M32(esp,20);
edx=0x1u;
M32(esp,92)=eax;
eax=M32(edi,4);
ebx=ebx-eax;
ecx=M32(edi,168);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
M32(esp,56)=eax;
eax=ebx;
eax=eax-ecx;
M32(esp,44)=ebx;
ebx=ebx-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,84);
if((fa<=fb)){ebx=ecx;}
M32(esp,40)=eax;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,44);
if((fa!=fb)){ebx=ecx;}
ecx=M32(edi,172);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,64)=ebx;
edi=0x1u;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax-edx;
M32(esp,16)=edx;
{u32 a=edx,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,88)=ecx;
if((fa>fb)){ebx=ecx;}
ecx=M32(esp,40);
eax=eax&esi;
edx=0;
eax=(ecx+eax*8);
ecx=M32(esp,20);
ecx=M32(ecx,180);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,36)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121ec1;}
L1121e7d:;

L1121e80:;
ecx=M32(eax,4);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1121ec1;}
L1121e88:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121eab;}
L1121e8c:;
ecx=M32(esp,40);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(eax,4)=edx;
edx=esi;
esi=M32(eax,0);
eax=M32(esp,16);
eax=eax&esi;
eax=(ecx+eax*8);
ecx=M32(esp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1121e80;}
L1121ea9:;
goto L1121ec5;
L1121eab:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1121ec1;}
L1121eaf:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1121ec1;}
L1121eb4:;
M32(eax,4)=0x0u;
M32(eax,0)=0x0u;
L1121ec1:;
ecx=M32(esp,16);
L1121ec5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1121efb;}
L1121ec9:;

L1121ed0:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=ecx;
ecx=M32(esp,44);
eax=eax&edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(ecx+eax*8,4);
ecx=M32(esp,36);
CP(0x1121eed)g_esp=esp;eax=f_11218b0(ecx,edx);esp+=4;
ecx=M32(esp,32);
esp=esp+0x10u;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1121ed0;}
L1121efb:;
edi=M32(esp,20);
edx=0;
esi=M32(esp,16);
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
ecx=M32(edi,8);
eax=M32(edi,12);
M32(esp,72)=eax;
M32(esp,96)=ecx;
ecx=ecx+eax;
eax=eax+M32(esp,56);
M32(esp,100)=eax;
eax=esi;
eax=eax&M32(esp,44);
M32(esp,68)=ecx;
ecx=M32(esp,40);
M32(esp,48)=edx;
eax=(ecx+eax*8);
ecx=M32(esp,44);
M32(esp,28)=eax;
eax=eax+0x4u;
M32(esp,52)=eax;
eax=(ecx+9);
M32(esp,24)=eax;
eax=M32(esp,92);
ebx=M32(eax,0);
M32(eax,0)=ecx;
ecx=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112218c;}
L1121f6c:;

L1121f70:;
{u32 a=ebx,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122188;}
L1121f7a:;
ecx=M32(esp,40);
eax=esi;
eax=eax&ebx;
eax=(ecx+eax*8);
ecx=M32(esp,84);
{u32 a=M32(esp,80),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=ecx;
M32(esp,92)=eax;
if((ca<cb)){edi=M32(esp,80);}
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112201d;}
L1121f9e:;
eax=(edi+ebx);
{u32 a=eax,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112201d;}
L1121fa7:;
eax=M32(esp,96);
ecx=M32(ebp,8);
eax=eax+ebx;
M32(esp,60)=eax;
esi=(eax+edi);
eax=M32(esp,32);
eax=eax+edi;
edx=esi;
eax=eax-esi;
eax=eax+M32(esp,68);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
ecx=(edi+ecx);
CP(0x1121fd7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,76)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1122002;}
L1121fe7:;
ecx=M32(esp,32);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,104);
ecx=ecx+edi;
ecx=ecx+eax;
CP(0x1121ffb)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,76);
L1122002:;
edi=edi+eax;
eax=(edi+ebx);
{u32 a=eax,b=M32(esp,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122095;}
L1122011:;
eax=M32(esp,56);
eax=eax+ebx;
M32(esp,60)=eax;
goto L1122095;
L112201d:;
eax=M32(esp,56);
esi=M32(ebp,8);
eax=eax+ebx;
M32(esp,60)=eax;
esi=esi+0xfffffffdu;
edx=(eax+edi);
eax=M32(esp,32);
eax=eax+edi;
M32(esp,76)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112206a;}
L112203e:;
ecx=M32(eax,0);
{u32 b=M32(edx,0),a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L112204c;}
L1122044:;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L1122093;
L112204c:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112206a;}
L1122056:;
ecx=M32(eax,0);
{u32 b=M32(edx,0),a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L11220e5;}
L1122060:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122056;}
L112206a:;
esi=M32(ebp,8);
ecx=(esi-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122082;}
L1122074:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
{u16 a=(u16)ecx,b=M16(eax,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1122082;}
L112207c:;
eax=eax+0x2u;
edx=edx+0x2u;
L1122082:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112208d;}
L1122086:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112208d;}
L112208c:;
{u32 a=eax;u32 r=a+1;eax=r;}
L112208d:;
ecx=eax;
ecx=ecx-M32(esp,76);
L1122093:;
edi=edi+ecx;
L1122095:;
edx=M32(esp,48);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122102;}
L112209d:;
eax=M32(esp,24);
ecx=(edi+ebx);
esi=M32(esp,44);
eax=eax-ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(esp,24);}
esi=esi-ebx;
M32(esp,24)=ecx;
eax=(esi+1);
{u32 a=eax;if(a){edx=31-__builtin_clz(a);}}
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=edi;
eax=eax-M32(esp,48);
edx=edx-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11220f3;}
L11220d5:;
ecx=M32(ebp,12);
eax=(esi+2);
edx=edi;
M32(esp,48)=edx;
M32(ecx,0)=eax;
goto L11220f7;
L11220e5:;
{u32 a=ecx;if(a){ecx=__builtin_ctz(a);}}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-M32(esp,76);
ecx=ecx+eax;
goto L1122093;
L11220f3:;
edx=M32(esp,48);
L11220f7:;
eax=M32(esp,32);
eax=eax+edi;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L112215f;}
L1122102:;
eax=M32(esp,60);
ecx=M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112212f;}
L1122112:;
eax=M32(esp,28);
M32(esp,80)=edi;
M32(eax,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112216e;}
L1122122:;
eax=M32(esp,92);
eax=eax+0x4u;
M32(esp,28)=eax;
goto L1122147;
L112212f:;
esi=M32(esp,52);
M32(esp,84)=edi;
M32(esi,0)=ebx;
{u32 a=ebx,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112217c;}
L112213f:;
eax=M32(esp,92);
M32(esp,52)=eax;
L1122147:;
ecx=M32(esp,36);
ebx=M32(eax,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esp,36)=ecx;
if((fa==fb)){goto L1122188;}
L1122156:;
esi=M32(esp,16);
goto L1121f70;
L112215f:;
eax=0;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(esp,36);}
ecx=eax;
goto L1122188;
L112216e:;
ecx=M32(esp,36);
eax=(esp+100);
edi=M32(esp,20);
goto L1122190;
L112217c:;
ecx=M32(esp,36);
eax=(esp+100);
M32(esp,52)=eax;
L1122188:;
edi=M32(esp,20);
L112218c:;
eax=M32(esp,28);
L1122190:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,52);
ebx=M32(esp,24);
M32(esi,0)=0x0u;
M32(eax,0)=0x0u;
if((fa!=fb)){goto L11221ca;}
L11221aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11221ca;}
L11221ae:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,52);
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x11221c5)g_esp=esp;eax=f_1121af0(ecx,edx);esp+=4;
esp=esp+0x18u;
edx=eax;
L11221ca:;
ecx=(ebx-0x8u);
eax=edx;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_11221f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L11221f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
esp-=4;M32(esp,0)=edi;
edi=eax;
{u32 b=0xffffffffu,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 a=eax;u32 r=~a;eax=r;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx&ecx;
edi=edi&eax;
eax=ebx;
ecx=edi;
{u32 n=1,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esp-=4;M32(esp,0)=0x1010101u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x55555555u;
ecx=ecx&0x55555555u;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
edx=ebx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
ebx=ebx&0x33333333u;
esi=edi;
edi=edi&0x33333333u;
{u32 n=2,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esp-=4;M32(esp,0)=0x1010101u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx&0x33333333u;
esi=esi&0x33333333u;
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=esi;
{u32 n=4,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=ecx&0xf0f0f0fu;
eax=eax&0xf0f0f0fu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1122279)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1122290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1122290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x140u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,20)=0x18u;
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,44)=eax;
eax=M32(esi,40);
M32(esp,48)=eax;
eax=(esi+44);
M32(esp,64)=eax;
eax=M32(esi,36);
M32(esp,40)=eax;
eax=M32(esi,4);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
M32(esp,32)=eax;
eax=edi;
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
edx=M32(esp,16);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=edi;
edi=0x3u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,52)=eax;
eax=M32(esi,28);
ecx=ecx-eax;
M32(esp,28)=eax;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112244f;}
L1122336:;
ecx=(eax+96);
M32(esp,24)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11223c3;}
L1122345:;
ecx=M32(esp,32);
edi=0x18u;
edi=edi-M32(esp,40);
ecx=ecx+0x8u;
M32(esp,12)=ecx;

L1122360:;
edx=M32(ecx+eax,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,64);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,36)=eax;
eax=M32(esp,48);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,44);
eax=M32(esp,28);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,12);
M32(esp,28)=eax;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122360;}
L11223be:;
edi=0x3u;
L11223c3:;
ecx=M32(ebp,8);
eax=M32(esp,16);
edx=M32(ebp,12);
eax=eax+0xffffffe0u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,28)=eax;
ecx=M32(ecx,36);
esi=eax;
M32(esp,24)=ecx;
ecx=M32(esp,32);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,32);
if((fa<=fb)){goto L11223f0;}
L11223ec:;
edx=0;
goto L11223f5;
L11223f0:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L11223f5:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=0x8u;
if((fa>fb)){edx=M32(esp,12);}
edx=edx+eax;
M32(esp,12)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122448;}
L112240f:;
eax=M32(esp,20);
eax=eax-M32(esp,24);
edi=M32(ebp,8);
M32(esp,24)=eax;
eax=edx;
L1122420:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi+ecx*4,44)=edx;
ecx=M32(esp,32);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122420;}
L112243f:;
eax=M32(esp,28);
edi=0x3u;
L1122448:;
edx=M32(esp,16);
esi=M32(ebp,8);
L112244f:;
ecx=M32(esi,76);
M32(esp,60)=ecx;
ecx=M32(esi,40);
M32(esp,56)=ecx;
ecx=M32(esi,36);
M32(esp,12)=ecx;
ecx=M32(esi,4);
M32(esp,24)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11224e7;}
L112246f:;
ecx=M32(esp,20);
ecx=ecx-M32(esp,12);
edi=M32(esp,16);
M32(esp,12)=ecx;

L1122480:;
edx=M32(esp,24);
esi=M32(esp,64);
edx=M32(edx+eax,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,36)=eax;
eax=M32(esp,56);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,60);
eax=M32(esp,28);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,12);
M32(esp,28)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122480;}
L11224df:;
esi=M32(ebp,8);
edi=0x3u;
L11224e7:;
eax=M32(esp,16);
ecx=M32(esp,20);
ecx=ecx-M32(esp,40);
M32(esi,28)=eax;
eax=M32(ebp,12);
M32(esp,20)=0x0u;
edx=M32(eax,8)*0x9e3779b1u;
eax=M32(esp,16);
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esi+eax*4,44);
M32(esi+eax*4,44)=edx;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,40)=ecx;
eax=eax&0xffffff0u;
ecx=M32(esp,44);
ecx=(ecx+eax*4);
M32(esp,44)=ecx;
ecx=M32(esp,48);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=M32(esp,40);
esi=esi&0xfu;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,56)=ecx;
M32(esp,60)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,48)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1122594;}
L1122590:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11225eb;}
L1122594:;
edi=0;
L1122596:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11225e2;}
L112259d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x11225a4)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,68);
esp=esp+0x8u;
ecx=M32(esp,44);
eax=eax&0xfu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11225e2;}
L11225bb:;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
edx=M32(esp,48);
M32(esp+edi*4,72)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,48)=edx;
if(!(0||((i32)fr==0))){goto L1122596;}
L11225dc:;
if(0){goto L11225e2;}
L11225de:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1122596;}
L11225e2:;
M32(esp,20)=edi;
edi=0x3u;
L11225eb:;
eax=M32(esp,56);
esi=M32(ebp,8);
ecx=M32(esp,40);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,44);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1122667;}
L112261a:;
ecx=M32(ebp,12);
esi=0;

L1122620:;
edx=M32(esp,32);
edx=edx+M32(esp+esi*4,72);
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1122660;}
L1122630:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1122638)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112265d;}
L112263f:;
ecx=M32(esp,16);
edi=eax;
ecx=ecx-M32(esp+esi*4,72);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1122667;}
L112265b:;
goto L1122660;
L112265d:;
ecx=M32(ebp,12);
L1122660:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122620;}
L1122667:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1122670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1122670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,76);
ecx=M32(esi,4);
M32(esp,28)=eax;
eax=M32(esi,40);
M32(esp,32)=eax;
eax=(esi+44);
M32(esp,12)=eax;
eax=M32(esi,36);
M32(esp,60)=eax;
eax=M32(ebp,12);
eax=eax-ecx;
M32(esp,44)=ecx;
ecx=M32(esi,168);
M32(esp,20)=eax;
edi=M32(esp,20);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
edi=edi-edx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x5u;
M32(esp,48)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esp,20);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122810;}
L1122709:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122794;}
L1122718:;
eax=M32(esp,44);
edi=0x18u;
edi=edi-M32(esp,60);
eax=eax+0x8u;
M32(esp,24)=eax;

L1122730:;
edx=M32(eax+esi,0)*0x9e3779b1u;
ecx=edi;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
ecx=M32(ecx+eax*4,0);
M32(esp,16)=ecx;
ecx=M32(esp,12);
M32(ecx+eax*4,0)=edx;
edx=M32(esp,16);
eax=M32(esp,32);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,28);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,24);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122730;}
L1122791:;
edi=M32(ebp,12);
L1122794:;
esi=M32(esp,20);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,44);
edi=esi;
M32(esp,36)=esi;
eax=M32(eax,36);
M32(esp,24)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11227bd;}
L11227b9:;
ecx=0;
goto L11227c2;
L11227bd:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L11227c2:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,40)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112280d;}
L11227d6:;
eax=0x18u;
esi=ecx;
eax=eax-M32(esp,24);
M32(esp,24)=eax;
L11227e5:;
edx=M32(edi+edx,0)*0x9e3779b1u;
ecx=eax;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp,8);
M32(ecx+eax*4,44)=edx;
eax=M32(esp,24);
edx=M32(esp,44);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11227e5;}
L1122809:;
esi=M32(esp,36);
L112280d:;
edi=M32(ebp,12);
L1122810:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,36)=ecx;
ecx=M32(eax,40);
M32(esp,24)=ecx;
ecx=M32(eax,36);
M32(esp,56)=edx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11228a8;}
L1122831:;
edi=0x18u;
edi=edi-ecx;

L1122840:;
edx=M32(edx+esi,8)*0x9e3779b1u;
ecx=edi;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
ecx=M32(ecx+eax*4,0);
M32(esp,16)=ecx;
ecx=M32(esp,12);
M32(ecx+eax*4,0)=edx;
edx=M32(esp,16);
eax=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,40)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,40);
ecx=M32(esp,36);
edx=M32(esp,56);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122840;}
L11228a2:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L11228a8:;
esi=M32(esp,20);
ecx=0x18u;
ecx=ecx-M32(esp,60);
M32(eax,28)=esi;
eax=esi;
edx=M32(edi,8)*0x9e3779b1u;
eax=eax&0x7u;
edi=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
M32(esp,12)=0x0u;
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
eax=esi;
ecx=M32(esp,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,28)=ecx;
ecx=M32(esp,32);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,56)=eax;
edx=(eax+16);
eax=M32(esp,16);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,32)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,64)=x0;

L1122930:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,64)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1122930;}
L1122948:;
eax=M32(esp,68);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,64);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L11229be;}
L1122968:;
edi=0;

L1122970:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11229bc;}
L1122977:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112297e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,40);
esp=esp+0x8u;
ecx=M32(esp,28);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11229bc;}
L1122995:;
edx=M32(esp,12);
ecx=esi;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,80)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,12)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1122970;}
L11229b6:;
if(0){goto L11229bc;}
L11229b8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1122970;}
L11229bc:;
edi=0;
L11229be:;
eax=M32(esp,56);
esi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,28);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1122a45;}
L11229ed:;
esi=0x3u;
L11229f2:;
edx=M32(esp+edi*4,80);
edx=edx+M32(esp,44);
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,16);
if((fa!=fb)){goto L1122a36;}
L1122a08:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
CP(0x1122a11)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122a36;}
L1122a1a:;
eax=M32(esp,20);
esi=ecx;
eax=eax-M32(esp+edi*4,80);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1122a3d;}
L1122a36:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11229f2;}
L1122a3d:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1122a45:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1122a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1122a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,76);
ecx=M32(edi,168);
M32(esp,32)=eax;
eax=M32(edi,40);
M32(esp,36)=eax;
eax=(edi+44);
M32(esp,60)=eax;
eax=M32(edi,36);
M32(esp,28)=eax;
eax=M32(edi,4);
esi=esi-eax;
M32(esp,44)=eax;
eax=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi,16);
eax=eax-ecx;
M32(esp,20)=esi;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,20);
if((fa<=fb)){eax=ecx;}
M32(esp,16)=esi;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,20)=eax;
eax=M32(edi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
M32(esp,48)=eax;
eax=M32(edi,28);
ecx=ecx-eax;
M32(esp,8)=eax;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122bea;}
L1122aef:;
ecx=(eax+96);
M32(esp,40)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122b72;}
L1122afa:;
ecx=M32(esp,44);
edi=0x18u;
edi=edi-M32(esp,28);
ecx=ecx+0x8u;
M32(esp,12)=ecx;

L1122b10:;
edx=M32(ecx+eax,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,60);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,24)=eax;
eax=M32(esp,36);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,32);
eax=M32(esp,8);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,12);
M32(esp,8)=eax;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122b10;}
L1122b6e:;
esi=M32(esp,16);
L1122b72:;
ecx=M32(ebp,8);
eax=(esi-0x20u);
edx=M32(esp,44);
esi=eax;
edi=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,8)=eax;
ecx=M32(ecx,36);
M32(esp,12)=ecx;
ecx=(edx+eax);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122b98;}
L1122b94:;
edi=0;
goto L1122b9d;
L1122b98:;
edi=edi-edx;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
L1122b9d:;
ecx=0x8u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=ecx;}
edi=edi+eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122be3;}
L1122bad:;
eax=M32(ebp,8);
ecx=0x18u;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;

L1122bc0:;
edx=M32(esi+edx,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
edx=M32(esp,44);
ecx=M32(esp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122bc0;}
L1122bdf:;
eax=M32(esp,8);
L1122be3:;
esi=M32(esp,16);
edi=M32(ebp,8);
L1122bea:;
ecx=M32(edi,76);
edx=M32(edi,36);
M32(esp,52)=ecx;
ecx=M32(edi,40);
M32(esp,40)=ecx;
ecx=M32(edi,4);
M32(esp,12)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122c86;}
L1122c0a:;
edi=M32(esp,16);
ecx=0x18u;
ecx=ecx-edx;
M32(esp,56)=ecx;

L1122c20:;
edx=M32(esp,12);
esi=M32(esp,60);
edx=M32(edx+eax,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,24)=eax;
eax=M32(esp,40);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,52);
eax=M32(esp,8);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,56);
M32(esp,8)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122c20;}
L1122c7f:;
edi=M32(ebp,8);
esi=M32(esp,16);
L1122c86:;
eax=M32(ebp,12);
ecx=0x18u;
ecx=ecx-M32(esp,28);
M32(edi,28)=esi;
esi=esi&0x7u;
M32(esp,8)=0x0u;
edx=M32(eax,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(edi+esi*4,44);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=ecx;
eax=eax&0x3fffffc0u;
ecx=M32(esp,32);
M32(edi+esi*4,44)=edx;
ecx=(ecx+eax*4);
M32(esp,32)=ecx;
ecx=M32(esp,36);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,40)=eax;
edx=(eax+16);
eax=M32(esp,28);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,12)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,64)=x0;
L1122d02:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,64)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1122d02;}
L1122d1a:;
eax=M32(esp,76);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,72);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,68);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,64);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,36)=ecx;
edi=edi|eax;
edx=M32(esp,36);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x1122d6c)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=eax;
ecx=esi;
M32(esp,52)=edx;
eax=edi;
edx=M32(esp,36);
SG(eax);CP(0x1122d81)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,56);
edi=M32(esp,52);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1122d93;}
L1122d8f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1122ddf;}
L1122d93:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122ddf;}
L1122d9a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1122da1)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,20);
esp=esp+0x8u;
ecx=M32(esp,32);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122ddf;}
L1122db8:;
eax=M32(esp,8);
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,80)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1122d93;}
L1122dd9:;
if(0){goto L1122ddf;}
L1122ddb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1122d93;}
L1122ddf:;
eax=M32(esp,40);
esi=M32(ebp,8);
ecx=M32(esp,28);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,32);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1122e6f;}
L1122e0e:;
ecx=M32(ebp,12);
esi=0x3u;
edi=0;

L1122e20:;
edx=M32(esp,44);
edx=edx+M32(esp+edi*4,80);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1122e60;}
L1122e30:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1122e38)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122e5d;}
L1122e41:;
eax=M32(esp,16);
esi=ecx;
eax=eax-M32(esp+edi*4,80);
edx=M32(ebp,20);
eax=eax+0x2u;
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1122e67;}
L1122e5d:;
ecx=M32(ebp,12);
L1122e60:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122e20;}
L1122e67:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1122e6f:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1122e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1122e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x138u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,24)=eax;
eax=M32(esi,40);
M32(esp,28)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,20)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,40)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,28);
if((fa!=fb)){edi=ecx;}
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=edi;
edi=0x3u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112304b;}
L1122f17:;
eax=(esi+96);
M32(esp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1122fb7;}
L1122f26:;
edi=M32(esp,40);
eax=0x38u;
eax=eax-M32(esp,20);
M32(esp,52)=eax;

L1122f40:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1122f57)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,52);
SG(eax);CP(0x1122f60)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,44)=edx;
edx=M32(esp,8);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,44);
eax=M32(esp,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,32)=edx;
eax=M8(ecx,0);
edx=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,32);
ecx=M32(esp,24);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1122f40;}
L1122fb2:;
edi=0x3u;
L1122fb7:;
esi=M32(esp,16);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,40);
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax,36);
M32(esp,12)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1122fdb;}
L1122fd7:;
ecx=0;
goto L1122fe0;
L1122fdb:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1122fe0:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,32)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112304b;}
L1122ff4:;
ecx=0x38u;
edi=esi;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;


L1123010:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1123026)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x112302f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,40);
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123010;}
L1123046:;
edi=0x3u;
L112304b:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,56)=ecx;
ecx=M32(eax,40);
M32(esp,32)=ecx;
ecx=M32(eax,36);
M32(esp,36)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11230fa;}
L1123070:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;

L1123080:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1123097)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x11230a0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,32);
M32(esp,52)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,44)=edx;
eax=M8(ecx,0);
edx=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,44);
ecx=M32(esp,56);
edx=M32(esp,36);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123080;}
L11230f2:;
eax=M32(ebp,8);
edi=0x3u;
L11230fa:;
esi=M32(esp,16);
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,20);
M32(esp,36)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1123126)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
SG(eax);CP(0x112312f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,24);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,20)=esi;
ecx=(ecx+eax*4);
M32(esp,24)=ecx;
ecx=M32(esp,28);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,56)=ecx;
M32(esp,36)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,28)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11231bf;}
L11231bb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1123216;}
L11231bf:;
edi=0;
L11231c1:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112320d;}
L11231c8:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x11231cf)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,44);
esp=esp+0x8u;
ecx=M32(esp,24);
eax=eax&0xfu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112320d;}
L11231e6:;
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
edx=M32(esp,28);
M32(esp+edi*4,64)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,28)=edx;
if(!(0||((i32)fr==0))){goto L11231c1;}
L1123207:;
if(0){goto L112320d;}
L1123209:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11231c1;}
L112320d:;
M32(esp,8)=edi;
edi=0x3u;
L1123216:;
eax=M32(esp,56);
esi=M32(ebp,8);
ecx=M32(esp,20);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,24);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1123297;}
L1123245:;
ecx=M32(ebp,12);
esi=0;

L1123250:;
edx=M32(esp,40);
edx=edx+M32(esp+esi*4,64);
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1123290;}
L1123260:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1123268)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112328d;}
L112326f:;
ecx=M32(esp,16);
edi=eax;
ecx=ecx-M32(esp+esi*4,64);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1123297;}
L112328b:;
goto L1123290;
L112328d:;
ecx=M32(ebp,12);
L1123290:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123250;}
L1123297:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11232a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11232a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,24)=eax;
eax=M32(esi,40);
M32(esp,28)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,56)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,48)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,20)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,28);
if((fa!=fb)){edi=ecx;}
ecx=0x5u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=edi;
edi=0x3u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esp,20);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112346d;}
L1123337:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11233da;}
L1123346:;
eax=0x38u;
eax=eax-M32(esp,56);
M32(esp,12)=eax;
eax=M32(esp,48);
edi=M32(esp,12);
eax=eax+0x8u;
M32(esp,16)=eax;
L1123362:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1123378)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112337f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
edi=M32(esp,12);
M32(esp,32)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,24);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,16);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123362;}
L11233d5:;
edi=0x3u;
L11233da:;
esi=M32(esp,20);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,48);
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=esi;
eax=M32(eax,36);
M32(esp,16)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123402;}
L11233fe:;
ecx=0;
goto L1123407;
L1123402:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1123407:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,40)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112346d;}
L112341b:;
edi=M32(esp,40);
ecx=0x38u;
ecx=ecx-M32(esp,16);
M32(esp,16)=ecx;

L1123430:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1123446)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x112344f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,48);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123430;}
L1123464:;
esi=M32(esp,32);
edi=0x3u;
L112346d:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,12)=ecx;
ecx=M32(eax,40);
M32(esp,40)=ecx;
ecx=M32(eax,36);
M32(esp,44)=edx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112351a;}
L1123492:;
eax=0x38u;
eax=eax-ecx;
M32(esp,16)=eax;

L11234a0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x11234b7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x11234c0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,40);
M32(esp,36)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,32)=edx;
eax=M8(ecx,0);
edx=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,32);
ecx=M32(esp,12);
edx=M32(esp,44);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11234a0;}
L1123512:;
eax=M32(ebp,8);
edi=0x3u;
L112351a:;
esi=M32(esp,20);
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,56);
M32(esp,44)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1123546)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
SG(eax);CP(0x112354f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,24);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,12)=esi;
ecx=(ecx+eax*4);
M32(esp,24)=ecx;
ecx=M32(esp,28);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,44)=eax;
edx=(eax+16);
eax=M32(esp,12);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,64)=x0;

L11235c0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,64)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11235c0;}
L11235d8:;
eax=M32(esp,68);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,64);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,28);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1123651;}
L11235f8:;
edi=0;

L1123600:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112364c;}
L1123607:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112360e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,24);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112364c;}
L1123625:;
edx=M32(esp,8);
ecx=esi;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,80)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,8)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1123600;}
L1123646:;
if(0){goto L112364c;}
L1123648:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1123600;}
L112364c:;
edi=0x3u;
L1123651:;
eax=M32(esp,44);
esi=M32(ebp,8);
ecx=M32(esp,12);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,24);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L11236cc;}
L1123680:;
ecx=M32(ebp,12);
esi=0;
L1123685:;
edx=M32(esp,48);
edx=edx+M32(esp+esi*4,80);
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11236c5;}
L1123695:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112369d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11236c2;}
L11236a4:;
ecx=M32(esp,20);
edi=eax;
ecx=ecx-M32(esp+esi*4,80);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11236cc;}
L11236c0:;
goto L11236c5;
L11236c2:;
ecx=M32(ebp,12);
L11236c5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123685;}
L11236cc:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11236e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11236e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,32)=eax;
eax=M32(esi,40);
M32(esp,36)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,60)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,44)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,48)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11238ab;}
L1123777:;
eax=(esi+96);
M32(esp,28)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1123818;}
L1123786:;
eax=0x38u;
eax=eax-M32(esp,60);
M32(esp,20)=eax;
eax=M32(esp,44);
edi=M32(esp,20);
eax=eax+0x8u;
M32(esp,12)=eax;
L11237a2:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x11237b8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x11237bf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,36);
edi=M32(esp,20);
M32(esp,56)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,24)=edx;
eax=M8(ecx,0);
edx=M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,24);
ecx=M32(esp,32);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,12);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11237a2;}
L1123815:;
edi=M32(ebp,12);
L1123818:;
esi=M32(esp,16);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,44);
edi=esi;
M32(esp,24)=esi;
eax=M32(eax,36);
M32(esp,12)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123841;}
L112383d:;
ecx=0;
goto L1123846;
L1123841:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1123846:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,28)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11238a8;}
L112385a:;
esi=M32(esp,28);
ecx=0x38u;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;

L1123870:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1123886)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x112388f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,44);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123870;}
L11238a4:;
esi=M32(esp,24);
L11238a8:;
edi=M32(ebp,12);
L11238ab:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,20)=ecx;
ecx=M32(eax,40);
M32(esp,28)=ecx;
ecx=M32(eax,36);
M32(esp,40)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1123958;}
L11238d0:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;

L11238e0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edx+esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx+esi,8);esp-=4;M32(esp,0)=t;}
CP(0x11238f7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1123900)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
M32(esp,24)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,56)=edx;
eax=M8(ecx,0);
edx=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,56);
ecx=M32(esp,20);
edx=M32(esp,40);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11238e0;}
L1123952:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1123958:;
esi=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,64);
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,52)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1123981)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112398a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,20)=esi;
ecx=(ecx+eax*4);
M32(esp,32)=ecx;
ecx=M32(esp,36);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,24)=eax;
edx=(eax+16);
eax=M32(esp,20);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,64)=x0;
L11239f2:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,64)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11239f2;}
L1123a0a:;
eax=M32(esp,76);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,72);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,68);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,64);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,36)=ecx;
edi=edi|eax;
edx=M32(esp,36);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x1123a5c)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,40)=eax;
ecx=esi;
M32(esp,12)=edx;
eax=edi;
edx=M32(esp,36);
SG(eax);CP(0x1123a71)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,40);
edi=M32(esp,12);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1123a83;}
L1123a7f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1123acf;}
L1123a83:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123acf;}
L1123a8a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1123a91)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,32);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123acf;}
L1123aa8:;
eax=M32(esp,8);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,80)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1123a83;}
L1123ac9:;
if(0){goto L1123acf;}
L1123acb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1123a83;}
L1123acf:;
eax=M32(esp,24);
esi=M32(ebp,8);
ecx=M32(esp,20);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,32);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1123b5f;}
L1123afe:;
ecx=M32(ebp,12);
esi=0x3u;
edi=0;

L1123b10:;
edx=M32(esp,44);
edx=edx+M32(esp+edi*4,80);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1123b50;}
L1123b20:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1123b28)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123b4d;}
L1123b2f:;
ecx=M32(esp,16);
esi=eax;
ecx=ecx-M32(esp+edi*4,80);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1123b57;}
L1123b4b:;
goto L1123b50;
L1123b4d:;
ecx=M32(ebp,12);
L1123b50:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123b10;}
L1123b57:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1123b5f:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1123b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1123b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x138u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,24)=eax;
eax=M32(esi,40);
M32(esp,28)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,20)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,40)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,28);
if((fa!=fb)){edi=ecx;}
ecx=0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=edi;
edi=0x3u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123d3b;}
L1123c07:;
eax=(esi+96);
M32(esp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1123ca7;}
L1123c16:;
edi=M32(esp,40);
eax=0x38u;
eax=eax-M32(esp,20);
M32(esp,52)=eax;

L1123c30:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1123c47)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,52);
SG(eax);CP(0x1123c50)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,44)=edx;
edx=M32(esp,8);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,44);
eax=M32(esp,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,32)=edx;
eax=M8(ecx,0);
edx=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,32);
ecx=M32(esp,24);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123c30;}
L1123ca2:;
edi=0x3u;
L1123ca7:;
esi=M32(esp,16);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,40);
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax,36);
M32(esp,12)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123ccb;}
L1123cc7:;
ecx=0;
goto L1123cd0;
L1123ccb:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1123cd0:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,32)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1123d3b;}
L1123ce4:;
ecx=0x38u;
edi=esi;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;


L1123d00:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1123d16)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1123d1f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,40);
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123d00;}
L1123d36:;
edi=0x3u;
L1123d3b:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,56)=ecx;
ecx=M32(eax,40);
M32(esp,32)=ecx;
ecx=M32(eax,36);
M32(esp,36)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1123dea;}
L1123d60:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;

L1123d70:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1123d87)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1123d90)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,32);
M32(esp,52)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,44)=edx;
eax=M8(ecx,0);
edx=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,44);
ecx=M32(esp,56);
edx=M32(esp,36);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123d70;}
L1123de2:;
eax=M32(ebp,8);
edi=0x3u;
L1123dea:;
esi=M32(esp,16);
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,20);
M32(esp,36)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1123e16)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
SG(eax);CP(0x1123e1f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,24);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,20)=esi;
ecx=(ecx+eax*4);
M32(esp,24)=ecx;
ecx=M32(esp,28);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,56)=ecx;
M32(esp,36)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,28)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1123eaf;}
L1123eab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1123f06;}
L1123eaf:;
edi=0;
L1123eb1:;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123efd;}
L1123eb8:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1123ebf)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,44);
esp=esp+0x8u;
ecx=M32(esp,24);
eax=eax&0xfu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123efd;}
L1123ed6:;
{u32 t=(esp+48);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
edx=M32(esp,28);
M32(esp+edi*4,64)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esp,28)=edx;
if(!(0||((i32)fr==0))){goto L1123eb1;}
L1123ef7:;
if(0){goto L1123efd;}
L1123ef9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1123eb1;}
L1123efd:;
M32(esp,8)=edi;
edi=0x3u;
L1123f06:;
eax=M32(esp,56);
esi=M32(ebp,8);
ecx=M32(esp,20);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,24);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1123f87;}
L1123f35:;
ecx=M32(ebp,12);
esi=0;

L1123f40:;
edx=M32(esp,40);
edx=edx+M32(esp+esi*4,64);
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1123f80;}
L1123f50:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1123f58)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1123f7d;}
L1123f5f:;
ecx=M32(esp,16);
edi=eax;
ecx=ecx-M32(esp+esi*4,64);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1123f87;}
L1123f7b:;
goto L1123f80;
L1123f7d:;
ecx=M32(ebp,12);
L1123f80:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1123f40;}
L1123f87:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1123f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1123f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,24)=eax;
eax=M32(esi,40);
M32(esp,28)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,56)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,48)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,20)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,180);
if((fa<=fb)){edi=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,28);
if((fa!=fb)){edi=ecx;}
ecx=0x5u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,60)=edi;
edi=0x3u;
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esp,20);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112415d;}
L1124027:;
eax=(esi+96);
M32(esp,40)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11240ca;}
L1124036:;
eax=0x38u;
eax=eax-M32(esp,56);
M32(esp,12)=eax;
eax=M32(esp,48);
edi=M32(esp,12);
eax=eax+0x8u;
M32(esp,16)=eax;
L1124052:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1124068)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x112406f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
edi=M32(esp,12);
M32(esp,32)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,36)=edx;
eax=M8(ecx,0);
edx=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,36);
ecx=M32(esp,24);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,16);
{u32 a=esi,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124052;}
L11240c5:;
edi=0x3u;
L11240ca:;
esi=M32(esp,20);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,48);
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=esi;
eax=M32(eax,36);
M32(esp,16)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11240f2;}
L11240ee:;
ecx=0;
goto L11240f7;
L11240f2:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L11240f7:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,40)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112415d;}
L112410b:;
edi=M32(esp,40);
ecx=0x38u;
ecx=ecx-M32(esp,16);
M32(esp,16)=ecx;

L1124120:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1124136)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x112413f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,48);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124120;}
L1124154:;
esi=M32(esp,32);
edi=0x3u;
L112415d:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,12)=ecx;
ecx=M32(eax,40);
M32(esp,40)=ecx;
ecx=M32(eax,36);
M32(esp,44)=edx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112420a;}
L1124182:;
eax=0x38u;
eax=eax-ecx;
M32(esp,16)=eax;

L1124190:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x11241a7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x11241b0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,40);
M32(esp,36)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,32)=edx;
eax=M8(ecx,0);
edx=M32(esp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,32);
ecx=M32(esp,12);
edx=M32(esp,44);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124190;}
L1124202:;
eax=M32(ebp,8);
edi=0x3u;
L112420a:;
esi=M32(esp,20);
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,56);
M32(esp,44)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x1124236)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
SG(eax);CP(0x112423f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,24);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,12)=esi;
ecx=(ecx+eax*4);
M32(esp,24)=ecx;
ecx=M32(esp,28);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,44)=eax;
edx=(eax+16);
eax=M32(esp,12);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,64)=x0;

L11242b0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,64)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11242b0;}
L11242c8:;
eax=M32(esp,68);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,64);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,28);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1124341;}
L11242e8:;
edi=0;

L11242f0:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112433c;}
L11242f7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x11242fe)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,24);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112433c;}
L1124315:;
edx=M32(esp,8);
ecx=esi;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,80)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,8)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L11242f0;}
L1124336:;
if(0){goto L112433c;}
L1124338:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11242f0;}
L112433c:;
edi=0x3u;
L1124341:;
eax=M32(esp,44);
esi=M32(ebp,8);
ecx=M32(esp,12);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,24);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L11243bc;}
L1124370:;
ecx=M32(ebp,12);
esi=0;
L1124375:;
edx=M32(esp,48);
edx=edx+M32(esp+esi*4,80);
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11243b5;}
L1124385:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x112438d)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11243b2;}
L1124394:;
ecx=M32(esp,20);
edi=eax;
ecx=ecx-M32(esp+esi*4,80);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11243bc;}
L11243b0:;
goto L11243b5;
L11243b2:;
ecx=M32(ebp,12);
L11243b5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124375;}
L11243bc:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11243d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11243d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,76);
ecx=M32(esi,168);
M32(esp,32)=eax;
eax=M32(esi,40);
M32(esp,36)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,60)=eax;
eax=M32(esi,4);
edi=edi-eax;
M32(esp,44)=eax;
eax=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,48)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112459b;}
L1124467:;
eax=(esi+96);
M32(esp,28)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124508;}
L1124476:;
eax=0x38u;
eax=eax-M32(esp,60);
M32(esp,20)=eax;
eax=M32(esp,44);
edi=M32(esp,20);
eax=eax+0x8u;
M32(esp,12)=eax;
L1124492:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x11244a8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x11244af)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,36);
edi=M32(esp,20);
M32(esp,56)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,24)=edx;
eax=M8(ecx,0);
edx=M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,24);
ecx=M32(esp,32);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,12);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124492;}
L1124505:;
edi=M32(ebp,12);
L1124508:;
esi=M32(esp,16);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,44);
edi=esi;
M32(esp,24)=esi;
eax=M32(eax,36);
M32(esp,12)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1124531;}
L112452d:;
ecx=0;
goto L1124536;
L1124531:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1124536:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,28)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124598;}
L112454a:;
esi=M32(esp,28);
ecx=0x38u;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;

L1124560:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1124576)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x112457f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,44);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124560;}
L1124594:;
esi=M32(esp,24);
L1124598:;
edi=M32(ebp,12);
L112459b:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,20)=ecx;
ecx=M32(eax,40);
M32(esp,28)=ecx;
ecx=M32(eax,36);
M32(esp,40)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124648;}
L11245c0:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;

L11245d0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edx+esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx+esi,8);esp-=4;M32(esp,0)=t;}
CP(0x11245e7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x11245f0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
M32(esp,24)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,56)=edx;
eax=M8(ecx,0);
edx=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,56);
ecx=M32(esp,20);
edx=M32(esp,40);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11245d0;}
L1124642:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1124648:;
esi=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,64);
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,52)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1124671)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
SG(eax);CP(0x112467a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,20)=esi;
ecx=(ecx+eax*4);
M32(esp,32)=ecx;
ecx=M32(esp,36);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,24)=eax;
edx=(eax+16);
eax=M32(esp,20);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,64)=x0;
L11246e2:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,64)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11246e2;}
L11246fa:;
eax=M32(esp,76);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,72);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,68);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,64);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,36)=ecx;
edi=edi|eax;
edx=M32(esp,36);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112474c)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,40)=eax;
ecx=esi;
M32(esp,12)=edx;
eax=edi;
edx=M32(esp,36);
SG(eax);CP(0x1124761)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,40);
edi=M32(esp,12);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1124773;}
L112476f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11247bf;}
L1124773:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11247bf;}
L112477a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1124781)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,32);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11247bf;}
L1124798:;
eax=M32(esp,8);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,80)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1124773;}
L11247b9:;
if(0){goto L11247bf;}
L11247bb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1124773;}
L11247bf:;
eax=M32(esp,24);
esi=M32(ebp,8);
ecx=M32(esp,20);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,32);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112484f;}
L11247ee:;
ecx=M32(ebp,12);
esi=0x3u;
edi=0;

L1124800:;
edx=M32(esp,44);
edx=edx+M32(esp+edi*4,80);
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u8 a=(u8)eax,b=M8(esi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1124840;}
L1124810:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1124818)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112483d;}
L112481f:;
ecx=M32(esp,16);
esi=eax;
ecx=ecx-M32(esp+edi*4,80);
edx=M32(ebp,20);
ecx=ecx+0x2u;
M32(edx,0)=ecx;
ecx=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1124847;}
L112483b:;
goto L1124840;
L112483d:;
ecx=M32(ebp,12);
L1124840:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124800;}
L1124847:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112484f:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1124860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1124860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,56)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,4);
edx=M32(esi,8);
M32(esp,40)=eax;
eax=M32(esi,40);
M32(esp,44)=eax;
eax=(esi+44);
M32(esp,32)=eax;
eax=M32(esi,36);
M32(esp,36)=eax;
eax=M32(esi,12);
M32(esp,68)=eax;
M32(esp,16)=ecx;
M32(esp,72)=edx;
edx=0x1u;
edi=(eax+ecx);
eax=M32(ebp,12);
eax=eax-ecx;
M32(esp,76)=edi;
ecx=M32(esi,168);
M32(esp,20)=eax;
edi=M32(esp,20);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
edi=edi-edx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x4u;
M32(esp,60)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,20);
M32(esp,64)=eax;
eax=M32(esi,28);
ecx=ecx-eax;
M32(esp,8)=eax;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1124a29;}
L112491b:;
ecx=(eax+96);
M32(esp,24)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11249a1;}
L1124926:;
ecx=M32(esp,16);
edi=0x18u;
edi=edi-M32(esp,36);
ecx=ecx+0x8u;
M32(esp,12)=ecx;

L1124940:;
edx=M32(eax+ecx,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,28)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,40);
eax=M32(esp,8);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,12);
M32(esp,8)=eax;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124940;}
L112499e:;
edi=M32(ebp,12);
L11249a1:;
ecx=M32(ebp,8);
edx=(edi+1);
eax=M32(esp,20);
eax=eax+0xffffffe0u;
M32(esp,8)=eax;
esi=eax;
ecx=M32(ecx,36);
M32(esp,24)=ecx;
ecx=M32(esp,16);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,16);
if((fa<=fb)){goto L11249cd;}
L11249c9:;
edx=0;
goto L11249d2;
L11249cd:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L11249d2:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,12)=0x8u;
if((fa>fb)){edx=M32(esp,12);}
edx=edx+eax;
M32(esp,12)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124a26;}
L11249ec:;
eax=0x18u;
edi=edx;
eax=eax-M32(esp,24);
M32(esp,24)=eax;
eax=M32(ebp,8);

L1124a00:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
ecx=M32(esp,16);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124a00;}
L1124a1f:;
eax=M32(esp,8);
edi=M32(ebp,12);
L1124a26:;
esi=M32(ebp,8);
L1124a29:;
ecx=M32(esi,76);
edx=M32(esi,36);
M32(esp,48)=ecx;
ecx=M32(esi,40);
M32(esp,24)=ecx;
ecx=M32(esi,4);
M32(esp,12)=ecx;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124ac5;}
L1124a4b:;
edi=M32(esp,20);
ecx=0x18u;
ecx=ecx-edx;
M32(esp,52)=ecx;

L1124a60:;
edx=M32(esp,12);
esi=M32(esp,32);
edx=M32(eax+edx,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,28)=eax;
eax=M32(esp,24);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffff0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0xfu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,48);
eax=M32(esp,8);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,52);
M32(esp,8)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124a60;}
L1124abf:;
edi=M32(ebp,12);
esi=M32(ebp,8);
L1124ac5:;
eax=M32(esp,20);
ecx=0x18u;
ecx=ecx-M32(esp,36);
M32(esi,28)=eax;
eax=eax&0x7u;
edx=M32(edi,8)*0x9e3779b1u;
M32(esp,8)=0x0u;
M32(esp,32)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esi+eax*4,44);
M32(esi+eax*4,44)=edx;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,36)=ecx;
eax=eax&0xffffff0u;
ecx=M32(esp,40);
ecx=(ecx+eax*4);
M32(esp,40)=ecx;
ecx=M32(esp,44);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=M32(esp,36);
esi=esi&0xfu;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,12)=ecx;
M32(esp,48)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(esp,52)=edx;
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1124b74;}
L1124b70:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1124bc7;}
L1124b74:;
edi=M32(esp,52);
L1124b78:;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1124bc4;}
L1124b7f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1124b86)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,56);
esp=esp+0x8u;
ecx=M32(esp,40);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124bc4;}
L1124b9d:;
eax=M32(esp,8);
{u32 t=(esp+64);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,80)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1124b78;}
L1124bbe:;
if(0){goto L1124bc4;}
L1124bc0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1124b78;}
L1124bc4:;
edi=M32(ebp,12);
L1124bc7:;
eax=M32(esp,12);
esi=M32(ebp,8);
ecx=M32(esp,36);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,40);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1124d02;}
L1124bfa:;
edx=M32(ebp,16);
eax=0;

L1124c00:;
esi=M32(esp+eax*4,80);
M32(esp,48)=esi;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124c3a;}
L1124c0e:;
eax=M32(esp,16);
ecx=M32(esp,56);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)eax,b=M8(ecx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1124ce7;}
L1124c24:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,20);
ecx=edi;
edx=(esi+edx);
CP(0x1124c33)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L1124cab;
L1124c3a:;
ecx=M32(esp,72);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1124ce3;}
L1124c49:;
ecx=ecx+0x4u;
edi=edi+0x4u;
esi=esi+ecx;
M32(esp,44)=edi;
ecx=M32(esp,68);
eax=edi;
ecx=ecx+M32(esp,72);
eax=eax-esi;
eax=eax+ecx;
M32(esp,52)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1124c78)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=M32(esp,68);
eax=eax+M32(esp,72);
ecx=(esi+edi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1124ca4;}
L1124c8c:;
ecx=M32(esp,44);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1124c9f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1124ca4:;
esi=M32(esp,48);
edi=edi+0x4u;
L1124cab:;
ecx=M32(esp,56);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1124cdb;}
L1124cb3:;
eax=M32(esp,20);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,56)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1124cde;}
L1124cd3:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1124cdb:;
edx=M32(ebp,16);
L1124cde:;
edi=M32(ebp,12);
goto L1124ce7;
L1124ce3:;
ecx=M32(esp,56);
L1124ce7:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124c00;}
L1124cfa:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1124d02:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1124d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1124d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,60)=0x3u;
eax=M32(esi,76);
edx=M32(esi,12);
ecx=M32(esi,8);
M32(esp,36)=eax;
eax=M32(esi,40);
M32(esp,40)=eax;
eax=(esi+44);
M32(esp,12)=eax;
eax=M32(esi,36);
M32(esp,32)=eax;
eax=M32(esi,4);
M32(esp,28)=eax;
M32(esp,56)=ecx;
ecx=M32(esi,168);
edi=(edx+eax);
M32(esp,72)=edx;
M32(esp,76)=edi;
edx=0x1u;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,20)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x5u;
M32(esp,64)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=eax;
eax=M32(esp,20);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1124eb9;}
L1124dc4:;
eax=(esi+96);
M32(esp,24)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124e45;}
L1124dcf:;
edi=0x18u;
edi=edi-M32(esp,32);

L1124de0:;
eax=M32(esp,28);
ecx=edi;
edx=M32(esi+eax,8)*0x9e3779b1u;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
ecx=M32(ecx+eax*4,0);
M32(esp,16)=ecx;
ecx=M32(esp,12);
M32(ecx+eax*4,0)=edx;
edx=M32(esp,16);
eax=M32(esp,40);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,44)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,44);
ecx=M32(esp,36);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124de0;}
L1124e42:;
edi=M32(ebp,12);
L1124e45:;
esi=M32(esp,20);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,28);
eax=M32(eax,36);
M32(esp,24)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1124e68;}
L1124e64:;
ecx=0;
goto L1124e6d;
L1124e68:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1124e6d:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,44)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124eb9;}
L1124e81:;
eax=0x18u;
edi=esi;
eax=eax-M32(esp,24);
M32(esp,24)=eax;
L1124e90:;
edx=M32(edi+edx,0)*0x9e3779b1u;
ecx=eax;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp,8);
M32(ecx+eax*4,44)=edx;
eax=M32(esp,24);
edx=M32(esp,28);
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124e90;}
L1124eb6:;
edi=M32(ebp,12);
L1124eb9:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,48)=ecx;
ecx=M32(eax,40);
M32(esp,24)=ecx;
ecx=M32(eax,36);
M32(esp,52)=edx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1124f49;}
L1124eda:;
edi=0x18u;
edi=edi-ecx;
L1124ee1:;
edx=M32(esi+edx,8)*0x9e3779b1u;
ecx=edi;
eax=esi;
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
ecx=M32(ecx+eax*4,0);
M32(esp,16)=ecx;
ecx=M32(esp,12);
M32(ecx+eax*4,0)=edx;
edx=M32(esp,16);
eax=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,44)=edx;
eax=M8(ecx,0);
edx=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,44);
ecx=M32(esp,48);
edx=M32(esp,52);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1124ee1;}
L1124f43:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1124f49:;
esi=M32(esp,20);
ecx=0x18u;
ecx=ecx-M32(esp,32);
M32(eax,28)=esi;
eax=esi;
edx=M32(edi,8)*0x9e3779b1u;
eax=eax&0x7u;
M32(esp,32)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esp,12);
M32(esp,12)=0x0u;
esi=M32(ecx+eax*4,0);
M32(ecx+eax*4,0)=edx;
eax=esi;
ecx=M32(esp,36);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,16)=esi;
ecx=(ecx+eax*4);
M32(esp,36)=ecx;
ecx=M32(esp,40);
edi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,48)=eax;
edx=(eax+16);
eax=esi;
edi=edi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,52)=edi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,80)=x0;
L1124fd3:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1124fd3;}
L1124feb:;
eax=M32(esp,84);
ecx=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,80);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=0;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L112505c;}
L112500b:;

L1125010:;
{u32 a=M32(esp,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112505c;}
L1125017:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112501e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,60);
esp=esp+0x8u;
ecx=M32(esp,36);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112505c;}
L1125035:;
edx=M32(esp,12);
ecx=esi;
{u32 t=(esp+68);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,96)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,12)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1125010;}
L1125056:;
if(0){goto L112505c;}
L1125058:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1125010;}
L112505c:;
eax=M32(esp,48);
esi=M32(ebp,8);
ecx=M32(esp,16);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,36);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112518d;}
L112508f:;
edi=M32(ebp,16);
eax=0;
L1125094:;
esi=M32(esp+eax*4,96);
edx=M32(esp,72);
ecx=M32(ebp,12);
M32(esp,48)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11250d1;}
L11250a7:;
eax=M32(esp,28);
edx=M32(esp,60);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
{u8 a=(u8)eax,b=M8(edx+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125172;}
L11250bd:;
edx=M32(esp,28);
esp-=4;M32(esp,0)=edi;
edx=(esi+edx);
CP(0x11250ca)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
goto L1125147;
L11250d1:;
eax=M32(esp,56);
eax=M32(esi+eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112516e;}
L11250e0:;
eax=M32(esp,56);
eax=eax+0x4u;
esi=esi+eax;
eax=(ecx+4);
ecx=M32(esp,56);
ecx=ecx+edx;
M32(esp,40)=eax;
eax=eax-esi;
M32(esp,52)=esi;
eax=eax+ecx;
edx=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
CP(0x1125111)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,76);
edi=eax;
ecx=ecx+M32(esp,60);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112513d;}
L1125125:;
ecx=M32(esp,40);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1125138)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L112513d:;
esi=M32(esp,48);
ecx=(edi+4);
edi=M32(ebp,16);
L1125147:;
edx=M32(esp,60);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125172;}
L112514f:;
eax=M32(esp,20);
edx=ecx;
eax=eax-esi;
M32(esp,60)=edx;
esi=M32(ebp,20);
eax=eax+0x2u;
M32(esi,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1125185;}
L112516c:;
goto L1125172;
L112516e:;
edx=M32(esp,60);
L1125172:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125094;}
L1125185:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112518d:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11251a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11251a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,32)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,4);
edx=M32(esi,8);
M32(esp,48)=eax;
eax=M32(esi,40);
M32(esp,20)=eax;
eax=(esi+44);
M32(esp,40)=eax;
eax=M32(esi,36);
M32(esp,44)=eax;
eax=M32(esi,12);
M32(esp,68)=eax;
M32(esp,24)=ecx;
M32(esp,72)=edx;
edx=0x1u;
edi=(eax+ecx);
eax=M32(ebp,12);
eax=eax-ecx;
M32(esp,76)=edi;
ecx=M32(esi,168);
M32(esp,28)=eax;
edi=M32(esp,28);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
edi=edi-edx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,60)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,28);
M32(esp,64)=eax;
eax=M32(esi,28);
ecx=ecx-eax;
M32(esp,8)=eax;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125369;}
L112525b:;
ecx=(eax+96);
M32(esp,12)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11252e1;}
L1125266:;
ecx=M32(esp,24);
edi=0x18u;
edi=edi-M32(esp,44);
ecx=ecx+0x8u;
M32(esp,16)=ecx;

L1125280:;
edx=M32(eax+ecx,0)*0x9e3779b1u;
ecx=edi;
esi=M32(esp,40);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,36)=eax;
eax=M32(esp,20);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,48);
eax=M32(esp,8);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,16);
M32(esp,8)=eax;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125280;}
L11252de:;
edi=M32(ebp,12);
L11252e1:;
ecx=M32(ebp,8);
edx=(edi+1);
eax=M32(esp,28);
eax=eax+0xffffffe0u;
M32(esp,8)=eax;
esi=eax;
ecx=M32(ecx,36);
M32(esp,12)=ecx;
ecx=M32(esp,24);
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
if((fa<=fb)){goto L112530d;}
L1125309:;
edx=0;
goto L1125312;
L112530d:;
edx=edx-ecx;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1125312:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=0x8u;
if((fa>fb)){edx=M32(esp,16);}
edx=edx+eax;
M32(esp,16)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125366;}
L112532c:;
eax=0x18u;
edi=edx;
eax=eax-M32(esp,12);
M32(esp,12)=eax;
eax=M32(ebp,8);

L1125340:;
edx=M32(esi+ecx,0)*0x9e3779b1u;
ecx=M32(esp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax+ecx*4,44)=edx;
ecx=M32(esp,24);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125340;}
L112535f:;
eax=M32(esp,8);
edi=M32(ebp,12);
L1125366:;
esi=M32(ebp,8);
L1125369:;
ecx=M32(esi,76);
edx=M32(esi,36);
M32(esp,52)=ecx;
ecx=M32(esi,40);
M32(esp,12)=ecx;
ecx=M32(esi,4);
M32(esp,16)=ecx;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125405;}
L112538b:;
edi=M32(esp,28);
ecx=0x18u;
ecx=ecx-edx;
M32(esp,56)=ecx;

L11253a0:;
edx=M32(esp,16);
esi=M32(esp,40);
edx=M32(eax+edx,8)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0x7u;
eax=M32(esi+ecx*4,0);
M32(esi+ecx*4,0)=edx;
esi=eax;
M32(esp,36)=eax;
eax=M32(esp,12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffffc0u;
ecx=M8(eax+esi*2,0);
edx=(eax+esi*2);
eax=M32(esp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&0x3fu;
M8(edx,0)=(u8)ecx;
M8(ecx+edx,16)=(u8)eax;
ecx=ecx+esi;
edx=M32(esp,52);
eax=M32(esp,8);
M32(edx+ecx*4,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,56);
M32(esp,8)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11253a0;}
L11253ff:;
edi=M32(ebp,12);
esi=M32(ebp,8);
L1125405:;
eax=M32(esp,28);
ecx=0x18u;
ecx=ecx-M32(esp,44);
M32(esi,28)=eax;
eax=eax&0x7u;
edx=M32(edi,8)*0x9e3779b1u;
M32(esp,8)=0x0u;
M32(esp,40)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(esi+eax*4,44);
M32(esi+eax*4,44)=edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,44)=ecx;
eax=eax&0x3fffffc0u;
ecx=M32(esp,48);
ecx=(ecx+eax*4);
M32(esp,48)=ecx;
ecx=M32(esp,20);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,12)=eax;
edx=(eax+16);
eax=M32(esp,44);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,16)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,80)=x0;

L1125490:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1125490;}
L11254a8:;
eax=M32(esp,92);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,88);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,84);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,80);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,20)=ecx;
edi=edi|eax;
edx=M32(esp,20);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x11254fa)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=eax;
ecx=esi;
M32(esp,52)=edx;
eax=edi;
edx=M32(esp,20);
SG(eax);CP(0x112550f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,56);
edi=M32(esp,52);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1125521;}
L112551d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112556d;}
L1125521:;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112556d;}
L1125528:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112552f)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,24);
esp=esp+0x8u;
ecx=M32(esp,48);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L112556d;}
L1125546:;
eax=M32(esp,8);
{u32 t=(esp+64);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1125521;}
L1125567:;
if(0){goto L112556d;}
L1125569:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1125521;}
L112556d:;
eax=M32(esp,12);
esi=M32(ebp,8);
ecx=M32(esp,44);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,48);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L112569f;}
L11255a0:;
edx=M32(ebp,16);
eax=0;
L11255a5:;
esi=M32(esp+eax*4,96);
ecx=M32(ebp,12);
M32(esp,52)=esi;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11255e0;}
L11255b6:;
eax=M32(esp,24);
edi=M32(esp,32);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125680;}
L11255cc:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,28);
edx=(esi+edx);
CP(0x11255d9)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L1125651;
L11255e0:;
edi=M32(esp,72);
eax=M32(esi+edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125680;}
L11255ef:;
edi=edi+0x4u;
esi=esi+edi;
edi=(ecx+4);
ecx=M32(esp,68);
eax=edi;
ecx=ecx+M32(esp,72);
eax=eax-esi;
eax=eax+ecx;
M32(esp,56)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=edi;
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x112561e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
edi=eax;
ecx=ecx+M32(esp,76);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112564a;}
L1125632:;
ecx=M32(esp,20);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1125645)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L112564a:;
esi=M32(esp,52);
edi=edi+0x4u;
L1125651:;
ecx=M32(esp,32);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112567b;}
L1125659:;
eax=M32(esp,28);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,32)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1125697;}
L1125679:;
goto L1125684;
L112567b:;
edx=M32(ebp,16);
goto L1125684;
L1125680:;
ecx=M32(esp,32);
L1125684:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11255a5;}
L1125697:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112569f:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11256b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11256b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,52)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
edx=M32(esi,8);
M32(esp,36)=eax;
eax=M32(esi,40);
M32(esp,40)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,32)=eax;
eax=M32(esi,4);
M32(esp,28)=eax;
M32(esp,64)=ecx;
M32(esp,68)=edx;
edx=0x1u;
edi=(ecx+eax);
ecx=M32(esi,168);
M32(esp,76)=edi;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x4u;
M32(esp,56)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125889;}
L1125764:;
eax=(esi+96);
M32(esp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125805;}
L1125773:;
edi=M32(esp,28);
eax=0x38u;
eax=eax-M32(esp,32);
M32(esp,72)=eax;


L1125790:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,8);esp-=4;M32(esp,0)=t;}
CP(0x11257a7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
SG(eax);CP(0x11257b0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,20)=edx;
edx=M32(esp,8);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,20);
eax=M32(esp,40);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,44)=edx;
eax=M8(ecx,0);
edx=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,44);
ecx=M32(esp,36);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125790;}
L1125802:;
edi=M32(ebp,12);
L1125805:;
esi=M32(esp,16);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,28);
eax=M32(eax,36);
M32(esp,12)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125828;}
L1125824:;
ecx=0;
goto L112582d;
L1125828:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112582d:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,44)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125889;}
L1125841:;
ecx=0x38u;
edi=esi;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;
L1125850:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1125866)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x112586f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,28);
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125850;}
L1125886:;
edi=M32(ebp,12);
L1125889:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,48)=ecx;
ecx=M32(eax,40);
M32(esp,44)=ecx;
ecx=M32(eax,36);
M32(esp,24)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125938;}
L11258ae:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;

L11258c0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x11258d7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x11258e0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,44);
M32(esp,72)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,20)=edx;
eax=M8(ecx,0);
edx=M32(esp,72);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,20);
ecx=M32(esp,48);
edx=M32(esp,24);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11258c0;}
L1125932:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1125938:;
esi=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,36);
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,36)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1125961)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
SG(eax);CP(0x112596a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
M32(esp,20)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,36);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,32)=esi;
ecx=(ecx+eax*4);
M32(esp,36)=ecx;
ecx=M32(esp,40);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,12)=ecx;
M32(esp,48)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L11259fe;}
L11259fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1125a4f;}
L11259fe:;
edi=edx;
L1125a00:;
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125a4c;}
L1125a07:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1125a0e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,56);
esp=esp+0x8u;
ecx=M32(esp,36);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125a4c;}
L1125a25:;
eax=M32(esp,8);
{u32 t=(esp+60);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,80)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1125a00;}
L1125a46:;
if(0){goto L1125a4c;}
L1125a48:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1125a00;}
L1125a4c:;
edi=M32(ebp,12);
L1125a4f:;
eax=M32(esp,12);
esi=M32(ebp,8);
ecx=M32(esp,32);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,36);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1125b92;}
L1125a82:;
edx=M32(ebp,16);
eax=0;

L1125a90:;
esi=M32(esp+eax*4,80);
M32(esp,48)=esi;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125aca;}
L1125a9e:;
eax=M32(esp,28);
ecx=M32(esp,52);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)eax,b=M8(ecx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125b77;}
L1125ab4:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,32);
ecx=edi;
edx=(esi+edx);
CP(0x1125ac3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L1125b3b;
L1125aca:;
ecx=M32(esp,68);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125b73;}
L1125ad9:;
ecx=ecx+0x4u;
edi=edi+0x4u;
esi=esi+ecx;
M32(esp,40)=edi;
ecx=M32(esp,64);
eax=edi;
ecx=ecx+M32(esp,68);
eax=eax-esi;
eax=eax+ecx;
M32(esp,24)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1125b08)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
edi=eax;
ecx=ecx+M32(esp,72);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125b34;}
L1125b1c:;
ecx=M32(esp,40);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1125b2f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1125b34:;
esi=M32(esp,48);
edi=edi+0x4u;
L1125b3b:;
ecx=M32(esp,52);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125b6b;}
L1125b43:;
eax=M32(esp,16);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,52)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1125b6e;}
L1125b63:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1125b6b:;
edx=M32(ebp,16);
L1125b6e:;
edi=M32(ebp,12);
goto L1125b77;
L1125b73:;
ecx=M32(esp,52);
L1125b77:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=eax;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125a90;}
L1125b8a:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1125b92:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1125ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1125ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,56)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
edx=M32(esi,8);
M32(esp,40)=eax;
eax=M32(esi,40);
M32(esp,24)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,36)=eax;
eax=M32(esi,4);
M32(esp,32)=eax;
M32(esp,68)=ecx;
M32(esp,72)=edx;
edx=0x1u;
edi=(ecx+eax);
ecx=M32(esi,168);
M32(esp,76)=edi;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,20)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x5u;
M32(esp,60)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
eax=M32(esp,20);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125d8b;}
L1125c54:;
eax=(esi+96);
M32(esp,52)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125cf6;}
L1125c63:;
eax=0x38u;
eax=eax-M32(esp,36);
M32(esp,12)=eax;
eax=M32(esp,32);
edi=M32(esp,12);
eax=eax+0x8u;
M32(esp,16)=eax;

L1125c80:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1125c96)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x1125c9d)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,12);
M32(esp,44)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,48)=edx;
eax=M8(ecx,0);
edx=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,48);
ecx=M32(esp,40);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,16);
{u32 a=esi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125c80;}
L1125cf3:;
edi=M32(ebp,12);
L1125cf6:;
esi=M32(esp,20);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,32);
M32(esp,44)=esi;
eax=M32(eax,36);
M32(esp,16)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125d1d;}
L1125d19:;
ecx=0;
goto L1125d22;
L1125d1d:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1125d22:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,52)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125d8b;}
L1125d36:;
edi=M32(esp,52);
ecx=0x38u;
ecx=ecx-M32(esp,16);
M32(esp,16)=ecx;

L1125d50:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1125d66)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x1125d6f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,32);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125d50;}
L1125d84:;
esi=M32(esp,44);
edi=M32(ebp,12);
L1125d8b:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,44)=ecx;
ecx=M32(eax,40);
M32(esp,16)=ecx;
ecx=M32(eax,36);
M32(esp,28)=edx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1125e3a;}
L1125db0:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;
edi=eax;

L1125dc0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1125dd7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x1125dde)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,16);
M32(esp,52)=edx;
edi=M32(esp,12);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,48)=edx;
eax=M8(ecx,0);
edx=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,48);
ecx=M32(esp,44);
edx=M32(esp,28);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125dc0;}
L1125e34:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1125e3a:;
esi=M32(esp,20);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,40);
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,40)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1125e63)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
SG(eax);CP(0x1125e6c)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
M32(esp,36)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,40);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,12)=esi;
ecx=(ecx+eax*4);
M32(esp,40)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,28)=eax;
edx=(eax+16);
eax=M32(esp,12);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,24)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,80)=x0;

L1125ee0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1125ee0;}
L1125ef8:;
eax=M32(esp,84);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,80);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1125f6f;}
L1125f18:;
edi=0;

L1125f20:;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1125f6c;}
L1125f27:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1125f2e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,32);
esp=esp+0x8u;
ecx=M32(esp,40);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125f6c;}
L1125f45:;
edx=M32(esp,8);
ecx=esi;
{u32 t=(esp+64);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,96)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,8)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1125f20;}
L1125f66:;
if(0){goto L1125f6c;}
L1125f68:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1125f20;}
L1125f6c:;
edi=M32(ebp,12);
L1125f6f:;
eax=M32(esp,28);
esi=M32(ebp,8);
ecx=M32(esp,12);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,40);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L11260b2;}
L1125fa2:;
edx=M32(ebp,16);
eax=0;

L1125fb0:;
esi=M32(esp+eax*4,96);
M32(esp,16)=esi;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125fea;}
L1125fbe:;
eax=M32(esp,32);
ecx=M32(esp,56);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)eax,b=M8(ecx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126097;}
L1125fd4:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,36);
ecx=edi;
edx=(esi+edx);
CP(0x1125fe3)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L112605b;
L1125fea:;
ecx=M32(esp,72);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126093;}
L1125ff9:;
ecx=ecx+0x4u;
edi=edi+0x4u;
esi=esi+ecx;
M32(esp,24)=edi;
ecx=M32(esp,68);
eax=edi;
ecx=ecx+M32(esp,72);
eax=eax-esi;
eax=eax+ecx;
M32(esp,28)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1126028)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
edi=eax;
ecx=ecx+M32(esp,76);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126054;}
L112603c:;
ecx=M32(esp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x112604f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1126054:;
esi=M32(esp,16);
edi=edi+0x4u;
L112605b:;
ecx=M32(esp,56);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112608b;}
L1126063:;
eax=M32(esp,20);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,56)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L112608e;}
L1126083:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L112608b:;
edx=M32(ebp,16);
L112608e:;
edi=M32(ebp,12);
goto L1126097;
L1126093:;
ecx=M32(esp,56);
L1126097:;
eax=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1125fb0;}
L11260aa:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L11260b2:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_11260c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11260c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,40)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
edx=M32(esi,8);
M32(esp,48)=eax;
eax=M32(esi,40);
M32(esp,24)=eax;
eax=(esi+44);
M32(esp,12)=eax;
eax=M32(esi,36);
M32(esp,44)=eax;
eax=M32(esi,4);
M32(esp,36)=eax;
M32(esp,64)=ecx;
M32(esp,68)=edx;
edx=0x1u;
edi=(ecx+eax);
ecx=M32(esi,168);
M32(esp,76)=edi;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x6u;
M32(esp,56)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L112629a;}
L1126174:;
eax=(esi+96);
M32(esp,28)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126216;}
L1126183:;
eax=0x38u;
eax=eax-M32(esp,44);
M32(esp,20)=eax;
eax=M32(esp,36);
edi=M32(esp,20);
eax=eax+0x8u;
M32(esp,8)=eax;

L11261a0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11261b6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x11261bd)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,20);
M32(esp,72)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,52)=edx;
eax=M8(ecx,0);
edx=M32(esp,72);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,52);
ecx=M32(esp,48);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,8);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11261a0;}
L1126213:;
edi=M32(ebp,12);
L1126216:;
esi=M32(esp,16);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,36);
eax=M32(eax,36);
M32(esp,8)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126239;}
L1126235:;
ecx=0;
goto L112623e;
L1126239:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112623e:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,28)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L112629a;}
L1126252:;
ecx=0x38u;
edi=esi;
ecx=ecx-M32(esp,8);
M32(esp,8)=ecx;
L1126261:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1126277)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,8);
SG(eax);CP(0x1126280)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,36);
{u32 a=edi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126261;}
L1126297:;
edi=M32(ebp,12);
L112629a:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,20)=ecx;
ecx=M32(eax,40);
M32(esp,28)=ecx;
ecx=M32(eax,36);
M32(esp,32)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126348;}
L11262bf:;
eax=0x38u;
eax=eax-ecx;
M32(esp,8)=eax;

L11262d0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x11262e7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,8);
SG(eax);CP(0x11262f0)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
edi=M32(esp,12);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,28);
M32(esp,52)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3fffffc0u;
ecx=(eax+edx*2);
M32(esp,72)=edx;
eax=M8(ecx,0);
edx=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x3fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,72);
ecx=M32(esp,20);
edx=M32(esp,32);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11262d0;}
L1126342:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1126348:;
esi=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,48);
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,44)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1126371)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,32);
SG(eax);CP(0x112637a)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,12);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,12)=0x0u;
M32(esp,44)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fffffc0u;
M32(esp,20)=esi;
ecx=(ecx+eax*4);
M32(esp,48)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,52)=eax;
edx=(eax+16);
eax=M32(esp,20);
ecx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(esp,28)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,80)=x0;

L11263f0:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L11263f0;}
L1126408:;
eax=M32(esp,92);
esi=esi&0x3fu;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M32(esp,88);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,84);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(esp,80);
{u32 n=16,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=ecx;
edi=edi|eax;
edx=M32(esp,24);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=edi;
ecx=ecx&0x3fu;
SG(eax);CP(0x112645a)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
ecx=esi;
M32(esp,8)=edx;
eax=edi;
edx=M32(esp,24);
SG(eax);CP(0x112646f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,32);
edi=M32(esp,8);
esi=esi|eax;
{u32 b=edx,a=edi;u32 r=a|b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1126481;}
L112647d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11264cd;}
L1126481:;
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11264cd;}
L1126488:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112648f)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,36);
esp=esp+0x8u;
ecx=M32(esp,48);
eax=eax&0x3fu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11264cd;}
L11264a6:;
eax=M32(esp,12);
{u32 t=(esp+60);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,96)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,12)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1126481;}
L11264c7:;
if(0){goto L11264cd;}
L11264c9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1126481;}
L11264cd:;
eax=M32(esp,52);
esi=M32(ebp,8);
ecx=M32(esp,20);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x3fu;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,48);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L11265ff;}
L1126500:;
edx=M32(ebp,16);
eax=0;
L1126505:;
esi=M32(esp+eax*4,96);
ecx=M32(ebp,12);
M32(esp,8)=esi;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126540;}
L1126516:;
eax=M32(esp,36);
edi=M32(esp,40);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)eax,b=M8(edi+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11265e0;}
L112652c:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,40);
edx=(esi+edx);
CP(0x1126539)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L11265b1;
L1126540:;
edi=M32(esp,68);
eax=M32(esi+edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11265e0;}
L112654f:;
edi=edi+0x4u;
esi=esi+edi;
edi=(ecx+4);
ecx=M32(esp,64);
eax=edi;
ecx=ecx+M32(esp,68);
eax=eax-esi;
eax=eax+ecx;
M32(esp,32)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=edi;
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x112657e)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
edi=eax;
ecx=ecx+M32(esp,72);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11265aa;}
L1126592:;
ecx=M32(esp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x11265a5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L11265aa:;
esi=M32(esp,8);
edi=edi+0x4u;
L11265b1:;
ecx=M32(esp,40);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11265db;}
L11265b9:;
eax=M32(esp,16);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,40)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11265f7;}
L11265d9:;
goto L11265e4;
L11265db:;
edx=M32(ebp,16);
goto L11265e4;
L11265e0:;
ecx=M32(esp,40);
L11265e4:;
eax=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126505;}
L11265f7:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L11265ff:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1126610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1126610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,52)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
edx=M32(esi,8);
M32(esp,36)=eax;
eax=M32(esi,40);
M32(esp,40)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,32)=eax;
eax=M32(esi,4);
M32(esp,28)=eax;
M32(esp,64)=ecx;
M32(esp,68)=edx;
edx=0x1u;
edi=(ecx+eax);
ecx=M32(esi,168);
M32(esp,76)=edi;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,16)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x4u;
M32(esp,56)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
eax=M32(esp,16);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11267e9;}
L11266c4:;
eax=(esi+96);
M32(esp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126765;}
L11266d3:;
edi=M32(esp,28);
eax=0x38u;
eax=eax-M32(esp,32);
M32(esp,72)=eax;


L11266f0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1126707)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
SG(eax);CP(0x1126710)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(esp,20)=edx;
edx=M32(esp,8);
M32(edx+ecx*4,0)=eax;
edx=M32(esp,20);
eax=M32(esp,40);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,44)=edx;
eax=M8(ecx,0);
edx=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,44);
ecx=M32(esp,36);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11266f0;}
L1126762:;
edi=M32(ebp,12);
L1126765:;
esi=M32(esp,16);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,28);
eax=M32(eax,36);
M32(esp,12)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126788;}
L1126784:;
ecx=0;
goto L112678d;
L1126788:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L112678d:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,44)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11267e9;}
L11267a1:;
ecx=0x38u;
edi=esi;
ecx=ecx-M32(esp,12);
M32(esp,12)=ecx;
L11267b0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x11267c6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x11267cf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,28);
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11267b0;}
L11267e6:;
edi=M32(ebp,12);
L11267e9:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,48)=ecx;
ecx=M32(eax,40);
M32(esp,44)=ecx;
ecx=M32(eax,36);
M32(esp,24)=edx;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126898;}
L112680e:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;

L1126820:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1126837)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,12);
SG(eax);CP(0x1126840)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,44);
M32(esp,72)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffff0u;
ecx=(eax+edx*2);
M32(esp,20)=edx;
eax=M8(ecx,0);
edx=M32(esp,72);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0xfu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,20);
ecx=M32(esp,48);
edx=M32(esp,24);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126820;}
L1126892:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1126898:;
esi=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,36);
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,36)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x11268c1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,24);
SG(eax);CP(0x11268ca)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
M32(esp,20)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
edx=esi;
ecx=M32(esp,36);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff0u;
M32(esp,32)=esi;
ecx=(ecx+eax*4);
M32(esp,36)=ecx;
ecx=M32(esp,40);
esi=M8(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(u32)(i32)(i8)(u8)edx;
esi=esi&0xfu;
M32(esp,12)=ecx;
M32(esp,48)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=MV(ecx,16);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_pcmpeqb(x0,x1);
ecx=ecx&0xfu;
edx=S_pmovmskb(x0);
eax=(eax&0xffff0000u)|(u16)((u16)edx);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)edx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
esi=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L112695e;}
L112695a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11269af;}
L112695e:;
edi=edx;
L1126960:;
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11269ac;}
L1126967:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x112696e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,56);
esp=esp+0x8u;
ecx=M32(esp,36);
eax=eax&0xfu;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11269ac;}
L1126985:;
eax=M32(esp,8);
{u32 t=(esp+60);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+eax*4,80)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
M32(esp,8)=eax;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1126960;}
L11269a6:;
if(0){goto L11269ac;}
L11269a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1126960;}
L11269ac:;
edi=M32(ebp,12);
L11269af:;
eax=M32(esp,12);
esi=M32(ebp,8);
ecx=M32(esp,32);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0xfu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,36);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1126af2;}
L11269e2:;
edx=M32(ebp,16);
eax=0;

L11269f0:;
esi=M32(esp+eax*4,80);
M32(esp,48)=esi;
{u32 a=esi,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126a2a;}
L11269fe:;
eax=M32(esp,28);
ecx=M32(esp,52);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)eax,b=M8(ecx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126ad7;}
L1126a14:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,32);
ecx=edi;
edx=(esi+edx);
CP(0x1126a23)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L1126a9b;
L1126a2a:;
ecx=M32(esp,68);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126ad3;}
L1126a39:;
ecx=ecx+0x4u;
edi=edi+0x4u;
esi=esi+ecx;
M32(esp,40)=edi;
ecx=M32(esp,64);
eax=edi;
ecx=ecx+M32(esp,68);
eax=eax-esi;
eax=eax+ecx;
M32(esp,24)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1126a68)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
edi=eax;
ecx=ecx+M32(esp,72);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126a94;}
L1126a7c:;
ecx=M32(esp,40);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1126a8f)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1126a94:;
esi=M32(esp,48);
edi=edi+0x4u;
L1126a9b:;
ecx=M32(esp,52);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126acb;}
L1126aa3:;
eax=M32(esp,16);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,52)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126ace;}
L1126ac3:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1126acb:;
edx=M32(ebp,16);
L1126ace:;
edi=M32(ebp,12);
goto L1126ad7;
L1126ad3:;
ecx=M32(esp,52);
L1126ad7:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=eax;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11269f0;}
L1126aea:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1126af2:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1126b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1126b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,56)=0x3u;
eax=M32(esi,76);
ecx=M32(esi,12);
edx=M32(esi,8);
M32(esp,40)=eax;
eax=M32(esi,40);
M32(esp,24)=eax;
eax=(esi+44);
M32(esp,8)=eax;
eax=M32(esi,36);
M32(esp,36)=eax;
eax=M32(esi,4);
M32(esp,32)=eax;
M32(esp,68)=ecx;
M32(esp,72)=edx;
edx=0x1u;
edi=(ecx+eax);
ecx=M32(esi,168);
M32(esp,76)=edi;
edi=M32(ebp,12);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi,16);
eax=edi;
eax=eax-ecx;
M32(esp,20)=edi;
edi=edi-edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edi=M32(ebp,12);
if((fa<=fb)){eax=ecx;}
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=0x5u;
M32(esp,60)=eax;
eax=M32(esi,180);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esi,28);
if((ca<cb)){ecx=eax;}
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,64)=eax;
eax=M32(esp,20);
eax=eax-esi;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126ceb;}
L1126bb4:;
eax=(esi+96);
M32(esp,52)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126c56;}
L1126bc3:;
eax=0x38u;
eax=eax-M32(esp,36);
M32(esp,12)=eax;
eax=M32(esp,32);
edi=M32(esp,12);
eax=eax+0x8u;
M32(esp,16)=eax;

L1126be0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1126bf6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x1126bfd)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,24);
edi=M32(esp,12);
M32(esp,44)=edx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,48)=edx;
eax=M8(ecx,0);
edx=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,48);
ecx=M32(esp,40);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,16);
{u32 a=esi,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126be0;}
L1126c53:;
edi=M32(ebp,12);
L1126c56:;
esi=M32(esp,20);
ecx=(edi+1);
eax=M32(ebp,8);
esi=esi+0xffffffe0u;
edx=M32(esp,32);
M32(esp,44)=esi;
eax=M32(eax,36);
M32(esp,16)=eax;
eax=(edx+esi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126c7d;}
L1126c79:;
ecx=0;
goto L1126c82;
L1126c7d:;
ecx=ecx-edx;
ecx=ecx-esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1126c82:;
eax=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
ecx=ecx+esi;
M32(esp,52)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126ceb;}
L1126c96:;
edi=M32(esp,52);
ecx=0x38u;
ecx=ecx-M32(esp,16);
M32(esp,16)=ecx;

L1126cb0:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1126cc6)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
SG(eax);CP(0x1126ccf)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=esi;
ecx=ecx&0x7u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,44)=eax;
edx=M32(esp,32);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126cb0;}
L1126ce4:;
esi=M32(esp,44);
edi=M32(ebp,12);
L1126ceb:;
eax=M32(ebp,8);
ecx=M32(eax,76);
edx=M32(eax,4);
M32(esp,44)=ecx;
ecx=M32(eax,40);
M32(esp,16)=ecx;
ecx=M32(eax,36);
M32(esp,28)=edx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1126d9a;}
L1126d10:;
eax=0x38u;
eax=eax-ecx;
M32(esp,12)=eax;
edi=eax;

L1126d20:;
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(esi+edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+edx,8);esp-=4;M32(esp,0)=t;}
CP(0x1126d37)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
SG(eax);CP(0x1126d3e)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
edi=M32(esp,8);
ecx=ecx&0x7u;
edx=M32(edx+ecx*4,0);
M32(edi+ecx*4,0)=eax;
eax=M32(esp,16);
M32(esp,52)=edx;
edi=M32(esp,12);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fffffe0u;
ecx=(eax+edx*2);
M32(esp,48)=edx;
eax=M8(ecx,0);
edx=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&0x1fu;
M8(ecx,0)=(u8)eax;
M8(eax+ecx,16)=(u8)edx;
eax=eax+M32(esp,48);
ecx=M32(esp,44);
edx=M32(esp,28);
M32(ecx+eax*4,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126d20;}
L1126d94:;
edi=M32(ebp,12);
eax=M32(ebp,8);
L1126d9a:;
esi=M32(esp,20);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
M32(eax,28)=esi;
eax=0x38u;
eax=eax-M32(esp,40);
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(esp,40)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1126dc3)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
SG(eax);CP(0x1126dcc)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,8);
ecx=esi;
ecx=ecx&0x7u;
M32(esp,8)=0x0u;
M32(esp,36)=0x0u;
esi=M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=esi;
ecx=M32(esp,40);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffffe0u;
M32(esp,12)=esi;
ecx=(ecx+eax*4);
M32(esp,40)=ecx;
ecx=M32(esp,24);
esi=M8(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(esp,28)=eax;
edx=(eax+16);
eax=M32(esp,12);
esi=esi&0x1fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=0;
M32(esp,24)=esi;
x0=v_d(eax);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x1=S_pshufd(x1,x0,0);
x0=(V){0,0,0,0};
MV(esp,80)=x0;

L1126e40:;
x0=MV(edx,0);
edx=(edx+16);
x0=S_pcmpeqb(x0,x1);
eax=S_pmovmskb(x0);
M32(esp+ecx*4,80)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1126e40;}
L1126e58:;
eax=M32(esp,84);
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax|M32(esp,80);
ecx=ecx&0x1fu;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(esp,24);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1126ecf;}
L1126e78:;
edi=0;

L1126e80:;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126ecc;}
L1126e87:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1126e8e)g_esp=esp;eax=f_11221f0(0,0);esp+=4;edx=RG(edx);
eax=eax+M32(esp,32);
esp=esp+0x8u;
ecx=M32(esp,40);
eax=eax&0x1fu;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126ecc;}
L1126ea5:;
edx=M32(esp,8);
ecx=esi;
{u32 t=(esp+64);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esp+edx*4,96)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,8)=edx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi&ecx;
{u32 b=eax,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!(0||((i32)fr==0))){goto L1126e80;}
L1126ec6:;
if(0){goto L1126ecc;}
L1126ec8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1126e80;}
L1126ecc:;
edi=M32(ebp,12);
L1126ecf:;
eax=M32(esp,28);
esi=M32(ebp,8);
ecx=M32(esp,12);
edx=M8(eax,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&0x1fu;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(eax,0)=(u8)edx;
M8(edx+eax,16)=(u8)ecx;
ecx=M32(esi,28);
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esp,40);
M32(eax+edx*4,0)=ecx;
if((fa<=fb)){goto L1127012;}
L1126f02:;
edx=M32(ebp,16);
eax=0;

L1126f10:;
esi=M32(esp+eax*4,96);
M32(esp,16)=esi;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126f4a;}
L1126f1e:;
eax=M32(esp,32);
ecx=M32(esp,56);
eax=eax+esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)eax,b=M8(ecx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126ff7;}
L1126f34:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,36);
ecx=edi;
edx=(esi+edx);
CP(0x1126f43)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
goto L1126fbb;
L1126f4a:;
ecx=M32(esp,72);
eax=M32(esi+ecx,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126ff3;}
L1126f59:;
ecx=ecx+0x4u;
edi=edi+0x4u;
esi=esi+ecx;
M32(esp,24)=edi;
ecx=M32(esp,68);
eax=edi;
ecx=ecx+M32(esp,72);
eax=eax-esi;
eax=eax+ecx;
M32(esp,28)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
edx=esi;
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1126f88)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
edi=eax;
ecx=ecx+M32(esp,76);
esp=esp+0x4u;
eax=(esi+edi);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126fb4;}
L1126f9c:;
ecx=M32(esp,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,80);
ecx=(ecx+edi);
CP(0x1126faf)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=edi+eax;
L1126fb4:;
esi=M32(esp,16);
edi=edi+0x4u;
L1126fbb:;
ecx=M32(esp,56);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1126feb;}
L1126fc3:;
eax=M32(esp,20);
ecx=edi;
edx=M32(ebp,20);
eax=eax-esi;
eax=eax+0x2u;
M32(esp,56)=ecx;
M32(edx,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,16);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1126fee;}
L1126fe3:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1126feb:;
edx=M32(ebp,16);
L1126fee:;
edi=M32(ebp,12);
goto L1126ff7;
L1126ff3:;
ecx=M32(esp,56);
L1126ff7:;
eax=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1126f10;}
L112700a:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1127012:;
edi=M32(esp,0);esp+=4;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
