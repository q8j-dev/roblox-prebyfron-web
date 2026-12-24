#include "web.h"
u32 f_71e8b0(u32,u32);
u32 f_828840(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2319660(u32,u32);
u32 f_2319d10(u32,u32);
u32 f_2319fc0(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_231f240(u32,u32);
u32 f_2320290(u32,u32);
u32 f_23204d0(u32,u32);
u32 f_2323240(u32,u32);
u32 f_2323cf0(u32,u32);
u32 f_2323f10(u32,u32);
u32 f_2323f70(u32,u32);
u32 f_2326a50(u32,u32);
u32 f_2326b30(u32,u32);
u32 f_237d030(u32,u32);
u32 f_23a3f30(u32,u32);
u32 f_23a6310(u32,u32);
u32 f_23a6ac0(u32,u32);
u32 f_23aaef0(u32,u32);
u32 f_23abe90(u32,u32);
u32 f_23ada80(u32,u32);
u32 f_23aeaa0(u32,u32);
u32 f_23b4230(u32,u32);
u32 f_23bf810(u32,u32);
u32 f_23c0290(u32,u32);
u32 f_23c0fb0(u32,u32);
u32 f_23c2570(u32,u32);
u32 f_23c34b0(u32,u32);
u32 f_23c99e0(u32,u32);
u32 f_23cf920(u32,u32);
u32 f_23d6bb0(u32,u32);
u32 f_23de800(u32,u32);
u32 f_23ded00(u32,u32);
u32 f_23dee00(u32,u32);
u32 f_23deee0(u32,u32);
u32 f_23def60(u32,u32);
u32 f_23deff0(u32,u32);
u32 f_23df920(u32,u32);
u32 f_23e3a50(u32,u32);
u32 f_23e7cc0(u32,u32);
u32 f_23ebf20(u32,u32);
u32 f_23f08b0(u32,u32);
u32 f_23f2370(u32,u32);
u32 f_23f3e30(u32,u32);
u32 f_23f6ca0(u32,u32);
u32 f_23f6e00(u32,u32);
u32 f_242d830(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_26d9a00(u32,u32);
u32 f_26e1181(u32,u32);
u32 f_23da8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L23da8f0;
L23d6b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(esi-0xecu);
CP(0x23d6b77)g_esp=esp;eax=f_23204d0(ecx,0);esp+=4;
ecx=esi;
SG(ebx);CP(0x23d6b7e)g_esp=esp;eax=f_2320290(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23d6b94;}
L23d6b84:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x23d6b91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23d6b94:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23da8f0:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23d6b50;
}
u32 f_23da8f8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

goto L23da8f8;
L23d9930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f97bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
TRAP(0x23d9956);
L23da8f8:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23d9930;
}
u32 f_23da900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
goto L23da900;
L23d7ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284006du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=M32(edx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi-0xecu);
M32(ebp-0x14u,0)=ecx;
if((fa==fb)){goto L23d7f40;}
L23d7f16:;
eax=M32(ecx,0);
ecx=(edi-0xecu);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edx;
CP(0x23d7f2f)g_esp=esp;eax=f_237d030(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23d7f40:;
eax=M32(edx,36);
ecx=M32(ecx,0);
M32(ebp-0x68u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x60u,0)=eax;
eax=M32(edx,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,4);
TRAP(0x23d7f58);
L23da900:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23d7ee0;
}
u32 f_23da908(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L23da908;
L23d6d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840053u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx-0xecu,0);
eax=M32(eax,4);
{u32 a=M32(eax+ebx-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7e63;}
L23d6d74:;
esi=M32(ebp,8);
edx=(ebx-0x58u);
ecx=M32(eax+ebx-0x5cu,0);
edx=edx+eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x23d6d86)g_esp=esp;eax=f_23a3f30(ecx,edx);esp+=4;
M32(ebx-0xe8u,0)=eax;
esp=esp+0x4u;
eax=M32(ebx-0xecu,0);
esi=M32(eax,4);
eax=M32(esi+ebx-0x64u,0);
esi=esi+ebx;
edx=(u32)((i32)eax>>31);
ecx=M32(esi-0x94u,0);
ecx=ecx*M32(esi-0x90u,0);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23d6dac);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi-0x98u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23d6db2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u8 a=M8(ecx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa!=fb)){goto L23d72af;}
L23d6dc4:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=M32(esi-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7d2f;}
L23d6dd6:;
edx=M32(esi-0x8cu,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7d2f;}
L23d6de5:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7d2f;}
L23d6df1:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7d2f;}
L23d6dfe:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7d2f;}
L23d6e08:;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2320810u;
eax=0x231ff40u;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x23d6e20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=(ebp-0x14u);
M32(eax,32)=0x2fu;
M32(ebx-0x34u,0)=eax;
SG(ebx);CP(0x23d6e35)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x14u);
eax=M32(ebx-0xecu,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
ecx=M32(eax+ebx-0x98u,0);
eax=M32(ebp-0x10u,0);
M32(eax,0)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
eax=M32(ebx-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+ebx-0x94u,0);
eax=M32(ebp-0x10u,0);
M32(eax,52)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,56)=ecx;
eax=M32(ebx-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+ebx-0x90u,0);
eax=M32(ebp-0x10u,0);
M32(eax,572)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,576)=ecx;
eax=M32(ebp-0x10u,0);
M32(eax,104)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,108)=0x1u;
eax=M32(ebp-0x10u,0);
M32(eax,624)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,628)=0x1u;
eax=M32(ebp-0x10u,0);
M32(eax,156)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,160)=0x1u;
eax=M32(ebp-0x10u,0);
M32(eax,676)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,680)=0x1u;
eax=M32(ebp-0x10u,0);
M32(eax,208)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,212)=0x0u;
eax=M32(ebp-0x10u,0);
M32(eax,728)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,732)=0x0u;
eax=M32(ebx-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+ebx-0x68u,0);
eax=M32(ebp-0x10u,0);
M32(eax,260)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,264)=ecx;
eax=M32(ebx-0xecu,0);
eax=M32(eax,4);
ecx=M32(eax+ebx-0x64u,0);
eax=M32(ebp-0x10u,0);
M32(eax,312)=0x2u;
eax=M32(ebp-0x10u,0);
M32(eax,316)=ecx;
ecx=M32(ebx-0x34u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x23d6f89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx-0xecu,0);
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0xdb49c0u;
eax=M32(eax,4);
{u32 a=M32(eax+ebx-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7180;}
L23d6fa7:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23d6fb4)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esi=(ebx-0x28u);
eax=M32(ebx-0xecu,0);
edi=M32(eax,4);
esi=esi+edi;
eax=(ebp-0x74u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7082;}
L23d6fd1:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d6fda;}
L23d6fd8:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23d6fda:;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d700e;}
L23d6fe1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d700e;}
L23d6fed:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d6ffe;}
L23d6ff4:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23d6ffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23d700e;
L23d6ffe:;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d700e;}
L23d7005:;
esp-=4;M32(esp,0)=eax;
CP(0x23d700b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23d700e:;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
TRAP(0x23d7038);
L23d7082:;
eax=M32(ebx-0xecu,0);
esi=(ebx+4);
eax=M32(eax,4);
esi=esi+eax;
eax=(ebp-0x48u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d714c;}
L23d709b:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d70a4;}
L23d70a2:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23d70a4:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d70d8;}
L23d70ab:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d70d8;}
L23d70b7:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d70c8;}
L23d70be:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23d70c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23d70d8;
L23d70c8:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d70d8;}
L23d70cf:;
esp-=4;M32(esp,0)=eax;
CP(0x23d70d5)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23d70d8:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
TRAP(0x23d7102);
L23d714c:;
edi=M32(ebx-0x34u,0);
ecx=(ebp-0x1cu);
eax=M32(edi,0);
esi=M32(eax,8);
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x23d7160)g_esp=esp;eax=f_2326a50(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x2u;
{u32 t=esi;CP(0x23d7169)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x1cu);
SG(ebx);CP(0x23d7171)g_esp=esp;eax=f_2326b30(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x74u);
goto L23d728a;
L23d7180:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x23d718d)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
esi=(ebx-0x28u);
eax=M32(ebx-0xecu,0);
edi=M32(eax,4);
esi=esi+edi;
eax=(ebp-0x48u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d725b;}
L23d71aa:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d71b3;}
L23d71b1:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23d71b3:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d71e7;}
L23d71ba:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d71e7;}
L23d71c6:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d71d7;}
L23d71cd:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23d71d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23d71e7;
L23d71d7:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d71e7;}
L23d71de:;
esp-=4;M32(esp,0)=eax;
CP(0x23d71e4)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23d71e7:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
TRAP(0x23d7211);
L23d725b:;
edi=M32(ebx-0x34u,0);
ecx=(ebp-0x1cu);
eax=M32(edi,0);
esi=M32(eax,8);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x23d726f)g_esp=esp;eax=f_2326a50(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x4u;
{u32 t=esi;CP(0x23d7278)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x1cu);
SG(ebx);CP(0x23d7280)g_esp=esp;eax=f_2326b30(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x229e010u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x48u);
L23d728a:;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x0u;
SG(ebp);CP(0x23d7296)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx-0x34u,0);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x23d72a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x14u);
SG(ebx);CP(0x23d72aa)g_esp=esp;eax=f_2323f10(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7e63;
L23d72af:;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23d72bd;}
L23d72b6:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23d72bd:;
if(!zf){goto L23d72c6;}
L23d72bf:;
edx=0x8u;
goto L23d72df;
L23d72c6:;
edx=edi;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L23d72d5;}
L23d72d0:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L23d72d5:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0xfffffffdu;
edx=edx+0x4u;
L23d72df:;
eax=M32(esi-0x98u,0);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23d72f3;}
L23d72ec:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23d72f3:;
if(!zf){goto L23d72fc;}
L23d72f5:;
eax=0x8u;
goto L23d7318;
L23d72fc:;
eax=M32(esi-0x98u,0);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23d730e;}
L23d7309:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23d730e:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L23d7318:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d76a0;}
L23d7321:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d74b0;}
L23d7329:;
eax=M32(esi-0x94u,0);
edx=M32(esi-0x90u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d73a8;}
L23d733a:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d7342:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d734e:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d735a:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7367;}
L23d7362:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d738b;}
L23d7367:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d7374:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d7381:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d738b:;
esp-=4;M32(esp,0)=0x1u;
L23d738d:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d73a3)g_esp=esp;eax=f_23bf810(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d73a8:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7452;}
L23d73b1:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d73b9:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d73c6:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d73d3:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d73e0:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d73ea:;
eax=M32(esi-0x98u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d7435;}
L23d73f5:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d7435;}
L23d73fa:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(ebx-0x60u);
ecx=(esi-0x28u);
CP(0x23d7408)g_esp=esp;eax=f_23cf920(ecx,edx);esp=RG(esp);
TRAP(0x23d7408);
L23d7435:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x28u);
edx=(ebx-0x30u);
esp-=4;M32(esp,0)=edi;
CP(0x23d744a)g_esp=esp;eax=f_23d6bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L23d7dd5;
L23d7452:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d7457:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d745b:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d7464:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d746d:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d7476:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7484;}
L23d747c:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
goto L23d7496;
L23d7484:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7490;}
L23d748a:;
esp-=4;M32(esp,0)=edx;
goto L23d738d;
L23d7490:;
esp-=4;M32(esp,0)=0x8u;
L23d7492:;
esp-=4;M32(esp,0)=0x8u;
L23d7494:;
esp-=4;M32(esp,0)=edx;
L23d7495:;
esp-=4;M32(esp,0)=eax;
L23d7496:;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi-0x28u);
edx=(ebx-0x30u);
esp-=4;M32(esp,0)=edi;
CP(0x23d74a8)g_esp=esp;eax=f_23d6bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L23d7dd5;
L23d74b0:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d758d;}
L23d74b9:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d74c8:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d74d0:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d74d8:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7509;}
L23d74e0:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7509;}
L23d74e8:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7509;}
L23d74ed:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7504)g_esp=esp;eax=f_23c2570(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7509:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d7512:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d751b:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d7524:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7548;}
L23d752a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7543)g_esp=esp;eax=f_23c2570(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7548:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi-0x28u);
edx=M32(esi-0x90u,0);
if((fa==fb)){goto L23d7570;}
L23d7557:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
CP(0x23d756b)g_esp=esp;eax=f_23c2570(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7570:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0x30u);
esp-=4;M32(esp,0)=edi;
CP(0x23d7585)g_esp=esp;eax=f_23d6bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L23d7dd5;
L23d758d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7e63;}
L23d7596:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7604;}
L23d75a1:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d75ad:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d75b9:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d75d5;}
L23d75c1:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d75d5;}
L23d75c9:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d75d5;}
L23d75ce:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
goto L23d767f;
L23d75d5:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d75e2:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d75ef:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d75f8:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d75fe:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
goto L23d767f;
L23d7604:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d7609:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d7611:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d761a:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d7623:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d762c:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7671;}
L23d7632:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi-0x98u,0);
if((fa==fb)){goto L23d7654;}
L23d763e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(ebx-0x60u);
ecx=(esi-0x28u);
CP(0x23d764c)g_esp=esp;eax=f_23c99e0(ecx,edx);esp=RG(esp);
TRAP(0x23d764c);
L23d7654:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edx;
ecx=(esi-0x28u);
edx=(ebx-0x30u);
esp-=4;M32(esp,0)=edi;
CP(0x23d7669)g_esp=esp;eax=f_23d6bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L23d7dd5;
L23d7671:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi-0x90u,0);
if((fa==fb)){goto L23d7699;}
L23d767d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
L23d767f:;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7694)g_esp=esp;eax=f_23c34b0(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7699:;
esp-=4;M32(esp,0)=0x1u;
goto L23d7492;
L23d76a0:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a8b;}
L23d76a9:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7786;}
L23d76b2:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d76c1:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d76c9:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d76d1:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7702;}
L23d76d9:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7702;}
L23d76e1:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7702;}
L23d76e6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d76fd)g_esp=esp;eax=f_23c0290(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7702:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d770b:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d7714:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d771d:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7741;}
L23d7723:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d773c)g_esp=esp;eax=f_23c0290(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7741:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi-0x28u);
edx=M32(esi-0x90u,0);
if((fa==fb)){goto L23d7769;}
L23d7750:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
CP(0x23d7764)g_esp=esp;eax=f_23c0290(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7769:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0x30u);
esp-=4;M32(esp,0)=edi;
CP(0x23d777e)g_esp=esp;eax=f_23d6bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L23d7dd5;
L23d7786:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d792d;}
L23d778f:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d779e:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d77a6:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d77ae:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d77df;}
L23d77b6:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d77df;}
L23d77be:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d77df;}
L23d77c3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
L23d77c5:;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d77da)g_esp=esp;eax=f_23aaef0(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d77df:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d77e8:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d77f1:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d77fa:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d781e;}
L23d7800:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7819)g_esp=esp;eax=f_23aaef0(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d781e:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d789d;}
L23d7824:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d789d;}
L23d7829:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d789d;}
L23d7831:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d789d;}
L23d783a:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d789d;}
L23d7843:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d789d;}
L23d784c:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d789d;}
L23d7852:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d789d;}
L23d7857:;
edx=M32(esi-0x98u,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d789d;}
L23d7862:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
edx=(ebx-0x60u);
ecx=(esi-0x28u);
CP(0x23d7870)g_esp=esp;eax=f_23aeaa0(ecx,edx);esp=RG(esp);
TRAP(0x23d7870);
L23d789d:;
edx=M32(esi-0x8cu,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d78e6;}
L23d78a8:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d78eb;}
L23d78b0:;
{u32 a=M32(esi-0x84u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d78d7;}
L23d78b8:;
{u32 a=M32(esi-0x80u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d78e0;}
L23d78bd:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7906;}
L23d78c2:;
{u32 a=M32(esi-0x98u,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7906;}
L23d78cb:;
{u32 a=edx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d78e6;}
L23d78cf:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d78eb;}
L23d78d7:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d78f4;}
L23d78e0:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L23d78f2;
L23d78e6:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d78f4;}
L23d78eb:;
{u32 a=M32(esi-0x88u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
L23d78f2:;
if(((i32)fa<(i32)fb)){goto L23d7902;}
L23d78f4:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7906;}
L23d78f9:;
{u32 a=M32(esi-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7906;}
L23d7902:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L23d7908;
L23d7906:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L23d7908:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d791e;}
L23d790e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23d791e;}
L23d7912:;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
goto L23d77c5;
L23d791e:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
goto L23d7495;
L23d792d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7e63;}
L23d7936:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d7941:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d7949:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d7951:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d796d;}
L23d7959:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d796d;}
L23d7961:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d796d;}
L23d7966:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
goto L23d7a62;
L23d796d:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d7976:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d797f:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d7988:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7997;}
L23d798e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
goto L23d7a62;
L23d7997:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d79e6;}
L23d799d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d79e6;}
L23d79a2:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d79e6;}
L23d79aa:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d79e6;}
L23d79b3:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d79e6;}
L23d79bc:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d79e6;}
L23d79c5:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d79e6;}
L23d79cb:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0x60u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d79de)g_esp=esp;eax=f_23b4230(ecx,edx);esp=RG(esp);
TRAP(0x23d79de);
L23d79e6:;
edx=M32(esi-0x8cu,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a2f;}
L23d79f1:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a34;}
L23d79f9:;
{u32 a=M32(esi-0x84u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a20;}
L23d7a01:;
{u32 a=M32(esi-0x80u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a29;}
L23d7a06:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7a4f;}
L23d7a0b:;
{u32 a=M32(esi-0x98u,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7a4f;}
L23d7a14:;
{u32 a=edx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a2f;}
L23d7a18:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7a34;}
L23d7a20:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7a3d;}
L23d7a29:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L23d7a3b;
L23d7a2f:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7a3d;}
L23d7a34:;
{u32 a=M32(esi-0x88u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
L23d7a3b:;
if(((i32)fa<(i32)fb)){goto L23d7a4b;}
L23d7a3d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7a4f;}
L23d7a42:;
{u32 a=M32(esi-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7a4f;}
L23d7a4b:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L23d7a51;
L23d7a4f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L23d7a51:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7a7c;}
L23d7a57:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23d7a7c;}
L23d7a5b:;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L23d7a62:;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7a77)g_esp=esp;eax=f_23ada80(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7a7c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
goto L23d7495;
L23d7a8b:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7e63;}
L23d7a94:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b9e;}
L23d7a9d:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b06;}
L23d7aa7:;
{u32 a=M32(esi-0x90u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7ab3:;
{u32 a=M32(esi-0x8cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7abf:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7adb;}
L23d7ac7:;
{u32 a=M32(esi-0x84u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7adb;}
L23d7acf:;
{u32 a=M32(esi-0x80u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7adb;}
L23d7ad4:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
goto L23d7b7b;
L23d7adb:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7ae8:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7af1:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7afa:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b00:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
goto L23d7b7b;
L23d7b06:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b0b:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b13:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b1c:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b3f;}
L23d7b25:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b3f;}
L23d7b2e:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b3f;}
L23d7b34:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
goto L23d7496;
L23d7b3f:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b48:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b51:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b5a:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7b6d;}
L23d7b60:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3u;
goto L23d7496;
L23d7b6d:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi-0x90u,0);
if((fa==fb)){goto L23d7b95;}
L23d7b79:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
L23d7b7b:;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7b90)g_esp=esp;eax=f_23c0fb0(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7b95:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
goto L23d7494;
L23d7b9e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7d20;}
L23d7ba7:;
eax=M32(esi-0x94u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c14;}
L23d7bb2:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7bbe:;
{u32 a=M32(esi-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7bca:;
{u32 a=M32(esi-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7be6;}
L23d7bd2:;
{u32 a=M32(esi-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7be6;}
L23d7bda:;
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7be6;}
L23d7bdf:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
goto L23d7cf7;
L23d7be6:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7bf3:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7bfc:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c05:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c0b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
goto L23d7cf7;
L23d7c14:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c19:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c21:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c2a:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c4d;}
L23d7c33:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c4d;}
L23d7c3c:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c4d;}
L23d7c42:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
goto L23d7496;
L23d7c4d:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c56:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c5f:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c68:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7c7b;}
L23d7c6e:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3u;
goto L23d7496;
L23d7c7b:;
edx=M32(esi-0x8cu,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7cc4;}
L23d7c86:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7cc9;}
L23d7c8e:;
{u32 a=M32(esi-0x84u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7cb5;}
L23d7c96:;
{u32 a=M32(esi-0x80u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7cbe;}
L23d7c9b:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7ce4;}
L23d7ca0:;
{u32 a=M32(esi-0x98u,0),b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7ce4;}
L23d7ca9:;
{u32 a=edx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7cc4;}
L23d7cad:;
{u32 a=M32(esi-0x88u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7cc9;}
L23d7cb5:;
{u32 a=M32(esi-0x84u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7cd2;}
L23d7cbe:;
{u32 a=M32(esi-0x80u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L23d7cd0;
L23d7cc4:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7cd2;}
L23d7cc9:;
{u32 a=M32(esi-0x88u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
L23d7cd0:;
if(((i32)fa<(i32)fb)){goto L23d7ce0;}
L23d7cd2:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7ce4;}
L23d7cd7:;
{u32 a=M32(esi-0x98u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23d7ce4;}
L23d7ce0:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L23d7ce6;
L23d7ce4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L23d7ce6:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7d11;}
L23d7cec:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23d7d11;}
L23d7cf0:;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
L23d7cf7:;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx-0xe4u);
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x28u);
CP(0x23d7d0c)g_esp=esp;eax=f_23abe90(ecx,edx);esp+=4;edx=RG(edx);
goto L23d7dd2;
L23d7d11:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
goto L23d7495;
L23d7d20:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7e63;}
L23d7d29:;
eax=M32(esi-0x94u,0);
L23d7d2f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7dac;}
L23d7d34:;
{u32 a=M32(esi-0x90u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7dac;}
L23d7d3c:;
{u32 a=M32(esi-0x8cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7dac;}
L23d7d45:;
{u32 a=M32(esi-0x88u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7dac;}
L23d7d4e:;
{u32 a=M32(esi-0x84u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7dac;}
L23d7d57:;
{u32 a=M32(esi-0x80u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7dac;}
L23d7d5d:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7d87;}
L23d7d63:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d7d87;}
L23d7d68:;
eax=M32(esi-0x98u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23d7d87;}
L23d7d73:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=(ebx-0xb8u);
ecx=(esi-0x28u);
CP(0x23d7d84)g_esp=esp;eax=f_23a6ac0(ecx,edx);esp+=4;
esp=esp+0xcu;
L23d7d87:;
eax=M32(ebx-0xecu,0);
ecx=(ebx-0x28u);
eax=M32(eax,4);
ecx=ecx+eax;
{u32 t=M32(eax+ebx-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx-0x98u,0);esp-=4;M32(esp,0)=t;}
goto L23d7dc6;
L23d7dac:;
{u8 a=M8(ecx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7e63;}
L23d7db6:;
{u32 t=M32(esi-0x90u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi-0x98u,0);esp-=4;M32(esp,0)=t;}
L23d7dc6:;
esp-=4;M32(esp,0)=edi;
edx=(ebx-0xe4u);
CP(0x23d7dd2)g_esp=esp;eax=f_23a6310(ecx,edx);esp+=4;edx=RG(edx);
L23d7dd2:;
esp=esp+0x10u;
L23d7dd5:;
esi=M32(ebp,8);
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23d7e63;}
L23d7de1:;
eax=M32(ebx-0xecu,0);
esi=M32(eax,4);
esi=esi+ebx;
edx=M32(esi-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7e1e;}
L23d7df3:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23d7e1e;}
L23d7dff:;
ecx=M32(esi-0x18u,0);
edx=M32(esi-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7e11;}
L23d7e09:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23d7e0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23d7e1e;
L23d7e11:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7e1e;}
L23d7e15:;
esp-=4;M32(esp,0)=edx;
CP(0x23d7e1b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23d7e1e:;
M32(esi-0x24u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x10u,0)=0x0u;
M32(esi-0x14u,0)=0x0u;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x20u,0)=0x0u;
M32(esi-0x28u,0)=0x0u;
L23d7e63:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23da908:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23d6d40;
}
u32 f_23da910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
goto L23da910;
L23d7e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi-0xe8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7eb2;}
L23d7e90:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0x23d7e98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi-0xe8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7ea8;}
L23d7ea2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23d7ea8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L23d7ea8:;
M32(esi-0xe8u,0)=0x0u;
L23d7eb2:;
ecx=M32(esi-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7ed5;}
L23d7eb9:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0x23d7ec1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23d7ece;}
L23d7ec8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23d7ece)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L23d7ece:;
M32(esi-0x34u,0)=0x0u;
L23d7ed5:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23da910:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23d7e80;
}
u32 f_23da920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23da920:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398ec50u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}
u32 f_23daec2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L23daec2;
L23da950:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
M32(ebp-0x28u,0)=esi;
ecx=M32(edi,12);
eax=M32(edi,20);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dab25;}
L23da99b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23da9f5;}
L23da9a0:;
eax=M32(edi,24);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daea3;}
L23da9ae:;
eax=0;
M32(ebp-0x24u,0)=eax;
edx=M32(edi,0);
edx=edx+eax;
eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
TRAP(0x23da9bd);
L23da9f5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daa85;}
L23da9fe:;
eax=M32(edi,24);
edx=0;
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,28);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daea3;}
L23daa14:;
M32(ebp-0x24u,0)=edx;

eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,260);
eax=eax+M32(ebp-0x24u,0);
TRAP(0x23daa30);
L23daa85:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23daa93;}
L23daa8a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daea3;}
L23daa93:;
eax=M32(edi,32);
edx=0;
eax=eax*M32(edi,28);
ecx=M32(edi,36);
M32(ebp-0x28u,0)=ecx;
eax=eax*M32(edi,24);
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daea3;}
L23daab1:;
M32(ebp-0x24u,0)=edx;


eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,260);
eax=eax+M32(ebp-0x24u,0);
TRAP(0x23daad0);
L23dab25:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daca5;}
L23dab2e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dab89;}
L23dab33:;
eax=M32(edi,24);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daea3;}
L23dab41:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
eax=M32(esi-0x8u,0);
edx=M32(edi,0);
edi=M32(ebp-0x28u,0);
edx=edx+ecx;
ecx=M32(eax,4);
TRAP(0x23dab53);
L23dab89:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dac15;}
L23dab92:;
eax=M32(edi,24);
edx=0;
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,28);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daea3;}
L23daba8:;
M32(ebp-0x24u,0)=edx;

eax=M32(esi-0x8u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,260);
TRAP(0x23dabc0);
L23dac15:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dac23;}
L23dac1a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daea3;}
L23dac23:;
eax=M32(edi,32);
edx=0;
eax=eax*M32(edi,28);
ecx=M32(edi,36);
M32(ebp-0x28u,0)=ecx;
eax=eax*M32(edi,24);
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daea3;}
L23dac41:;
M32(ebp-0x24u,0)=edx;
eax=M32(esi-0x8u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,260);
TRAP(0x23dac54);
L23daca5:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dacc8;}
L23dacaa:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dacc8;}
L23dacaf:;
eax=M32(esi-0x8u,0);
ecx=(esi-0x8u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
ecx=ecx+eax;
CP(0x23dacc3)g_esp=esp;eax=f_242d830(ecx,0);esp+=12;edx=RG(edx);
goto L23daea5;
L23dacc8:;
ecx=M32(ebp-0x28u,0);
esi=M32(edi,32);
esi=esi*M32(edi,28);
M32(ebp-0x24u,0)=0x0u;
eax=M32(ecx-0x8u,0);
M32(ebp-0x2cu,0)=eax;
esi=esi*M32(edi,24);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23daea3;}
L23dacf1:;
edx=M32(edi,8);
edx=edx*M32(ebp-0x24u,0);
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ecx,4);
eax=M32(ecx+eax,260);
TRAP(0x23dad11);
L23daea3:;
eax=0;
L23daea5:;
TRAP(0x23daea5);
L23daec2:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23da950;
}
u32 f_23daed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23daed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28400e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=esi;
eax=M32(edx,24);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,96);
M8(ebp-0xdu,0)=(u8)ebx;
M8(ebp-0xeu,0)=(u8)ebx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23daf83;}
L23daf12:;
eax=M32(ecx,136);
eax=eax*M32(ecx,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23daf83;}
L23daf23:;
esi=M32(ecx,120);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23daf9a;}
L23daf2c:;
edx=M32(ebp-0x1cu,0);

L23daf30:;
eax=M32(edx+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23daf3a;}
L23daf37:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edi;
L23daf3a:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daf52;}
L23daf3f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23daf49;}
L23daf43:;
M8(ebp-0xdu,0)=0x1u;
goto L23daf79;
L23daf49:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daf79;}
L23daf4e:;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
goto L23daf79;
L23daf52:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daf79;}
L23daf57:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23daf61;}
L23daf5b:;
M8(ebp-0xeu,0)=0x1u;
goto L23daf79;
L23daf61:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23daf6b;}
L23daf66:;
M8(ebp-0xdu,0)=(u8)eax;
goto L23daf79;
L23daf6b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(u8)ebx;
eax=0x1u;
if((fa==fb)){ebx=eax;}
L23daf79:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23daf30;}
L23daf7e:;
edx=M32(ebp,8);
goto L23daf9a;
L23daf83:;
{u32 a=M32(ecx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=((fa!=fb)?1:0);
{u32 a=M32(ecx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xeu,0)=((fa!=fb)?1:0);
L23daf9a:;
esi=M32(ebp,12);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db071;}
L23dafa5:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dafae;}
L23dafac:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dafae:;
eax=M32(esi,4);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dafec;}
L23dafb8:;
ecx=M32(eax,0);
edx=M32(ebp,12);
eax=(ecx-0x1u);
M32(edx,0)=eax;
edx=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dafec;}
L23dafca:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dafda;}
L23dafd1:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dafd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dafe9;
L23dafda:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dafec;}
L23dafe0:;
esp-=4;M32(esp,0)=eax;
CP(0x23dafe6)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dafe9:;
edx=M32(ebp,8);
L23dafec:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(edx,8);
M32(esi,8)=eax;
eax=M32(edx,12);
M32(esi,12)=eax;
eax=M32(edx,16);
M32(esi,16)=eax;
eax=M32(edx,20);
M32(esi,20)=eax;
eax=M32(edx,24);
M32(esi,24)=eax;
eax=M32(edx,28);
M32(esi,28)=eax;
eax=M32(edx,32);
M32(esi,32)=eax;
eax=M32(edx,36);
M32(esi,36)=eax;
eax=M32(edx,40);
M32(esi,40)=eax;
L23db071:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db396;}
L23db07a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23db299;}
L23db082:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
if((fa==fb)){goto L23db1b1;}
L23db097:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x23db0a2)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
edi=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db173;}
L23db0b3:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db0bc;}
L23db0ba:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23db0bc:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db0ee;}
L23db0c3:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db0ee;}
L23db0cf:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db0df;}
L23db0d6:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db0dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23db0ee;
L23db0df:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db0ee;}
L23db0e5:;
esp-=4;M32(esp,0)=eax;
CP(0x23db0eb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db0ee:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23db173:;
M32(ebp-0x4u,0)=0x1u;
L23db17a:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db6cc;}
L23db185:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db6cc;}
L23db195:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db1a9;}
L23db19c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db1a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23db6cc;
L23db1a9:;
eax=M32(ebp-0x48u,0);
goto L23db6bf;
L23db1b1:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x23db1bc)g_esp=esp;eax=f_2319d10(ecx,0);esp+=20;
edi=eax;
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db28d;}
L23db1cd:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db1d6;}
L23db1d4:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23db1d6:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db208;}
L23db1dd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db208;}
L23db1e9:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db1f9;}
L23db1f0:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db1f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23db208;
L23db1f9:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db208;}
L23db1ff:;
esp-=4;M32(esp,0)=eax;
CP(0x23db205)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db208:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23db28d:;
M32(ebp-0x4u,0)=0x3u;
goto L23db17a;
L23db299:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db6cc;}
L23db2a3:;
eax=M32(ebp,16);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23db2b9)g_esp=esp;eax=f_2319d10(ecx,0);esp+=20;
edi=eax;
M32(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db38a;}
L23db2ca:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db2d3;}
L23db2d1:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23db2d3:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db305;}
L23db2da:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db305;}
L23db2e6:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db2f6;}
L23db2ed:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db2f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23db305;
L23db2f6:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db305;}
L23db2fc:;
esp-=4;M32(esp,0)=eax;
CP(0x23db302)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db305:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23db38a:;
M32(ebp-0x4u,0)=0x5u;
goto L23db17a;
L23db396:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db6cc;}
L23db39f:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23db49d;}
L23db3a7:;
eax=M32(ebp,16);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x23db3c0)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
edi=eax;
M32(ebp-0x4u,0)=0x6u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db491;}
L23db3d1:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db3da;}
L23db3d8:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23db3da:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db40c;}
L23db3e1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db40c;}
L23db3ed:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db3fd;}
L23db3f4:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db3fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23db40c;
L23db3fd:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db40c;}
L23db403:;
esp-=4;M32(esp,0)=eax;
CP(0x23db409)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db40c:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23db491:;
M32(ebp-0x4u,0)=0x7u;
goto L23db17a;
L23db49d:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db59d;}
L23db4a7:;
eax=M32(ebp,16);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23db4c0)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
edi=eax;
M32(ebp-0x4u,0)=0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db591;}
L23db4d1:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db4da;}
L23db4d8:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23db4da:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db50c;}
L23db4e1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db50c;}
L23db4ed:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db4fd;}
L23db4f4:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db4fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23db50c;
L23db4fd:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db50c;}
L23db503:;
esp-=4;M32(esp,0)=eax;
CP(0x23db509)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db50c:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23db591:;
M32(ebp-0x4u,0)=0x9u;
goto L23db17a;
L23db59d:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db6cc;}
L23db5a7:;
eax=M32(ebp,16);
ecx=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23db5c0)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
edi=eax;
M32(ebp-0x4u,0)=0xau;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db691;}
L23db5d1:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db5da;}
L23db5d8:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23db5da:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db60c;}
L23db5e1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db60c;}
L23db5ed:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db5fd;}
L23db5f4:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db5fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23db60c;
L23db5fd:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db60c;}
L23db603:;
esp-=4;M32(esp,0)=eax;
CP(0x23db609)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db60c:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23db691:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db6cc;}
L23db69f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23db6cc;}
L23db6ab:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db6bc;}
L23db6b2:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23db6ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23db6cc;
L23db6bc:;
eax=M32(ebp-0x74u,0);
L23db6bf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db6cc;}
L23db6c3:;
esp-=4;M32(esp,0)=eax;
CP(0x23db6c9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23db6cc:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db6f1;}
L23db6d1:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23db6f1;}
L23db6dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23db6f1:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23db710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L23db710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23db72e;}
L23db71e:;
x0=v_d(M32(eax,4));
eax=0;
M32(ecx,84)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L23db72e:;
x0=v_d(M32(0x398fe6cu,0));
eax=0;
M32(ecx,84)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_23db750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L23db750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=(ecx+84);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L23db8da;}
L23db783:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
edi=M32(esi,28);
ecx=M32(esi,36);
edi=edi*M32(esi,24);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23db8c6;}
L23db7a2:;
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
esi=M32(esi,0);
ecx=ecx*eax;
esi=esi+ecx;
M32(ebp-0x18u,0)=esi;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23db8b3;}
L23db7bd:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23db835;}
L23db7c2:;
x2=v_d(M32(edx,0));
eax=(edi-0x1u);
x2=S_shufps(x2,x2,0);
eax=(esi+eax*4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23db7d8;}
L23db7d4:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23db835;}
L23db7d8:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23db7e6;}
L23db7e1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23db7e6:;
M32(ebp-0x10u,0)=edi;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+32);

