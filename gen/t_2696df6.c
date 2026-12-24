#include "web.h"
u32 f_701dd0(u32,u32);
u32 f_70f950(u32,u32);
u32 f_717eb0(u32,u32);
u32 f_717ef0(u32,u32);
u32 f_719930(u32,u32);
u32 f_268902f(u32,u32);
u32 f_268c084(u32,u32);
u32 f_268c2a0(u32,u32);
u32 f_268c4af(u32,u32);
u32 f_268cf6e(u32,u32);
u32 f_2690cf4(u32,u32);
u32 f_26915f5(u32,u32);
u32 f_2691819(u32,u32);
u32 f_2693184(u32,u32);
u32 f_26931aa(u32,u32);
u32 f_26942fa(u32,u32);
u32 f_2694328(u32,u32);
u32 f_269535b(u32,u32);
u32 f_269930c(u32,u32);
u32 f_2699346(u32,u32);
u32 f_2699398(u32,u32);
u32 f_26993d0(u32,u32);
u32 f_2699408(u32,u32);
u32 f_269e215(u32,u32);
u32 f_269e238(u32,u32);
u32 f_2696df6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2696df6:;
esp-=4;M32(esp,0)=0x10u;
eax=0x28413f7u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x2696e02)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=ecx;
ebx=M32(ebp,28);
ecx=(ebp-0x1cu);
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
CP(0x2696e12)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2696e1f)g_esp=esp;eax=f_701dd0(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x1cu);
M32(ebp-0x10u,0)=eax;
CP(0x2696e2f)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,32);
edx=0;
ecx=(u32)(i32)(i8)M8(ebp,40);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=0x2u;
M32(esi,0)=edx;
eax=M32(esp,0);esp+=4;
{u32 a=ecx,b=0x61u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2696fd9;}
L2696e49:;
if((fa==fb)){goto L2696fad;}
L2696e4f:;
{u32 a=ecx,b=0x52u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2696f46;}
L2696e58:;
if((fa==fb)){goto L2696f3c;}
L2696e5e:;
{u32 b=0x41u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696fad;}
L2696e67:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L26970b1;}
L2696e70:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696efe;}
L2696e79:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696ef4;}
L2696e7e:;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696ee2;}
L2696e83:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696e9f;}
L2696e88:;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26970f2;}
L2696e91:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
goto L2696eee;
L2696e9f:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2696eb8)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x1cu;
ecx=ecx|eax;
M32(esi,0)=ecx;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269718e;}
L2696eca:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,36);
ecx=ecx-0xcu;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
M32(eax,8)=ecx;
goto L269718e;
L2696ee2:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x17u;
L2696eee:;
esp-=4;M32(esp,0)=edx;
goto L2697073;
L2696ef4:;
esp-=4;M32(esp,0)=0x2949c4cu;
goto L2697090;
L2696efe:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x63u;
esp-=4;M32(esp,0)=edx;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2696f16)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x1cu;
ecx=ecx|eax;
M32(esi,0)=ecx;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269718e;}
L2696f28:;
eax=M32(ebp-0x18u,0);
eax=eax+0xffffffedu;
ecx=eax*0x64u;
L2696f31:;
eax=M32(ebp,36);
M32(eax,20)=ecx;
goto L269718e;
L2696f3c:;
esp-=4;M32(esp,0)=0x2949c7cu;
goto L2697090;
L2696f46:;
{u32 b=0x53u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696fa0;}
L2696f4b:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696f96;}
L2696f50:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696f85;}
L2696f55:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696f85;}
L2696f59:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2696f96;}
L2696f5e:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26970f2;}
L2696f67:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2696f83)g_esp=esp;eax=f_2699408(ecx,edx);esp+=36;edx=RG(edx);
goto L2696fc9;
L2696f85:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
eax=eax+0x1cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x35u;
goto L2696eee;
L2696f96:;
esp-=4;M32(esp,0)=0x2949c84u;
goto L2697090;
L2696fa0:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3cu;
goto L2696eee;
L2696fad:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2696fc9)g_esp=esp;eax=f_26993d0(ecx,edx);esp+=36;edx=RG(edx);
L2696fc9:;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,12)=ecx;
M32(ebp,16)=eax;
goto L269718e;
L2696fd9:;
{u32 a=ecx,b=0x6eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26970d2;}
L2696fe2:;
if((fa==fb)){goto L269714e;}
L2696fe8:;
{u32 b=0x62u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L26970b1;}
L2696ff1:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L269708b;}
L2696ffa:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2697065;}
L2696fff:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2697065;}
L2697004:;
{u32 b=0x3u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L26970b1;}
L269700d:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2697054;}
L2697011:;
{u32 b=0x3u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L26970f2;}
L269701a:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2697033)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x1cu;
ecx=ecx|eax;
M32(esi,0)=ecx;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269718e;}
L2697045:;
eax=M32(ebp,36);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(eax,16)=ecx;
goto L269718e;
L2697054:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
eax=eax+0x1cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x16eu;
goto L2697071;
L2697065:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
L2697071:;
esp-=4;M32(esp,0)=0x1u;
L2697073:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2697081)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L269718e;
L269708b:;
esp-=4;M32(esp,0)=0x2949c34u;
L2697090:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26970ac)g_esp=esp;eax=f_2690cf4(ecx,edx);esp+=40;
goto L2696fc9;
L26970b1:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x26970cd)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
goto L2696fc9;
L26970d2:;
{u32 b=0x70u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2697162;}
L26970db:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2697158;}
L26970df:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L269714e;}
L26970e3:;
{u32 b=0x3u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L269713d;}
L26970e8:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L2697133;}
L26970ed:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L26970f9;}
L26970f2:;
M32(esi,0)=eax;
goto L269718e;
L26970f9:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x63u;
esp-=4;M32(esp,0)=edx;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2697111)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x1cu;
ecx=ecx|eax;
M32(esi,0)=ecx;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269718e;}
L269711f:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2696f31;}
L269712b:;
ecx=ecx+0x64u;
goto L2696f31;
L2697133:;
esp-=4;M32(esp,0)=0x2949c94u;
goto L2697090;
L269713d:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,36);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x6u;
goto L2696eee;
L269714e:;
esp-=4;M32(esp,0)=0x376ac94u;
goto L2697090;
L2697158:;
esp-=4;M32(esp,0)=0x2949c6cu;
goto L2697090;
L2697162:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2949c5cu;
esp-=4;M32(esp,0)=edx;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2697176)g_esp=esp;eax=f_268c2a0(0,edx);esp+=4;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2697182;}
L269717d:;
{u32 t=(esi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L269718e;
L2697182:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L269718e;}
L2697187:;
eax=M32(ebp,36);
{u32 t=(eax+8),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
L269718e:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x269719a)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26971a1;}
L269719e:;
{u32 t=(esi),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L26971a1:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x26971b4)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_26971b7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26971b7:;
esp-=4;M32(esp,0)=0x1cu;
eax=0x2841a47u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26971c3)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,28);
ecx=(ebp-0x18u);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x26971d6)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x26971e3)g_esp=esp;eax=f_268cf6e(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x18u);
CP(0x26971f2)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x26971f9)g_esp=esp;eax=f_269535b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2697209;}
L2697202:;
M32(ebp-0x14u,0)=0x2u;
L2697209:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697215)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,32);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697326;}
L2697220:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269722e;}
L2697226:;
ecx=(ebp+12);
CP(0x269722e)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L269722e:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697240)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697244)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697275;}
L2697248:;
eax=M32(ebp,36);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2697268)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x14u,0)=esi;
goto L26972ee;
L2697275:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26972a5;}
L269727d:;
esi=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697299)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x1cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L2697326;
L26972a5:;
eax=M32(ebp,36);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26972cc;}
L26972ad:;
esp-=4;M32(esp,0)=ebx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=esi;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x26972c5)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697326;
L26972cc:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x26972e9)g_esp=esp;eax=f_2699408(ecx,edx);esp+=36;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
L26972ee:;
M32(ebp,16)=eax;
M32(ebp,12)=ecx;
goto L2697326;
L26972f6:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697304;}
L26972fc:;
ecx=(ebp+12);
CP(0x2697304)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697304:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697316)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x269731a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697336;}
L269731e:;
ecx=(ebp+12);
CP(0x2697326)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L2697326:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697332)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26972f6;}
L2697336:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697342)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26973a7;}
L2697346:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697353;}
L269734b:;
ecx=(ebp+12);
CP(0x2697353)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697353:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697369)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269739f;}
L269736d:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269739f;}
L2697371:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26973a7;}
L2697375:;
goto L269739f;
L2697377:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697385;}
L269737d:;
ecx=(ebp+12);
CP(0x2697385)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697385:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697397)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x269739b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26973b7;}
L269739f:;
ecx=(ebp+12);
CP(0x26973a7)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L26973a7:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26973b3)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697377;}
L26973b7:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26973c3)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26974c2;}
L26973cb:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26973d8;}
L26973d0:;
ecx=(ebp+12);
CP(0x26973d8)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26973d8:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26973ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x26973ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697440;}
L26973f5:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697401;}
L26973fa:;
{u32 t=(edi),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26974c2;
L2697401:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2697420)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,12)=ecx;
M32(ebp,16)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26974c2;}
L2697434:;
M32(ebp-0x14u,0)=0x3u;
goto L26974c2;
L2697440:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269746d;}
L2697445:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269746d;}
L269744a:;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697466)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26974c2;
L269746d:;
esi=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697489)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x1cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L26974c2;
L2697492:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26974a0;}
L2697498:;
ecx=(ebp+12);
CP(0x26974a0)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26974a0:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26974b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x26974b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26974d2;}
L26974ba:;
ecx=(ebp+12);
CP(0x26974c2)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L26974c2:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26974ce)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697492;}
L26974d2:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26974de)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697543;}
L26974e2:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26974ef;}
L26974e7:;
ecx=(ebp+12);
CP(0x26974ef)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26974ef:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697501)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697505)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269753b;}
L2697509:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269753b;}
L269750d:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697543;}
L2697511:;
goto L269753b;
L2697513:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697521;}
L2697519:;
ecx=(ebp+12);
CP(0x2697521)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697521:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697533)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697553;}
L269753b:;
ecx=(ebp+12);
CP(0x2697543)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
L2697543:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x269754f)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697513;}
L2697553:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x269755f)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269756b;}
L2697563:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697639;
L269756b:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697579;}
L2697571:;
ecx=(ebp+12);
CP(0x2697579)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697579:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x269758b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x269758f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26975ba;}
L2697593:;
{u32 a=M32(ebp-0x14u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697563;}
L2697599:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x26975b8)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
goto L269762e;
L26975ba:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26975e7;}
L26975c2:;
esi=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x26975de)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x1cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L2697639;
L26975e7:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269760f;}
L26975ec:;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697608)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697639;
L269760f:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x269762e)g_esp=esp;eax=f_2699408(ecx,edx);esp+=36;edx=RG(edx);
L269762e:;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,16)=eax;
M32(ebp,12)=ecx;
L2697639:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697645)g_esp=esp;eax=f_269930c(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269764c;}
L2697649:;
{u32 t=(edi),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L269764c:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x269765f)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697662(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2697662:;
esp-=4;M32(esp,0)=0x1cu;
eax=0x2841a47u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x269766e)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,28);
ecx=(ebp-0x18u);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x2697681)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x269768e)g_esp=esp;eax=f_701dd0(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x18u);
CP(0x269769d)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x26976a4)g_esp=esp;eax=f_269535b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26976b4;}
L26976ad:;
M32(ebp-0x14u,0)=0x2u;
L26976b4:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26976c0)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,32);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26977d1;}
L26976cb:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26976d9;}
L26976d1:;
ecx=(ebp+12);
CP(0x26976d9)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26976d9:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26976eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x26976ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697720;}
L26976f3:;
eax=M32(ebp,36);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2697713)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x14u,0)=esi;
goto L2697799;
L2697720:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697750;}
L2697728:;
esi=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697744)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x1cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L26977d1;
L2697750:;
eax=M32(ebp,36);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697777;}
L2697758:;
esp-=4;M32(esp,0)=ebx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=esi;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697770)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26977d1;
L2697777:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2697794)g_esp=esp;eax=f_2699408(ecx,edx);esp+=36;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
L2697799:;
M32(ebp,16)=eax;
M32(ebp,12)=ecx;
goto L26977d1;
L26977a1:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26977af;}
L26977a7:;
ecx=(ebp+12);
CP(0x26977af)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26977af:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26977c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x26977c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26977e1;}
L26977c9:;
ecx=(ebp+12);
CP(0x26977d1)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
L26977d1:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26977dd)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26977a1;}
L26977e1:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26977ed)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697852;}
L26977f1:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26977fe;}
L26977f6:;
ecx=(ebp+12);
CP(0x26977fe)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26977fe:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697810)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697814)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269784a;}
L2697818:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L269784a;}
L269781c:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697852;}
L2697820:;
goto L269784a;
L2697822:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697830;}
L2697828:;
ecx=(ebp+12);
CP(0x2697830)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697830:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697842)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697846)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697862;}
L269784a:;
ecx=(ebp+12);
CP(0x2697852)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
L2697852:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x269785e)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697822;}
L2697862:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x269786e)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L269796d;}
L2697876:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697883;}
L269787b:;
ecx=(ebp+12);
CP(0x2697883)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697883:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697899)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26978eb;}
L26978a0:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26978ac;}
L26978a5:;
{u32 t=(edi),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
goto L269796d;
L26978ac:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x26978cb)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,12)=ecx;
M32(ebp,16)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269796d;}
L26978df:;
M32(ebp-0x14u,0)=0x3u;
goto L269796d;
L26978eb:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2697918;}
L26978f0:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2697918;}
L26978f5:;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697911)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L269796d;
L2697918:;
esi=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697934)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x1cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L269796d;
L269793d:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269794b;}
L2697943:;
ecx=(ebp+12);
CP(0x269794b)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L269794b:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x269795d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697961)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269797d;}
L2697965:;
ecx=(ebp+12);
CP(0x269796d)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
L269796d:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697979)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L269793d;}
L269797d:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697989)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26979ee;}
L269798d:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L269799a;}
L2697992:;
ecx=(ebp+12);
CP(0x269799a)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L269799a:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26979ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x26979b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26979e6;}
L26979b4:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26979e6;}
L26979b8:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26979ee;}
L26979bc:;
goto L26979e6;
L26979be:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26979cc;}
L26979c4:;
ecx=(ebp+12);
CP(0x26979cc)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26979cc:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x48u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26979de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x26979e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26979fe;}
L26979e6:;
ecx=(ebp+12);
CP(0x26979ee)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
L26979ee:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x26979fa)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26979be;}
L26979fe:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697a0a)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697a16;}
L2697a0e:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697ae4;
L2697a16:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697a24;}
L2697a1c:;
ecx=(ebp+12);
CP(0x2697a24)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697a24:;
eax=M32(ebx,0);
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esi=M32(eax,16);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697a36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697a3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697a65;}
L2697a3e:;
{u32 a=M32(ebp-0x14u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697a0e;}
L2697a44:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2697a63)g_esp=esp;eax=f_2699398(ecx,edx);esp+=36;edx=RG(edx);
goto L2697ad9;
L2697a65:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697a92;}
L2697a6d:;
esi=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697a89)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x1cu;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L2697ae4;
L2697a92:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697aba;}
L2697a97:;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697ab3)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697ae4;
L2697aba:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2697ad9)g_esp=esp;eax=f_2699408(ecx,edx);esp+=36;edx=RG(edx);
L2697ad9:;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,16)=eax;
M32(ebp,12)=ecx;
L2697ae4:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
CP(0x2697af0)g_esp=esp;eax=f_2699346(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2697af7;}
L2697af4:;
{u32 t=(edi),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L2697af7:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x2697b0a)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697b0d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2697b0d:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2697b24)g_esp=esp;eax=f_268c084(0,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2697b35;}
L2697b2d:;
eax=M32(ebp,32);
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697b3d;
L2697b35:;
eax=M32(ebp,36);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,16)=ecx;
L2697b3d:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697b4f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2697b4f:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2697b66)g_esp=esp;eax=f_268c4af(0,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2697b77;}
L2697b6f:;
eax=M32(ebp,32);
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697b7f;
L2697b77:;
eax=M32(ebp,36);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,16)=ecx;
L2697b7f:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697b91(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2697b91:;
esp-=4;M32(esp,0)=0xcu;
eax=0x2841a71u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x2697b9d)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,28);
ecx=(ebp-0x18u);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x2697bb0)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x2697bbd)g_esp=esp;eax=f_268cf6e(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x18u);
CP(0x2697bcc)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2697be6)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,32);
esp=esp+0x1cu;
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a|b;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L2697c43;}
L2697bf0:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697bfe;}
L2697bf6:;
ecx=(ebp+12);
CP(0x2697bfe)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697bfe:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697c10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697c14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697c43;}
L2697c18:;
ecx=(ebp+12);
CP(0x2697c20)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697c3c)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697c46;
L2697c43:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L2697c46:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2697c9a;}
L2697c4c:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697c59;}
L2697c51:;
ecx=(ebp+12);
CP(0x2697c59)g_esp=esp;eax=f_26942fa(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697c59:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697c6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697c6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697c9a;}
L2697c73:;
ecx=(ebp+12);
CP(0x2697c7b)g_esp=esp;eax=f_2693184(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697c93)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697c9d;
L2697c9a:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L2697c9d:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x2697cb0)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697cb3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2697cb3:;
esp-=4;M32(esp,0)=0xcu;
eax=0x2841a71u;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x2697cbf)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,28);
ecx=(ebp-0x18u);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x2697cd2)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x2697cdf)g_esp=esp;eax=f_701dd0(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x18u);
CP(0x2697cee)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,36);
eax=(ebp+20);
esp-=4;M32(esp,0)=ebx;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2697d08)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
edi=M32(ebp,32);
esp=esp+0x1cu;
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a|b;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L2697d65;}
L2697d12:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697d20;}
L2697d18:;
ecx=(ebp+12);
CP(0x2697d20)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697d20:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697d32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697d36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697d65;}
L2697d3a:;
ecx=(ebp+12);
CP(0x2697d42)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697d5e)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697d68;
L2697d65:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L2697d68:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2697dbc;}
L2697d6e:;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697d7b;}
L2697d73:;
ecx=(ebp+12);
CP(0x2697d7b)g_esp=esp;eax=f_2694328(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2697d7b:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,18);esp-=4;M32(esp,0)=t;}
esi=M32(eax,56);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x2697d8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ebx;
{u32 t=esi;CP(0x2697d91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697dbc;}
L2697d95:;
ecx=(ebp+12);
CP(0x2697d9d)g_esp=esp;eax=f_26931aa(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2697db5)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697dbf;
L2697dbc:;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L2697dbf:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x2697dd2)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697dd5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2697dd5:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2697dec)g_esp=esp;eax=f_268c084(0,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2697dfd;}
L2697df5:;
eax=M32(ebp,32);
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697e05;
L2697dfd:;
eax=M32(ebp,36);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,24)=ecx;
L2697e05:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697e17(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2697e17:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2697e2e)g_esp=esp;eax=f_268c4af(0,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2697e3f;}
L2697e37:;
eax=M32(ebp,32);
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L2697e47;
L2697e3f:;
eax=M32(ebp,36);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,24)=ecx;
L2697e47:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697e59(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2697e59:;
esp-=4;M32(esp,0)=0x8u;
eax=0x2841a9bu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x2697e65)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=ecx;
eax=M32(ebp,28);
ecx=(ebp-0x14u);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x2697e75)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x2697e82)g_esp=esp;eax=f_268cf6e(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x14u);
CP(0x2697e91)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x10u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x270fu;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2697eaf)g_esp=esp;eax=f_26915f5(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,32);
esp=esp+0x1cu;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697ed8;}
L2697ebb:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,36);
{u32 a=eax,b=0x45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2697ecb;}
L2697ec6:;
eax=eax+0x64u;
goto L2697ed5;
L2697ecb:;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2697ed5;}
L2697ed0:;
eax=eax+0xfffff894u;
L2697ed5:;
M32(ecx,20)=eax;
L2697ed8:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x2697eeb)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697eee(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2697eee:;
esp-=4;M32(esp,0)=0x8u;
eax=0x2841a9bu;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x2697efa)g_esp=esp;eax=f_269e238(0,0);esp=RG(esp);ebp=RG(ebp);
edi=ecx;
eax=M32(ebp,28);
ecx=(ebp-0x14u);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x2697f0a)g_esp=esp;eax=f_717eb0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x2697f17)g_esp=esp;eax=f_701dd0(0,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
esi=eax;
ecx=M32(esp,0);esp+=4;
ecx=(ebp-0x14u);
CP(0x2697f26)g_esp=esp;eax=f_717ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x10u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x270fu;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2697f44)g_esp=esp;eax=f_2691819(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,32);
esp=esp+0x1cu;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2697f6d;}
L2697f50:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,36);
{u32 a=eax,b=0x45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2697f60;}
L2697f5b:;
eax=eax+0x64u;
goto L2697f6a;
L2697f60:;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2697f6a;}
L2697f65:;
eax=eax+0xfffff894u;
L2697f6a:;
M32(ecx,20)=eax;
L2697f6d:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(ebp,16);
M32(eax,0)=ecx;
M32(eax,4)=edx;
SG(ebp);CP(0x2697f80)g_esp=esp;f_269e215(0,0);esp=RG(esp);ecx=RG(ecx);
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2697f83(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2697f83:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x2697f91)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2697f98(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2697f98:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
eax=eax-M32(ebp,8);
eax=eax&0xfffffffeu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x811c9dc5u;
CP(0x2697fb2)g_esp=esp;eax=f_70f950(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2697fb9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2697fb9:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
{u32 t=(ebp-0x8u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
edx=M32(ebp,24);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(esi,0)=eax;
M32(edi,0)=edx;
goto L2698010;
L2697fdd:;
{u32 a=edx,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2698025;}
L2697fe2:;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x2697ff7)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2698025;}
L2697fff:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2698020;}
L2698004:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2698009;}
L2698008:;
{u32 a=eax;u32 r=a+1;eax=r;}
L2698009:;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,0);
L2698010:;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2697fdd;}
L2698017:;
eax=0;
L2698019:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L2698020:;
esp-=4;M32(esp,0)=0x2u;
eax=M32(esp,0);esp+=4;
goto L2698019;
L2698025:;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L2698019;
}