L23db7f0:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x0=S_mulps(x0,x2);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23db7f0;}
L23db82a:;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23db8b3;}
L23db835:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23db8a0;}
L23db83e:;
eax=(esi+8);
esi=edi;
esi=esi-ecx;
eax=(eax+ecx*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23db852:;
x0=v_d(M32(eax-0x8u,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x14u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(eax-0xcu,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23db852;}
L23db892:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23db8b3;}
L23db896:;
esi=M32(ebp-0x18u,0);

L23db8a0:;
x0=v_d(M32(esi+ecx*4,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23db8a0;}
L23db8b3:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23db7a2;}
L23db8c6:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23db8da:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_23db900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23db900:;
CP(0x23db905)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ecc8u;
eax=ecx;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M32(ecx,212)=0x0u;
M32(ecx,216)=0x0u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,236)=0x0u;
M32(ecx,240)=0x0u;
M32(ecx,244)=0x0u;
M32(ecx,248)=0x0u;
M32(ecx,252)=0x0u;
M32(ecx,256)=0x0u;
M32(ecx,260)=0x0u;
M16(ecx,4)=0x1u;
esp+=4;return eax;
}
u32 f_23dba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23dba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x23dba80)g_esp=esp;eax=f_231f240(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23dba96;}
L23dba86:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x23dba93)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dba96:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23dbab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23dbab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840135u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
eax=M32(edi,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbadf;}
L23dbada:;
eax=M32(eax,4);
goto L23dbae1;
L23dbadf:;
eax=0;
L23dbae1:;
M32(esi,84)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbaf2;}
L23dbaed:;
eax=M32(eax,56);
goto L23dbaf4;
L23dbaf2:;
eax=0;
L23dbaf4:;
M32(esi,88)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,676),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb0b;}
L23dbb03:;
eax=M32(eax,680);
goto L23dbb0d;
L23dbb0b:;
eax=0;
L23dbb0d:;
M32(esi,92)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb1e;}
L23dbb19:;
eax=M32(eax,108);
goto L23dbb20;
L23dbb1e:;
eax=0;
L23dbb20:;
M32(esi,96)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb37;}
L23dbb2f:;
eax=M32(eax,160);
goto L23dbb39;
L23dbb37:;
eax=0;
L23dbb39:;
M32(esi,100)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb50;}
L23dbb48:;
eax=M32(eax,212);
goto L23dbb52;
L23dbb50:;
eax=0;
L23dbb52:;
M32(esi,104)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,728),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb69;}
L23dbb61:;
eax=M32(eax,732);
goto L23dbb6b;
L23dbb69:;
eax=0;
L23dbb6b:;
M32(esi,108)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb82;}
L23dbb7a:;
eax=M32(eax,264);
goto L23dbb84;
L23dbb82:;
eax=0;
L23dbb84:;
M32(esi,112)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,312),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbb9b;}
L23dbb93:;
eax=M32(eax,316);
goto L23dbb9d;
L23dbb9b:;
eax=0;
L23dbb9d:;
M32(esi,116)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbbb4;}
L23dbbac:;
eax=M32(eax,368);
goto L23dbbb6;
L23dbbb4:;
eax=0;
L23dbbb6:;
M32(esi,120)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,780),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbbcd;}
L23dbbc5:;
eax=M32(eax,784);
goto L23dbbcf;
L23dbbcd:;
eax=0;
L23dbbcf:;
M32(esi,124)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,416),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbbe6;}
L23dbbde:;
eax=M32(eax,420);
goto L23dbbe8;
L23dbbe6:;
eax=0;
L23dbbe8:;
x0=(V){0,0,0,0};
M32(esi,128)=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
eax=(ebp-0x6cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x23dbc3f)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edx=eax;
M32(ebp-0x10u,0)=edx;
ebx=(esi+132);
M8(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbd22;}
L23dbc56:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbc5f;}
L23dbc5d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dbc5f:;
eax=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbc9d;}
L23dbc69:;
ecx=M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dbc9d;}
L23dbc7b:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbc8b;}
L23dbc82:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dbc89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dbc9a;
L23dbc8b:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbc9d;}
L23dbc91:;
esp-=4;M32(esp,0)=eax;
CP(0x23dbc97)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dbc9a:;
edx=M32(ebp-0x10u,0);
L23dbc9d:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=M32(edx,4);
M32(ebx,4)=eax;
eax=M32(edx,8);
M32(ebx,8)=eax;
eax=M32(edx,12);
M32(ebx,12)=eax;
eax=M32(edx,16);
M32(ebx,16)=eax;
eax=M32(edx,20);
M32(ebx,20)=eax;
eax=M32(edx,24);
M32(ebx,24)=eax;
eax=M32(edx,28);
M32(ebx,28)=eax;
eax=M32(edx,32);
M32(ebx,32)=eax;
eax=M32(edx,36);
M32(ebx,36)=eax;
eax=M32(edx,40);
M32(ebx,40)=eax;
L23dbd22:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbd5a;}
L23dbd2d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dbd5a;}
L23dbd39:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbd4a;}
L23dbd40:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dbd48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dbd5a;
L23dbd4a:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbd5a;}
L23dbd51:;
esp-=4;M32(esp,0)=eax;
CP(0x23dbd57)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dbd5a:;
x0=(V){0,0,0,0};
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
MV(ebp-0x58u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbdc6;}
L23dbd99:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dbdc6;}
L23dbda5:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbdb6;}
L23dbdac:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dbdb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dbdc6;
L23dbdb6:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbdc6;}
L23dbdbd:;
esp-=4;M32(esp,0)=eax;
CP(0x23dbdc3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dbdc6:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xau;
eax=(ebp-0x6cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x23dbe16)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edx=eax;
M32(ebp-0x10u,0)=edx;
ebx=(esi+176);
M8(ebp-0x4u,0)=0x5u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dbef9;}
L23dbe2d:;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbe36;}
L23dbe34:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dbe36:;
eax=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbe74;}
L23dbe40:;
ecx=M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dbe74;}
L23dbe52:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbe62;}
L23dbe59:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dbe60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dbe71;
L23dbe62:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbe74;}
L23dbe68:;
esp-=4;M32(esp,0)=eax;
CP(0x23dbe6e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dbe71:;
edx=M32(ebp-0x10u,0);
L23dbe74:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=M32(edx,4);
M32(ebx,4)=eax;
eax=M32(edx,8);
M32(ebx,8)=eax;
eax=M32(edx,12);
M32(ebx,12)=eax;
eax=M32(edx,16);
M32(ebx,16)=eax;
eax=M32(edx,20);
M32(ebx,20)=eax;
eax=M32(edx,24);
M32(ebx,24)=eax;
eax=M32(edx,28);
M32(ebx,28)=eax;
eax=M32(edx,32);
M32(ebx,32)=eax;
eax=M32(edx,36);
M32(ebx,36)=eax;
eax=M32(edx,40);
M32(ebx,40)=eax;
L23dbef9:;
M8(ebp-0x4u,0)=0x6u;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbf31;}
L23dbf04:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dbf31;}
L23dbf10:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbf21;}
L23dbf17:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dbf1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dbf31;
L23dbf21:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbf31;}
L23dbf28:;
esp-=4;M32(esp,0)=eax;
CP(0x23dbf2e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dbf31:;
x0=(V){0,0,0,0};
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
MV(ebp-0x58u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x4u,0)=0x7u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbf9d;}
L23dbf70:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dbf9d;}
L23dbf7c:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbf8d;}
L23dbf83:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dbf8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dbf9d;
L23dbf8d:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dbf9d;}
L23dbf94:;
esp-=4;M32(esp,0)=eax;
CP(0x23dbf9a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dbf9d:;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xbu;
eax=(ebp-0x6cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x23dbfed)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edx=eax;
M32(ebp,8)=edx;
edi=(esi+220);
M8(ebp-0x4u,0)=0x9u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc0d3;}
L23dc004:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc00d;}
L23dc00b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dc00d:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc04e;}
L23dc017:;
ecx=M32(eax,0);
ebx=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=(esi+176);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc04e;}
L23dc02c:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc03c;}
L23dc033:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dc03a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dc04b;
L23dc03c:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc04e;}
L23dc042:;
esp-=4;M32(esp,0)=eax;
CP(0x23dc048)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc04b:;
edx=M32(ebp,8);
L23dc04e:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M32(edx,4);
M32(edi,4)=eax;
eax=M32(edx,8);
M32(edi,8)=eax;
eax=M32(edx,12);
M32(edi,12)=eax;
eax=M32(edx,16);
M32(edi,16)=eax;
eax=M32(edx,20);
M32(edi,20)=eax;
eax=M32(edx,24);
M32(edi,24)=eax;
eax=M32(edx,28);
M32(edi,28)=eax;
eax=M32(edx,32);
M32(edi,32)=eax;
eax=M32(edx,36);
M32(edi,36)=eax;
eax=M32(edx,40);
M32(edi,40)=eax;
L23dc0d3:;
M8(ebp-0x4u,0)=0xau;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc10b;}
L23dc0de:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc10b;}
L23dc0ea:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc0fb;}
L23dc0f1:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dc0f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dc10b;
L23dc0fb:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc10b;}
L23dc102:;
esp-=4;M32(esp,0)=eax;
CP(0x23dc108)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc10b:;
x0=(V){0,0,0,0};
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
MV(ebp-0x58u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc177;}
L23dc14a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc177;}
L23dc156:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc167;}
L23dc15d:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dc165)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dc177;
L23dc167:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc177;}
L23dc16e:;
esp-=4;M32(esp,0)=eax;
CP(0x23dc174)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc177:;
{u32 a=M32(esi,132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc1a5;}
L23dc180:;
eax=M32(esi,172);
eax=eax*M32(esi,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc1a5;}
L23dc191:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc1a5;}
L23dc196:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc1a5;}
L23dc1a1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L23dc1a7;
L23dc1a5:;
eax=(eax&0xffffff00u)|(u8)(0);
L23dc1a7:;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto L23dc1e2;}
L23dc1ae:;
{u32 a=M32(esi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1b4:;
{u32 a=M32(esi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1ba:;
{u32 a=M32(esi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1c0:;
{u32 a=M32(esi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1c6:;
{u32 a=M32(esi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1cc:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1d2:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc1e2;}
L23dc1db:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L23dc1e2;}
L23dc1df:;
M8(esi,4)=(u8)eax;
L23dc1e2:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23dc200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23dc200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840189u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xd4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x74u,0)=0xffffffffu;
M32(ebp-0x78u,0)=0xffffffffu;
eax=M32(edi,32);
edx=M32(edi,24);
ecx=M32(edi,28);
ebx=M32(edi,8);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,20);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x38u,0)=0xffffffffu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc2aa;}
L23dc268:;
eax=M32(edi,12);
eax=eax*edx;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x48u,0)=eax;
goto L23dc3c3;
L23dc2aa:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc2ef;}
L23dc2af:;
ecx=M32(edi,12);
ecx=ecx*M32(ebp-0x14u,0);
M32(ebp-0x5cu,0)=eax;
eax=edx;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x48u,0)=eax;
goto L23dc3c3;
L23dc2ef:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc343;}
L23dc2f4:;
eax=M32(edi,12);
eax=eax*M32(ebp-0x18u,0);
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x3u;
M32(ebp-0x4cu,0)=eax;
eax=edx;
eax=eax*ecx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x50u,0)=0x1u;
eax=(eax*4+15);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x48u,0)=eax;
goto L23dc3c3;
L23dc343:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc399;}
L23dc348:;
eax=M32(edi,12);
eax=eax*M32(ebp-0x18u,0);
ebx=M32(ebp-0x20u,0);
M32(ebp-0x50u,0)=ebx;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x64u,0)=0x1u;
M32(ebp-0x4cu,0)=eax;
eax=edx;
eax=eax*ecx;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x4u;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=ecx;
eax=eax*ebx;
ebx=M32(ebp-0x34u,0);
eax=(eax*4+15);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x48u,0)=eax;
goto L23dc3c3;
L23dc399:;
x0=(V){0,0,0,0};
M32(ebp-0x68u,0)=0x0u;
MV(ebp-0x64u,0)=x0;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L23dc3c3:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x23dc40a)g_esp=esp;eax=f_23de800(ecx,0);esp+=40;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x6cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc445;}
L23dc418:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc445;}
L23dc424:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc435;}
L23dc42b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dc433)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dc445;
L23dc435:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc445;}
L23dc43c:;
esp-=4;M32(esp,0)=eax;
CP(0x23dc442)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc445:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc5fb;}
L23dc458:;
edx=M32(ebp-0x74u,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc4a7;}
L23dc463:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc5e6;}
L23dc46b:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc474;}
L23dc472:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dc474:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd92;}
L23dc47f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcd92;}
L23dc48f:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd85;}
L23dc49c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23dc4a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dcd92;
L23dc4a7:;
{u32 a=M32(esi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
ecx=M32(eax,8);
M32(ebp,16)=ecx;
if((fa!=fb)){goto L23dc4cf;}
L23dc4b6:;
{u32 a=M32(esi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc4cf;}
L23dc4bb:;
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc4cf;}
L23dc4c0:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc4cf;}
L23dc4c6:;
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc58e;}
L23dc4cf:;
eax=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc512;}
L23dc4d9:;
ecx=M32(eax,0);
ebx=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc50f;}
L23dc4eb:;
eax=M32(esi,16);
ecx=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc4ff;}
L23dc4f4:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,16);
{u32 t=M32(eax,8);CP(0x23dc4fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dc50c;
L23dc4ff:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc50f;}
L23dc503:;
esp-=4;M32(esp,0)=ecx;
CP(0x23dc509)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc50c:;
edx=M32(ebp-0x14u,0);
L23dc50f:;
ecx=M32(ebp,16);
L23dc512:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=ebx;
M32(esi,12)=0x1u;
M32(esi,16)=ecx;
M32(esi,20)=0x1u;
M32(esi,24)=edx;
M32(esi,28)=0x1u;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc7a1;}
L23dc556:;
edx=edx*ebx;
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x14u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc571;}
L23dc569:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x23dc56f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dc57c;
L23dc571:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x23dc579)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23dc57c:;
ecx=eax;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
M32(esi,0)=ecx;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L23dc58e:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc7a1;}
L23dc597:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc7a1;}
L23dc5a6:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc5bb;}
L23dc5ab:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x23dc5b9)g_esp=esp;eax=f_23deee0(ecx,edx);esp+=4;edx=RG(edx);
goto L23dc5e3;
L23dc5bb:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc5d0;}
L23dc5c0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x23dc5ce)g_esp=esp;eax=f_23def60(ecx,edx);esp+=4;edx=RG(edx);
goto L23dc5e3;
L23dc5d0:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc5e6;}
L23dc5d5:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
L23dc5da:;
edx=esi;
ecx=edi;
CP(0x23dc5e3)g_esp=esp;eax=f_23deff0(ecx,edx);esp+=4;edx=RG(edx);
L23dc5e3:;
esp=esp+0x8u;
L23dc5e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23dc5fb:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc7b9;}
L23dc604:;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x78u,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L23dc65a;}
L23dc615:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc65a;}
L23dc61a:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc5e6;}
L23dc61e:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc627;}
L23dc625:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dc627:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd92;}
L23dc632:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcd92;}
L23dc642:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd85;}
L23dc64f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23dc655)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dcd92;
L23dc65a:;
{u32 a=M32(esi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
ecx=M32(eax,8);
M32(ebp,16)=ecx;
if((fa!=fb)){goto L23dc68a;}
L23dc669:;
eax=M32(ebp-0x24u,0);
{u32 a=M32(esi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc68a;}
L23dc671:;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc68a;}
L23dc676:;
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc68a;}
L23dc67b:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc68a;}
L23dc681:;
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc74b;}
L23dc68a:;
eax=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc6cd;}
L23dc694:;
ecx=M32(eax,0);
ebx=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc6ca;}
L23dc6a6:;
eax=M32(esi,16);
ecx=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc6ba;}
L23dc6af:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,16);
{u32 t=M32(eax,8);CP(0x23dc6b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dc6c7;
L23dc6ba:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc6ca;}
L23dc6be:;
esp-=4;M32(esp,0)=ecx;
CP(0x23dc6c4)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc6c7:;
edx=M32(ebp-0x10u,0);
L23dc6ca:;
ecx=M32(ebp,16);
L23dc6cd:;
eax=M32(ebp-0x24u,0);
M32(esi,28)=edx;
edx=edx*eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=ebx;
M32(esi,12)=0x1u;
M32(esi,16)=ecx;
M32(esi,20)=0x2u;
M32(esi,24)=eax;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc7a1;}
L23dc713:;
edx=edx*ebx;
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x10u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc72e;}
L23dc726:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x23dc72c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dc739;
L23dc72e:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x23dc736)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23dc739:;
ecx=eax;
M32(esi,0)=ecx;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L23dc74b:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc7a1;}
L23dc750:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc7a1;}
L23dc75b:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc774;}
L23dc760:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x23dc76f)g_esp=esp;eax=f_23deee0(ecx,edx);esp+=4;edx=RG(edx);
goto L23dc5e3;
L23dc774:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc78d;}
L23dc779:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x23dc788)g_esp=esp;eax=f_23def60(ecx,edx);esp+=4;edx=RG(edx);
goto L23dc5e3;
L23dc78d:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc5e6;}
L23dc796:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
goto L23dc5da;
L23dc7a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff9cu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23dc7b9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcd17;}
L23dc7c2:;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L23dc826;}
L23dc7d5:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc826;}
L23dc7da:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc826;}
L23dc7e2:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc5e6;}
L23dc7ea:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc7f3;}
L23dc7f1:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dc7f3:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd92;}
L23dc7fe:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcd92;}
L23dc80e:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd85;}
L23dc81b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23dc821)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dcd92;
L23dc826:;
eax=M32(edi,12);
M32(ebp-0x7cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x10u,0);
ebx=M32(edi,32);
edx=M32(edi,16);
M32(ebp-0x3cu,0)=ebx;
ebx=M32(edi,28);
eax=eax*M32(ebp-0xb0u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=ebx;
ebx=M32(edi,24);
M32(ebp-0xccu,0)=edx;
edx=ebx;
eax=eax+M32(edi,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0xdcu,0)=eax;
eax=0;
M32(ebp-0xd8u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0xb8u,0)=eax;
eax=edx;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x18u,0);
eax=eax*ebx;
M32(ebp-0xc4u,0)=edx;
edx=0;
M32(ebp-0xc0u,0)=ebx;
eax=eax*M32(ebp-0x10u,0);
eax=eax*M32(ebp-0x3cu,0);
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23dc8bb);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x40u,0)=eax;
M32(ebp-0xb4u,0)=eax;
eax=M32(edi,20);
M32(ebp-0x44u,0)=eax;
M32(ebp-0xc8u,0)=eax;
edx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=0x2u;
edi=M32(ebp-0x2cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca50;}
L23dc8eb:;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca50;}
L23dc8f4:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xdcu);
CP(0x23dc908)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
edi=eax;
M8(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc9d6;}
L23dc916:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc91f;}
L23dc91d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dc91f:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc951;}
L23dc926:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc951;}
L23dc932:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc942;}
L23dc939:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dc940)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dc951;
L23dc942:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dc951;}
L23dc948:;
esp-=4;M32(esp,0)=eax;
CP(0x23dc94e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dc951:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23dc9d6:;
M8(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0xa8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dca1a;}
L23dc9e4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca1a;}
L23dc9f0:;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dca07;}
L23dc9fa:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dca05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dca1a;
L23dca07:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dca1a;}
L23dca11:;
esp-=4;M32(esp,0)=eax;
CP(0x23dca17)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dca1a:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dca3d;}
L23dca1f:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dca3d;}
L23dca2a:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
goto L23dccf9;
L23dca3d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
goto L23dccf9;
L23dca50:;
{u32 a=M32(esi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
ecx=M32(ebp,8);
M32(ebp,16)=ecx;
eax=M32(eax,8);
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L23dca88;}
L23dca65:;
{u32 a=M32(esi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca88;}
L23dca6a:;
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca88;}
L23dca6f:;
{u32 a=M32(esi,36),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca88;}
L23dca74:;
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca88;}
L23dca79:;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dca88;}
L23dca7f:;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dcb4f;}
L23dca88:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcaba;}
L23dca8f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcaba;}
L23dca9b:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcaab;}
L23dcaa2:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dcaa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dcaba;
L23dcaab:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcaba;}
L23dcab1:;
esp-=4;M32(esp,0)=eax;
CP(0x23dcab7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dcaba:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
M32(esi,24)=eax;
eax=eax*edi;
M32(esi,16)=edx;
edx=M32(ebp,16);
M32(esi,36)=edx;
edx=0;
M32(esi,28)=edi;
eax=eax*ebx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=ebx;
M32(esi,12)=0x1u;
eax=eax+0xfu;
M32(esi,20)=0x3u;
eax=eax&0xfffffff0u;
M32(esi,32)=0x1u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23dcb02);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
eax=M32(ebp,16);
ecx=edi;
M32(esi,40)=edi;
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dccf4;}
L23dcb19:;
ecx=M32(ebp-0x2cu,0);
edi=edi*eax;
edi=edi*ebx;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
edx=(edi+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcb37;}
L23dcb2f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x23dcb35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dcb42;
L23dcb37:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x23dcb3f)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23dcb42:;
M32(esi,0)=eax;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L23dcb4f:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dccf4;}
L23dcb58:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dccf4;}
L23dcb67:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dccf0;}
L23dcb75:;
ebx=M32(ebp-0x18u,0);
edx=0;
ebx=ebx*M32(ebp-0x20u,0);
edi=M32(ebp-0x10u,0);
eax=ebx;
M32(ebp-0x14u,0)=ebx;
eax=eax*edi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23dcb8f);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ebp-0x40u,0);
eax=eax*edi;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;

L23dcbb0:;
{u32 a=M32(ebp-0x44u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x2cu,0);
if((fa==fb)){eax=ebx;}
M32(ebp-0x98u,0)=edx;
ebx=M32(esi,8);
edx=M32(esi,28);
M32(ebp-0x84u,0)=eax;
eax=ebx;
eax=eax*ecx;
M32(ebp-0x68u,0)=ebx;
ebx=M32(esi,16);
M32(ebp-0x60u,0)=ebx;
ebx=M32(esi,24);
eax=eax*M32(esi,40);
M32(ebp-0x58u,0)=ebx;
ebx=ebx*edx;
M32(ebp-0x54u,0)=edx;
edx=0;
ecx=M32(esi,32);
eax=eax+M32(esi,0);
M32(ebp-0x70u,0)=eax;
eax=M32(esi,8);
eax=eax*ebx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0xa4u,0)=edi;
edi=M32(esi,12);
M32(ebp-0xa8u,0)=0x0u;
eax=eax+0xfu;
M32(ebp-0x8cu,0)=0x1u;
eax=eax&0xfffffff0u;
M32(ebp-0x6cu,0)=0x0u;
{u32 d=M32(esi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23dcc5a);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esi,20);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=edi;
if((fa==fb)){eax=ebx;}
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x34u,0);
ecx=(edx-0x1u);
M32(ebp-0x5cu,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcc97;}
L23dcc81:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x70u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xacu);
CP(0x23dcc95)g_esp=esp;eax=f_23deee0(ecx,edx);esp+=4;edx=RG(edx);
goto L23dcccb;
L23dcc97:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dccb2;}
L23dcc9c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x70u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xacu);
CP(0x23dccb0)g_esp=esp;eax=f_23def60(ecx,edx);esp+=4;edx=RG(edx);
goto L23dcccb;
L23dccb2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dccce;}
L23dccb7:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x70u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xacu);
CP(0x23dcccb)g_esp=esp;eax=f_23deff0(ecx,edx);esp+=4;edx=RG(edx);
L23dcccb:;
esp=esp+0x8u;
L23dccce:;
ecx=M32(ebp,16);
eax=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+M32(ebp-0x40u,0);
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x80u,0);
M32(ebp,16)=ecx;
M32(ebp-0x30u,0)=eax;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dcbb0;}
L23dccf0:;
esi=0;
goto L23dccf9;
L23dccf4:;
esi=0xffffff9cu;
L23dccf9:;
edi=M32(esp,0);esp+=4;
eax=esi;
M32(ebp-0x4u,0)=0xau;
esi=M32(esp,0);esp+=4;
ecx=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23dcd17:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dc5e6;}
L23dcd20:;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dce1c;}
L23dcd2c:;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dce1c;}
L23dcd38:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dce1c;}
L23dcd44:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dce1c;}
L23dcd50:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dc5e6;}
L23dcd58:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd61;}
L23dcd5f:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dcd61:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd92;}
L23dcd68:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcd92;}
L23dcd74:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd85;}
L23dcd7d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23dcd83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dcd92;
L23dcd85:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcd92;}
L23dcd89:;
esp-=4;M32(esp,0)=edx;
CP(0x23dcd8f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dcd92:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
goto L23dc5e6;
L23dce1c:;
eax=M32(edi,16);
edx=M32(edi,8);
M32(ebp-0x7cu,0)=eax;
eax=M32(edi,12);
M32(ebp-0x44u,0)=eax;
eax=M32(edi,40);
ebx=M32(edi,24);
eax=eax*edx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0xd4u,0)=edx;
edx=M32(ebp-0x44u,0);
M32(ebp-0xd0u,0)=edx;
eax=eax*M32(ebp-0xb0u,0);
edx=M32(ebp-0x7cu,0);
M32(ebp-0xccu,0)=edx;
edx=0;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0xd8u,0)=0x0u;
eax=eax+M32(edi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,28);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0xb8u,0)=eax;
eax=ebx;
eax=eax*M32(ebp-0x40u,0);
M32(ebp-0xdcu,0)=ecx;
ecx=M32(edi,32);
M32(ebp-0xbcu,0)=ecx;
M32(ebp-0xc4u,0)=ebx;
eax=eax*ecx;
ecx=M32(edi,20);
M32(ebp-0xc8u,0)=ecx;
eax=eax*M32(ebp-0x18u,0);
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23dceb3);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0xb4u,0)=eax;
ebx=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x74u,0);
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd046;}
L23dced5:;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd046;}
L23dcee1:;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd046;}
L23dceea:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xdcu);
CP(0x23dcefe)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
edi=eax;
M8(ebp-0x4u,0)=0xcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dcfcc;}
L23dcf0c:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcf15;}
L23dcf13:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dcf15:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcf47;}
L23dcf1c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dcf47;}
L23dcf28:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcf38;}
L23dcf2f:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dcf36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dcf47;
L23dcf38:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcf47;}
L23dcf3e:;
esp-=4;M32(esp,0)=eax;
CP(0x23dcf44)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dcf47:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23dcfcc:;
M8(ebp-0x4u,0)=0xdu;
edx=M32(ebp-0xa8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd010;}
L23dcfda:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd010;}
L23dcfe6:;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dcffd;}
L23dcff0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dcffb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dd010;
L23dcffd:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd010;}
L23dd007:;
esp-=4;M32(esp,0)=eax;
CP(0x23dd00d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dd010:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd033;}
L23dd015:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd033;}
L23dd020:;
ecx=(ecx&0xffffff00u)|(u8)(0);
edx=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0xffffff9cu;
if(((i8)fr==0)){eax=edx;}
goto L23dd219;
L23dd033:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
edx=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0xffffff9cu;
if(((i8)fr==0)){eax=edx;}
goto L23dd219;
L23dd046:;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
CP(0x23dd05c)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd214;}
L23dd065:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd214;}
L23dd074:;
eax=M32(ebp,8);
ebx=0;
M32(ebp-0x3cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dd210;}
L23dd084:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=M32(ebp-0x38u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dd204;}
L23dd092:;
eax=M32(ebp-0x18u,0);
edx=eax;
edx=edx*M32(ebp-0xb4u,0);
edi=M32(ebp-0x24u,0);
edi=edi*M32(ebp-0x40u,0);
edx=edx*ebx;
M32(ebp-0x20u,0)=edi;
edx=edx+M32(ebp-0x1cu,0);
eax=eax*edi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x80u,0)=eax;

L23dd0c0:;
eax=M32(ebp-0xe0u,0);
eax=eax+ecx;
M32(ebp-0x6cu,0)=0x0u;
ecx=M32(ebp-0x80u,0);
ecx=ecx*eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x7cu,0);
ecx=ecx+edx;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x5cu,0)=0x2u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x48u,0)=edi;
edi=M32(esi,8);
ecx=edi;
edx=M32(esi,24);
ecx=ecx*ebx;
ebx=M32(esi,28);
eax=ebx;
eax=eax*edx;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=edi;
ecx=ecx*M32(esi,40);
M32(ebp-0x98u,0)=0x2u;
M32(ebp-0x30u,0)=eax;
eax=edi;
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x94u,0)=edx;
ecx=ecx+M32(esi,0);
M32(ebp-0x90u,0)=ebx;
M32(ebp-0x8cu,0)=0x1u;
eax=eax*M32(ebp,16);
M32(ebp-0x88u,0)=0x1u;
eax=eax+ecx;
M32(ebp-0xacu,0)=eax;
eax=M32(esi,12);
M32(ebp-0xa0u,0)=eax;
eax=M32(esi,16);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x84u,0)=eax;
ebx=M32(ebp-0x34u,0);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd1b1;}
L23dd19b:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xacu);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
CP(0x23dd1af)g_esp=esp;eax=f_23deee0(ecx,edx);esp+=4;edx=RG(edx);
goto L23dd1e5;
L23dd1b1:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd1cc;}
L23dd1b6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xacu);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
CP(0x23dd1ca)g_esp=esp;eax=f_23def60(ecx,edx);esp+=4;edx=RG(edx);
goto L23dd1e5;
L23dd1cc:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd1e8;}
L23dd1d1:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xacu);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
CP(0x23dd1e5)g_esp=esp;eax=f_23deff0(ecx,edx);esp+=4;edx=RG(edx);
L23dd1e5:;
esp=esp+0x8u;
L23dd1e8:;
ecx=M32(ebp,16);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x20u,0);
M32(ebp,16)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dd0c0;}
L23dd201:;
eax=M32(ebp,8);
L23dd204:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x3cu,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dd084;}
L23dd210:;
eax=0;
goto L23dd219;
L23dd214:;
eax=0xffffff9cu;
L23dd219:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23dd230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23dd230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401cbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=0xffffffffu;
eax=M32(edi,24);
ecx=M32(edi,32);
edx=M32(edi,36);
esi=M32(edi,20);
M32(ebp,8)=eax;
eax=M32(edi,28);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x28u,0)=0xffffffffu;
M32(ebp-0x14u,0)=0xffffffffu;
ebx=M32(eax,0);
eax=M32(ebp-0x24u,0);
M32(ebp-0x64u,0)=ebx;
M32(ebp-0x2cu,0)=0xffffffffu;
{u32 a=M32(eax,84),b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd411;}
L23dd2b1:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd2e5;}
L23dd2b6:;
eax=M32(edi,12);
eax=eax*M32(ebp,8);
M32(ebp-0x58u,0)=0x4u;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=eax;
goto L23dd3cf;
L23dd2e5:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd32b;}
L23dd2ea:;
ecx=M32(edi,12);
ecx=ecx*M32(ebp-0x1cu,0);
eax=M32(ebp,8);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x58u,0)=0x4u;
M32(ebp-0x54u,0)=0x1u;
eax=eax*ecx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=eax;
goto L23dd3cf;
L23dd32b:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd37d;}
L23dd330:;
eax=M32(edi,12);
ecx=M32(ebp-0x1cu,0);
eax=eax*edx;
edx=M32(ebp,8);
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
eax=edx;
M32(ebp-0x40u,0)=0x1u;
L23dd351:;
eax=eax*ecx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x58u,0)=0x4u;
eax=(eax*4+15);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x38u,0)=eax;
goto L23dd3cf;
L23dd37d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd3a5;}
L23dd382:;
eax=M32(edi,12);
eax=eax*edx;
edx=M32(ebp,8);
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=ecx;
eax=eax*edx;
goto L23dd351;
L23dd3a5:;
x0=(V){0,0,0,0};
M32(ebp-0x58u,0)=0x0u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L23dd3cf:;
eax=(ebp-0x30u);
M32(ebp-0x60u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x23dd40c)g_esp=esp;eax=f_23dee00(0,0);esp+=44;edx=RG(edx);
goto L23dd71f;
L23dd411:;
eax=M32(edi,64);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd45c;}
L23dd419:;
eax=M32(edi,68);
eax=eax*M32(edi,56);
M32(ebp-0x58u,0)=0x4u;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=0x1u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=eax;
goto L23dd591;
L23dd45c:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd4a9;}
L23dd461:;
ecx=M32(edi,72);
ecx=ecx*M32(edi,56);
eax=M32(edi,68);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x58u,0)=0x4u;
M32(ebp-0x54u,0)=0x1u;
eax=eax*ecx;
M32(ebp-0x44u,0)=ecx;
ecx=M32(edi,32);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x2u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=eax;
goto L23dd591;
L23dd4a9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd507;}
L23dd4ae:;
eax=M32(edi,72);
ecx=M32(edi,68);
edx=M32(edi,80);
edx=edx*M32(edi,56);
M32(ebp-0x48u,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x58u,0)=0x4u;
M32(ebp-0x3cu,0)=edx;
edx=M32(edi,36);
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x3u;
eax=(ecx*4+15);
M32(ebp-0x40u,0)=0x1u;
ecx=M32(edi,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x38u,0)=eax;
goto L23dd591;
L23dd507:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd567;}
L23dd50c:;
eax=M32(edi,72);
ecx=M32(edi,68);
esi=M32(edi,76);
edx=M32(edi,80);
edx=edx*M32(edi,56);
M32(ebp-0x48u,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=edx;
edx=M32(edi,36);
ecx=ecx*esi;
esi=M32(edi,20);
M32(ebp-0x58u,0)=0x4u;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x4u;
eax=(ecx*4+15);
ecx=M32(edi,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x38u,0)=eax;
goto L23dd591;
L23dd567:;
x0=(V){0,0,0,0};
M32(ebp-0x58u,0)=0x0u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L23dd591:;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd5d9;}
L23dd5a4:;
eax=M32(edi,12);
eax=eax*M32(ebp,8);
M32(ebp-0x88u,0)=0x4u;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=esi;
M32(ebp-0x70u,0)=esi;
M32(ebp-0x6cu,0)=esi;
M32(ebp-0x68u,0)=eax;
goto L23dd6d5;
L23dd5d9:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd625;}
L23dd5de:;
ecx=M32(edi,12);
ecx=ecx*M32(ebp-0x1cu,0);
eax=M32(ebp,8);
M32(ebp-0x78u,0)=eax;
M32(ebp-0x88u,0)=0x4u;
M32(ebp-0x84u,0)=0x1u;
eax=eax*ecx;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=0x1u;
M32(ebp-0x68u,0)=eax;
goto L23dd6d5;
L23dd625:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd67d;}
L23dd62a:;
eax=M32(edi,12);
ecx=M32(ebp-0x1cu,0);
eax=eax*edx;
edx=M32(ebp,8);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x6cu,0)=eax;
eax=edx;
M32(ebp-0x70u,0)=0x1u;
L23dd64b:;
eax=eax*ecx;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x84u,0)=0x1u;
M32(ebp-0x88u,0)=0x4u;
eax=(eax*4+15);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x68u,0)=eax;
goto L23dd6d5;
L23dd67d:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd6a5;}
L23dd682:;
eax=M32(edi,12);
eax=eax*edx;
edx=M32(ebp,8);
M32(ebp-0x78u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x74u,0)=edx;
M32(ebp-0x70u,0)=ecx;
eax=eax*edx;
goto L23dd64b;
L23dd6a5:;
x0=(V){0,0,0,0};
M32(ebp-0x88u,0)=0x0u;
MV(ebp-0x84u,0)=x0;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
L23dd6d5:;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x90u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x8cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x23dd71f)g_esp=esp;eax=f_23ded00(ecx,0);esp+=44;edx=RG(edx);
L23dd71f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd8cf;}
L23dd72f:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd77b;}
L23dd737:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd890;}
L23dd73f:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd748;}
L23dd746:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dd748:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de297;}
L23dd753:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de297;}
L23dd763:;
ecx=M32(ebx,16);
edx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de28a;}
L23dd770:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23dd776)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23de297;
L23dd77b:;
{u32 a=M32(ebx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
edx=M32(eax,8);
M32(ebp,16)=edx;
if((fa!=fb)){goto L23dd7a6;}
L23dd78a:;
{u32 a=M32(ebx,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd7a6;}
L23dd78f:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd7a6;}
L23dd797:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd7a6;}
L23dd79d:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd862;}
L23dd7a6:;
eax=M32(ebx,4);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd7e6;}
L23dd7b0:;
ecx=M32(eax,0);
edi=M32(ebp,8);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd7e6;}
L23dd7c2:;
eax=M32(ebx,16);
ecx=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd7d6;}
L23dd7cb:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,16);
{u32 t=M32(eax,8);CP(0x23dd7d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dd7e3;
L23dd7d6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd7e6;}
L23dd7da:;
esp-=4;M32(esp,0)=ecx;
CP(0x23dd7e0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dd7e3:;
edx=M32(ebp,16);
L23dd7e6:;
eax=M32(ebp-0x10u,0);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=eax;
M32(ebx,12)=0x1u;
M32(ebx,16)=edx;
M32(ebx,20)=0x1u;
M32(ebx,24)=esi;
M32(ebx,28)=0x1u;
M32(ebx,32)=0x1u;
M32(ebx,36)=0x1u;
M32(ebx,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddc2d;}
L23dd82d:;
esi=esi*eax;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd847;}
L23dd83d:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x23dd845)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dd852;
L23dd847:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23dd84f)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23dd852:;
M32(ebx,0)=eax;
eax=eax+esi;
ecx=M32(ebp-0x10u,0);
M32(ebx,4)=eax;
M32(eax,0)=0x1u;
L23dd862:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ddc2d;}
L23dd86b:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddc2d;}
L23dd87a:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd8a5;}
L23dd87f:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x23dd88d)g_esp=esp;eax=f_23deee0(ecx,edx);esp+=4;edx=RG(edx);
L23dd88d:;
esp=esp+0x8u;
L23dd890:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23dd8a5:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd8ba;}
L23dd8aa:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x23dd8b8)g_esp=esp;eax=f_23def60(ecx,edx);esp+=4;edx=RG(edx);
goto L23dd88d;
L23dd8ba:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd890;}
L23dd8bf:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x23dd8cd)g_esp=esp;eax=f_23deff0(ecx,edx);esp+=4;edx=RG(edx);
goto L23dd88d;
L23dd8cf:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddc45;}
L23dd8d8:;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd928;}
L23dd8e3:;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd928;}
L23dd8e8:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd890;}
L23dd8ec:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd8f5;}
L23dd8f3:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23dd8f5:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de297;}
L23dd900:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de297;}
L23dd910:;
ecx=M32(ebx,16);
edx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de28a;}
L23dd91d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23dd923)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23de297;
L23dd928:;
{u32 a=M32(ebx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
edx=M32(eax,8);
M32(ebp,16)=edx;
if((fa!=fb)){goto L23dd958;}
L23dd937:;
{u32 a=M32(ebx,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd958;}
L23dd93c:;
{u32 a=M32(ebx,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd958;}
L23dd941:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd958;}
L23dd949:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd958;}
L23dd94f:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dda16;}
L23dd958:;
eax=M32(ebx,4);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd998;}
L23dd962:;
ecx=M32(eax,0);
edi=M32(ebp,8);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd998;}
L23dd974:;
eax=M32(ebx,16);
ecx=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd988;}
L23dd97d:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,16);
{u32 t=M32(eax,8);CP(0x23dd986)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23dd995;
L23dd988:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd998;}
L23dd98c:;
esp-=4;M32(esp,0)=ecx;
CP(0x23dd992)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dd995:;
edx=M32(ebp,16);
L23dd998:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x10u,0);
M32(ebx,28)=esi;
esi=esi*eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=ecx;
M32(ebx,12)=0x1u;
M32(ebx,16)=edx;
M32(ebx,20)=0x2u;
M32(ebx,24)=eax;
M32(ebx,32)=0x1u;
M32(ebx,36)=0x1u;
M32(ebx,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddc2d;}
L23dd9e1:;
esi=esi*ecx;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dd9fb;}
L23dd9f1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x23dd9f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dda06;
L23dd9fb:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23dda03)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23dda06:;
M32(ebx,0)=eax;
eax=eax+esi;
ecx=M32(ebp-0x10u,0);
M32(ebx,4)=eax;
M32(eax,0)=0x1u;
L23dda16:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddc2d;}
L23dda20:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddc2d;}
L23dda2f:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddaa9;}
L23dda34:;
ecx=M32(ebx,28);
eax=M32(ebx,24);
ebx=M32(edi,24);
ebx=ebx*M32(edi,8);
M32(ebp,8)=eax;
M32(ebp,16)=ecx;
ebx=ebx*M32(ebp-0x34u,0);
ebx=ebx+M32(edi,0);
ebx=ebx+M32(ebp,12);
M32(ebp,12)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dd890;}
L23dda5b:;

L23dda60:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dda83;}
L23dda65:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dda94;}
L23dda69:;
ecx=esi;
ebx=ebx-esi;
edx=eax;

L23dda70:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23dda70;}
L23dda7e:;
ebx=M32(ebp,12);
goto L23dda8e;
L23dda83:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x23dda8b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23dda8e:;
ecx=M32(ebp,16);
eax=M32(ebp,8);
L23dda94:;
ebx=ebx+M32(edi,24);
esi=esi+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,12)=ebx;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L23dda60;}
L23ddaa4:;
goto L23dd890;
L23ddaa9:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddb30;}
L23ddab2:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
eax=M32(ebx,28);
edx=M32(ebx,24);
M32(ebp,16)=eax;
eax=M32(ebp,12);
ecx=ecx*M32(ebp-0x34u,0);
M32(ebp,8)=edx;
ebx=(ecx+eax*2);
ebx=ebx+M32(edi,0);
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ebx;
if(((i32)fa<=(i32)fb)){goto L23dd890;}
L23ddade:;
eax=(edx+edx);
M32(ebp,12)=eax;
L23ddae4:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ddb06;}
L23ddae9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ddb17;}
L23ddaed:;
ecx=esi;
ebx=ebx-esi;
L23ddaf1:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx+ecx,0));
ecx=(ecx+2);
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddaf1;}
L23ddb01:;
ebx=M32(ebp-0x2cu,0);
goto L23ddb11;
L23ddb06:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x23ddb0e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23ddb11:;
eax=M32(ebp,12);
edx=M32(ebp,8);
L23ddb17:;
esi=esi+eax;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(edi,24);
ebx=(ebx+eax*2);
M32(ebp-0x2cu,0)=ebx;
eax=(edx+edx);
if((fa!=fb)){goto L23ddae4;}
L23ddb2b:;
goto L23dd890;
L23ddb30:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd890;}
L23ddb39:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
eax=M32(ebx,28);
edx=M32(ebx,24);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
ecx=ecx*M32(ebp-0x34u,0);
M32(ebp,16)=edx;
ebx=(ecx+eax*4);
ebx=ebx+M32(edi,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ebx;
if(((i32)fa<=(i32)fb)){goto L23dd890;}
L23ddb65:;
eax=(edx*4);

L23ddb70:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ddbf7;}
L23ddb79:;
eax=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ddbd9;}
L23ddb80:;
eax=ebx;
edx=(ebx+12);
ebx=M32(ebp,16);
ecx=(esi+4);
ebx=ebx+0xfffffffcu;
eax=eax-esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=eax;
edi=eax;
eax=(ebx*4);
M32(ebp-0x94u,0)=eax;
L23ddba6:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(edi+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddba6;}
L23ddbca:;
edi=M32(ebp-0x20u,0);
ebx=M32(ebp,8);
edx=M32(ebp,16);
eax=M32(ebp-0x94u,0);
L23ddbd9:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23ddc05;}
L23ddbdd:;
ebx=ebx-esi;
ecx=(esi+eax*4);
edx=edx-eax;
L23ddbe4:;
eax=M32(ecx+ebx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddbe4;}
L23ddbf2:;
ebx=M32(ebp,8);
goto L23ddc02;
L23ddbf7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x23ddbff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23ddc02:;
edx=M32(ebp,16);
L23ddc05:;
eax=(edx*4);
esi=esi+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(edi,24);
ebx=(ebx+eax*4);
M32(ebp,8)=ebx;
eax=(edx*4);
if((fa!=fb)){goto L23ddb70;}
L23ddc28:;
goto L23dd890;
L23ddc2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff9cu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23ddc45:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de213;}
L23ddc4e:;
eax=M32(ebp,8);
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddcaf;}
L23ddc62:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddcaf;}
L23ddc66:;
{u32 a=edx,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddcaf;}
L23ddc6b:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd890;}
L23ddc73:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddc7c;}
L23ddc7a:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23ddc7c:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de297;}
L23ddc87:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de297;}
L23ddc97:;
ecx=M32(ebx,16);
edx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de28a;}
L23ddca4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23ddcaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23de297;
L23ddcaf:;
eax=M32(edi,16);
edx=M32(ebp-0x10u,0);
ebx=M32(edi,40);
M32(ebp-0x98u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x98u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x78u,0)=eax;
eax=eax*ecx;
ebx=ebx*edx;
M32(ebp-0x88u,0)=edx;
edx=M32(edi,32);
M32(ebp-0x70u,0)=edx;
eax=eax*edx;
edx=0;
ebx=ebx*M32(ebp-0x18u,0);
M32(ebp-0x74u,0)=ecx;
ecx=M32(edi,20);
M32(ebp-0x8cu,0)=0x0u;
eax=eax*M32(ebp-0x10u,0);
ebx=ebx+M32(edi,0);
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x90u,0)=ebx;
ebx=M32(ebp-0x14u,0);
eax=eax+0xfu;
M32(ebp-0x6cu,0)=ebx;
eax=eax&0xfffffff0u;
M32(ebp-0x7cu,0)=ecx;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23ddd1f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x30u,0)=eax;
M32(ebp-0x68u,0)=eax;
ebx=M32(ebp-0x64u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dde94;}
L23ddd3e:;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dde94;}
L23ddd47:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x23ddd58)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x4u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dde26;}
L23ddd66:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddd6f;}
L23ddd6d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23ddd6f:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddda1;}
L23ddd76:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddda1;}
L23ddd82:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddd92;}
L23ddd89:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23ddd90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23ddda1;
L23ddd92:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddda1;}
L23ddd98:;
esp-=4;M32(esp,0)=eax;
CP(0x23ddd9e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23ddda1:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,4);
M32(ebx,4)=eax;
eax=M32(esi,8);
M32(ebx,8)=eax;
eax=M32(esi,12);
M32(ebx,12)=eax;
eax=M32(esi,16);
M32(ebx,16)=eax;
eax=M32(esi,20);
M32(ebx,20)=eax;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(esi,28);
M32(ebx,28)=eax;
eax=M32(esi,32);
M32(ebx,32)=eax;
eax=M32(esi,36);
M32(ebx,36)=eax;
eax=M32(esi,40);
M32(ebx,40)=eax;
L23dde26:;
M8(ebp-0x4u,0)=0x5u;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dde5e;}
L23dde31:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dde5e;}
L23dde3d:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dde4e;}
L23dde44:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23dde4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23dde5e;
L23dde4e:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dde5e;}
L23dde55:;
esp-=4;M32(esp,0)=eax;
CP(0x23dde5b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23dde5e:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dde81;}
L23dde63:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23dde81;}
L23dde6e:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
goto L23de1f5;
L23dde81:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
goto L23de1f5;
L23dde94:;
{u32 a=M32(ebx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
edi=M32(eax,8);
if((fa!=fb)){goto L23ddec9;}
L23ddea0:;
{u32 a=M32(ebx,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddec9;}
L23ddea5:;
{u32 a=M32(ebx,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddec9;}
L23ddeaa:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(ebx,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddec9;}
L23ddeb2:;
edx=M32(ebp-0x10u,0);
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddec9;}
L23ddeba:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddec9;}
L23ddec0:;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23ddf8b;}
L23ddec9:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddefb;}
L23dded0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ddefb;}
L23ddedc:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddeec;}
L23ddee3:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23ddeea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23ddefb;
L23ddeec:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddefb;}
L23ddef2:;
esp-=4;M32(esp,0)=eax;
CP(0x23ddef8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23ddefb:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
M32(ebx,24)=eax;
eax=eax*esi;
M32(ebx,36)=edx;
edx=0;
M32(ebx,28)=esi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
eax=eax*ecx;
M32(ebx,8)=ecx;
M32(ebx,12)=0x1u;
M32(ebx,16)=edi;
M32(ebx,20)=0x3u;
eax=eax+0xfu;
M32(ebx,32)=0x1u;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23ddf43);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
M32(ebx,40)=esi;
esi=esi*M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de1f0;}
L23ddf56:;
esi=esi*ecx;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ddf70;}
L23ddf66:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x23ddf6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23ddf7b;
L23ddf70:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23ddf78)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23ddf7b:;
M32(ebx,0)=eax;
eax=eax+esi;
edx=M32(ebp-0x10u,0);
M32(ebx,4)=eax;
M32(eax,0)=0x1u;
L23ddf8b:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de1f0;}
L23ddf94:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de1f0;}
L23ddfa3:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23de1ec;}
L23ddfb1:;
eax=M32(ebp-0x30u,0);
eax=eax*edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x14u,0);
L23ddfc3:;
esi=M32(ebx,40);
esi=esi*M32(ebx,8);
edi=M32(ebx,24);
M32(ebp-0x28u,0)=edi;
esi=esi*ecx;
ecx=M32(ebx,28);
M32(ebp,16)=ecx;
esi=esi+M32(ebx,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de049;}
L23ddfe0:;
eax=M32(ebp,8);
eax=eax*edx;
eax=eax*M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x24u,0);
eax=eax+M32(ebp,12);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23de1d4;}
L23ddffb:;
edx=M32(ebp,8);

L23de000:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23de021;}
L23de005:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23de035;}
L23de009:;
ebx=eax;
ecx=esi;
ebx=ebx-esi;
edx=edi;
L23de011:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23de011;}
L23de01f:;
goto L23de02c;
L23de021:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x23de029)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23de02c:;
edx=M32(ebp,8);
ecx=M32(ebp,16);
eax=M32(ebp-0x18u,0);
L23de035:;
eax=eax+edx;
esi=esi+edi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L23de000;}
L23de044:;
goto L23de1ce;
L23de049:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de0ce;}
L23de052:;
eax=M32(ebp,8);
ebx=M32(ebp,12);
eax=eax*edx;
eax=eax*M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x24u,0);
eax=(eax+ebx*2);
ebx=M32(ebp-0x64u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23de1d4;}
L23de073:;
edx=M32(ebp,8);
ebx=(edi+edi);
edx=edx+edx;
M32(ebp-0x20u,0)=edx;

L23de080:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23de0a6;}
L23de085:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23de0ba;}
L23de089:;
ebx=eax;
ecx=esi;
ebx=ebx-esi;
edx=edi;
L23de091:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx+ecx,0));
ecx=(ecx+2);
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23de091;}
L23de0a1:;
ebx=(edi+edi);
goto L23de0b1;
L23de0a6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x23de0ae)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23de0b1:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp,16);
eax=M32(ebp-0x18u,0);
L23de0ba:;
eax=eax+edx;
esi=esi+ebx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L23de080;}
L23de0c9:;
goto L23de1ce;
L23de0ce:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de1d7;}
L23de0d7:;
eax=M32(ebp,8);
eax=eax*edx;
edx=M32(ebp,12);
eax=eax*M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x24u,0);
edx=(eax+edx*4);
M32(ebp-0x20u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23de1d1;}
L23de0f5:;
ebx=M32(ebp,8);
eax=(edi*4);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x18u,0)=ebx;
L23de105:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23de1a3;}
L23de10e:;
eax=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23de17a;}
L23de115:;
eax=M32(ebp-0x20u,0);
ecx=(esi+4);
eax=eax-esi;
edx=edx+0xcu;
M32(ebp-0xa0u,0)=eax;
eax=(edi-0x4u);
edi=M32(ebp-0xa0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x94u,0)=eax;
ebx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x9cu,0)=eax;
L23de144:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(edi+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23de144;}
L23de168:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x9cu,0);
edx=M32(ebp-0x20u,0);
ecx=M32(ebp,16);
ebx=M32(ebp-0x18u,0);
L23de17a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23de1b4;}
L23de17e:;
ebx=edx;
ecx=(esi+eax*4);
edx=edi;
ebx=ebx-esi;
edx=edx-eax;

L23de190:;
eax=M32(ecx+ebx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23de190;}
L23de19e:;
ebx=M32(ebp-0x18u,0);
goto L23de1ae;
L23de1a3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23de1ab)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23de1ae:;
ecx=M32(ebp,16);
edx=M32(ebp-0x20u,0);
L23de1b4:;
eax=(edi*4);
edx=edx+ebx;
esi=esi+eax;
M32(ebp-0x20u,0)=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if((fa!=fb)){goto L23de105;}
L23de1ce:;
ebx=M32(ebp-0x64u,0);
L23de1d1:;
edx=M32(ebp-0x10u,0);
L23de1d4:;
eax=M32(ebp-0x14u,0);
L23de1d7:;
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ddfc3;}
L23de1ec:;
esi=0;
goto L23de1f5;
L23de1f0:;
esi=0xffffff9cu;
L23de1f5:;
edi=M32(esp,0);esp+=4;
eax=esi;
M32(ebp-0x4u,0)=0xbu;
esi=M32(esp,0);esp+=4;
ecx=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23de213:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dd890;}
L23de21c:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de321;}
L23de234:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de321;}
L23de240:;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de321;}
L23de249:;
eax=M32(edi,36);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de321;}
L23de255:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dd890;}
L23de25d:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de266;}
L23de264:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23de266:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de297;}
L23de26d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de297;}
L23de279:;
ecx=M32(ebx,16);
edx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de28a;}
L23de282:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23de288)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23de297;
L23de28a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de297;}
L23de28e:;
esp-=4;M32(esp,0)=edx;
CP(0x23de294)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23de297:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(edi,0);
M32(ebx,0)=eax;
eax=M32(edi,4);
M32(ebx,4)=eax;
eax=M32(edi,8);
M32(ebx,8)=eax;
eax=M32(edi,12);
M32(ebx,12)=eax;
eax=M32(edi,16);
M32(ebx,16)=eax;
eax=M32(edi,20);
M32(ebx,20)=eax;
eax=M32(edi,24);
M32(ebx,24)=eax;
eax=M32(edi,28);
M32(ebx,28)=eax;
eax=M32(edi,32);
M32(ebx,32)=eax;
eax=M32(edi,36);
M32(ebx,36)=eax;
eax=M32(edi,40);
M32(ebx,40)=eax;
goto L23dd890;
L23de321:;
edx=M32(edi,12);
eax=M32(edi,16);
M32(ebp-0xa0u,0)=edx;
edx=M32(edi,40);
edx=edx*M32(ebp-0x10u,0);
M32(ebp-0x94u,0)=eax;
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x74u,0)=eax;
edx=edx*M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x8cu,0)=0x0u;
edx=edx+M32(edi,0);
edi=M32(ebp-0x9cu,0);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x90u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x88u,0)=edx;
edx=M32(ebp-0xa0u,0);
M32(ebp-0x84u,0)=edx;
edx=M32(ebp,8);
eax=eax*edx;
M32(ebp-0x78u,0)=edx;
edx=0;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x7cu,0)=esi;
eax=eax*M32(ebp-0x1cu,0);
eax=eax*edi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23de39e);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x9cu,0)=eax;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x4u,0)=0xcu;
esi=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de51c;}
L23de3bd:;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de51c;}
L23de3c6:;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de51c;}
L23de3cf:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x23de3e0)g_esp=esp;eax=f_2319660(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0xdu;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de4ae;}
L23de3ee:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de3f7;}
L23de3f5:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23de3f7:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de429;}
L23de3fe:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de429;}
L23de40a:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de41a;}
L23de411:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23de418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23de429;
L23de41a:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de429;}
L23de420:;
esp-=4;M32(esp,0)=eax;
CP(0x23de426)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23de429:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,4);
M32(ebx,4)=eax;
eax=M32(esi,8);
M32(ebx,8)=eax;
eax=M32(esi,12);
M32(ebx,12)=eax;
eax=M32(esi,16);
M32(ebx,16)=eax;
eax=M32(esi,20);
M32(ebx,20)=eax;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(esi,28);
M32(ebx,28)=eax;
eax=M32(esi,32);
M32(ebx,32)=eax;
eax=M32(esi,36);
M32(ebx,36)=eax;
eax=M32(esi,40);
M32(ebx,40)=eax;
L23de4ae:;
M8(ebp-0x4u,0)=0xeu;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de4e6;}
L23de4b9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de4e6;}
L23de4c5:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de4d6;}
L23de4cc:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23de4d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23de4e6;
L23de4d6:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de4e6;}
L23de4dd:;
esp-=4;M32(esp,0)=eax;
CP(0x23de4e3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23de4e6:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de509;}
L23de4eb:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de509;}
L23de4f6:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
goto L23de7dd;
L23de509:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
goto L23de7dd;
L23de51c:;
{u32 a=M32(ebx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
edi=M32(eax,8);
if((fa!=fb)){goto L23de559;}
L23de528:;
{u32 a=M32(ebx,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de559;}
L23de52d:;
{u32 a=M32(ebx,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de559;}
L23de532:;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(ebx,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de559;}
L23de53a:;
eax=M32(ebp-0x24u,0);
{u32 a=M32(ebx,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de559;}
L23de542:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de559;}
L23de54a:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de559;}
L23de550:;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de61f;}
L23de559:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de58b;}
L23de560:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de58b;}
L23de56c:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de57c;}
L23de573:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23de57a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23de58b;
L23de57c:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de58b;}
L23de582:;
esp-=4;M32(esp,0)=eax;
CP(0x23de588)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23de58b:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x28u,0);
M32(ebx,8)=eax;
eax=M32(ebp-0x20u,0);
M32(ebx,32)=eax;
eax=eax*esi;
M32(ebx,24)=edx;
ecx=M32(ebp-0x24u,0);
M32(ebx,28)=esi;
M32(ebx,0)=0x0u;
eax=eax*edx;
edx=0;
M32(ebx,4)=0x0u;
M32(ebx,12)=0x1u;
M32(ebx,16)=edi;
M32(ebx,20)=0x4u;
eax=eax*M32(ebp-0x10u,0);
M32(ebx,36)=ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23de5d6);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
M32(ebx,40)=esi;
esi=esi*ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de7d8;}
L23de5e9:;
esi=esi*M32(ebp-0x10u,0);
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de604;}
L23de5fa:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x23de602)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23de60f;
L23de604:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23de60c)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23de60f:;
M32(ebx,0)=eax;
eax=eax+esi;
ecx=M32(ebp-0x20u,0);
M32(ebx,4)=eax;
M32(eax,0)=0x1u;
L23de61f:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de7d8;}
L23de628:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23de7d8;}
L23de637:;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23de7d4;}
L23de645:;
eax=M32(ebp-0x24u,0);

L23de650:;
M32(ebp,16)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23de7c8;}
L23de65f:;
edi=M32(ebp-0x1cu,0);
esi=edi;
eax=M32(ebp-0x9cu,0);
ecx=M32(ebp-0x10u,0);
esi=esi*M32(ebp,8);
eax=eax*ecx;
ecx=ecx*esi;
eax=eax*edx;
M32(ebp-0xa4u,0)=esi;
M32(ebp-0x28u,0)=ecx;
eax=eax+M32(ebp-0x30u,0);
ecx=ecx*M32(ebp-0x98u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
L23de693:;
eax=eax+ecx;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0xa0u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x4cu,0)=0x2u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=esi;
esi=M32(ebx,8);
eax=esi;
ecx=M32(ebx,40);
edi=M32(ebx,28);
ecx=ecx*esi;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x7cu,0)=0x2u;
M32(ebp-0x74u,0)=edi;
ecx=ecx*edx;
edx=M32(ebx,24);
M32(ebp-0x78u,0)=edx;
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=0x1u;
ecx=ecx+M32(ebx,0);
ebx=edi;
ebx=ebx*edx;
eax=eax*ebx;
M32(ebp-0x68u,0)=ebx;
eax=eax*M32(ebp,16);
eax=eax+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x84u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de760;}
L23de74a:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x90u);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0x23de75e)g_esp=esp;eax=f_23deee0(ecx,edx);esp+=4;edx=RG(edx);
goto L23de794;
L23de760:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de77b;}
L23de765:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x90u);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0x23de779)g_esp=esp;eax=f_23def60(ecx,edx);esp+=4;edx=RG(edx);
goto L23de794;
L23de77b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23de797;}
L23de780:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x90u);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0x23de794)g_esp=esp;eax=f_23deff0(ecx,edx);esp+=4;edx=RG(edx);
L23de794:;
esp=esp+0x8u;
L23de797:;
eax=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+M32(ebp-0x28u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x64u,0);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0xa4u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp,16)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
if(((i32)fa<(i32)fb)){goto L23de693;}
L23de7c2:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
L23de7c8:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23de650;}
L23de7d4:;
esi=0;
goto L23de7dd;
L23de7d8:;
esi=0xffffff9cu;
L23de7dd:;
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0x16u;
ecx=0;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23de800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23de800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,24);
edi=ecx;
esi=M32(eax,28);
ecx=M32(eax,32);
ebx=M32(eax,36);
{u32 a=M32(edi,132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,20);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0xcu,0)=ecx;
x0=v_d(eax);
M32(ebp-0x4u,0)=ebx;
M32(ebp,8)=eax;
x3=S_pshufd(x3,x0,0);
if((fa==fb)){goto L23deb82;}
L23de842:;
eax=M32(edi,172);
eax=eax*M32(edi,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23deb82;}
L23de857:;
{u32 a=M32(edi,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23deb82;}
L23de864:;
eax=M32(edi,216);
eax=eax*M32(edi,212);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23deb82;}
L23de879:;
eax=M32(ebp,12);
x0=MV(0x3994d50u,0);
MV(ebp-0x3cu,0)=x0;
M32(eax,0)=0x0u;
eax=M32(ebp,16);
M32(eax,0)=0x0u;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=M32(ebp,28);
M32(eax,0)=edx;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=M32(ebp,36);
M32(eax,0)=ecx;
eax=M32(ebp,40);
M32(eax,0)=ebx;
eax=M32(edi,132);
ecx=M32(edi,220);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,176);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,244);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23de962;}
L23de8e4:;
eax=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23decee;}
L23de8f2:;
eax=0;
M32(ebp-0x18u,0)=eax;

L23de900:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x2cu,0);
edi=M32(ebp+eax*4-0x3cu,0);
ecx=M32(ecx+eax*4,0);
eax=M32(ebx+eax*4,0);
ebx=M32(ebp-0x4u,0);
if((fa==fb)){goto L23deb37;}
L23de91d:;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dea9e;}
L23de927:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23dea96;}
L23de92f:;
edi=0;
{u32 a=ecx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23de948;}
L23de946:;
edi=edi+esi;
L23de948:;
ecx=M32(ebp,16);
M32(ecx,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23de953;}
L23de951:;
eax=eax+esi;
L23de953:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,32);
goto L23deb65;
L23de962:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23decee;}
L23de96c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23dea6e;}
L23de975:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=(ebp-0x3cu);
eax=(ecx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23de98f;}
L23de980:;
edx=M32(ebp-0x8u,0);
eax=(ebp+edx*4-0x40u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23dea6e;}
L23de98f:;
edx=M32(ebp-0x8u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23de9a0;}
L23de99b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23de9a0:;
ebx=(ebp-0x3cu);
M32(ebp-0x10u,0)=edx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx-ecx;
M32(ebp-0x1cu,0)=ebx;
eax=(ecx+32);
esi=M32(ebp-0x1cu,0);
ebx=(ebp-0x2cu);
ebx=ebx-ecx;
ecx=M32(ebp-0x10u,0);
edx=ebx;

L23de9c0:;
x2=MV(eax-0x20u,0);
eax=(eax+64);
x1=(V){0,0,0,0};
x0=x3;
x0=S_paddd(x0,x2);
x1=S_pcmpgtd(x1,x2);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x2=MV(eax-0x50u,0);
x0=S_por(x0,x1);
x1=(V){0,0,0,0};
MV(ebp+edi*4-0x3cu,0)=x0;
x1=S_pcmpgtd(x1,x2);
x0=x3;
x0=S_paddd(x0,x2);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x2=MV(eax-0x40u,0);
x0=S_por(x0,x1);
x1=(V){0,0,0,0};
MV(ebp+edi*4-0x2cu,0)=x0;
edi=edi+0x10u;
x1=S_pcmpgtd(x1,x2);
x0=x3;
x0=S_paddd(x0,x2);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x0=S_por(x0,x1);
x1=(V){0,0,0,0};
x2=MV(eax-0x30u,0);
MV(esi+eax-0x40u,0)=x0;
x0=x3;
x1=S_pcmpgtd(x1,x2);
x0=S_paddd(x0,x2);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x0=S_por(x0,x1);
MV(edx+eax-0x40u,0)=x0;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23de9c0;}
L23dea5a:;
edx=M32(ebp-0x14u,0);
eax=edi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23de8f2;}
L23dea6e:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp,8);
edx=M32(ebp-0x8u,0);
L23dea77:;
ecx=M32(ebx+edi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+esi);
if(!((i32)fr<0)){eax=ecx;}
M32(ebp+edi*4-0x3cu,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dea77;}
L23dea8b:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
goto L23de8f2;
L23dea96:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L23deb35;
L23dea9e:;
{u32 a=M32(ebp,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23deae9;}
L23deaa4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23deadb;}
L23deaa8:;
edi=0;
{u32 a=ecx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23deac1;}
L23deabf:;
edi=edi+ebx;
L23deac1:;
ecx=M32(ebp,24);
M32(ecx,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23deacc;}
L23deaca:;
eax=eax+ebx;
L23deacc:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,40);
goto L23deb65;
L23deadb:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de92f;}
L23deae4:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L23deb35;
L23deae9:;
{u32 a=M32(ebp,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23deb69;}
L23deaef:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23deaa8;}
L23deaf3:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23deb29;}
L23deaf8:;
edi=0;
{u32 a=ecx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23deb14;}
L23deb12:;
edi=edi+ecx;
L23deb14:;
ebx=M32(ebp,20);
M32(ebx,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23deb1f;}
L23deb1d:;
eax=eax+ecx;
L23deb1f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,36);
goto L23deb65;
L23deb29:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23de92f;}
L23deb32:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
L23deb35:;
if((fa!=fb)){goto L23deb69;}
L23deb37:;
edi=0;
{u32 a=ecx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ecx;}
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23deb50;}
L23deb4e:;
edi=edi+edx;
L23deb50:;
ecx=M32(ebp,12);
M32(ecx,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23deb5b;}
L23deb59:;
eax=eax+edx;
L23deb5b:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,28);
L23deb65:;
ecx=ecx-edi;
M32(eax,0)=ecx;
L23deb69:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23de900;}
L23deb79:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
L23deb82:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,84);
eax=M32(ebp,12);
ebx=M32(ebp-0xcu,0);
M32(eax,0)=ecx;
ecx=M32(edi,88);
eax=M32(ebp,16);
M32(eax,0)=ecx;
ecx=M32(edi,92);
eax=M32(ebp,20);
M32(eax,0)=ecx;
ecx=M32(edi,96);
eax=M32(ebp,24);
M32(eax,0)=ecx;
eax=M32(ebp,28);
ecx=M32(ebp,32);
M32(eax,0)=edx;
eax=M32(ebp,36);
M32(ecx,0)=esi;
M32(eax,0)=ebx;
eax=M32(ebp,40);
ebx=M32(ebp-0x4u,0);
M32(eax,0)=ebx;
eax=M32(ebp,28);
if((fa!=fb)){goto L23debec;}
L23debc5:;
edx=edx-M32(edi,116);
edx=edx-M32(edi,84);
M32(eax,0)=edx;
ecx=M32(edi,100);
{u32 a=ecx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23decee;}
L23debdc:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if(((i32)fa<(i32)fb)){ecx=edx;}
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
L23debec:;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dec32;}
L23debf2:;
edx=edx-M32(edi,116);
edx=edx-M32(edi,84);
M32(eax,0)=edx;
ebx=M32(edi,100);
{u32 a=ebx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dec0c;}
L23dec05:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
M32(eax,0)=ebx;
L23dec0c:;
esi=esi-M32(edi,120);
esi=esi-M32(edi,88);
M32(ecx,0)=esi;
eax=M32(edi,104);
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23decee;}
L23dec22:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if(((i32)fa<(i32)fb)){eax=esi;}
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
L23dec32:;
{u32 a=M32(ebp,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dec71;}
L23dec38:;
edx=edx-M32(edi,116);
edx=edx-M32(edi,84);
M32(eax,0)=edx;
{u32 a=M32(edi,100),b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dec58;}
L23dec49:;
ebx=M32(edi,100);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
edx=ebx;
ebx=M32(ebp-0x4u,0);
M32(eax,0)=edx;
L23dec58:;
esi=esi-M32(edi,120);
esi=esi-M32(edi,88);
M32(ecx,0)=esi;
eax=M32(edi,104);
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23deccf;}
L23dec6a:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
goto L23deccd;
L23dec71:;
{u32 a=M32(ebp,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23decee;}
L23dec77:;
edx=edx-M32(edi,116);
edx=edx-M32(edi,84);
M32(eax,0)=edx;
{u32 a=M32(edi,100),b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23dec97;}
L23dec88:;
ebx=M32(edi,100);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
edx=ebx;
ebx=M32(ebp-0x4u,0);
M32(eax,0)=edx;
L23dec97:;
esi=esi-M32(edi,120);
esi=esi-M32(edi,88);
M32(ecx,0)=esi;
eax=M32(edi,104);
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23decb0;}
L23deca9:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(ecx,0)=eax;
L23decb0:;
edx=M32(ebp-0xcu,0);
edx=edx-M32(edi,124);
ecx=M32(ebp,36);
edx=edx-M32(edi,92);
M32(ecx,0)=edx;
eax=M32(edi,108);
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23deccf;}
L23decc8:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
L23deccd:;
M32(ecx,0)=eax;
L23deccf:;
ebx=ebx-M32(edi,128);
ecx=M32(ebp,40);
ebx=ebx-M32(edi,96);
M32(ecx,0)=ebx;
eax=M32(edi,112);
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23decee;}
L23dece7:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
M32(ecx,0)=eax;
L23decee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
}
u32 f_23ded00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L23ded00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax,20);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,36);
eax=M32(ebp,12);
edx=M32(eax,32);
esi=M32(eax,24);
ebx=M32(eax,28);
M32(ebp-0x8u,0)=edx;
edx=M32(eax,36);
eax=M32(eax,20);
M32(ebp,12)=edx;
edx=M32(ebp-0x4u,0);
M32(ebp,8)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ded4e;}
L23ded38:;
eax=M32(ebp,16);
ecx=M32(edx,84);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,32);
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L23ded4e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23ded76;}
L23ded53:;
eax=M32(ebp,16);
ecx=M32(edx,84);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,20);
ecx=M32(edx,88);
M32(eax,0)=ecx;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=M32(ebp,36);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L23ded76:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dedb3;}
L23ded7b:;
ecx=M32(edx,84);
eax=M32(ebp,16);
{u32 a=M32(ebp,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=M32(ebp,12);}
M32(eax,0)=ecx;
ecx=M32(edx,88);
eax=M32(ebp,20);
M32(eax,0)=ecx;
eax=M32(ebp,28);
ecx=M32(edx,96);
M32(eax,0)=ecx;
eax=M32(ebp,32);
M32(eax,0)=esi;
eax=M32(ebp,36);
M32(eax,0)=ebx;
eax=M32(ebp,44);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L23dedb3:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dedf7;}
L23dedb8:;
ecx=M32(edx,84);
eax=M32(ebp,16);
{u32 a=M32(ebp,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=M32(ebp,12);}
M32(eax,0)=ecx;
ecx=M32(edx,88);
eax=M32(ebp,20);
M32(eax,0)=ecx;
ecx=M32(edx,92);
eax=M32(ebp,24);
M32(eax,0)=ecx;
ecx=M32(edx,96);
eax=M32(ebp,28);
M32(eax,0)=ecx;
eax=M32(ebp,32);
ecx=M32(ebp-0x8u,0);
M32(eax,0)=esi;
eax=M32(ebp,36);
M32(eax,0)=ebx;
eax=M32(ebp,40);
M32(eax,0)=ecx;
eax=M32(ebp,44);
M32(eax,0)=edi;
L23dedf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_23dee00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L23dee00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dee24;}
L23dee0e:;
edx=M32(ebp,12);
eax=M32(ebp,16);
ecx=M32(edx,0);
M32(eax,0)=ecx;
eax=M32(ebp,32);
ecx=M32(edx,12);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L23dee24:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dee4f;}
L23dee29:;
edx=M32(ebp,12);
eax=M32(ebp,16);
ecx=M32(edx,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
ecx=M32(edx,4);
M32(eax,0)=ecx;
eax=M32(ebp,32);
ecx=M32(edx,12);
M32(eax,0)=ecx;
eax=M32(ebp,36);
ecx=M32(edx,16);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L23dee4f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dee8a;}
L23dee54:;
edx=M32(ebp,12);
eax=M32(ebp,16);
ecx=M32(edx,0);
M32(eax,0)=ecx;
ecx=M32(edx,4);
eax=M32(ebp,20);
M32(eax,0)=ecx;
eax=M32(ebp,28);
ecx=M32(edx,8);
M32(eax,0)=ecx;
eax=M32(ebp,32);
ecx=M32(edx,12);
M32(eax,0)=ecx;
eax=M32(ebp,36);
ecx=M32(edx,16);
M32(eax,0)=ecx;
eax=M32(ebp,44);
ecx=M32(edx,20);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L23dee8a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23deed1;}
L23dee8f:;
edx=M32(ebp,12);
eax=M32(ebp,16);
ecx=M32(edx,0);
M32(eax,0)=ecx;
ecx=M32(edx,4);
eax=M32(ebp,20);
M32(eax,0)=ecx;
ecx=M32(edx,8);
eax=M32(ebp,24);
M32(eax,0)=ecx;
ecx=M32(edx,12);
eax=M32(ebp,28);
M32(eax,0)=ecx;
eax=M32(ebp,32);
ecx=M32(edx,16);
M32(eax,0)=ecx;
eax=M32(ebp,36);
ecx=M32(edx,20);
M32(eax,0)=ecx;
eax=M32(ebp,40);
ecx=M32(edx,24);
M32(eax,0)=ecx;
eax=M32(ebp,44);
ecx=M32(edx,28);
M32(eax,0)=ecx;
L23deed1:;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_23deee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23deee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
ebx=ebx*M32(ecx,24);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,28);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
ebx=ebx*M32(ebp,8);
edi=M32(edx,24);
M32(ebp-0x8u,0)=esi;
ebx=ebx+M32(ecx,0);
ebx=ebx+M32(ebp,12);
ecx=M32(edx,0);
M32(ebp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23def56;}
L23def0e:;
eax=M32(ebp-0x4u,0);
L23def11:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23def35;}
L23def16:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23def46;}
L23def1a:;
esi=ebx;
eax=ecx;
esi=esi-ecx;
edx=edi;
L23def22:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
eax=(eax+1);
M8(eax-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23def22;}
L23def30:;
esi=M32(ebp-0x8u,0);
goto L23def40;
L23def35:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x23def3d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23def40:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
L23def46:;
ebx=ebx+M32(eax,24);
ecx=ecx+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=esi;
if((fa!=fb)){goto L23def11;}
L23def56:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23def60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23def60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(edx,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=M32(edx,24);
M32(ebp-0xcu,0)=edi;
esi=M32(edi,8);
esi=esi*M32(edi,24);
M32(ebp-0x8u,0)=ecx;
esi=esi*M32(ebp,8);
ebx=(esi+eax*2);
ebx=ebx+M32(edi,0);
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,0);
if(((i32)fa<=(i32)fb)){goto L23defe5;}
L23def95:;
esi=(ecx+ecx);
M32(ebp,8)=esi;

L23defa0:;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23defc6;}
L23defa5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23defd4;}
L23defa9:;
esi=ebx;
eax=edi;
esi=esi-edi;
edx=ecx;
L23defb1:;
ecx=(ecx&0xffff0000u)|(u16)(M16(esi+eax,0));
eax=(eax+2);
M16(eax-0x2u,0)=(u16)ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23defb1;}
L23defc1:;
esi=M32(ebp,8);
goto L23defd1;
L23defc6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x23defce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23defd1:;
ecx=M32(ebp-0x8u,0);
L23defd4:;
eax=M32(ebp-0xcu,0);
edi=edi+esi;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(eax,24);
ebx=(ebx+eax*2);
if((fa!=fb)){goto L23defa0;}
L23defe5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23deff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23deff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,24);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=esi;
ecx=M32(edx,28);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x8u,0)=ecx;
esi=M32(edi,8);
esi=esi*M32(edi,24);
esi=esi*M32(ebp,8);
ebx=(esi+eax*4);
ebx=ebx+M32(edi,0);
edi=M32(edx,0);
M32(ebp,8)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df0e9;}
L23df02a:;
edx=M32(ebp-0x4u,0);
eax=(edx*4);
L23df034:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df0b0;}
L23df039:;
eax=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df093;}
L23df040:;
esi=M32(ebp-0x4u,0);
edx=(ebx+12);
esi=esi+0xfffffffcu;
ecx=(edi+4);
eax=ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax-edi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=eax;
ebx=eax;
eax=(esi*4);
M32(ebp-0xcu,0)=eax;
L23df063:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ebx+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df063;}
L23df087:;
ebx=M32(ebp,8);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L23df093:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df0c1;}
L23df097:;
esi=ebx;
ecx=(edi+eax*4);
esi=esi-edi;
edx=edx-eax;
L23df0a0:;
eax=M32(ecx+esi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df0a0;}
L23df0ae:;
goto L23df0bb;
L23df0b0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x23df0b8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L23df0bb:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
L23df0c1:;
eax=(edx*4);
edi=edi+eax;
eax=M32(ebp-0x10u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
eax=M32(eax,24);
ebx=(ebx+eax*4);
M32(ebp,8)=ebx;
eax=(edx*4);
if((fa!=fb)){goto L23df034;}
L23df0e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23df0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23df0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23df103;}
L23df0fe:;
eax=M32(eax,4);
goto L23df105;
L23df103:;
eax=0;
L23df105:;
M32(ecx,84)=eax;
eax=M32(edx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23df116;}
L23df111:;
eax=M32(eax,56);
goto L23df118;
L23df116:;
eax=0;
L23df118:;
M32(ecx,88)=eax;
edx=M32(edx,4);
{u32 a=M32(edx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23df12b;}
L23df124:;
x0=v_d(M32(edx,108));
goto L23df12e;
L23df12b:;
x0=(V){0,0,0,0};
L23df12e:;
M32(ecx,92)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23df13d;}
L23df137:;
M16(ecx,4)=0x101u;
L23df13d:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23df150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L23df150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(ebp,12);
edx=M32(eax,0);
eax=M32(ecx,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23df17d;}
L23df166:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df174)g_esp=esp;eax=f_23df920(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df17d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df199;}
L23df182:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df190)g_esp=esp;eax=f_23e3a50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df199:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df1b5;}
L23df19e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df1ac)g_esp=esp;eax=f_23e7cc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df1b5:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df1d1;}
L23df1ba:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df1c8)g_esp=esp;eax=f_23ebf20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df1d1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df1ed;}
L23df1d6:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df1e4)g_esp=esp;eax=f_23f08b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df1ed:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df209;}
L23df1f2:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df200)g_esp=esp;eax=f_23f2370(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df209:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df225;}
L23df20e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=(esi+44);
CP(0x23df21c)g_esp=esp;eax=f_23f3e30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df225:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df241;}
L23df22a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+44);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x23df238)g_esp=esp;eax=f_23e3a50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df241:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df25d;}
L23df246:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+44);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x23df254)g_esp=esp;eax=f_23ebf20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23df25d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23df270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x5=g_x5;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23df270:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8970u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ecx,84);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23df3cc;}
L23df2ac:;
eax=M32(ebx,8);
x2=v_d(M32(ecx,92));
ecx=0;
x2=S_shufps(x2,x2,0);
x3=x2;
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,32);
edi=edi*M32(eax,28);
edx=M32(eax,36);
x3=S_shufps(x3,x3,0);
M32(ebp-0x20u,0)=edx;
edi=edi*M32(eax,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df2dd:;

L23df2e0:;
edx=M32(eax,40);
edx=edx*M32(eax,8);
edx=edx*ecx;
edx=edx+M32(eax,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3a5;}
L23df2f6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23df351;}
L23df2fb:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23df309;}
L23df304:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23df309:;
esi=edi;
esi=esi-eax;
eax=(edx+32);
L23df310:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_addps(x1,x0);
MV(eax-0x20u,0)=x1;
x0=MV(eax-0x10u,0);
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x3;
x1=S_addps(x1,x0);
MV(eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df310;}
L23df34d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df3a2;}
L23df351:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df390;}
L23df35a:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23df370:;
x0=MV(eax-0x8u,0);
x0=S_addps(x0,x2);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df370;}
L23df383:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df3a2;}
L23df387:;

L23df390:;
x0=x2;
x0=S_addss(x0,v_d(M32(edx+ecx*4,0)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df390;}
L23df3a2:;
eax=M32(ebx,8);
L23df3a5:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df2e0;}
L23df3b5:;
eax=0;
L23df3b7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23df3cc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df4db;}
L23df3d5:;
eax=M32(ebx,8);
x1=v_d(M32(ecx,92));
ecx=0;
x1=S_shufps(x1,x1,0);
x2=x1;
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,32);
edi=edi*M32(eax,24);
edx=M32(eax,36);
x2=S_shufps(x2,x2,0);
M32(ebp-0x20u,0)=edx;
edi=edi*M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df402:;
edx=M32(eax,40);
edx=edx*M32(eax,8);
edx=edx*ecx;
edx=edx+M32(eax,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df4c6;}
L23df418:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23df46a;}
L23df41d:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23df42b;}
L23df426:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23df42b:;
esi=edi;
esi=esi-eax;
eax=(edx+32);
L23df432:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x0=S_subps(x0,x2);
MV(eax-0x20u,0)=x0;
x0=MV(eax-0x10u,0);
x0=S_subps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(eax,0);
x0=S_subps(x0,x2);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_subps(x0,x2);
MV(eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df432;}
L23df466:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df4c3;}
L23df46a:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df4b0;}
L23df473:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23df490:;
x0=MV(eax-0x8u,0);
x0=S_subps(x0,x1);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df490;}
L23df4a3:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df4c3;}
L23df4a7:;

L23df4b0:;
x0=v_d(M32(edx+ecx*4,0));
x0=S_subss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df4b0;}
L23df4c3:;
eax=M32(ebx,8);
L23df4c6:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df402;}
L23df4d6:;
goto L23df3b5;
L23df4db:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df5ea;}
L23df4e4:;
eax=M32(ebx,8);
x2=v_d(M32(ecx,92));
ecx=0;
x2=S_shufps(x2,x2,0);
x3=x2;
M32(ebp-0x18u,0)=ecx;
edi=M32(eax,32);
edi=edi*M32(eax,24);
edx=M32(eax,36);
x3=S_shufps(x3,x3,0);
M32(ebp-0x20u,0)=edx;
edi=edi*M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df515:;
edx=M32(eax,40);
edx=edx*M32(eax,8);
edx=edx*ecx;
edx=edx+M32(eax,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df5d5;}
L23df52b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23df585;}
L23df530:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23df53e;}
L23df539:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23df53e:;
esi=edi;
esi=esi-eax;
eax=(edx+32);
L23df545:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x0=S_mulps(x0,x3);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x1=x3;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df545;}
L23df581:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df5d2;}
L23df585:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df5c0;}
L23df58e:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23df5a2:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df5a2;}
L23df5b5:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df5d2;}
L23df5b9:;

L23df5c0:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df5c0;}
L23df5d2:;
eax=M32(ebx,8);
L23df5d5:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df515;}
L23df5e5:;
goto L23df3b5;
L23df5ea:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df601;}
L23df5ef:;
x1=v_d(M32(ecx,92));
ecx=M32(ebx,8);
g_x1=x1;CP(0x23df5fc)g_esp=esp;eax=f_23f6ca0(ecx,0);esp+=4;edx=RG(edx);
goto L23df3b7;
L23df601:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df673;}
L23df606:;
x0=v_d(M32(ecx,92));
eax=0;
ecx=M32(ebx,8);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=eax;
edx=M32(ecx,32);
edx=edx*M32(ecx,24);
esi=M32(ecx,36);
M32(ebp-0x14u,0)=esi;
edx=edx*M32(ecx,28);
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df634:;
esi=M32(ecx,40);
esi=esi*M32(ecx,8);
esi=esi*eax;
esi=esi+M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df665;}
L23df644:;
edi=edx;
L23df646:;
edx=(ebp-0x20u);
ecx=esi;
CP(0x23df650)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df646;}
L23df65c:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
edx=M32(ebp-0x1cu,0);
L23df665:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df634;}
L23df66e:;
goto L23df3b5;
L23df673:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df6ed;}
L23df678:;
x0=v_d(M32(ecx,92));
eax=0;
ecx=M32(ebx,8);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=eax;
edx=M32(ecx,28);
edx=edx*M32(ecx,32);
esi=M32(ecx,36);
M32(ebp-0x14u,0)=esi;
edx=edx*M32(ecx,24);
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df6a6:;
esi=M32(ecx,40);
esi=esi*eax;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df6df;}
L23df6b6:;
edi=edx;

L23df6c0:;
edx=(ebp-0x20u);
ecx=esi;
CP(0x23df6ca)g_esp=esp;eax=f_71e8b0(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df6c0;}
L23df6d6:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
edx=M32(ebp-0x1cu,0);
L23df6df:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df6a6;}
L23df6e8:;
goto L23df3b5;
L23df6ed:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df7ca;}
L23df6f6:;
eax=M32(ebx,8);
esi=0;
x1=v_d(M32(ecx,92));
x2=x1;
M32(ebp-0x14u,0)=x1[0];
x2=S_shufps(x2,x2,0);
ecx=M32(eax,28);
ecx=ecx*M32(eax,32);
edi=M32(eax,36);
MV(ebp-0x40u,0)=x2;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x20u,0)=esi;
ecx=ecx*M32(eax,24);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df72f:;
edx=edi;
L23df731:;
edi=M32(eax,40);
edi=edi*esi;
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df7b6;}
L23df743:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23df790;}
L23df748:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23df756;}
L23df751:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23df756:;
ecx=ecx-eax;
M32(ebp-0x24u,0)=ecx;

L23df760:;
x0=MV(edi+esi*4,0);
x1=x2;
SG(esi);SG(edi);g_x0=x0;g_x1=x1;CP(0x23df76c)g_esp=esp;eax=f_26d9a00(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;
x2=MV(ebp-0x40u,0);
MV(edi+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df760;}
L23df77c:;
ecx=M32(ebp-0x1cu,0);
x1=v_d(M32(ebp-0x14u,0));
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df7ac;}
L23df788:;

L23df790:;
x0=v_d(M32(edi+esi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x5=x5;CP(0x23df79a)g_esp=esp;eax=f_26e1181(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;
ecx=M32(ebp-0x1cu,0);
x1=v_d(M32(ebp-0x14u,0));
M32(edi+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df790;}
L23df7ac:;
edx=M32(ebp-0x18u,0);
eax=M32(ebx,8);
x2=MV(ebp-0x40u,0);
L23df7b6:;
esi=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df731;}
L23df7c5:;
goto L23df3b5;
L23df7ca:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df8fa;}
L23df7d3:;
eax=M32(ebx,8);
x2=v_d(M32(ecx,92));
ecx=0;
x3=x2;
M32(ebp-0x20u,0)=ecx;
x3=S_shufps(x3,x3,0);
edi=M32(eax,32);
edi=edi*M32(eax,24);
edx=M32(eax,36);
M32(ebp-0x24u,0)=edx;
edi=edi*M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df3b5;}
L23df800:;
edx=M32(eax,40);
edx=edx*ecx;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23df8e5;}
L23df816:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23df874;}
L23df81b:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23df829;}
L23df824:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23df829:;
esi=edi;
esi=esi-eax;
eax=(edx+32);
L23df830:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_subps(x1,x0);
MV(eax-0x20u,0)=x1;
x0=MV(eax-0x10u,0);
x1=x3;
x1=S_subps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=x3;
x1=S_subps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x3;
x1=S_subps(x1,x0);
MV(eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df830;}
L23df870:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df8e2;}
L23df874:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df8d0;}
L23df87d:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23df891:;
x0=x2;
x0=S_subss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23df891;}
L23df8cb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23df8e2;}
L23df8cf:;

L23df8d0:;
x0=x2;
x0=S_subss(x0,v_d(M32(edx+ecx*4,0)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df8d0;}
L23df8e2:;
eax=M32(ebx,8);
L23df8e5:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df800;}
L23df8f5:;
goto L23df3b5;
L23df8fa:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23df3b5;}
L23df903:;
x1=v_d(M32(ecx,92));
ecx=M32(ebx,8);
g_x1=x1;CP(0x23df910)g_esp=esp;eax=f_23f6e00(ecx,0);esp+=4;edx=RG(edx);
goto L23df3b7;
}
u32 f_23df920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23df920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
ecx=M32(esi,28);
eax=M32(esi,32);
edi=M32(esi,24);
edx=M32(esi,36);
M32(ebp-0x38u,0)=eax;
eax=eax*ecx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,8);
eax=eax*edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=ecx;
edx=M32(edi,32);
esi=M32(edi,24);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,36);
edi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x3cu,0)=edx;
eax=eax*esi;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e03ea;}
L23df9a5:;
eax=M32(ebp,12);
edx=M32(ebp-0x10u,0);
eax=M32(eax,8);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
if((fa!=fb)){goto L23dfbfb;}
L23df9ba:;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23df9cd)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23df9d9:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23df9e8:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23df9f5:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
ecx=M32(ebp-0x10u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbd6;}
L23dfa34:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23dfb13;}
L23dfa3d:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x3cu,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23dfa5a;}
L23dfa51:;
{u32 a=M32(ebp-0x3cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23dfb13;}
L23dfa5a:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23dfa6e;}
L23dfa65:;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23dfb13;}
L23dfa6e:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23dfa7c;}
L23dfa77:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23dfa7c:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x30u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x48u,0);

L23dfab0:;
x0=MV(eax-0x10u,0);
x1=MV(esi+edx*4,0);
x1=S_addps(x1,x0);
x0=MV(eax,0);
MV(ecx-0x20u,0)=x1;
x1=MV(edi+eax,0);
edi=M32(ebp-0x44u,0);
x1=S_addps(x1,x0);
x0=MV(eax,16);
MV(edi+eax,0)=x1;
edi=M32(ebp-0x40u,0);
x1=MV(edi+ecx,0);
edi=M32(ebp-0x30u,0);
x1=S_addps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
MV(ecx,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_addps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfab0;}
L23dfb02:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbd6;}
L23dfb13:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfbb0;}
L23dfb20:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x3cu,0)=eax;
ecx=ecx-M32(ebp-0x38u,0);
edi=edi+0x8u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x38u,0);
edi=(edi+edx*4);
M32(ebp-0x44u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
L23dfb51:;
x0=v_d(M32(esi+edx*4,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
ecx=M32(ebp-0x48u,0);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
ecx=M32(ebp-0x44u,0);
M32(eax+ecx,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(edi+ecx,0));
x0=S_addss(x0,v_d(M32(eax,4)));
ecx=M32(ebp-0x20u,0);
M32(edi,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(edi,4)=x0[0];
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfb51;}
L23dfba6:;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbd6;}
L23dfbad:;
edi=M32(ebp-0x38u,0);
L23dfbb0:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;

L23dfbc0:;
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax+ecx,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfbc0;}
L23dfbd6:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23df9f5;}
L23dfbe9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23dfbfb:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23dfc0f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23dfc18:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23dfc27:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfe46;}
L23dfc36:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23dfc40:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*ecx;
eax=eax+M32(edi,0);
M32(ebp-0x28u,0)=eax;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
esi=esi+M32(edi,0);
M32(ebp-0x30u,0)=esi;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23dfe24;}
L23dfc83:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ecx;

L23dfc90:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfe05;}
L23dfca1:;
eax=M32(ebp-0x28u,0);
L23dfca4:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfde1;}
L23dfcba:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23dfd42;}
L23dfcc3:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23dfcd7;}
L23dfccd:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23dfd42;}
L23dfcd7:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23dfce5;}
L23dfce0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23dfce5:;
edx=edi;
edi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x48u,0)=edx;
edx=(edi+48);
edi=edi-esi;
L23dfcf7:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
esi=ecx;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfcf7;}
L23dfd31:;
edi=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
if(((i32)fa>=(i32)fb)){goto L23dfdde;}
L23dfd42:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfdb5;}
L23dfd4b:;
eax=(esi+4);
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
edx=(edx+ecx*4);
M32(ebp-0x48u,0)=esi;
eax=(eax+ecx*4);
esi=edi;
edx=edx+0xcu;
edi=M32(ebp-0x48u,0);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23dfd71:;
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfd71;}
L23dfdae:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfdd8;}
L23dfdb5:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
esi=esi-edx;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;
L23dfdc4:;
x0=x1;
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfdc4;}
L23dfdd8:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
L23dfdde:;
eax=M32(ebp-0x28u,0);
L23dfde1:;
ecx=(edi*4);
edi=M32(ebp-0x24u,0);
edx=edx+ecx;
esi=esi+ecx;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfca4;}
L23dfe05:;
edi=M32(ebp-0x2cu,0);
ecx=(edi*4);
edi=M32(ebp-0x24u,0);
eax=eax+ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L23dfc90;}
L23dfe21:;
ecx=M32(ebp-0x18u,0);
L23dfe24:;
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfc40;}
L23dfe34:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23dfe46:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0061;}
L23dfe4f:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23dfe5d:;

L23dfe60:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
M32(ebp-0x34u,0)=edx;
edi=M32(ebp-0x10u,0);
esi=M32(esi,8);
ecx=M32(edi,8);
ecx=ecx*M32(edi,24);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp,8);
M32(ebp-0x44u,0)=ecx;
esi=esi*M32(edi,40);
esi=esi*eax;
eax=edi;
esi=esi+M32(eax,0);
M32(ebp-0x30u,0)=esi;
edi=M32(ebp-0x24u,0);
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e003c;}
L23dfea9:;

L23dfeb0:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ecx+eax*4,0));
x3=x2;
x3=S_shufps(x3,x3,0);
if(((i32)fa<=(i32)fb)){goto L23e002f;}
L23dfec6:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x3cu,0)=eax;

L23dfed0:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e000e;}
L23dfeda:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23dff6e;}
L23dfee3:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23dfefb;}
L23dfeed:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23dff6e;}
L23dfefb:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23dff09;}
L23dff04:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23dff09:;
edx=edi;
edi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x48u,0)=edx;
edx=(edi+48);
edi=edi-esi;

L23dff20:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
esi=ecx;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dff20;}
L23dff5d:;
edi=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
if(((i32)fa>=(i32)fb)){goto L23e000e;}
L23dff6e:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dffe5;}
L23dff7b:;
eax=(esi+4);
esi=M32(ebp-0x34u,0);
esi=esi-M32(ebp-0x30u,0);
edx=(edx+ecx*4);
M32(ebp-0x48u,0)=esi;
eax=(eax+ecx*4);
esi=edi;
edx=edx+0xcu;
edi=M32(ebp-0x48u,0);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23dffa1:;
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23dffa1;}
L23dffde:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0008;}
L23dffe5:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
esi=esi-edx;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;
L23dfff4:;
x0=x2;
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfff4;}
L23e0008:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
L23e000e:;
ecx=(edi*4);
edx=edx+ecx;
esi=esi+ecx;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=esi;
if((fa!=fb)){goto L23dfed0;}
L23e0029:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x44u,0);
L23e002f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfeb0;}
L23e003c:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23dfe60;}
L23e004f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e0061:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfbe9;}
L23e006a:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e023a;}
L23e007c:;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e0092:;
ecx=M32(ebp-0x20u,0);
eax=esi;

L23e00a0:;
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
M32(ebp-0x34u,0)=esi;
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x38u,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e0218;}
L23e00cb:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e0169;}
L23e00d4:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e00ec;}
L23e00de:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0169;}
L23e00ec:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e00fa;}
L23e00f5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e00fa:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x38u,0);
edi=(esi+48);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x48u,0);

L23e0120:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0120;}
L23e015b:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0215;}
L23e0169:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e01f5;}
L23e0176:;
eax=M32(ebp-0x38u,0);
edi=(edx+3);
M32(ebp-0x3cu,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x34u,0);

L23e01b0:;
x0=x2;
x0=S_addss(x0,v_d(M32(edi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e01b0;}
L23e01ee:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0215;}
L23e01f5:;
edi=M32(ebp-0x38u,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23e0201:;
x0=x2;
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0201;}
L23e0215:;
eax=M32(ebp,8);
L23e0218:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e00a0;}
L23e0228:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e023a:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e0243:;
ecx=M32(ebp-0x20u,0);
L23e0246:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*edx;
edi=edi+M32(esi,0);
M32(ebp-0x34u,0)=edi;
eax=M32(eax,0);
esi=M32(ebp,8);
x1=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x2=x1;
esi=M32(esi,8);
x2=S_shufps(x2,x2,0);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x38u,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e03c5;}
L23e0288:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e0317;}
L23e0291:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e02a5;}
L23e029b:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0317;}
L23e02a5:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e02b3;}
L23e02ae:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e02b3:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x38u,0);
esi=(edi+48);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x48u,0);
L23e02d1:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=esi+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e02d1;}
L23e0309:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e03c5;}
L23e0317:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e03a5;}
L23e0324:;
eax=M32(ebp-0x38u,0);
esi=(edx+3);
M32(ebp-0x3cu,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x34u,0);


L23e0360:;
x0=x1;
x0=S_addss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0360;}
L23e039e:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e03c5;}
L23e03a5:;
esi=M32(ebp-0x38u,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e03b1:;
x0=x1;
x0=S_addss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e03b1;}
L23e03c5:;
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0246;}
L23e03d8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e03ea:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1ffa;}
L23e03f3:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0646;}
L23e0402:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e041b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e0424:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e0433:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e0441:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x10u,0);
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*ecx;
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
esi=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*ecx;
edi=edi+M32(esi,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if(((i32)fa<=(i32)fb)){goto L23e0624;}
L23e0484:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=ecx;

L23e0490:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e0605;}
L23e04a1:;
eax=M32(ebp-0x38u,0);
L23e04a4:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e05e1;}
L23e04ba:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e0542;}
L23e04c3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e04d7;}
L23e04cd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0542;}
L23e04d7:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e04e5;}
L23e04e0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e04e5:;
edx=esi;
esi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x48u,0)=edx;
edx=(esi+48);
esi=esi-edi;
L23e04f7:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
edi=ecx;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e04f7;}
L23e0531:;
esi=M32(ebp-0x28u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
if(((i32)fa>=(i32)fb)){goto L23e05de;}
L23e0542:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e05b5;}
L23e054b:;
eax=(edi+4);
edi=M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
M32(ebp-0x48u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x48u,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23e0571:;
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0571;}
L23e05ae:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e05d8;}
L23e05b5:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;
L23e05c4:;
x0=x1;
x0=S_addss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e05c4;}
L23e05d8:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
L23e05de:;
eax=M32(ebp-0x38u,0);
L23e05e1:;
ecx=(esi*4);
esi=M32(ebp-0x28u,0);
edx=edx+ecx;
edi=edi+ecx;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e04a4;}
L23e0605:;
esi=M32(ebp-0x30u,0);
ecx=(esi*4);
esi=M32(ebp-0x28u,0);
eax=eax+ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L23e0490;}
L23e0621:;
ecx=M32(ebp-0x1cu,0);
L23e0624:;
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0441;}
L23e0634:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e0646:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1a3b;}
L23e064f:;
edx=M32(ebp-0x30u,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e07ba;}
L23e065b:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e07ba;}
L23e0663:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e07ba;}
L23e066f:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e0685)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e0691:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e06a0:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e06ae:;

L23e06b0:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x48u,0)=ecx;
eax=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e076b;}
L23e06f6:;
ecx=edi;
esi=(edi+12);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x4u;
M32(ebp-0x44u,0)=ecx;
ecx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
eax=(ecx*4);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x44u,0);

L23e0720:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,8)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0720;}
L23e0762:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
L23e076b:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0798;}
L23e0770:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);

L23e0780:;
x0=v_d(M32(edx+edi,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0780;}
L23e0795:;
esi=M32(ebp-0x34u,0);
L23e0798:;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e06b0;}
L23e07a8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e07ba:;
eax=M32(ebp-0x2cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0a0c;}
L23e07c5:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0a0c;}
L23e07cd:;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0a0c;}
L23e07d7:;
eax=M32(ebp,12);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e07ee)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e07fa:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e0809:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e0816:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
ecx=M32(ebp-0x10u,0);
esi=M32(ecx,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e09e7;}
L23e084b:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e0925;}
L23e0854:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x3cu,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e0871;}
L23e0868:;
{u32 a=M32(ebp-0x3cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0925;}
L23e0871:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e0885;}
L23e087c:;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0925;}
L23e0885:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e0893;}
L23e088e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e0893:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x30u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x48u,0);
L23e08c2:;
x0=MV(eax-0x10u,0);
x1=MV(esi+edx*4,0);
x1=S_addps(x1,x0);
x0=MV(eax,0);
MV(ecx-0x20u,0)=x1;
x1=MV(edi+eax,0);
edi=M32(ebp-0x44u,0);
x1=S_addps(x1,x0);
x0=MV(eax,16);
MV(edi+eax,0)=x1;
edi=M32(ebp-0x40u,0);
x1=MV(edi+ecx,0);
edi=M32(ebp-0x30u,0);
x1=S_addps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
MV(ecx,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_addps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e08c2;}
L23e0914:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e09e7;}
L23e0925:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e09c2;}
L23e0932:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x3cu,0)=eax;
ecx=ecx-M32(ebp-0x38u,0);
edi=edi+0x8u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x38u,0);
edi=(edi+edx*4);
M32(ebp-0x44u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
L23e0963:;
x0=v_d(M32(esi+edx*4,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
ecx=M32(ebp-0x48u,0);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
ecx=M32(ebp-0x44u,0);
M32(eax+ecx,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(edi+ecx,0));
x0=S_addss(x0,v_d(M32(eax,4)));
ecx=M32(ebp-0x20u,0);
M32(edi,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(edi,4)=x0[0];
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0963;}
L23e09b8:;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e09e7;}
L23e09bf:;
edi=M32(ebp-0x38u,0);
L23e09c2:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;
L23e09d1:;
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ecx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e09d1;}
L23e09e7:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0816;}
L23e09fa:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e0a0c:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0b7a;}
L23e0a15:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0b7a;}
L23e0a1d:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto L23e0b7a;}
L23e0a2c:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e0a41)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e0a4d:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e0a5c:;
esi=0;
M32(ebp-0x30u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e0a69:;

L23e0a70:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*esi;
ecx=ecx+M32(eax,0);
M32(ebp-0x48u,0)=ecx;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*esi;
edi=edi+M32(eax,0);
eax=M32(ebp,8);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x38u,0)=edx;
eax=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0b2b;}
L23e0ab6:;
ecx=edi;
esi=(edi+12);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x4u;
M32(ebp-0x44u,0)=ecx;
ecx=(eax-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
eax=(ecx*4);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x44u,0);

L23e0ae0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,4)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(edx,8)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0ae0;}
L23e0b22:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x30u,0);
L23e0b2b:;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0b58;}
L23e0b30:;
esi=M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x38u,0);
edx=(edx+esi*4);
esi=eax;
esi=esi-M32(ebp-0x3cu,0);

L23e0b40:;
x0=v_d(M32(edx+edi,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0b40;}
L23e0b55:;
esi=M32(ebp-0x30u,0);
L23e0b58:;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0a70;}
L23e0b68:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e0b7a:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0dcb;}
L23e0b82:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0dcb;}
L23e0b8a:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0dcb;}
L23e0b94:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e0baa)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e0bb3:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e0bc2:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e0bd0:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x10u,0);
esi=M32(eax,8);
esi=esi*M32(eax,40);
esi=esi*edx;
esi=esi+M32(eax,0);
M32(ebp-0x48u,0)=esi;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
edi=M32(edi,0);
ecx=ecx*edx;
edi=edi+ecx;
M32(ebp-0x38u,0)=edi;
ecx=M32(ebp-0x34u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e0da6;}
L23e0c08:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e0ce5;}
L23e0c11:;
eax=M32(ebp-0x30u,0);
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e0c2d;}
L23e0c1e:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0ce5;}
L23e0c2d:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e0c45;}
L23e0c37:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0ce5;}
L23e0c45:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e0c53;}
L23e0c4e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e0c53:;
M32(ebp-0x3cu,0)=ecx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+32);
ecx=M32(ebp-0x30u,0);
edi=esi;
esi=M32(ebp-0x38u,0);
edi=edi-ecx;
esi=esi-ecx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x48u,0);
eax=(ecx+16);
ecx=esi;
M32(ebp-0x2cu,0)=edi;
ecx=ecx-M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x44u,0);
L23e0c82:;
x0=MV(eax-0x10u,0);
x1=MV(esi+edx*4,0);
x1=S_addps(x1,x0);
x0=MV(eax,0);
MV(ecx-0x20u,0)=x1;
x1=MV(edi+eax,0);
edi=M32(ebp-0x40u,0);
x1=S_addps(x1,x0);
x0=MV(eax,16);
MV(edi+eax,0)=x1;
edi=M32(ebp-0x48u,0);
x1=MV(edi+ecx,0);
edi=M32(ebp-0x2cu,0);
x1=S_addps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
MV(ecx,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_addps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0c82;}
L23e0cd4:;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0da6;}
L23e0ce5:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0d7f;}
L23e0cf2:;
eax=(ecx-0x3u);
ecx=esi;
ecx=ecx-M32(ebp-0x30u,0);
edi=(edi+edx*4);
M32(ebp-0x3cu,0)=eax;
edi=edi+0x8u;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx-M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=ecx;
L23e0d20:;
x0=v_d(M32(esi+edx*4,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
ecx=M32(ebp-0x48u,0);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(eax+ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
ecx=M32(ebp-0x44u,0);
M32(eax+ecx,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(edi+ecx,0));
x0=S_addss(x0,v_d(M32(eax,4)));
ecx=M32(ebp-0x34u,0);
M32(edi,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(edi,4)=x0[0];
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0d20;}
L23e0d75:;
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0da6;}
L23e0d7c:;
edi=M32(ebp-0x38u,0);
L23e0d7f:;
eax=M32(ebp-0x30u,0);
esi=esi-M32(ebp-0x30u,0);
edi=edi-M32(ebp-0x30u,0);
ecx=ecx-edx;
eax=(eax+edx*4);

L23e0d90:;
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(edi+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0d90;}
L23e0da6:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0bd0;}
L23e0db9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e0dcb:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e100e;}
L23e0dd4:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e100e;}
L23e0ddd:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e0de5:;
edx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e0df1:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23e0e07)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e0e10:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e0e1f:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e0e2d:;

L23e0e30:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*ecx;
eax=eax+M32(edi,0);
M32(ebp-0x3cu,0)=eax;
edi=M32(ebp,8);
esi=M32(esi,8);
esi=esi*M32(edi,40);
esi=esi*ecx;
ecx=edi;
esi=esi+M32(ecx,0);
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e0fe9;}
L23e0e76:;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;

L23e0e80:;
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e0fcd;}
L23e0e96:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e0f2e;}
L23e0e9f:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e0ebc;}
L23e0eae:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e0f2b;}
L23e0ebc:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e0eca;}
L23e0ec5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e0eca:;
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x30u,0);

L23e0ee0:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0ee0;}
L23e0f18:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0fca;}
L23e0f29:;
goto L23e0f2e;
L23e0f2b:;
edx=M32(ebp-0x38u,0);
L23e0f2e:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0fa9;}
L23e0f3b:;
eax=(esi+edx);
M32(ebp-0x30u,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x30u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23e0f62:;
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0f62;}
L23e0f9f:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e0fc7;}
L23e0fa9:;
edx=edi;
eax=(esi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23e0fb3:;
x0=x1;
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e0fb3;}
L23e0fc7:;
edx=M32(ebp-0x38u,0);
L23e0fca:;
eax=M32(ebp-0x3cu,0);
L23e0fcd:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0e80;}
L23e0fe9:;
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e0e30;}
L23e0ffc:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e100e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e12da;}
L23e1016:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e12da;}
L23e101f:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e12da;}
L23e1028:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23e12da;}
L23e1037:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e104d)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e1059:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e1068:;
esi=0;
M32(ebp-0x48u,0)=esi;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e1076:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
edi=M32(ebp-0x10u,0);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
M32(ebp-0x38u,0)=eax;
edi=M32(ebp,8);
ecx=M32(ecx,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if(((i32)fa<=(i32)fb)){goto L23e12b8;}
L23e10b6:;
esi=edi;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x3cu,0)=esi;
esi=eax;
eax=edx;
esi=esi-edx;
eax=eax-ecx;
ecx=ecx-edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=ecx;

L23e10e0:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e129d;}
L23e10ea:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e11cf;}
L23e10f3:;
eax=M32(ebp-0x20u,0);
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=(eax+edi*4);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax+0xfffffffcu;
M32(ebp-0x28u,0)=eax;
eax=(edx+edi*4);
edi=M32(ebp-0x24u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1119;}
L23e1110:;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e11cf;}
L23e1119:;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x34u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1136;}
L23e112a:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e11cf;}
L23e1136:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e1144;}
L23e113f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e1144:;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x30u,0);
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+32);
edi=edi-edx;
M32(ebp-0x4cu,0)=eax;
eax=(edx+16);
edx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x4cu,0);
M32(ebp-0x1cu,0)=eax;
L23e1164:;
x1=MV(edx+ecx*4,0);
edx=M32(ebp-0x30u,0);
x0=MV(eax-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(eax,0);
MV(edi-0x20u,0)=x1;
x1=MV(esi+eax,0);
x1=S_addps(x1,x0);
MV(edx+eax,0)=x1;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x40u,0);
edx=edx+esi;
x0=MV(eax,16);
x1=MV(edx+edi,0);
edx=M32(ebp-0x38u,0);
x1=S_addps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
M32(ebp-0x1cu,0)=eax;
MV(edi,0)=x1;
x1=MV(edx+ecx*4,48);
ecx=ecx+0x10u;
x1=S_addps(x1,x0);
MV(edi,16)=x1;
edi=edi+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1164;}
L23e11be:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e129a;}
L23e11cf:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1277;}
L23e11dc:;
eax=(edi-0x3u);
edi=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=eax;
edi=edi+edx;
eax=M32(ebp-0x34u,0);
edx=(ecx+2);
edx=(edi+edx*4);
eax=(eax+ecx*4);
M32(ebp-0x4cu,0)=edx;
eax=eax+0x4u;
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;

L23e1210:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
edi=M32(ebp-0x28u,0);
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(edi+eax,0)=x0[0];
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0x30u,0);
edi=edi+esi;
x0=v_d(M32(edi+edx,0));
x0=S_addss(x0,v_d(M32(eax,4)));
edi=M32(ebp-0x38u,0);
M32(edx,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(ebp-0x30u,0)=eax;
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1210;}
L23e126a:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e129a;}
L23e1277:;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
L23e1281:;
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax+ecx,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1281;}
L23e1297:;
edx=M32(ebp-0x34u,0);
L23e129a:;
eax=M32(ebp-0x3cu,0);
L23e129d:;
ecx=(edi*4);
esi=esi+eax;
edx=edx+ecx;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L23e10e0;}
L23e12b5:;
esi=M32(ebp-0x48u,0);
L23e12b8:;
ecx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1076;}
L23e12c8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e12da:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e152c;}
L23e12e3:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e152c;}
L23e12ec:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e12f4:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e1300:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e1316)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e131f:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e132e:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e133c:;

L23e1340:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
esi=M32(ebp-0x10u,0);
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*ecx;
edx=edx+M32(esi,0);
esi=M32(ebp,8);
edi=M32(edi,8);
edi=edi*M32(esi,40);
edi=edi*ecx;
ecx=esi;
edi=edi+M32(ecx,0);
M32(ebp-0x34u,0)=edi;
esi=M32(ebp-0x28u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e1507;}
L23e1386:;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L23e1390:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e14eb;}
L23e13a6:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e1441;}
L23e13af:;
edx=edx+edi;
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e13cc;}
L23e13be:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e143e;}
L23e13cc:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e13da;}
L23e13d5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e13da:;
M32(ebp-0x24u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);

L23e13f0:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e13f0;}
L23e142b:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e14e8;}
L23e143c:;
goto L23e1441;
L23e143e:;
edx=M32(ebp-0x38u,0);
L23e1441:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e14c7;}
L23e144e:;
eax=(edx+edi);
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
esi=M32(ebp-0x2cu,0);
eax=(edi+eax*4);
edi=M32(ebp-0x28u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e1480:;
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1480;}
L23e14bd:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e14e5;}
L23e14c7:;
edx=esi;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23e14d1:;
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e14d1;}
L23e14e5:;
edx=M32(ebp-0x38u,0);
L23e14e8:;
eax=M32(ebp-0x3cu,0);
L23e14eb:;
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1390;}
L23e1507:;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1340;}
L23e151a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e152c:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e1534:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e17f4;}
L23e153d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e1546:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17f4;}
L23e1552:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23e1568)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e1571:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e1580:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e158e:;

L23e1590:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
M32(ebp-0x34u,0)=edx;
eax=M32(ebp-0x10u,0);
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
eax=M32(ebp,8);
esi=M32(ebp,8);
eax=M32(eax,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if(((i32)fa<=(i32)fb)){goto L23e17d5;}
L23e15d0:;
ecx=M32(ebp-0x30u,0);
eax=eax-edi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x48u,0)=ecx;

L23e15e0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e17bf;}
L23e15ea:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e16d0;}
L23e15f3:;
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x4cu,0)=eax;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1615;}
L23e160c:;
{u32 a=M32(ebp-0x4cu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e16d0;}
L23e1615:;
edx=M32(ebp-0x3cu,0);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1630;}
L23e1622:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e16d0;}
L23e1630:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e163e;}
L23e1639:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e163e:;
M32(ebp-0x2cu,0)=esi;
edx=edx+0x20u;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=edi;
esi=esi-M32(ebp-0x34u,0);
eax=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=esi;
eax=eax+0x10u;
esi=M32(ebp-0x3cu,0);
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=esi;
esi=edi;
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x3cu,0)=esi;

L23e1670:;
x0=MV(eax-0x10u,0);
esi=M32(ebp-0x4cu,0);
x1=MV(edi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(eax,0);
MV(edx-0x20u,0)=x1;
x1=MV(esi+eax,0);
esi=M32(ebp-0x40u,0);
x1=S_addps(x1,x0);
x0=MV(eax,16);
MV(esi+eax,0)=x1;
esi=M32(ebp-0x3cu,0);
x1=MV(esi+edx,0);
esi=M32(ebp-0x28u,0);
x1=S_addps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
MV(edx,0)=x1;
x1=MV(edi+ecx*4,48);
ecx=ecx+0x10u;
x1=S_addps(x1,x0);
MV(edx,16)=x1;
edx=edx+0x40u;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1670;}
L23e16c5:;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e17b9;}
L23e16d0:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e177c;}
L23e16dd:;
eax=(esi-0x3u);
esi=edi;
esi=esi-M32(ebp-0x34u,0);
edx=(ecx+2);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+edi;
M32(ebp-0x40u,0)=esi;
esi=eax;
esi=esi-M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=esi;
esi=edi;
edx=(eax+edx*4);
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x34u,0);
edx=(edx+ecx*4);
edx=edx+0x4u;
esi=esi-eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=esi;


L23e1720:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
esi=M32(ebp-0x40u,0);
M32(eax-0x8u,0)=x0[0];
x0=v_d(M32(edx+esi,0));
x0=S_addss(x0,v_d(M32(edx,0)));
esi=M32(ebp-0x3cu,0);
M32(edx+esi,0)=x0[0];
esi=M32(ebp-0x2cu,0);
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(edx,4)));
esi=M32(ebp-0x28u,0);
M32(eax,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(edx,8)));
edx=edx+0x10u;
M32(eax,4)=x0[0];
eax=eax+0x10u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1720;}
L23e1775:;
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e17b9;}
L23e177c:;
eax=M32(ebp-0x34u,0);
edx=(eax+ecx*4);
eax=edi;
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x40u,0);
eax=eax-ecx;
ecx=M32(ebp-0x4cu,0);
L23e17a0:;
x0=v_d(M32(ecx+edx,0));
x0=S_addss(x0,v_d(M32(edx,0)));
M32(esi+edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e17a0;}
L23e17b6:;
esi=M32(ebp-0x28u,0);
L23e17b9:;
edx=M32(ebp-0x34u,0);
eax=M32(ebp-0x38u,0);
L23e17bf:;
ecx=(esi*4);
edi=edi+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e15e0;}
L23e17d2:;
ecx=M32(ebp-0x44u,0);
L23e17d5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1590;}
L23e17e2:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e17f4:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e180a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e1816:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e1825:;
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e1833:;
ecx=M32(ebp-0x14u,0);
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
M32(ebp-0x38u,0)=edi;
ecx=M32(ebp-0x10u,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
eax=M32(edx,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x20u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e1a16;}
L23e1872:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e1953;}
L23e187b:;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
M32(ebp-0x48u,0)=eax;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1898;}
L23e188f:;
{u32 a=M32(ebp-0x48u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e1953;}
L23e1898:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e18ac;}
L23e18a3:;
{u32 a=M32(ebp-0x48u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e1953;}
L23e18ac:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e18ba;}
L23e18b5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e18ba:;
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
eax=M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=ecx;
eax=eax+0x20u;
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x40u,0)=ecx;
eax=(edi+16);
edi=M32(ebp-0x48u,0);
ecx=esi;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x4cu,0);

L23e18f0:;
x0=MV(eax-0x10u,0);
x1=MV(esi+edx*4,0);
x1=S_addps(x1,x0);
x0=MV(eax,0);
MV(ecx-0x20u,0)=x1;
x1=MV(edi+eax,0);
edi=M32(ebp-0x40u,0);
x1=S_addps(x1,x0);
x0=MV(eax,16);
MV(edi+eax,0)=x1;
edi=M32(ebp-0x30u,0);
x1=MV(edi+ecx,0);
edi=M32(ebp-0x48u,0);
x1=S_addps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
MV(ecx,0)=x1;
x1=MV(esi+edx*4,48);
edx=edx+0x10u;
x1=S_addps(x1,x0);
MV(ecx,16)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e18f0;}
L23e1942:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1a16;}
L23e1953:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e19f0;}
L23e1960:;
edi=M32(ebp-0x34u,0);
eax=(ecx-0x3u);
ecx=esi;
M32(ebp-0x3cu,0)=eax;
ecx=ecx-M32(ebp-0x38u,0);
edi=edi+0x8u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx-M32(ebp-0x38u,0);
edi=(edi+edx*4);
M32(ebp-0x48u,0)=ecx;
eax=(eax+edx*4);
ecx=esi;
eax=eax+0x4u;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
L23e1991:;
x0=v_d(M32(esi+edx*4,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
ecx=M32(ebp-0x4cu,0);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(ecx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
ecx=M32(ebp-0x48u,0);
M32(ecx+eax,0)=x0[0];
ecx=M32(ebp-0x40u,0);
x0=v_d(M32(ecx+edi,0));
x0=S_addss(x0,v_d(M32(eax,4)));
ecx=M32(ebp-0x20u,0);
M32(edi,0)=x0[0];
x0=v_d(M32(esi+edx*4,12));
edx=edx+0x4u;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(edi,4)=x0[0];
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1991;}
L23e19e6:;
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1a16;}
L23e19ed:;
edi=M32(ebp-0x38u,0);
L23e19f0:;
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+edx*4);
esi=esi-edi;
edi=ecx;
ecx=M32(ebp-0x34u,0);
edi=edi-edx;

L23e1a00:;
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ecx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1a00;}
L23e1a16:;
eax=M32(ebp-0x44u,0);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1833;}
L23e1a29:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e1a3b:;
eax=M32(ebp,12);
esi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e1a53)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e1a5c:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e1a6b:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1c7c;}
L23e1a7a:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e1a88:;

L23e1a90:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
edx=edx*ecx;
edx=edx+M32(eax,0);
edi=M32(ebp-0x10u,0);
esi=M32(esi,8);
eax=M32(edi,8);
eax=eax*ecx;
eax=eax*M32(edi,24);
eax=eax+M32(edi,0);
edi=M32(ebp,8);
M32(ebp-0x3cu,0)=eax;
esi=esi*M32(edi,40);
esi=esi*ecx;
ecx=edi;
esi=esi+M32(ecx,0);
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e1c57;}
L23e1ad6:;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;

L23e1ae0:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e1c3b;}
L23e1af6:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e1b91;}
L23e1aff:;
edx=edx+esi;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=edx;
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1b1c;}
L23e1b0e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e1b8e;}
L23e1b1c:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e1b2a;}
L23e1b25:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e1b2a:;
M32(ebp-0x28u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x30u,0);

L23e1b40:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1b40;}
L23e1b7b:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1c38;}
L23e1b8c:;
goto L23e1b91;
L23e1b8e:;
edx=M32(ebp-0x38u,0);
L23e1b91:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1c17;}
L23e1b9e:;
eax=(edx+esi);
M32(ebp-0x30u,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
edi=M32(ebp-0x30u,0);
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23e1bd0:;
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1bd0;}
L23e1c0d:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1c35;}
L23e1c17:;
edx=edi;
eax=(esi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23e1c21:;
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1c21;}
L23e1c35:;
edx=M32(ebp-0x38u,0);
L23e1c38:;
eax=M32(ebp-0x3cu,0);
L23e1c3b:;
ecx=(edi*4);
esi=esi+ecx;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1ae0;}
L23e1c57:;
ecx=M32(ebp-0x44u,0);
esi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1a90;}
L23e1c6a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e1c7c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfbe9;}
L23e1c85:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1e3d;}
L23e1c97:;
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e1cad:;
ecx=M32(ebp-0x20u,0);
eax=esi;
L23e1cb2:;
edi=M32(ebp-0x14u,0);
esi=M32(edi,8);
esi=esi*M32(edi,40);
esi=esi*edx;
esi=esi+M32(edi,0);
M32(ebp-0x48u,0)=esi;
edi=M32(eax,8);
edi=edi*M32(eax,40);
edi=edi*edx;
edi=edi+M32(eax,0);
M32(ebp-0x38u,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e1e1b;}
L23e1cdd:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e1d76;}
L23e1ce6:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1cfe;}
L23e1cf0:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e1d76;}
L23e1cfe:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e1d0c;}
L23e1d07:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e1d0c:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x38u,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x4cu,0);

L23e1d30:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1d30;}
L23e1d68:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1e18;}
L23e1d76:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1df8;}
L23e1d83:;
eax=M32(ebp-0x38u,0);
edi=(edx+3);
M32(ebp-0x3cu,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x44u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x48u,0);
L23e1db3:;
x0=x1;
x0=S_addss(x0,v_d(M32(edi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1db3;}
L23e1df1:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1e18;}
L23e1df8:;
edi=M32(ebp-0x38u,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23e1e04:;
x0=x1;
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1e04;}
L23e1e18:;
eax=M32(ebp,8);
L23e1e1b:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1cb2;}
L23e1e2b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e1e3d:;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e1e46:;
ecx=M32(ebp-0x20u,0);

L23e1e50:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x14u,0);
edi=M32(edi,8);
edi=edi*edx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x48u,0)=edi;
esi=M32(ebp,8);
eax=M32(eax,0);
esi=M32(esi,8);
x2=v_d(M32(eax+edx*4,0));
eax=M32(ebp,8);
x3=x2;
esi=esi*edx;
x3=S_shufps(x3,x3,0);
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x38u,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e1fd5;}
L23e1e92:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e1f29;}
L23e1e9b:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e1eb3;}
L23e1ea5:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e1f29;}
L23e1eb3:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e1ec1;}
L23e1ebc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e1ec1:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x38u,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x4cu,0);

L23e1ee0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1ee0;}
L23e1f1b:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1fd5;}
L23e1f29:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1fb5;}
L23e1f36:;
eax=M32(ebp-0x38u,0);
esi=(edx+3);
M32(ebp-0x3cu,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x20u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x3cu,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x48u,0);

L23e1f70:;
x0=x2;
x0=S_addss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1f70;}
L23e1fae:;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e1fd5;}
L23e1fb5:;
esi=M32(ebp-0x38u,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e1fc1:;
x0=x2;
x0=S_addss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e1fc1;}
L23e1fd5:;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e1e50;}
L23e1fe8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e1ffa:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e29ca;}
L23e2003:;
eax=M32(ebp-0x10u,0);
edx=M32(eax,20);
eax=M32(ebp,12);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2241;}
L23e201a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e202e)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e2037:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2046:;
eax=0;
M32(ebp-0x40u,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e2054:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
ecx=M32(edx,8);
ecx=ecx*eax;
ecx=ecx*M32(edx,24);
ecx=ecx+M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=ecx;
edx=M32(edx,8);
edx=edx*eax;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
M32(ebp-0x34u,0)=edx;
edi=M32(edi,8);
edi=edi*eax;
eax=M32(ebp,8);
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x2cu,0)=edi;
esi=M32(ebp-0x28u,0);
eax=0;
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e221c;}
L23e209e:;

L23e20a0:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ecx+eax*4,0));
x2=x1;
x2=S_shufps(x2,x2,0);
if(((i32)fa<=(i32)fb)){goto L23e220f;}
L23e20b6:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;

L23e20c0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e21ee;}
L23e20ca:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e2152;}
L23e20d3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e20e7;}
L23e20dd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2152;}
L23e20e7:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e20f5;}
L23e20f0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e20f5:;
edx=esi;
esi=M32(ebp-0x34u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x4cu,0)=edx;
edx=(esi+48);
esi=esi-edi;
L23e2107:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
edi=ecx;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2107;}
L23e2141:;
esi=M32(ebp-0x28u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
if(((i32)fa>=(i32)fb)){goto L23e21ee;}
L23e2152:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e21c5;}
L23e215b:;
eax=(edi+4);
edi=M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x2cu,0);
edx=(edx+ecx*4);
M32(ebp-0x4cu,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x4cu,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23e2181:;
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2181;}
L23e21be:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e21e8;}
L23e21c5:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x34u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;
L23e21d4:;
x0=x1;
x0=S_addss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e21d4;}
L23e21e8:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
L23e21ee:;
ecx=(esi*4);
edx=edx+ecx;
edi=edi+ecx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L23e20c0;}
L23e2209:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x38u,0);
L23e220f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e20a0;}
L23e221c:;
eax=M32(ebp-0x40u,0);
edi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2054;}
L23e222f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e2241:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e245d;}
L23e224a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23e225b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e2264:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2273:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e2281:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
eax=M32(edx,8);
eax=eax*ecx;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(edx,8);
edx=edx*ecx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
edi=M32(edi,8);
edi=edi*ecx;
ecx=M32(ebp,8);
edi=edi*M32(ecx,40);
edi=edi+M32(ecx,0);
M32(ebp-0x34u,0)=edi;
esi=M32(ebp-0x28u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23e2438;}
L23e22c8:;
edx=edx-edi;
M32(ebp-0x38u,0)=edx;

L23e22d0:;
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e241c;}
L23e22e6:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e2381;}
L23e22ef:;
edx=edx+edi;
eax=(esi-0x1u);
M32(ebp-0x2cu,0)=edx;
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2308;}
L23e22fe:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e237e;}
L23e2308:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e2316;}
L23e2311:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e2316:;
M32(ebp-0x24u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);

L23e2330:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(eax+edi,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2330;}
L23e236b:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2419;}
L23e237c:;
goto L23e2381;
L23e237e:;
edx=M32(ebp-0x38u,0);
L23e2381:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e23f8;}
L23e238a:;
eax=(edi+edx);
M32(ebp-0x2cu,0)=eax;
edx=(eax+12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+1);
esi=M32(ebp-0x2cu,0);
eax=(edi+eax*4);
edi=M32(ebp-0x28u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23e23b1:;
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e23b1;}
L23e23ee:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2416;}
L23e23f8:;
edx=esi;
eax=(edi+ecx*4);
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L23e2402:;
x0=x2;
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2402;}
L23e2416:;
edx=M32(ebp-0x38u,0);
L23e2419:;
eax=M32(ebp-0x3cu,0);
L23e241c:;
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e22d0;}
L23e2438:;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2281;}
L23e244b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e245d:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x23e246b)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2475:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2484:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2682;}
L23e2493:;
edx=M32(ebp-0x20u,0);
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e24a0:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e25a3;}
L23e24a9:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
edi=M32(edi,0);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x48u,0)=edi;
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e24d2;}
L23e24c3:;
eax=(edx-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e25a3;}
L23e24d2:;
eax=(edx-0x1u);
eax=(edi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edx-0x1u);
eax=(ecx+eax*4);
if((fa>fb)){goto L23e24ea;}
L23e24e2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e25a3;}
L23e24ea:;
edi=M32(ebp,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e24f9;}
L23e24f1:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e25a6;}
L23e24f9:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2507;}
L23e24fe:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e25a6;}
L23e2507:;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2515;}
L23e250c:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e25a6;}
L23e2515:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e2523;}
L23e251e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e2523:;
edi=edx;
edx=M32(ebp-0x44u,0);
edi=edi-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x48u,0);

L23e2540:;
x0=MV(eax+edi-0x20u,0);
esi=esi+0x10u;
x1=MV(eax+edx-0x20u,0);
x1=S_addps(x1,x0);
x0=MV(eax+edi-0x10u,0);
MV(eax+ecx-0x20u,0)=x1;
x1=MV(eax+edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(eax+edi,0);
MV(eax+ecx-0x10u,0)=x1;
x1=MV(eax+edx,0);
x1=S_addps(x1,x0);
x0=MV(eax+edi,16);
MV(eax+ecx,0)=x1;
x1=MV(eax+edx,16);
x1=S_addps(x1,x0);
MV(eax+ecx,16)=x1;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2540;}
L23e2590:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e25a1:;
goto L23e25a6;
L23e25a3:;
edi=M32(ebp,8);
L23e25a6:;
eax=edx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2650;}
L23e25b3:;
eax=(edx-0x3u);
M32(ebp-0x4cu,0)=eax;
edx=eax;

L23e25c0:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,4));
x0=S_addss(x0,v_d(M32(ecx+esi*4,4)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,8));
x0=S_addss(x0,v_d(M32(ecx+esi*4,8)));
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+esi*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,12));
x0=S_addss(x0,v_d(M32(ecx+esi*4,12)));
eax=M32(edi,0);
M32(eax+esi*4,12)=x0[0];
esi=esi+0x4u;
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e25c0;}
L23e263e:;
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e2649:;

L23e2650:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
x0=S_addss(x0,v_d(M32(ecx+esi*4,0)));
eax=M32(edi,0);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2650;}
L23e2670:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e2682:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfbe9;}
L23e268b:;
eax=M32(ebp,12);
ecx=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23e269f)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e26ac:;
ecx=M32(ebp,8);
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e26be:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e282b;}
L23e26cb:;
eax=M32(eax,0);
edx=0;
ecx=M32(ebp-0x20u,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e26e5:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e278d;}
L23e26ee:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,0);
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edi;
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(esi+eax*4);
if((fa>fb)){goto L23e270e;}
L23e2706:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e278d;}
L23e270e:;
edi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2719;}
L23e2715:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2790;}
L23e2719:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2723;}
L23e271e:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2790;}
L23e2723:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e2731;}
L23e272c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e2731:;
edi=ecx;
edi=edi-eax;
eax=0x20u;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x4cu,0);
L23e2740:;
x0=MV(edi+eax-0x20u,0);
edx=edx+0x10u;
x0=S_addps(x0,x1);
MV(eax+esi-0x20u,0)=x0;
x0=MV(edi+eax-0x10u,0);
x0=S_addps(x0,x1);
MV(esi+eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x1);
MV(esi+eax,0)=x0;
x0=MV(edi+eax,16);
x0=S_addps(x0,x1);
MV(eax+esi,16)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2740;}
L23e277d:;
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e278b:;
goto L23e2790;
L23e278d:;
edi=M32(ebp,8);
L23e2790:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2800;}
L23e2799:;
esi=(ecx-0x3u);
ecx=M32(ebp-0x14u,0);

L23e27a0:;
eax=M32(ecx,0);
x0=x2;
x0=S_addss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(edi,0);
M32(eax+edx*4,4)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(edi,0);
M32(eax+edx*4,8)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(edi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e27a0;}
L23e27f3:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e27fe:;

L23e2800:;
eax=M32(ebp-0x14u,0);
x0=x2;
eax=M32(eax,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(edi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2800;}
L23e2819:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e282b:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e2841:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+ecx*4,0));
ecx=0;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e2997;}
L23e285c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e28f1;}
L23e2865:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e287d;}
L23e286f:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e28f1;}
L23e287d:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e288b;}
L23e2886:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e288b:;
M32(ebp-0x38u,0)=edi;
edx=edx+0x30u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+16);
edi=M32(ebp-0x34u,0);
edi=edi-esi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);
L23e28a5:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e28a5;}
L23e28e0:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2997;}
L23e28f1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2968;}
L23e28fe:;
edi=M32(ebp-0x34u,0);
eax=(ecx+1);
edi=edi-esi;
eax=(esi+eax*4);
esi=M32(ebp-0x24u,0);
edx=(edx+ecx*4);
esi=esi-ecx;
M32(ebp-0x4cu,0)=edi;
esi=esi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23e2921:;
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2921;}
L23e295e:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2994;}
L23e2968:;
edx=M32(ebp-0x34u,0);
eax=(esi+ecx*4);
edx=edx-esi;
M32(ebp-0x4cu,0)=edx;
edx=edi;
edx=edx-ecx;
ecx=M32(ebp-0x4cu,0);

L23e2980:;
x0=x2;
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2980;}
L23e2994:;
edx=M32(ebp-0x34u,0);
L23e2997:;
ecx=M32(ebp-0x48u,0);
eax=(edi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
esi=esi+eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2841;}
L23e29b8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e29ca:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfbe9;}
L23e29d3:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e30fb;}
L23e29db:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2bda;}
L23e29ea:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23e2a04)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e2a0d:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2a1c:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e2a39:;
ecx=M32(ebp-0x34u,0);
eax=esi;

L23e2a40:;
edi=M32(ebp-0x10u,0);
esi=M32(edi,8);
esi=esi*edx;
esi=esi*M32(edi,40);
esi=esi+M32(edi,0);
M32(ebp-0x48u,0)=esi;
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x3cu,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e2bb8;}
L23e2a6b:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e2b09;}
L23e2a74:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2a8c;}
L23e2a7e:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2b09;}
L23e2a8c:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e2a9a;}
L23e2a95:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e2a9a:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x3cu,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x4cu,0);

L23e2ac0:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2ac0;}
L23e2afb:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2bb5;}
L23e2b09:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2b95;}
L23e2b16:;
eax=M32(ebp-0x3cu,0);
edi=(edx+3);
M32(ebp-0x38u,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x44u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x48u,0);

L23e2b50:;
x0=x2;
x0=S_addss(x0,v_d(M32(edi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2b50;}
L23e2b8e:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2bb5;}
L23e2b95:;
edi=M32(ebp-0x3cu,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23e2ba1:;
x0=x2;
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2ba1;}
L23e2bb5:;
eax=M32(ebp,8);
L23e2bb8:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2a40;}
L23e2bc8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e2bda:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2dca;}
L23e2be3:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23e2bfc)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e2c05:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2c14:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e2c31:;
ecx=M32(ebp-0x34u,0);
eax=esi;
L23e2c36:;
edi=M32(ebp-0x10u,0);
esi=M32(edi,8);
esi=esi*edx;
esi=esi*M32(edi,40);
esi=esi+M32(edi,0);
M32(ebp-0x48u,0)=esi;
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x3cu,0)=edi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e2da8;}
L23e2c61:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e2cf9;}
L23e2c6a:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2c82;}
L23e2c74:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2cf9;}
L23e2c82:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e2c90;}
L23e2c8b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e2c90:;
edi=ecx;
ecx=esi;
edi=edi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=edi;
ecx=ecx-M32(ebp-0x3cu,0);
edi=(esi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x4cu,0);

L23e2cb0:;
x0=MV(edi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(esi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(edi-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2cb0;}
L23e2ceb:;
esi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2da5;}
L23e2cf9:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2d85;}
L23e2d06:;
eax=M32(ebp-0x3cu,0);
edi=(edx+3);
M32(ebp-0x38u,0)=esi;
edi=(esi+edi*4);
esi=esi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x44u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x48u,0);

L23e2d40:;
x0=x2;
x0=S_addss(x0,v_d(M32(edi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2d40;}
L23e2d7e:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e2da5;}
L23e2d85:;
edi=M32(ebp-0x3cu,0);
esi=esi-edi;
eax=(edi+edx*4);
edi=ecx;
edi=edi-edx;
L23e2d91:;
x0=x2;
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2d91;}
L23e2da5:;
eax=M32(ebp,8);
L23e2da8:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2c36;}
L23e2db8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e2dca:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e2f6b;}
L23e2dd3:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23e2de8)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2df2:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2e01:;
eax=M32(ebp-0x14u,0);
edx=0;
ecx=M32(ebp-0x34u,0);
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e2e1e:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e2ecb;}
L23e2e27:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+ecx*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx-0x1u);
eax=(edi+eax*4);
if((fa>fb)){goto L23e2e48;}
L23e2e3f:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2ecb;}
L23e2e48:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2e50;}
L23e2e4c:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2ecb;}
L23e2e50:;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2e5a;}
L23e2e55:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e2ecb;}
L23e2e5a:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e2e68;}
L23e2e63:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e2e68:;
esi=ecx;
esi=esi-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x48u,0);

L23e2e80:;
x0=MV(eax+esi-0x20u,0);
edx=edx+0x10u;
x0=S_addps(x0,x1);
MV(eax+edi-0x20u,0)=x0;
x0=MV(eax+esi-0x10u,0);
x0=S_addps(x0,x1);
MV(eax+edi-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_addps(x0,x1);
MV(eax+edi,0)=x0;
x0=MV(eax+esi,16);
x0=S_addps(x0,x1);
MV(eax+edi,16)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2e80;}
L23e2ebd:;
esi=M32(ebp,8);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e2ecb:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2f40;}
L23e2ed4:;
edi=(ecx-0x3u);
ecx=M32(ebp-0x10u,0);

L23e2ee0:;
eax=M32(ecx,0);
x0=x2;
x0=S_addss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,4)));
eax=M32(esi,0);
M32(eax+edx*4,4)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,8)));
eax=M32(esi,0);
M32(eax+edx*4,8)=x0[0];
x0=x2;
eax=M32(ecx,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2ee0;}
L23e2f33:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e2f3e:;

L23e2f40:;
eax=M32(ebp-0x10u,0);
x0=x2;
eax=M32(eax,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e2f40;}
L23e2f59:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e2f6b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e30fb;}
L23e2f74:;
eax=M32(ebp,12);
edi=M32(ebp,8);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x23e2f86)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2f90:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e2f9f:;
eax=M32(ebp-0x14u,0);
ecx=0;
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e2fb9:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e305d;}
L23e2fc2:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x1u);
eax=(edx+eax*4);
if((fa>fb)){goto L23e2fe3;}
L23e2fda:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e305d;}
L23e2fe3:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2feb;}
L23e2fe7:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e305d;}
L23e2feb:;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e2ff5;}
L23e2ff0:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e305d;}
L23e2ff5:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e3003;}
L23e2ffe:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e3003:;
edi=esi;
edi=edi-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x48u,0);
L23e3012:;
x0=MV(eax+edi-0x20u,0);
ecx=ecx+0x10u;
x0=S_addps(x0,x1);
MV(edx+eax-0x20u,0)=x0;
x0=MV(eax+edi-0x10u,0);
x0=S_addps(x0,x1);
MV(edx+eax-0x10u,0)=x0;
x0=MV(eax+edi,0);
x0=S_addps(x0,x1);
MV(edx+eax,0)=x0;
x0=MV(eax+edi,16);
x0=S_addps(x0,x1);
MV(edx+eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3012;}
L23e304f:;
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e305d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e30d0;}
L23e3066:;
edx=(esi-0x3u);
esi=M32(ebp-0x10u,0);

L23e3070:;
eax=M32(esi,0);
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,0);
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(esi,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(edi,0);
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(esi,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(edi,0);
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(esi,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(edi,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3070;}
L23e30c3:;
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e30ce:;

L23e30d0:;
eax=M32(ebp-0x10u,0);
x0=x2;
eax=M32(eax,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e30d0;}
L23e30e9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e30fb:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e32e9;}
L23e310a:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23e3124)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e312d:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e313c:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e3149:;
ecx=M32(ebp-0x34u,0);

L23e3150:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x2=v_d(M32(eax+edx*4,0));
eax=M32(ebp-0x10u,0);
x3=x2;
x3=S_shufps(x3,x3,0);
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x48u,0)=edi;
eax=M32(ebp,8);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e32c7;}
L23e318f:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e3229;}
L23e3198:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e31ac;}
L23e31a2:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3229;}
L23e31ac:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e31ba;}
L23e31b5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e31ba:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x4cu,0);

L23e31e0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x1=x3;
x0=S_addps(x0,x3);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x3);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
x0=S_addps(x0,x3);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e31e0;}
L23e321b:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e32c7;}
L23e3229:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e32a7;}
L23e3232:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x48u,0);
L23e3262:;
x0=x2;
x0=S_addss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3262;}
L23e32a0:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e32c7;}
L23e32a7:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e32b3:;
x0=x2;
x0=S_addss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e32b3;}
L23e32c7:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3150;}
L23e32d7:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e32e9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e34ca;}
L23e32f2:;
eax=M32(ebp,12);
edi=M32(ebp-0x18u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
CP(0x23e330b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23e3a32;}
L23e3314:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e3323:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e3330:;
ecx=M32(ebp-0x34u,0);
L23e3333:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+edx*4,0));
eax=M32(ebp-0x10u,0);
x2=x1;
x2=S_shufps(x2,x2,0);
edi=M32(eax,8);
edi=edi*edx;
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
M32(ebp-0x48u,0)=edi;
eax=M32(ebp,8);
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
M32(ebp-0x3cu,0)=esi;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e34a8;}
L23e3372:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e3406;}
L23e337b:;
eax=(ecx-0x1u);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e338f;}
L23e3385:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3406;}
L23e338f:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e339d;}
L23e3398:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e339d:;
esi=ecx;
ecx=edi;
esi=esi-eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x44u,0)=esi;
ecx=ecx-M32(ebp-0x3cu,0);
esi=(edi+48);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x4cu,0);

L23e33c0:;
x0=MV(esi-0x30u,0);
edx=edx+0x10u;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(esi,0);
esi=esi+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e33c0;}
L23e33f8:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e34a8;}
L23e3406:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3488;}
L23e3413:;
eax=M32(ebp-0x3cu,0);
esi=(edx+3);
M32(ebp-0x38u,0)=edi;
esi=(edi+esi*4);
edi=edi-M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x34u,0);
eax=(eax+edx*4);
ecx=M32(ebp-0x38u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44u,0)=edi;
edx=(edx+edi*4);
edi=M32(ebp-0x48u,0);
L23e3443:;
x0=x1;
x0=S_addss(x0,v_d(M32(esi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3443;}
L23e3481:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e34a8;}
L23e3488:;
esi=M32(ebp-0x3cu,0);
edi=edi-esi;
eax=(esi+edx*4);
esi=ecx;
esi=esi-edx;
L23e3494:;
x0=x1;
x0=S_addss(x0,v_d(M32(eax+edi,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3494;}
L23e34a8:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3333;}
L23e34b8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e34ca:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e36aa;}
L23e34d3:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x23e34e6)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edi=M32(ecx,0);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e34f6:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e3505:;
eax=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x48u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23dfbe9;}
L23e351b:;

L23e3520:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x1=v_d(M32(eax+ecx*4,0));
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23e3677;}
L23e353b:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e35cd;}
L23e3544:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e355c;}
L23e354e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e35cd;}
L23e355c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e356a;}
L23e3565:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e356a:;
M32(ebp-0x38u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x34u,0);
esi=esi-edi;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x4cu,0);
L23e3584:;
x0=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=S_addps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=MV(edi+eax,0);
x0=S_addps(x0,x2);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
x0=S_addps(x0,x2);
MV(eax,16)=x0;
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_addps(x0,x2);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3584;}
L23e35bc:;
edi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3677;}
L23e35cd:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3647;}
L23e35da:;
esi=M32(ebp-0x34u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x28u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x4cu,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23e3600:;
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3600;}
L23e363d:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x3cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23e3674;}
L23e3647:;
edx=M32(ebp-0x34u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x4cu,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x4cu,0);

L23e3660:;
x0=x1;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23e3660;}
L23e3674:;
edx=M32(ebp-0x34u,0);
L23e3677:;
ecx=M32(ebp-0x48u,0);
eax=(esi*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
edi=edi+eax;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3520;}
L23e3698:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e36aa:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23dfbe9;}
L23e36b3:;
eax=M32(ebp,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x23e36c3)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e36d0:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23e3a32;}
L23e36df:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ecx,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23e384b;}
L23e36ec:;
eax=M32(ecx,0);
ecx=0;
x2=v_d(M32(eax,0));
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e3703:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e37af;}
L23e370c:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi-0x1u);
eax=(esi+eax*4);
if((fa>fb)){goto L23e372d;}
L23e3724:;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e37af;}
L23e372d:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e3739;}
L23e3731:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e37af;}
L23e3739:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e3747;}
L23e373e:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e37af;}
L23e3747:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e3755;}
L23e3750:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e3755:;
edx=edi;
edx=edx-eax;
eax=0x20u;
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x48u,0);
L23e3764:;
x0=MV(edx+eax-0x20u,0);
ecx=ecx+0x10u;
x0=S_addps(x0,x1);
MV(esi+eax-0x20u,0)=x0;
x0=MV(edx+eax-0x10u,0);
x0=S_addps(x0,x1);
MV(esi+eax-0x10u,0)=x0;
x0=MV(eax+edx,0);
x0=S_addps(x0,x1);
MV(eax+esi,0)=x0;
x0=MV(edx+eax,16);
x0=S_addps(x0,x1);
MV(esi+eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3764;}
L23e37a1:;
edx=M32(ebp,8);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e37af:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3820;}
L23e37bc:;
esi=(edi-0x3u);
edi=M32(ebp-0x14u,0);
L23e37c2:;
eax=M32(edi,0);
x0=x2;
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edx,0);
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,4)));
eax=M32(edx,0);
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,8)));
eax=M32(edx,0);
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,12)));
eax=M32(edx,0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e37c2;}
L23e3815:;
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e3820:;
eax=M32(ebp-0x14u,0);
x0=x2;
eax=M32(eax,0);
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edx,0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3820;}
L23e3839:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e384b:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23dfbe9;}
L23e3855:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23e3954;}
L23e385e:;
eax=M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=(edi-0x1u);
eax=(esi+eax*4);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e388d;}
L23e387e:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3951;}
L23e388d:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e38a5;}
L23e3897:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3951;}
L23e38a5:;
eax=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e38b5;}
L23e38ac:;
{u32 a=M32(ebp-0x4cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3951;}
L23e38b5:;
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e38c9;}
L23e38c0:;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3951;}
L23e38c9:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23e38d7;}
L23e38ce:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23e3951;}
L23e38d7:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23e38e5;}
L23e38e0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23e38e5:;
M32(ebp-0x38u,0)=edi;
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;
edi=M32(ebp-0x3cu,0);
L23e38f3:;
x0=MV(ecx+eax-0x20u,0);
edx=edx+0x10u;
x1=MV(edi+eax-0x20u,0);
x1=S_addps(x1,x0);
x0=MV(ecx+eax-0x10u,0);
MV(esi+eax-0x20u,0)=x1;
x1=MV(edi+eax-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(ecx+eax,0);
MV(esi+eax-0x10u,0)=x1;
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
x0=MV(ecx+eax,16);
MV(esi+eax,0)=x1;
x1=MV(edi+eax,16);
x1=S_addps(x1,x0);
MV(esi+eax,16)=x1;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e38f3;}
L23e3943:;
edi=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e3951:;
ecx=M32(ebp-0x10u,0);
L23e3954:;
esi=M32(ebp,8);
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3a00;}
L23e3964:;
eax=(edi-0x3u);
M32(ebp-0x4cu,0)=eax;
edi=eax;
goto L23e3973;
L23e3970:;
ecx=M32(ebp-0x10u,0);
L23e3973:;
ecx=M32(ecx,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_addss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,0)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,4));
x0=S_addss(x0,v_d(M32(ecx+edx*4,4)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,4)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,8));
x0=S_addss(x0,v_d(M32(ecx+edx*4,8)));
eax=M32(esi,0);
ecx=M32(ebp-0x10u,0);
M32(eax+edx*4,8)=x0[0];
eax=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,12));
x0=S_addss(x0,v_d(M32(ecx+edx*4,12)));
eax=M32(esi,0);
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3970;}
L23e39ee:;
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23dfbe9;}
L23e39f9:;

L23e3a00:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_addss(x0,v_d(M32(ecx+edx*4,0)));
eax=M32(esi,0);
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23e3a00;}
L23e3a20:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23e3a32:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
