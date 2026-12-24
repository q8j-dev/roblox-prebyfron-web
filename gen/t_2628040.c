#include "web.h"
u32 f_425c20(u32,u32);
u32 f_426d40(u32,u32);
u32 f_426ea0(u32,u32);
u32 f_426fd0(u32,u32);
u32 f_43ab40(u32,u32);
u32 f_43b310(u32,u32);
u32 f_43c440(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25ce330(u32,u32);
u32 f_25ce400(u32,u32);
u32 f_25d17e0(u32,u32);
u32 f_25d1a50(u32,u32);
u32 f_25d1ad0(u32,u32);
u32 f_25d1b70(u32,u32);
u32 f_25d1ca0(u32,u32);
u32 f_25d3d80(u32,u32);
u32 f_25d40d0(u32,u32);
u32 f_25d4110(u32,u32);
u32 f_25d4370(u32,u32);
u32 f_25db420(u32,u32);
u32 f_25db4b0(u32,u32);
u32 f_25dd800(u32,u32);
u32 f_25dd930(u32,u32);
u32 f_25eb4e0(u32,u32);
u32 f_25eb730(u32,u32);
u32 f_25eb7a0(u32,u32);
u32 f_25eb9e0(u32,u32);
u32 f_25ebb60(u32,u32);
u32 f_25ebb90(u32,u32);
u32 f_25ebbe0(u32,u32);
u32 f_25ebc00(u32,u32);
u32 f_25ebc70(u32,u32);
u32 f_25ebd50(u32,u32);
u32 f_25ebed0(u32,u32);
u32 f_25ebf60(u32,u32);
u32 f_25ebfa0(u32,u32);
u32 f_25ebff0(u32,u32);
u32 f_25ec010(u32,u32);
u32 f_25ec060(u32,u32);
u32 f_25ec330(u32,u32);
u32 f_25ec370(u32,u32);
u32 f_25ec4b0(u32,u32);
u32 f_25ec570(u32,u32);
u32 f_25fd700(u32,u32);
u32 f_25fd850(u32,u32);
u32 f_25fd8b0(u32,u32);
u32 f_260fcd0(u32,u32);
u32 f_2610bd0(u32,u32);
u32 f_2610c40(u32,u32);
u32 f_2618d60(u32,u32);
u32 f_2618df0(u32,u32);
u32 f_2618ef0(u32,u32);
u32 f_26191b0(u32,u32);
u32 f_2619240(u32,u32);
u32 f_2619470(u32,u32);
u32 f_26194a0(u32,u32);
u32 f_261a2a0(u32,u32);
u32 f_261c570(u32,u32);
u32 f_261c5c0(u32,u32);
u32 f_2627e10(u32,u32);
u32 f_2628520(u32,u32);
u32 f_26286d0(u32,u32);
u32 f_26287d0(u32,u32);
u32 f_2628940(u32,u32);
u32 f_2628990(u32,u32);
u32 f_2628a10(u32,u32);
u32 f_2628d20(u32,u32);
u32 f_2628d80(u32,u32);
u32 f_2628e10(u32,u32);
u32 f_26290d0(u32,u32);
u32 f_26291e0(u32,u32);
u32 f_26292a0(u32,u32);
u32 f_2629900(u32,u32);
u32 f_2629ec0(u32,u32);
u32 f_262a240(u32,u32);
u32 f_262a6c0(u32,u32);
u32 f_262a8b0(u32,u32);
u32 f_262a910(u32,u32);
u32 f_262ac90(u32,u32);
u32 f_262acf0(u32,u32);
u32 f_262cd50(u32,u32);
u32 f_262d2a0(u32,u32);
u32 f_262e4e0(u32,u32);
u32 f_262e630(u32,u32);
u32 f_2637c60(u32,u32);
u32 f_264aff0(u32,u32);
u32 f_264b040(u32,u32);
u32 f_26639d0(u32,u32);
u32 f_2663ae0(u32,u32);
u32 f_2663bb0(u32,u32);
u32 f_2663c30(u32,u32);
u32 f_2663c70(u32,u32);
u32 f_2663ca0(u32,u32);
u32 f_26640c0(u32,u32);
u32 f_2664100(u32,u32);
u32 f_2664130(u32,u32);
u32 f_26643d0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_2628040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2628040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x2628057)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2628068;}
L262805e:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628068:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
ecx=M32(ebx,4);
eax=M32(ebx,0);
ecx=ecx+ecx;
edx=M32(eax+ecx*8-0x8u,0);
M32(ebp-0x4u,0)=edx;
CP(0x2628083)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26280b9;}
L262808a:;

L2628090:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2628097)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
CP(0x262809d)g_esp=esp;eax=f_25dd930(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=0x2eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2628172;}
L26280ab:;
esp-=4;M32(esp,0)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x26280b2)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628090;}
L26280b9:;
esp-=4;M32(esp,0)=edi;
esi=0;
CP(0x26280c1)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2628166;}
L26280cc:;

L26280d0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26280d7)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
CP(0x26280e3)g_esp=esp;eax=f_2663c30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628130;}
L26280ed:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628154;}
L26280f4:;
eax=M32(eax,0);
eax=M32(eax,0);
eax=eax&0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x2628106)g_esp=esp;eax=f_264b040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628182;}
L262810d:;
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
ecx=M32(edx,0);
ecx=M32(ecx,8);
M32(eax,8)=ecx;
M32(eax,0)=0xcu;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x262812a)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
L2628130:;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2628142;}
L2628136:;
CP(0x262813b)g_esp=esp;eax=f_25d1a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628166;}
L2628142:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x262814d)g_esp=esp;eax=f_25d1b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628182;}
L2628154:;
esp-=4;M32(esp,0)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x262815b)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26280d0;}
L2628166:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628172:;
{u32 t=(ebx+20),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628182:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2628190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0x1u;
esi=M32(edi,0);
esi=esi+0x10u;
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26281f2;}
L26281a8:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x26281af)g_esp=esp;eax=f_260fcd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=eax;
CP(0x26281b9)g_esp=esp;eax=f_26286d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26281fc;}
L26281c0:;
{u32 a=M32(esi,12),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26281da;}
L26281c9:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x26281d3)g_esp=esp;eax=f_2628520(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26281fc;}
L26281da:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26281e1)g_esp=esp;eax=f_26287d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26281f7;}
L26281e9:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x10u;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26281a8;}
L26281f2:;
eax=0x1u;
L26281f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26281fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2628210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2628227)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
edi=0x0u;
edx=(eax-0x1u);
eax=0x0u;
ebx=(edx+1);
M32(ebp-0x18u,0)=edx;
if(((i32)fr==0)){edi=ebx;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ebx;}
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=eax;
eax=0x0u;
if(((i32)fr==0)){eax=ebx;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262827f;}
L2628276:;
edi=M32(esp,0);esp+=4;
eax=(edx+2);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262827f:;
esp-=4;M32(esp,0)=esi;
esi=(edx-0x1u);
ebx=esi;
M32(ebp,16)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26282be;}
L262828c:;

L2628290:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2628299)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x26282a5)g_esp=esp;eax=f_25ce330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x26282ab)g_esp=esp;eax=f_260fcd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628447;}
L26282b6:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L2628290;}
L26282bb:;
esi=M32(ebp,16);
L26282be:;
eax=esi;
ebx=0x1u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2628343;}
L26282cc:;

L26282d0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26282d9;}
L26282d4:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2628343;}
L26282d9:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x26282e2)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);SG(edi);CP(0x26282eb)g_esp=esp;eax=f_25ce400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628399;}
L26282fc:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x2628304)g_esp=esp;eax=f_260fcd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=eax;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L262831a;}
L262830e:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if((fa==fb)){ebx=eax;}
L262831a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2628338;}
L262831e:;
{u8 a=M8(ebp-0x14u,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
eax=(edi-0x1u);
if(!((i8)fr==0)){eax=edi;}
edi=eax;
eax=M32(edx,12);
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2628338;}
L2628333:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
L2628338:;
eax=M32(ebp-0xcu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if(!((i32)(fa-fb)<0)){goto L26282d0;}
L2628343:;
eax=ebx;
eax=eax|0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ebx;}
M32(ebp-0x10u,0)=eax;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2628449;}
L2628358:;
esp-=4;M32(esp,0)=0xa6u;
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=0x18u;
CP(0x2628369)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ebx=eax;
esp=esp+0xcu;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26283a3;}
L2628375:;
esp-=4;M32(esp,0)=0xa7u;
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xacu;
esp-=4;M32(esp,0)=0x22u;
CP(0x262838d)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628399:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26283a3:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0xb2u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=eax;
CP(0x26283ba)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0xcu;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26283f7;}
L26283c3:;
esp-=4;M32(esp,0)=0xb3u;
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=ebx;
CP(0x26283d3)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0xb4u;
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0xacu;
esp-=4;M32(esp,0)=0x22u;
CP(0x26283eb)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x20u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26283f7:;
eax=M32(ebp-0x1cu,0);
M32(ebx,4)=eax;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2eau;
M32(ebp-0xcu,0)=eax;
CP(0x262840e)g_esp=esp;eax=f_25dd800(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x2628419)g_esp=esp;eax=f_264b040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262843e;}
L2628422:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x262842e)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628450;}
L2628435:;
esp-=4;M32(esp,0)=edi;
CP(0x262843b)g_esp=esp;eax=f_264aff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L262843e:;
esp-=4;M32(esp,0)=ebx;
CP(0x2628444)g_esp=esp;eax=f_2627e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L2628447:;
eax=0;
L2628449:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628450:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2628510;}
L2628458:;
edi=M32(ebp-0xcu,0);
edi=edi+0xcu;

L2628460:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2628469)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esi=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2628471)g_esp=esp;eax=f_25ce400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ebx=eax;
CP(0x2628479)g_esp=esp;eax=f_260fcd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=eax;
CP(0x2628482)g_esp=esp;eax=f_25d3d80(0,0);esp+=4;ecx=RG(ecx);
edi=(edi+16);
esp=esp+0x14u;
M32(edi-0xcu,0)=esi;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2628499;}
L2628493:;
{u32 t=(edi),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L2628499:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26284b2;}
L26284a0:;
{u32 b=0x20u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L26284aa;}
L26284a5:;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26284d1;}
L26284aa:;
{u32 t=(edi),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26284d1;
L26284b2:;
{u32 b=0x20u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
eax=(edx-0x1u);
if(!((i32)fr==0)){eax=edx;}
M32(ebp-0x4u,0)=eax;
ecx=eax;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26284d1;}
L26284c7:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if(((i32)fa<(i32)fb)){edx=eax;}
M32(ebp-0x4u,0)=edx;
L26284d1:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26284e0;}
L26284d8:;
{u32 t=(edi),b=0x400u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26284fe;
L26284e0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx-0x1u);
if(!((i32)fr==0)){eax=ecx;}
M32(ebp-0x8u,0)=eax;
edx=eax;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26284fe;}
L26284f4:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
L26284fe:;
esi=M32(ebp,16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp,16)=esi;
if(!((i32)(fa-fb)<0)){goto L2628460;}
L262850d:;
ebx=M32(ebp-0x14u,0);
L2628510:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=M32(ebp-0x10u,0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2628520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 t=M32(edi-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2628540)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262867c;}
L262854b:;

L2628550:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2628559)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
esi=eax;
{u32 a=M32(edi-0x4u,0),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628620;}
L262856b:;
eax=M32(esi,0);
{u8 a=M8(eax,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2628620;}
L2628576:;
eax=M32(eax,12);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
CP(0x2628582)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2628662;}
L262858e:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ebx=0;
CP(0x2628598)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2628662;}
L26285a3:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x26285ac)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
edi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26285b8)g_esp=esp;eax=f_2663ae0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262860b;}
L26285bf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26285c8;}
L26285c3:;
eax=M32(esi,0);
edi=M32(eax,4);
L26285c8:;
eax=M32(esi,0);
eax=M32(eax,0);
eax=eax&0x10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26285d8)g_esp=esp;eax=f_264b040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26286bf;}
L26285e5:;
eax=M32(ebp,12);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,8);
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,8)=ecx;
CP(0x2628600)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26286a4;}
L262860b:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
CP(0x2628614)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26285a3;}
L262861b:;
edi=M32(ebp,8);
goto L2628662;
L2628620:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2628662;}
L2628626:;
eax=M32(esi,0);
ecx=M32(eax,4);
eax=M32(eax,0);
eax=eax&0x10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
CP(0x2628639)g_esp=esp;eax=f_264b040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26286bf;}
L2628642:;
eax=M32(ebp,12);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,8);
{u32 t=(ebx),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebx,8)=ecx;
CP(0x262865b)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26286b6;}
L2628662:;
esi=M32(ebp-0x8u,0);
{u32 t=M32(edi-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
CP(0x2628671)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628550;}
L262867c:;
eax=M32(edi-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628698;}
L2628683:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2628691)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26286bf;}
L2628698:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26286a4:;
esp-=4;M32(esp,0)=edi;
CP(0x26286aa)g_esp=esp;eax=f_264aff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26286b6:;
esp-=4;M32(esp,0)=ebx;
CP(0x26286bc)g_esp=esp;eax=f_264aff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L26286bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26286d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26286d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x26286f0)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26287b4;}
L26286fb:;
edi=M32(ebp,8);
edi=edi+0xfffffff0u;
L2628701:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x262870a)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ebx=eax;
esi=0;
eax=0;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x262871e)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262877d;}
L2628725:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x262872e)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
ebx=eax;
eax=M32(ebp-0x4u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x262873d)g_esp=esp;eax=f_2663bb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628763;}
L2628744:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2628753)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26287c0;}
L262875a:;
M32(ebp-0x8u,0)=0x1u;
goto L2628766;
L2628763:;
ebx=M32(ebp-0x4u,0);
L2628766:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x262876f)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628725;}
L2628776:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628797;}
L262877d:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628797;}
L2628784:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2628790)g_esp=esp;eax=f_26639d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26287c0;}
L2628797:;
esi=M32(ebp,12);
ebx=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xcu,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x26287a9)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628701;}
L26287b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26287c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26287d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26287d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,12),b=0x400u;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebx,4);
if(((i32)fr==0)){goto L2628830;}
L26287e5:;
esp-=4;M32(esp,0)=edi;
CP(0x26287eb)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esi=eax;
esp=esp+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L2628830;}
L26287f5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26287fc)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
ecx=M32(eax,0);
{u8 a=M8(ecx,0),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2628826;}
L2628806:;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=0x193u;
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=eax;
{u32 t=(ecx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
CP(0x262881c)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebp);CP(0x2628823)g_esp=esp;eax=f_25d17e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x14u;
L2628826:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L26287f5;}
L262882b:;

L2628830:;
edi=M32(ebx-0xcu,0);
ebx=ebx-0x10u;
esp-=4;M32(esp,0)=edi;
CP(0x262883c)g_esp=esp;eax=f_25d1ad0(0,0);esp+=4;
esi=eax;
esp=esp+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L262887b;}
L2628846:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x262884d)g_esp=esp;eax=f_25d1ca0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2628876;}
L2628856:;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=0x1a0u;
esp-=4;M32(esp,0)=0x2919b08u;
esp-=4;M32(esp,0)=eax;
{u32 t=(ecx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
CP(0x262886c)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebp);CP(0x2628873)g_esp=esp;eax=f_25d17e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x14u;
L2628876:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L2628846;}
L262887b:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26288ae;}
L2628882:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26288ae;}
L2628888:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628892;}
L262888f:;
{u32 t=(eax+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L2628892:;
esp-=4;M32(esp,0)=0x1a7u;
esp-=4;M32(esp,0)=0x2919b08u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x26288a4)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
M32(ebx,8)=0x0u;
L26288ae:;
eax=M32(ebp,8);
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2628830;}
L26288b9:;
eax=M32(ebx,8);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26288d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26288d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2628931;}
L26288df:;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x26288ec)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26288f9;}
L26288f3:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26288f9:;
eax=(edi+24);
esp-=4;M32(esp,0)=eax;
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0x2628906)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26288f3;}
L262890d:;
eax=(edi+44);
esp-=4;M32(esp,0)=eax;
eax=(esi+44);
esp-=4;M32(esp,0)=eax;
CP(0x262891a)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26288f3;}
L2628921:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,64);
M32(esi,64)=eax;
eax=M32(edi,68);
M32(esi,68)=eax;
L2628931:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2628940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628982;}
L262894b:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x2628954)g_esp=esp;eax=f_25eb730(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0x262895d)g_esp=esp;eax=f_25eb730(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
esp-=4;M32(esp,0)=eax;
CP(0x2628966)g_esp=esp;eax=f_25eb730(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=M8(esi,72),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2628982;}
L262896f:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x2919b24u;
esp-=4;M32(esp,0)=esi;
CP(0x262897f)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
L2628982:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L2628990:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xe8u;
esp-=4;M32(esp,0)=0x2919b24u;
esp-=4;M32(esp,0)=0x4cu;
CP(0x26289a2)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26289ca;}
L26289ab:;
esp-=4;M32(esp,0)=0xe9u;
esp-=4;M32(esp,0)=0x2919b24u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x95u;
esp-=4;M32(esp,0)=0x3u;
CP(0x26289c3)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26289ca:;
eax=(esi+4);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x26289d9)g_esp=esp;eax=f_25ec4b0(0,0);esp+=4;ecx=RG(ecx);
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0x26289e2)g_esp=esp;eax=f_25ec4b0(0,0);esp+=4;ecx=RG(ecx);
eax=(esi+44);
esp-=4;M32(esp,0)=eax;
CP(0x26289eb)g_esp=esp;eax=f_25ec4b0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
M32(esi,68)=0x0u;
M32(esi,64)=0x0u;
eax=esi;
M32(esi,72)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2628a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x24u;
esp=esp-0x24u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
CP(0x2628a2c)g_esp=esp;eax=f_25ebc70(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628a39;}
L2628a33:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628a39:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
CP(0x2628a43)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
CP(0x2628a49)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7d;}
L2628a56:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
edi=(ebx+4);
CP(0x2628a6a)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628a75:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2628a7f)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628a94;}
L2628a86:;
eax=(ebx+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2628a91)g_esp=esp;eax=f_25ebf60(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
L2628a94:;
eax=(ebp-0x24u);
M32(ebx,36)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2628aa4)g_esp=esp;eax=f_25ec4b0(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
M32(ebp-0x1cu,0)=0x2u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=0x0u;
CP(0x2628ac2)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628ad7;}
L2628ac9:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x2628ad4)g_esp=esp;eax=f_25ebf60(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
L2628ad7:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2628adf)g_esp=esp;eax=f_25ebd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x1fu;
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
eax=eax+edx;
eax=eax&0xffffffe0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=eax;
CP(0x2628af5)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edi;
CP(0x2628afd)g_esp=esp;eax=f_25ebed0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628b08:;
ecx=M32(ebp,12);
edx=0;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x8u,0)=0x1u;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=eax;
if(!((i32)fr==0)){edx=M32(ebp-0x8u,0);}
{u32 a=M32(ecx,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L2628b34;}
L2628b2d:;
eax=M32(ecx,0);
eax=M32(eax,4);
goto L2628b36;
L2628b34:;
eax=0;
L2628b36:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=eax;
ecx=0x2u;
eax=(ebp-0x24u);
if(!((i32)fr==0)){edx=ecx;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=edx;
CP(0x2628b4f)g_esp=esp;eax=f_25ebc00(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628b63;}
L2628b56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2628b5e)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
goto L2628b7c;
L2628b63:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2628b71)g_esp=esp;eax=f_261a2a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628b7c:;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x2628b85)g_esp=esp;eax=f_261c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628b90:;
esp-=4;M32(esp,0)=esi;
CP(0x2628b96)g_esp=esp;eax=f_25ebc70(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628bb2;}
L2628b9d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2628ba5)g_esp=esp;eax=f_2610c40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628bb0:;
goto L2628bee;
L2628bb2:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628bbc;}
L2628bb8:;
eax=esi;
goto L2628bc7;
L2628bbc:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2628bc4)g_esp=esp;eax=f_25ec370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
L2628bc7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628bcf:;
eax=M32(esi,0);
M32(esi,12)=0x0u;
M32(eax,0)=0xffffffffu;
eax=M32(esi,0);
M32(eax,4)=0xffffffffu;
M32(esi,4)=0x2u;
L2628bee:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2628bfe)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628c05:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2628c11;}
L2628c0b:;
eax=M32(esi,0);
eax=M32(eax,0);
goto L2628c13;
L2628c11:;
eax=0;
L2628c13:;
M32(ebx,64)=eax;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2628c23;}
L2628c1c:;
eax=M32(esi,0);
eax=M32(eax,4);
goto L2628c25;
L2628c23:;
eax=0;
L2628c25:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebx,68)=eax;
CP(0x2628c30)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
eax=M32(ebx,0);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2628c3b)g_esp=esp;eax=f_25ebed0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628c42:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x2628c52)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628c7b;}
L2628c59:;
edx=M32(ebx,28);
ecx=M32(ebx,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2628c71;}
L2628c63:;
eax=M32(edi,0);
M32(eax+ecx*4,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628c63;}
L2628c71:;
M32(ebx,8)=edx;
M32(ebp-0x4u,0)=0x1u;
L2628c7b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2628c7d:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2628c85)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2628c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x2628c9f)g_esp=esp;eax=f_25db420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
CP(0x2628caa)g_esp=esp;eax=f_25db4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628d13;}
L2628cb1:;
CP(0x2628cb6)g_esp=esp;eax=f_2628990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628cd8;}
L2628cbc:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2628cc8)g_esp=esp;eax=f_2628a10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628cdf;}
L2628ccf:;
esp-=4;M32(esp,0)=esi;
CP(0x2628cd5)g_esp=esp;eax=f_2628940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L2628cd8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628cdf:;
esp-=4;M32(esp,0)=edi;
CP(0x2628ce5)g_esp=esp;eax=f_25db420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2628d08;}
L2628ced:;
esp-=4;M32(esp,0)=esi;
CP(0x2628cf3)g_esp=esp;eax=f_2628940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x2628cfe)g_esp=esp;eax=f_25db4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2628d08:;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=esi;
CP(0x2628d10)g_esp=esp;eax=f_25db4b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x4u;
L2628d13:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fr=0;
L2628d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2628d31)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
CP(0x2628d37)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628d64;}
L2628d40:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2628d49)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628d64;}
L2628d50:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x2628d5d)g_esp=esp;eax=f_2628e10(0,edx);esp+=4;
esp=esp+0xcu;
ebx=eax;
goto L2628d67;
L2628d64:;
edi=M32(ebp,8);
L2628d67:;
esp-=4;M32(esp,0)=esi;
CP(0x2628d6d)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
CP(0x2628d73)g_esp=esp;eax=f_25ec330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2628d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2628d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2628d98)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
CP(0x2628da2)g_esp=esp;eax=f_25ec330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2628db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fr=0;
L2628db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2628dc1)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
CP(0x2628dc7)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628df1;}
L2628dd0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2628dd9)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628df1;}
L2628de0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2628dec)g_esp=esp;eax=f_2628e10(0,edx);esp+=4;
esp=esp+0xcu;
ebx=eax;
L2628df1:;
esp-=4;M32(esp,0)=esi;
CP(0x2628df7)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2628e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2628e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628e38;}
L2628e29:;
eax=M32(ebp,8);
M32(eax,4)=edi;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2628e38:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=(edi+edi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2628e46)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2628f98;}
L2628e51:;
ecx=M32(ebp,12);
eax=M32(ebx,36);
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebx,24);
ebx=M32(ecx,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,4);
ecx=0;
M32(ebp-0x8u,0)=eax;
x0=v_d(eax);
x4=S_pshufd(x4,x0,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2628f27;}
L2628e7b:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2628f0f;}
L2628e84:;
x2=MV(0x3994d50u,0);
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2628e99;}
L2628e94:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2628e99:;
edx=esi;
edx=edx-eax;
eax=0x1fu;
x3=v_d(eax);

L2628eb0:;
x0=v_d(ecx);
eax=(ecx+4);
x0=S_pshufd(x0,x0,0);
x1=(V){0,0,0,0};
x0=S_paddd(x0,x2);
x0=S_psubd(x0,x4);
x0=S_psrld(x0,v_lo64(x3));
x1=S_psubd(x1,x0);
x0=MV(ebx+ecx*4,0);
x1=S_pand(x1,x0);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x2);
MV(ebx+ecx*4,0)=x1;
x0=S_psubd(x0,x4);
x1=(V){0,0,0,0};
x0=S_psrld(x0,v_lo64(x3));
x1=S_psubd(x1,x0);
x0=MV(ebx+ecx*4,16);
x1=S_pand(x1,x0);
MV(ebx+ecx*4,16)=x1;
ecx=ecx+0x8u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628eb0;}
L2628f0c:;
eax=M32(ebp-0x8u,0);
L2628f0f:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2628f27;}
L2628f13:;
edx=ecx;
edx=edx-eax;
L2628f17:;
eax=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 t=(ebx+ecx*4),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2628f17;}
L2628f27:;
eax=M32(ebp,12);
M32(eax,4)=esi;
esi=0;
eax=M32(ebp,16);
M32(ebp,16)=esi;
ecx=M32(eax,64);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2628f87;}
L2628f3f:;
M32(ebp-0x8u,0)=edi;
L2628f42:;
eax=M32(ebx,0);
eax=eax*ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x2628f52)g_esp=esp;eax=f_43ab40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx+edi*4,0);
esi=eax;
eax=M32(ebp,16);
esp=esp+0x10u;
ecx=(edx+eax);
esi=esi+ecx;
ecx=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx+edi*4,0)=esi;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=ecx|eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx&eax;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
ecx=M32(ebp-0x4u,0);
if((fa!=fb)){goto L2628f42;}
L2628f84:;
esi=M32(ebp,16);
L2628f87:;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x2628f91)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2628fa1;}
L2628f98:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2628fa1:;
ecx=M32(ebp,12);
M32(ebx,4)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
M32(ebx,12)=eax;
eax=M32(ecx,0);
ebx=M32(ebx,0);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=eax;
CP(0x2628fc2)g_esp=esp;eax=f_43b310(0,0);esp+=4;ecx=RG(ecx);
esi=esi-eax;
esp=esp+0x10u;
ecx=0;
M32(ebp,16)=esi;
x0=v_d(esi);
x4=S_pshufd(x4,x0,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26290b7;}
L2628fdd:;
edx=M32(ebp-0x4u,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2629084;}
L2628fe9:;
eax=(edi-0x1u);
eax=(ebx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2629001;}
L2628ff3:;
eax=(edx-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2629084;}
L2629001:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L262900f;}
L262900a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L262900f:;
M32(ebp-0x8u,0)=edi;
esi=ebx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x3=x4;
x3=S_pandn(x3,MV(0x399e390u,0));
eax=(edx+16);
esi=esi-edx;
x5=(V){0,0,0,0};
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,16);
edx=M32(ebp-0xcu,0);
L2629033:;
x0=MV(ebx+ecx*4,0);
eax=(eax+32);
x2=x3;
x1=x4;
x2=S_pand(x2,x0);
x0=MV(eax-0x30u,0);
x1=S_pand(x1,x0);
x2=S_por(x2,x1);
x1=x4;
MV(ebx+ecx*4,0)=x2;
ecx=ecx+0x8u;
MV(eax-0x30u,0)=x5;
x2=MV(edx+eax-0x20u,0);
x0=MV(eax-0x20u,0);
x2=S_pand(x2,x3);
x1=S_pand(x1,x0);
x2=S_por(x2,x1);
MV(edx+eax-0x20u,0)=x2;
MV(eax-0x20u,0)=x5;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629033;}
L2629081:;
edx=M32(ebp-0x4u,0);
L2629084:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26290b7;}
L2629088:;
ebx=ebx-M32(ebp-0x4u,0);
edx=(edx+ecx*4);
eax=esi;
edi=edi-ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp,16)=eax;
L2629097:;
ecx=M32(edx,0);
edx=(edx+4);
eax=eax&M32(ebx+edx-0x4u,0);
ecx=ecx&esi;
ecx=ecx|eax;
eax=M32(ebp,16);
M32(ebx+edx-0x4u,0)=ecx;
M32(edx-0x4u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2629097;}
L26290b7:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26290d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26290d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,28);
eax=(esi-0x2u);
{u32 a=eax,b=0x3feu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262915b;}
L26290fd:;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262915b;}
L2629102:;
{u32 a=M32(ebx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262915b;}
L2629107:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629110)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629120;}
L2629117:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629120:;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
eax=(ecx+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x2629139)g_esp=esp;eax=f_43c440(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262915b;}
L2629140:;
eax=M32(edi,12);
ecx=M32(ebp,8);
eax=eax^M32(ebx,12);
edi=M32(esp,0);esp+=4;
M32(ecx,4)=esi;
esi=M32(esp,0);esp+=4;
M32(ecx,12)=eax;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262915b:;
ecx=M32(edi,4);
eax=(esi+esi);
ecx=ecx+M32(ebx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2629117;}
L2629168:;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
CP(0x2629171)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
CP(0x2629177)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26291c1;}
L2629181:;
esp-=4;M32(esp,0)=esi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2629192;}
L2629186:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x262918d)g_esp=esp;eax=f_2663ca0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L262919d;
L2629192:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x262919a)g_esp=esp;eax=f_26194a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L262919d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26291c1;}
L26291a1:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26291af)g_esp=esp;eax=f_2628e10(0,edx);esp+=4;
ecx=0;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(!((i32)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L26291c1:;
esp-=4;M32(esp,0)=esi;
CP(0x26291c7)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26291e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26291e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26291f9)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2629200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2629200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
CP(0x262920d)g_esp=esp;eax=f_25ebbe0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629288;}
L2629214:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2629270;}
L2629222:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2629270;}
L2629228:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
CP(0x2629230)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629270;}
L2629237:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x262923f)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629270;}
L2629246:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x262924e)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629270;}
L2629255:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629268)g_esp=esp;eax=f_2629ec0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629270:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629280)g_esp=esp;eax=f_26292a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629288:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x262929a)g_esp=esp;eax=f_262a240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26292a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26292a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xc8u;
esp=esp-0xc8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x88u,0)=edi;
M32(ebp-0xacu,0)=ebx;
M32(ebp-0x98u,0)=esi;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
CP(0x262930a)g_esp=esp;eax=f_25ebbe0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262933c;}
L2629311:;
esp-=4;M32(esp,0)=0x142u;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x6du;
esp-=4;M32(esp,0)=0x3u;
CP(0x2629326)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L262933c:;
{u32 a=M32(ebx,4),b=0x1fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26293a5;}
L2629345:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
CP(0x2629352)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629377;}
L2629359:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x2629361)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629377;}
L2629368:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
CP(0x2629370)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26293a5;}
L2629377:;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2629391)g_esp=esp;eax=f_2629900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L26293a5:;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
CP(0x26293b0)g_esp=esp;eax=f_25ebd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x90u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629417;}
L26293bd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x26293c5)g_esp=esp;eax=f_25eb4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26293f4;}
L26293cc:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
esi=0x1u;
CP(0x26293de)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L26293f4:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2629401)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
esi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L2629417:;
esp-=4;M32(esp,0)=esi;
CP(0x262941d)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
CP(0x2629423)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x9cu,0)=eax;
CP(0x262942f)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xbcu,0)=edi;
CP(0x262943d)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
M32(ebp-0x84u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L262944e:;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629460;}
L2629458:;
M32(ebp-0x8cu,0)=eax;
goto L2629486;
L2629460:;
CP(0x2629465)g_esp=esp;eax=f_2628990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298d6;}
L2629473:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x262947b)g_esp=esp;eax=f_2628a10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298d0;}
L2629486:;
eax=M32(ebp-0x88u,0);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26294a6;}
L2629492:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2629499)g_esp=esp;eax=f_25ec010(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x88u,0);
if(((i32)fr<0)){goto L26294c5;}
L26294a6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
CP(0x26294b4)g_esp=esp;eax=f_262ac90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L26294bf:;
eax=M32(ebp-0x84u,0);
L26294c5:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
CP(0x26294d8)g_esp=esp;eax=f_26291e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L26294e3:;
eax=M32(ebp-0x90u,0);
{u32 a=eax,b=0x29fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26294fd;}
L26294f0:;
ebx=0x6u;
M32(ebp-0x94u,0)=ebx;
goto L2629543;
L26294fd:;
{u32 a=eax,b=0xefu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629511;}
L2629504:;
ebx=0x5u;
M32(ebp-0x94u,0)=ebx;
goto L2629543;
L2629511:;
{u32 a=eax,b=0x4fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629523;}
L2629516:;
ebx=0x4u;
M32(ebp-0x94u,0)=ebx;
goto L2629543;
L2629523:;
ecx=0;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx*2+1);
M32(ebp-0x94u,0)=ecx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26295d3;}
L2629541:;
ebx=ecx;
L2629543:;
eax=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
CP(0x262955d)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L2629568:;
ecx=(ebx-0x1u);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=0x1u;
M32(ebp-0xa8u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26295c7;}
L2629581:;
esp-=4;M32(esp,0)=esi;
CP(0x2629587)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x4u;
M32(ebp+ebx*4-0x84u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L2629599:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp+ebx*4-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x26295b3)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L26295be:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629581;}
L26295c7:;
eax=M32(ebp-0x90u,0);
ebx=M32(ebp-0xacu,0);
L26295d3:;
ecx=(eax-0x1u);
M32(ebp-0x9cu,0)=0x1u;
eax=M32(ebx,0);
M32(ebp-0x90u,0)=ecx;
ecx=M32(ebx,4);
M32(ebp-0x88u,0)=ecx;
{u32 a=M32(eax+ecx*4-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L262972f;}
L26295fc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x2629603)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L262960e:;
eax=M32(ebx,0);
edx=0x1u;
ecx=M32(eax,0);
eax=M32(edi,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(ebp-0x88u,0);
eax=(ecx-0x1u);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629724;}
L262962e:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26296fd;}
L2629637:;
esi=M32(ebx,0);
ecx=M32(edi,0);
M32(ebp-0xc4u,0)=esi;
ebx=(ecx+4);
ecx=(ecx+eax*4);
M32(ebp-0xb0u,0)=ebx;
M32(ebp-0xa8u,0)=ecx;
eax=(esi+eax*4);
ecx=(esi+4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x98u,0);
ebx=M32(ebp-0xacu,0);
eax=M32(ebp-0xa8u,0);
M32(ebp-0xb8u,0)=ecx;
ecx=M32(ebp-0x88u,0);
if((fa>fb)){goto L2629683;}
L262967b:;
{u32 a=eax,b=M32(ebp-0xb8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26296fd;}
L2629683:;
{u32 a=M32(ebp-0xb0u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262968f;}
L262968b:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26296fd;}
L262968f:;
{u32 a=M32(ebp-0xb0u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262969b;}
L2629697:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26296fd;}
L262969b:;
eax=(ecx-0x1u);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L26296aa;}
L26296a5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L26296aa:;
x1=MV(0x399e390u,0);
esi=M32(ebp-0xc4u,0);
edi=M32(edi,0);
M32(ebp-0xb8u,0)=eax;
eax=ecx;
eax=eax-M32(ebp-0xb8u,0);

L26296d0:;
x0=MV(esi+edx*4,0);
x0=S_pandn(x0,x1);
MV(edi+edx*4,0)=x0;
x0=MV(esi+edx*4,16);
x0=S_pandn(x0,x1);
MV(edi+edx*4,16)=x0;
edx=edx+0x8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26296d0;}
L26296f1:;
edi=M32(ebp-0xbcu,0);
esi=M32(ebp-0x98u,0);
L26296fd:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2629724;}
L2629701:;
esi=M32(ebp-0x88u,0);
L2629707:;
eax=M32(ebx,0);
ecx=M32(eax+edx*4,0);
eax=M32(edi,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629707;}
L2629718:;
esi=M32(ebp-0x98u,0);
ecx=M32(ebp-0x88u,0);
L2629724:;
ebx=M32(ebp-0x8cu,0);
M32(edi,4)=ecx;
goto L262974e;
L262972f:;
ebx=M32(ebp-0x8cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x262973c)g_esp=esp;eax=f_25ec060(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2629743)g_esp=esp;eax=f_26291e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L262974e:;
ecx=M32(ebp-0x90u,0);
L2629754:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
CP(0x2629760)g_esp=esp;eax=f_25ebb90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262979b;}
L2629767:;
{u32 a=M32(ebp-0x9cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2629784;}
L262976f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x2629779)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L2629784:;
ecx=M32(ebp-0x90u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262989c;}
L2629792:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x90u,0)=ecx;
goto L2629754;
L262979b:;
ebx=0x1u;
eax=0;
esi=ebx;
M32(ebp-0x88u,0)=eax;
{u32 a=M32(ebp-0x94u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2629804;}
L26297b2:;
edi=M32(ebp-0x90u,0);
{u32 a=edi;u32 r=a-1;edi=r;}

L26297c0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26297fe;}
L26297c4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
CP(0x26297d0)g_esp=esp;eax=f_25ebb90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26297ee;}
L26297d7:;
ecx=esi;
eax=esi;
ecx=ecx-M32(ebp-0x88u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|0x1u;
M32(ebp-0x88u,0)=eax;
goto L26297f4;
L26297ee:;
eax=M32(ebp-0x88u,0);
L26297f4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=M32(ebp-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26297c0;}
L26297fe:;
edi=M32(ebp-0xbcu,0);
L2629804:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(ebp-0x9cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262984b;}
L262980e:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262984b;}
L2629814:;


L2629820:;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x2629834)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c1;}
L262983f:;
eax=M32(ebp-0x88u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629820;}
L262984b:;
esi=M32(ebp-0x98u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 t=M32(ebp+ebx*4-0x84u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x2629868)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26298c7;}
L262986f:;
ecx=M32(ebp-0x90u,0);
eax=eax|0xffffffffu;
eax=eax-M32(ebp-0x88u,0);
ebx=M32(ebp-0x8cu,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x9cu,0)=0x0u;
if(!((i32)fr<0)){goto L2629754;}
L262989c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
CP(0x26298aa)g_esp=esp;eax=f_2628d20(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0xc0u,0)=ecx;
goto L26298c7;
L26298c1:;
esi=M32(ebp-0x98u,0);
L26298c7:;
{u32 a=M32(ebp-0xb4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26298df;}
L26298d0:;
eax=M32(ebp-0x8cu,0);
L26298d6:;
esp-=4;M32(esp,0)=eax;
CP(0x26298dc)g_esp=esp;eax=f_2628940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L26298df:;
esp-=4;M32(esp,0)=esi;
CP(0x26298e5)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=M32(ebp-0xc0u,0);
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_2629900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2629900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x60u;
esp=esp-0x60u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x14u,0)=esi;
CP(0x2629932)g_esp=esp;eax=f_25ebbe0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629967;}
L2629939:;
esp-=4;M32(esp,0)=0x272u;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x7cu;
esp-=4;M32(esp,0)=0x3u;
CP(0x262994e)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esp=(ebp-0x6cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629967:;
eax=M32(ebx,4);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26299a0;}
L2629974:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629989)g_esp=esp;eax=f_26292a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esp=(ebp-0x6cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26299a0:;
eax=M32(ebp,16);
eax=M32(eax,4);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629a0a;}
L26299b0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x26299b8)g_esp=esp;eax=f_25eb4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26299e7;}
L26299bf:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=0x1u;
CP(0x26299ce)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
eax=esi;
esp=(ebp-0x6cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26299e7:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26299f1)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0x8u;
esp=(ebp-0x6cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629a0a:;
edi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
CP(0x2629a13)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
eax=M32(ebp,28);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629a24;}
L2629a1d:;
ebx=eax;
M32(ebp-0x8u,0)=ebx;
goto L2629a4b;
L2629a24:;
CP(0x2629a29)g_esp=esp;eax=f_2628990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e6c;}
L2629a36:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x2629a40)g_esp=esp;eax=f_2628a10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e6c;}
L2629a4b:;
eax=M32(ebp,12);
M32(ebp-0x24u,0)=eax;
{u32 a=M32(eax,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2629a66;}
L2629a56:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629a5f)g_esp=esp;eax=f_25ec010(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2629a99;}
L2629a66:;
esp-=4;M32(esp,0)=edi;
CP(0x2629a6c)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e66;}
L2629a7a:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2629a88)g_esp=esp;eax=f_262ac90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e66;}
L2629a93:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=eax;
L2629a99:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x3a9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629aaa;}
L2629aa3:;
ebx=0x6u;
goto L2629ad3;
L2629aaa:;
{u32 a=eax,b=0x132u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629ab8;}
L2629ab1:;
ebx=0x5u;
goto L2629ad3;
L2629ab8:;
{u32 a=eax,b=0x59u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629ac4;}
L2629abd:;
ebx=0x4u;
goto L2629ad3;
L2629ac4:;
ebx=0;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ebx=(ebx*2+1);
L2629ad3:;
eax=M32(ebp-0x10u,0);
ecx=ebx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edx;
M32(ebp-0x3cu,0)=edx;
ecx=ecx*eax;
esi=(eax+eax);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
esi=esi+ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x20u,0)=esi;
eax=(esi+64);
{u32 a=esi,b=0xc00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2629b0e;}
L2629b05:;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
goto L2629b2b;
L2629b0e:;
esp-=4;M32(esp,0)=0x2e4u;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=eax;
CP(0x2629b1e)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629b2b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=esi;
eax=eax&0xffffffc0u;
eax=eax+0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x2629b41)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
eax=0;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=M32(ebp-0x20u,0),b=0xc00u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x58u,0)=0x0u;
if(((i32)fa>=(i32)fb)){eax=esi;}
M32(ebp-0x34u,0)=0x0u;
esi=eax;
M32(ebp-0x54u,0)=edx;
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
eax=(eax+ecx*4);
M32(ebp-0x4cu,0)=0x2u;
ecx=M32(ebp,20);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=(eax+edx*4);
M32(ebp-0x5cu,0)=eax;
eax=M32(ecx,0);
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0xcu,0)=esi;
{u32 a=M32(eax+edx*4-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2629c7b;}
L2629bad:;
eax=M32(eax,0);
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=M32(ebp-0x10u,0);
M32(edx,0)=eax;
edx=0x1u;
eax=(esi-0x1u);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629c76;}
L2629bc9:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2629c5a;}
L2629bd2:;
eax=M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x38u,0);
edi=(eax+4);
eax=(eax+esi*4);
M32(ebp-0x40u,0)=edi;
eax=eax+0xfffffffcu;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=(eax+4);
eax=(eax+esi*4);
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp,20);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,24);
eax=M32(ebp-0x44u,0);
if((fa>fb)){goto L2629c0a;}
L2629c05:;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2629c5a;}
L2629c0a:;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2629c13;}
L2629c0f:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2629c5a;}
L2629c13:;
eax=(esi-0x1u);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2629c22;}
L2629c1d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2629c22:;
x1=MV(0x399e390u,0);
edi=M32(ebp-0x1cu,0);
ecx=esi;
ecx=ecx-eax;
L2629c30:;
x0=MV(edi+edx*4,0);
eax=M32(ebp-0x38u,0);
x0=S_pandn(x0,x1);
MV(eax+edx*4,0)=x0;
eax=M32(ebp-0x38u,0);
x0=MV(edi+edx*4,16);
x0=S_pandn(x0,x1);
MV(eax+edx*4,16)=x0;
edx=edx+0x8u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629c30;}
L2629c57:;
edi=M32(ebp,24);
L2629c5a:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2629c76;}
L2629c5e:;
edi=M32(ebp,20);
L2629c61:;
eax=M32(edi,0);
ecx=M32(eax+edx*4,0);
eax=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629c61;}
L2629c73:;
edi=M32(ebp,24);
L2629c76:;
M32(ebp-0x34u,0)=esi;
goto L2629c99;
L2629c7b:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2629c84)g_esp=esp;eax=f_25ec060(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x2629c8e)g_esp=esp;eax=f_26291e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629c99:;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x5cu);
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2629cad)g_esp=esp;eax=f_26291e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629cb8:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629cca)g_esp=esp;eax=f_262a8b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629cd5:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629ce7)g_esp=esp;eax=f_262a8b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629cf2:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2629d82;}
L2629cfb:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x2629d0d)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629d18:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629d2a)g_esp=esp;eax=f_262a8b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629d35:;
esi=0x3u;
{u32 a=M32(ebp-0x3cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2629d82;}
L2629d3f:;

L2629d40:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x2629d55)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e60;}
L2629d60:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629d71)g_esp=esp;eax=f_262a8b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e60;}
L2629d7c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629d40;}
L2629d82:;
ecx=M32(ebp-0x18u,0);
eax=(ecx-0x1u);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2629d89);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=(edx+1);
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=ecx;
CP(0x2629d9c)g_esp=esp;eax=f_262a910(0,0);esp+=4;edx=RG(edx);
edx=eax;
ecx=esi;
esi=M32(ebp-0xcu,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
edx=edx&eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629dbe)g_esp=esp;eax=f_262a6c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e63;}
L2629dc9:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2629e3c;}
L2629dd6:;
esi=0;
L2629dd8:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x2629de7)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e60;}
L2629dee:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2629dd8;}
L2629df3:;
esi=M32(ebp-0x18u,0);
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=esi;
CP(0x2629e04)g_esp=esp;eax=f_262a910(0,0);esp+=4;edx=RG(edx);
eax=eax&M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629e18)g_esp=esp;eax=f_262a6c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e60;}
L2629e1f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x2629e31)g_esp=esp;eax=f_26290d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e60;}
L2629e38:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2629dd6;}
L2629e3c:;
ebx=M32(ebp-0x8u,0);
eax=(ebp-0x38u);
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629e50)g_esp=esp;eax=f_2628d20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e66;}
L2629e57:;
M32(ebp-0x48u,0)=0x1u;
goto L2629e66;
L2629e60:;
esi=M32(ebp-0xcu,0);
L2629e63:;
ebx=M32(ebp-0x8u,0);
L2629e66:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2629e75;}
L2629e6c:;
esp-=4;M32(esp,0)=ebx;
CP(0x2629e72)g_esp=esp;eax=f_2628940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L2629e75:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629e98;}
L2629e7c:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2629e85)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x480u;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=esi;
CP(0x2629e95)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L2629e98:;
esp-=4;M32(esp,0)=edi;
CP(0x2629e9e)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x48u,0);
esp=esp+0x4u;
esp=(ebp-0x6cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2629ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2629ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=0;
M32(ebp-0x18u,0)=edi;
CP(0x2629ede)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a219;}
L2629ee9:;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
CP(0x2629ef4)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a219;}
L2629eff:;
esp-=4;M32(esp,0)=ebx;
CP(0x2629f05)g_esp=esp;eax=f_25ebbe0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629f2c;}
L2629f0c:;
esp-=4;M32(esp,0)=0x4abu;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x3u;
CP(0x2629f21)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629f2c:;
{u32 a=M32(ebx,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L2629f43;}
L2629f33:;
ecx=M32(ebx,0);
edx=0;
eax=M32(ebp,12);
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2629f3a);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=edx;
M32(ebp-0x10u,0)=edx;
goto L2629f49;
L2629f43:;
esi=M32(ebp,12);
M32(ebp-0x10u,0)=esi;
L2629f49:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2629f51)g_esp=esp;eax=f_25ebd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629f9b;}
L2629f5b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x2629f63)g_esp=esp;eax=f_25eb4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629f85;}
L2629f6a:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=0x1u;
CP(0x2629f79)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629f85:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629f8f)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
esi=eax;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629f9b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2629fb5;}
L2629f9f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2629fa8)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
eax=(esi+1);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2629fb5:;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
CP(0x2629fbe)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=ebx;
CP(0x2629fc4)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=ebx;
esi=eax;
CP(0x2629fcc)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0xcu;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L2629fda:;
eax=M32(ebp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2629fe6;}
L2629fe1:;
M32(ebp-0x4u,0)=eax;
goto L262a00d;
L2629fe6:;
CP(0x2629feb)g_esp=esp;eax=f_2628990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1fd;}
L2629ff8:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x262a002)g_esp=esp;eax=f_2628a10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1fd;}
L262a00d:;
{u32 t=(ebp-0x14u);u32 b=0xfffffffeu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
ecx=0x1u;
edi=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=ecx;
if(((i32)fr<0)){goto L262a169;}
L262a022:;
ebx=edi;
edx=0;
ebx=ebx*edi;
eax=ebx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x262a02b);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262a0a3;}
L262a031:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a068;}
L262a037:;
CP(0x262a03c)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ebx=M32(ebp,24);
esp=esp+0x8u;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a04d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x262a056)g_esp=esp;eax=f_25ebff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a061:;
ecx=0;
M32(ebp-0x8u,0)=ecx;
goto L262a09e;
L262a068:;
CP(0x262a06d)g_esp=esp;eax=f_2610bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,24);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f4;}
L262a07b:;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262a08b)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f4;}
L262a096:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=esi;
esi=edi;
L262a09e:;
ebx=0x1u;
L262a0a3:;
edi=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a0c2;}
L262a0a9:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x262a0b7)g_esp=esp;eax=f_2628d80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f1;}
L262a0c2:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x262a0cd)g_esp=esp;eax=f_25ebb90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a159;}
L262a0d8:;
ebx=ebx*M32(ebp-0x10u,0);
edx=0;
eax=ebx;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x262a0e0);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262a157;}
L262a0e7:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a121;}
L262a0f0:;
CP(0x262a0f5)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ebx=M32(ebp,24);
esp=esp+0x8u;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a106:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x262a10f)g_esp=esp;eax=f_25ebff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a11a:;
eax=0;
M32(ebp-0x8u,0)=eax;
goto L262a154;
L262a121:;
CP(0x262a126)g_esp=esp;eax=f_2610bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,24);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f4;}
L262a134:;
edi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262a144)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f4;}
L262a14f:;
M32(ebp-0xcu,0)=esi;
esi=edi;
L262a154:;
ebx=M32(ebp-0x10u,0);
L262a157:;
edi=ebx;
L262a159:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
if(!((i32)(fa-fb)<0)){goto L262a022;}
L262a166:;
ebx=M32(ebp,24);
L262a169:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262a1bd;}
L262a16e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a195;}
L262a174:;
CP(0x262a179)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=M32(ebp-0x4u,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a183:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x262a18c)g_esp=esp;eax=f_25ebff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a1d6;}
L262a193:;
goto L262a1f7;
L262a195:;
CP(0x262a19a)g_esp=esp;eax=f_2610bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f4;}
L262a1a1:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262a1b1)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=M32(ebp-0x4u,0);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a1bb:;
goto L262a1d6;
L262a1bd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1d3;}
L262a1c1:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x262a1cb)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=M32(ebp-0x4u,0);
esp=esp+0x8u;
goto L262a1e4;
L262a1d3:;
edi=M32(ebp-0x4u,0);
L262a1d6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x262a1e1)g_esp=esp;eax=f_2628d20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L262a1e4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a1f7;}
L262a1e8:;
M32(ebp-0x18u,0)=0x1u;
goto L262a1f7;
L262a1f1:;
ebx=M32(ebp,24);
L262a1f4:;
edi=M32(ebp-0x4u,0);
L262a1f7:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262a206;}
L262a1fd:;
esp-=4;M32(esp,0)=edi;
CP(0x262a203)g_esp=esp;eax=f_2628940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L262a206:;
esp-=4;M32(esp,0)=ebx;
CP(0x262a20c)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a219:;
esp-=4;M32(esp,0)=0x4a3u;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=0x42u;
esp-=4;M32(esp,0)=0x75u;
esp-=4;M32(esp,0)=0x3u;
CP(0x262a22e)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262a240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262a240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xdcu;
esp=esp-0xdcu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa8u,0)=ebx;
M32(ebp-0x98u,0)=eax;
M32(ebp-0xa0u,0)=edi;
M32(ebp-0xa4u,0)=0x0u;
CP(0x262a293)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a691;}
L262a29e:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
CP(0x262a2ab)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a691;}
L262a2b6:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x262a2be)g_esp=esp;eax=f_25ebb60(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a691;}
L262a2c9:;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
CP(0x262a2d4)g_esp=esp;eax=f_25ebd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x90u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a331;}
L262a2e1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x262a2e9)g_esp=esp;eax=f_25eb4e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a313;}
L262a2f0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esi=0x1u;
CP(0x262a2fd)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a313:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x262a31b)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
esi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a331:;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0x262a33d)g_esp=esp;eax=f_2664100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
CP(0x262a343)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=edi;
CP(0x262a349)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x88u,0)=eax;
CP(0x262a355)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
M32(ebp-0x84u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a366:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262a394;}
L262a36c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
CP(0x262a378)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a383:;
eax=M32(ebp-0x88u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(eax,12)=0x0u;
goto L262a396;
L262a394:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
L262a396:;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0x262a3a2)g_esp=esp;eax=f_2664130(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262a665;}
L262a3ad:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=esi;
CP(0x262a3c1)g_esp=esp;eax=f_262ac90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a3cc:;
esp-=4;M32(esp,0)=esi;
CP(0x262a3d2)g_esp=esp;eax=f_25ebc70(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a3f3;}
L262a3d9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x262a3e1)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
M32(ebp-0xa4u,0)=0x1u;
goto L262a665;
L262a3f3:;
eax=M32(ebp-0x90u,0);
{u32 a=eax,b=0x29fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262a40d;}
L262a400:;
esi=0x6u;
M32(ebp-0x94u,0)=esi;
goto L262a457;
L262a40d:;
{u32 a=eax,b=0xefu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262a421;}
L262a414:;
esi=0x5u;
M32(ebp-0x94u,0)=esi;
goto L262a457;
L262a421:;
{u32 a=eax,b=0x4fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262a433;}
L262a426:;
esi=0x4u;
M32(ebp-0x94u,0)=esi;
goto L262a457;
L262a433:;
eax=0;
{u32 a=M32(ebp-0x90u,0),b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax*2+1);
M32(ebp-0x94u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L262a4dd;}
L262a455:;
esi=eax;
L262a457:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
CP(0x262a472)g_esp=esp;eax=f_26643d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a47d:;
ecx=(esi-0x1u);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=0x1u;
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262a4dd;}
L262a496:;
esp-=4;M32(esp,0)=edi;
CP(0x262a49c)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x4u;
M32(ebp+esi*4-0x84u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a4ae:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xdcu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp+esi*4-0x88u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x262a4c9)g_esp=esp;eax=f_26643d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a4d4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a496;}
L262a4dd:;
esi=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8cu,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x9cu,0)=esi;
CP(0x262a4fc)g_esp=esp;eax=f_25ebfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a507:;

L262a510:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
CP(0x262a51c)g_esp=esp;eax=f_25ebb90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a557;}
L262a523:;
{u32 a=M32(ebp-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262a546;}
L262a52b:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
CP(0x262a53b)g_esp=esp;eax=f_26643d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a546:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a653;}
L262a54e:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x9cu,0)=esi;
goto L262a510;
L262a557:;
eax=0;
M32(ebp-0x90u,0)=0x1u;
edi=0x1u;
M32(ebp-0x88u,0)=eax;
{u32 a=M32(ebp-0x94u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L262a5cb;}
L262a576:;
ebx=M32(ebp-0x98u,0);
{u32 a=esi;u32 r=a-1;esi=r;}

L262a580:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L262a5c5;}
L262a584:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x262a58b)g_esp=esp;eax=f_25ebb90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a5b5;}
L262a592:;
eax=M32(ebp-0x90u,0);
ecx=edi;
ecx=ecx-M32(ebp-0x88u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|0x1u;
M32(ebp-0x90u,0)=eax;
eax=edi;
M32(ebp-0x88u,0)=eax;
goto L262a5bb;
L262a5b5:;
eax=M32(ebp-0x88u,0);
L262a5bb:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=M32(ebp-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a580;}
L262a5c5:;
ebx=M32(ebp-0xa8u,0);
L262a5cb:;
{u32 a=M32(ebp-0x8cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+1);
if((fa!=fb)){goto L262a601;}
L262a5d7:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262a601;}
L262a5dd:;

L262a5e0:;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
CP(0x262a5f5)g_esp=esp;eax=f_26643d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a65f;}
L262a5fc:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a5e0;}
L262a601:;
edi=M32(ebp-0xa0u,0);
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x90u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=M32(ebp+eax*4-0x84u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
CP(0x262a625)g_esp=esp;eax=f_26643d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a665;}
L262a62c:;
esi=M32(ebp-0x9cu,0);
eax=eax|0xffffffffu;
eax=eax-M32(ebp-0x88u,0);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x9cu,0)=esi;
if(!((i32)fr<0)){goto L262a510;}
L262a653:;
M32(ebp-0xa4u,0)=0x1u;
goto L262a665;
L262a65f:;
edi=M32(ebp-0xa0u,0);
L262a665:;
esp-=4;M32(esp,0)=edi;
CP(0x262a66b)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0x262a677)g_esp=esp;eax=f_26640c0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xa4u,0);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a691:;
esp-=4;M32(esp,0)=0xb8u;
esp-=4;M32(esp,0)=0x2919b38u;
esp-=4;M32(esp,0)=0x42u;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=0x3u;
CP(0x262a6a6)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
ecx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=ecx^ebp;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262a6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L262a6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x28u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,16);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
CP(0x262a6ea)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a6f8;}
L262a6f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a6f8:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L262a75d;}
L262a6fd:;
ecx=0;
M32(ebp,24)=ecx;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262a89a;}
L262a70b:;

L262a710:;
esi=0;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262a73e;}
L262a718:;
ecx=eax;
ecx=ecx^M32(ebp,20);
edx=(ecx-0x1u);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&M32(edi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi|edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a718;}
L262a73b:;
ecx=M32(ebp,24);
L262a73e:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(eax+ecx*4,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(ebx*4);
M32(ebp,24)=ecx;
edi=edi+eax;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a710;}
L262a758:;
goto L262a89a;
L262a75d:;
edx=M32(ebp,20);
ecx=(esi-0x2u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp,20);
M32(ebp-0x24u,0)=esi;
eax=(esi-0x1u);
ecx=ecx&eax;
eax=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edx-0x1u);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax^0x1u;
ecx=ecx&0x1u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=(eax-0x1u);
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax^0x2u;
ecx=ecx&0x1u;
edx=edx^0x3u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=(eax-0x1u);
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=(edx-0x1u);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax&edx;
ecx=ecx&0x1u;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=0;
eax=eax&0x1u;
M32(ebp-0xcu,0)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L262a89a;}
L262a7f3:;
eax=(ebx*4);
M32(ebp-0x28u,0)=eax;

L262a800:;
eax=0;
ebx=0;
M32(ebp,24)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262a882;}
L262a80b:;
eax=(esi+esi*2);
edx=(edi+esi*4);
ecx=(edi+esi*8);
M32(ebp-0x8u,0)=edx;
eax=(edi+eax*4);
M32(ebp-0x4u,0)=ecx;
M32(ebp,16)=eax;
L262a820:;
eax=M32(eax,0);
esi=ebx;
ecx=M32(ecx,0);
ecx=ecx&M32(ebp-0x18u,0);
eax=eax&M32(ebp-0x14u,0);
esi=esi^M32(ebp-0x10u,0);
ecx=ecx|eax;
edx=M32(edx,0);
edx=edx&M32(ebp-0x1cu,0);
eax=M32(edi+ebx*4,0);
edx=edx|ecx;
eax=eax&M32(ebp-0x20u,0);
ecx=(esi-0x1u);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax|edx;
edx=M32(ebp-0x8u,0);
ecx=ecx&esi;
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
edx=edx+0x4u;
ecx=ecx&eax;
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp+24),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp,16);
ecx=M32(ebp-0x4u,0);
eax=eax+0x4u;
ecx=ecx+0x4u;
M32(ebp,16)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a820;}
L262a87c:;
eax=M32(ebp,24);
edx=M32(ebp-0xcu,0);
L262a882:;
ecx=M32(ebp,8);
edi=edi+M32(ebp-0x28u,0);
ecx=M32(ecx,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a800;}
L262a89a:;
eax=M32(ebp,8);
edi=M32(ebp,12);
M32(eax,4)=edi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262a8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262a8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,24);
edx=0x1u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=M32(ebx,4);}
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262a8ff;}
L262a8d2:;
eax=(edx*4);
edx=M32(ebp,20);
M32(ebp,24)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=(eax+edx*4);
eax=M32(ebp,24);

L262a8f0:;
edx=M32(ebx,0);
edx=M32(edx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,0)=edx;
esi=esi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262a8f0;}
L262a8fe:;
esi=M32(esp,0);esp+=4;
L262a8ff:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262a910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262a910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
eax=eax+edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x8000001fu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L262a92f;}
L262a92a:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xffffffe0u;
{u32 a=esi;u32 r=a+1;esi=r;}
L262a92f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L262a971;}
L262a933:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L262a96b;}
L262a93e:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
edx=M32(ebx+eax*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262a964;}
L262a948:;
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L262a964;}
L262a951:;
eax=M32(ebx+eax*4,0);
ecx=0x20u;
ecx=ecx-esi;
ebx=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax|edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262a964:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262a96b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262a971:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262a980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L262a980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x262a993)g_esp=esp;eax=f_26191b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a99d;}
L262a99a:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a99d:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262a9ae)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262a9b9;}
L262a9b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a9b9:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262a9c8;}
L262a9bf:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262a9c8:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2619240u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=0x26191b0u;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=ecx;}
{u32 t=eax;CP(0x262a9de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262a9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262a9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x262aa05)g_esp=esp;eax=f_262acf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262aa1b;}
L262aa0e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x262aa16)g_esp=esp;eax=f_25ec330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
L262aa1b:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262aa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262aa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x262aa30)g_esp=esp;eax=f_261c5c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262aa3a;}
L262aa37:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262aa3a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x262aa43)g_esp=esp;eax=f_25eb7a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L262aa5a;}
L262aa4a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x262aa54)g_esp=esp;eax=f_2619240(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262aa5a:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262aa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L262aa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262aa8f;}
L262aa7e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x262aa85)g_esp=esp;eax=f_25eb9e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262aa8f;}
L262aa8c:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262aa8f:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262ab02;}
L262aa98:;
esp-=4;M32(esp,0)=edi;
CP(0x262aa9e)g_esp=esp;eax=f_25ebd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=eax;
CP(0x262aaa8)g_esp=esp;eax=f_25ebd50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L262ab0c;}
L262aaaf:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebx;}
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262aacf;}
L262aabb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x262aac3)g_esp=esp;eax=f_261c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ab24;}
L262aaca:;
ebx=ebx-M32(ebp,8);
goto L262aade;
L262aacf:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x262aad6)g_esp=esp;eax=f_261c5c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ab24;}
L262aadd:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
L262aade:;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x262aae8)g_esp=esp;eax=f_25eb7a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L262aafe;}
L262aaef:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
CP(0x262aaf7)g_esp=esp;eax=f_2619240(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ab24;}
L262aafe:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L262aa98;}
L262ab02:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262ab0c:;
esp-=4;M32(esp,0)=0x126u;
esp-=4;M32(esp,0)=0x291a8e4u;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x77u;
esp-=4;M32(esp,0)=0x3u;
CP(0x262ab21)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L262ab24:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262ab30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L262ab30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x262ab41)g_esp=esp;eax=f_2618ef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp-=4;M32(esp,0)=esi;
CP(0x262ab47)g_esp=esp;eax=f_2618df0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ab90;}
L262ab50:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262ab67;}
L262ab5b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x262ab62)g_esp=esp;eax=f_2663c70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L262ab72;
L262ab67:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x262ab6f)g_esp=esp;eax=f_2619470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L262ab72:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ab90;}
L262ab76:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x262ab83)g_esp=esp;eax=f_262ac90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=ecx;}
L262ab90:;
esp-=4;M32(esp,0)=esi;
CP(0x262ab96)g_esp=esp;eax=f_2618d60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262aba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fr=0;
L262aba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x262abb3)g_esp=esp;eax=f_2663c70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262abbd;}
L262abba:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262abbd:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262abcc)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262abe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L262abe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x262abf3)g_esp=esp;eax=f_2619240(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262abfd;}
L262abfa:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262abfd:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262ac0e)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262ac19;}
L262ac15:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262ac19:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262ac28;}
L262ac1f:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262ac28:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2619240u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=0x26191b0u;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=ecx;}
{u32 t=eax;CP(0x262ac3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262ac50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262ac50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x262ac63)g_esp=esp;eax=f_2619240(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262ac6d;}
L262ac6a:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262ac6d:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262ac83;}
L262ac73:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
CP(0x262ac7d)g_esp=esp;eax=f_26191b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262ac83:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262ac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L262ac90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x262acaa)g_esp=esp;eax=f_2637c60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262acb5;}
L262acb1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;return eax;
L262acb5:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262acc4;}
L262acbb:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;return eax;
L262acc4:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2619240u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=0x26191b0u;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){eax=ecx;}
{u32 t=eax;CP(0x262acda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;return eax;
}
u32 f_262acf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262acf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xacu;
esp=esp-0xacu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,20);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
ebx=(ebp-0x84u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa8u,0)=eax;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0xa4u,0)=edi;
M32(ebp-0x94u,0)=ebx;
CP(0x262ad37)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262ad50;}
L262ad3e:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L262ad50:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L262ad78;}
L262ad55:;
esp-=4;M32(esp,0)=0x3cu;
eax=(edi*4);
esp-=4;M32(esp,0)=0x291a8e4u;
esp-=4;M32(esp,0)=eax;
CP(0x262ad69)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ebx=eax;
esp=esp+0xcu;
M32(ebp-0x94u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ad3e;}
L262ad78:;
eax=M32(ebp,12);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
M32(ebp-0xacu,0)=ecx;
ecx=ebx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=0;
M32(ebp-0x98u,0)=ecx;
esi=0;
ecx=0;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0xa0u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ae5a;}
L262adc3:;
edi=M32(ebp,12);
edx=ecx;
ebx=M32(ebp-0x98u,0);
edx=edx-M32(edi,4);
edi=M32(ebp-0xacu,0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&M32(edi+eax*4,0);
eax=ecx;
edi=M32(ebp,16);
edx=edx+esi;
eax=eax-M32(edi,4);
edi=M32(ebp-0x8cu,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&M32(ebx+edi*4,0);
ebx=M32(ebp-0x94u,0);
eax=eax+edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0xa4u,0);
M32(ebx+ecx*4,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(eax+ecx);
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
M32(ebp-0x9cu,0)=ecx;
eax=eax-M32(edx,8);
edx=M32(ebp,16);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x90u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
eax=eax-M32(edx,8);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x8cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x90u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262adc3;}
L262ae54:;
M32(ebp-0xa0u,0)=esi;
L262ae5a:;
eax=M32(ebp-0x88u,0);
esi=M32(ebp-0xa8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esi=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x262ae72)g_esp=esp;eax=f_43b310(0,0);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0xa0u,0);
esp=esp+0x10u;
edx=edx-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262aecf;}
L262ae81:;
eax=edx;
M32(ebp-0x88u,0)=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp-0x88u,0)=edi;
M32(ebp-0x98u,0)=eax;
ebx=ebx-esi;

L262aea0:;
ecx=M32(ebx+esi,0);
esi=(esi+4);
eax=M32(esi-0x4u,0);
ecx=ecx&edx;
eax=eax&M32(ebp-0x98u,0);
ecx=ecx|eax;
M32(esi-0x4u,0)=ecx;
M32(ebx+esi-0x4u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L262aea0;}
L262aec3:;
edi=M32(ebp-0xa4u,0);
ebx=M32(ebp-0x94u,0);
L262aecf:;
eax=M32(ebp-0xa8u,0);
esi=M32(esp,0);esp+=4;
M32(eax,4)=edi;
M32(eax,12)=0x0u;
eax=(ebp-0x84u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262aefa;}
L262aeea:;
esp-=4;M32(esp,0)=0x5au;
esp-=4;M32(esp,0)=0x291a8e4u;
esp-=4;M32(esp,0)=ebx;
CP(0x262aef7)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
L262aefa:;
ecx=M32(ebp-0x4u,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_262af10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262af10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=M32(ebx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=ebx;
CP(0x262af32)g_esp=esp;eax=f_25ec570(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262af3f;}
L262af39:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262af3f:;
eax=M32(ebp,12);
edx=M32(esi,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,16);
M32(ebp-0x18u,0)=ecx;
ecx=edx;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esi=0;
M32(ebp-0x1cu,0)=ecx;
eax=0;
ecx=0;
M32(ebp-0x10u,0)=esi;
edi=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262afe7;}
L262af78:;
ebx=M32(ebp,12);
ecx=edi;
ecx=ecx-M32(ebx,4);
ebx=M32(ebp-0x18u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&M32(ebx+esi*4,0);
esi=edi;
ebx=M32(ebp,16);
esi=esi-M32(ebx,4);
ebx=M32(ebp-0x1cu,0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi&M32(ebx+eax*4,0);
eax=ecx;
ebx=M32(ebp-0xcu,0);
eax=eax-esi;
eax=eax-M32(ebp-0x4u,0);
M32(edx+edi*4,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L262afb8;}
L262afaf:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x4u,0)=ecx;
goto L262afbb;
L262afb8:;
ecx=M32(ebp-0x4u,0);
L262afbb:;
esi=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp,16);
eax=edi;
eax=eax-M32(esi,8);
esi=M32(ebp-0x10u,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
eax=edi;
eax=eax-M32(edx,8);
edx=M32(ebp-0x14u,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262af78;}
L262afe7:;
eax=M32(ebp,20);
esi=ecx;
{u32 a=esi;u32 r=0-a;esi=r;}
edi=0;
M32(ebp-0x18u,0)=esi;
eax=M32(eax,0);
M32(ebp,20)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262b041;}
L262affc:;
eax=eax-edx;
M32(ebp-0x1cu,0)=ebx;
esi=edx;
M32(ebp-0x10u,0)=eax;
edx=M32(ebp-0x18u,0);

L262b010:;
eax=M32(eax+esi,0);
esi=(esi+4);
eax=eax&edx;
eax=eax+edi;
{u32 t=(esi-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esi-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(eax+ecx);
eax=M32(ebp-0x10u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L262b010;}
L262b035:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
eax=M32(ebp,20);
L262b041:;
edi=edi-ecx;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262b079;}
L262b049:;
eax=eax-edx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp,20)=eax;
L262b051:;
eax=M32(edx+eax,0);
edx=(edx+4);
eax=eax&edi;
eax=eax+esi;
{u32 t=(edx-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(edx-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(eax+ecx);
eax=M32(ebp,20);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L262b051;}
L262b076:;
ebx=M32(ebp-0xcu,0);
L262b079:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
M32(eax,12)=0x0u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262b0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262b0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x48u;
esp=esp-0x48u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
ecx=M32(ebp,16);
M32(ebp-0x38u,0)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=(ecx+7);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
edx=edx&0x7u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(edx+eax);
M32(ebp-0x48u,0)=ebx;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=ecx;
M32(ebp-0x1cu,0)=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L262b0f8;}
L262b0f3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L262b0f8:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262b65a;}
L262b105:;
ecx=M8(ebx,0);
edx=(ebx+1);
eax=M8(edx,0);
ebx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,4);
M32(ebp-0x24u,0)=ecx;
ecx=M8(edx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,5);
ecx=ecx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if((fa==fb)){goto L262b3ae;}
L262b154:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262b623;}
L262b15c:;
eax=0x8u;
eax=eax-M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x24u,0);
L262b170:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=eax;
ecx=ecx-edi;
eax=(ebp-0x34u);
M32(ebp,20)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=ebx;
CP(0x262b189)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
eax=(edi-0x1u);
esp=esp+0xcu;
M32(ebp-0x20u,0)=0x0u;
ecx=ecx+edi;
edx=0;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262b21f;}
L262b1a2:;
switch(eax){case 0:goto L262b215;case 1:goto L262b20b;case 2:goto L262b201;case 3:goto L262b1f9;case 4:goto L262b1ec;case 5:goto L262b1dd;case 6:goto L262b1c5;case 7:goto L262b1a9;case 8:goto L262b26e;case 9:goto L262b266;case 10:goto L262b25e;case 11:goto L262b256;case 12:goto L262b253;case 13:goto L262b24b;case 14:goto L262b243;case 15:goto L262b23b;case 16:goto L262b47e;case 17:goto L262b474;case 18:goto L262b46a;case 19:goto L262b462;case 20:goto L262b455;case 21:goto L262b446;case 22:goto L262b42e;case 23:goto L262b412;case 24:goto L262b613;case 25:goto L262b60b;case 26:goto L262b603;case 27:goto L262b5fb;case 28:goto L262b5f8;case 29:goto L262b5f0;case 30:goto L262b5e8;case 31:goto L262b5e0;default:BADJMP(0x262b1a2,eax);}
L262b1a9:;
edx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262b1ef;
L262b1c5:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262b1ef;
L262b1dd:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x20u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262b1ef;
L262b1ec:;
edx=M32(ebp-0x20u,0);
L262b1ef:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx|eax;
M32(ebp-0x20u,0)=edx;
L262b1f9:;
edx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L262b201:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
L262b20b:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
L262b215:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx|eax;
eax=(edi-0x1u);
L262b21f:;
edx=edx^M32(ebp-0x34u,0);
ecx=ecx+edi;
M32(ebp-0x28u,0)=ecx;
esi=esi+edi;
ecx=M32(ebp-0x20u,0);
ecx=ecx^M32(ebp-0x30u,0);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262b271;}
L262b234:;
switch(eax){case 0:goto L262b26e;case 1:goto L262b266;case 2:goto L262b25e;case 3:goto L262b256;case 4:goto L262b253;case 5:goto L262b24b;case 6:goto L262b243;case 7:goto L262b23b;case 8:goto L262b47e;case 9:goto L262b474;case 10:goto L262b46a;case 11:goto L262b462;case 12:goto L262b455;case 13:goto L262b446;case 14:goto L262b42e;case 15:goto L262b412;case 16:goto L262b613;case 17:goto L262b60b;case 18:goto L262b603;case 19:goto L262b5fb;case 20:goto L262b5f8;case 21:goto L262b5f0;case 22:goto L262b5e8;case 23:goto L262b5e0;default:BADJMP(0x262b234,eax);}
L262b23b:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b243:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b24b:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b253:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)ecx;
L262b256:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b25e:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b266:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b26e:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)edx;
L262b271:;
eax=M32(ebp,16);
esi=esi+edi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262b284;}
L262b27b:;
eax=ebx;
ebx=edx;
goto L262b39b;
L262b284:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262b292;}
L262b289:;
eax=edx;
ebx=ecx;
goto L262b39b;
L262b292:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L262b2c2;}
L262b2a7:;
eax=M32(ebp-0x2cu,0);
ecx=(ebp-0x14u);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x262b2ba)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L262b395;
L262b2c2:;
ebx=M32(ebp-0x2cu,0);
ecx=M8(ebp-0x1cu,0);
edx=M8(ebp+ebx-0x13u,0);
eax=M8(ebp+ebx-0x14u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
ecx=M8(ebp-0x1cu,0);
M8(ebp-0x14u,0)=(u8)edx;
edx=M8(ebp+ebx-0x12u,0);
eax=M8(ebp+ebx-0x13u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
ecx=M8(ebp-0x1cu,0);
M8(ebp-0x13u,0)=(u8)edx;
edx=M8(ebp+ebx-0x11u,0);
eax=M8(ebp+ebx-0x12u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0x12u,0)=(u8)edx;
edx=M8(ebp+ebx-0x10u,0);
eax=M8(ebp+ebx-0x11u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0x11u,0)=(u8)edx;
edx=M8(ebp+ebx-0xfu,0);
eax=M8(ebp+ebx-0x10u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0x10u,0)=(u8)edx;
edx=M8(ebp+ebx-0xeu,0);
eax=M8(ebp+ebx-0xfu,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0xfu,0)=(u8)edx;
edx=M8(ebp+ebx-0xdu,0);
eax=M8(ebp+ebx-0xeu,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0xeu,0)=(u8)edx;
edx=M8(ebp+ebx-0xcu,0);
eax=M8(ebp+ebx-0xdu,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0xdu,0)=(u8)edx;
L262b395:;
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0x10u,0);
L262b39b:;
ecx=M32(ebp,20);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262b170;}
L262b3a9:;
goto L262b623;
L262b3ae:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262b623;}
L262b3b6:;
eax=0x8u;
eax=eax-M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x40u,0)=eax;

L262b3d0:;
eax=M32(ebp-0x24u,0);
ecx=ecx-edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp,20)=ecx;
M32(ebp-0x30u,0)=ebx;
CP(0x262b3ec)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x40u,0);
eax=0;
edx=0;
M32(ebp-0x20u,0)=eax;
esp=esp+0xcu;
M32(ebp-0x44u,0)=edx;
ecx=ecx+edi;
{u32 a=M32(ebp-0x3cu,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262b48b;}
L262b408:;
edi=M32(ebp-0x3cu,0);
switch(edi){case 0:goto L262b47e;case 1:goto L262b474;case 2:goto L262b46a;case 3:goto L262b462;case 4:goto L262b455;case 5:goto L262b446;case 6:goto L262b42e;case 7:goto L262b412;case 8:goto L262b613;case 9:goto L262b60b;case 10:goto L262b603;case 11:goto L262b5fb;case 12:goto L262b5f8;case 13:goto L262b5f0;case 14:goto L262b5e8;case 15:goto L262b5e0;default:BADJMP(0x262b40b,edi);}
L262b412:;
edx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262b458;
L262b42e:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262b458;
L262b446:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x20u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262b458;
L262b455:;
edx=M32(ebp-0x20u,0);
L262b458:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx|eax;
M32(ebp-0x20u,0)=edx;
L262b462:;
edx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L262b46a:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
L262b474:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
L262b47e:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx|eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=edx;
L262b48b:;
edi=M32(ebp-0x1cu,0);
ecx=ecx+edi;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262b4a5;}
L262b49b:;
M32(ebp-0x24u,0)=ebx;
ebx=edx;
goto L262b5c6;
L262b4a5:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262b4b4;}
L262b4aa:;
M32(ebp-0x24u,0)=edx;
ebx=eax;
goto L262b5c6;
L262b4b4:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto L262b4e7;}
L262b4cc:;
eax=M32(ebp-0x2cu,0);
ecx=(ebp-0x14u);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x262b4df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L262b5ba;
L262b4e7:;
ebx=M32(ebp-0x2cu,0);
ecx=M8(ebp-0x28u,0);
edx=M8(ebp+ebx-0x13u,0);
eax=M8(ebp+ebx-0x14u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
ecx=M8(ebp-0x28u,0);
M8(ebp-0x14u,0)=(u8)edx;
edx=M8(ebp+ebx-0x12u,0);
eax=M8(ebp+ebx-0x13u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
ecx=M8(ebp-0x28u,0);
M8(ebp-0x13u,0)=(u8)edx;
edx=M8(ebp+ebx-0x11u,0);
eax=M8(ebp+ebx-0x12u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0x12u,0)=(u8)edx;
edx=M8(ebp+ebx-0x10u,0);
eax=M8(ebp+ebx-0x11u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0x11u,0)=(u8)edx;
edx=M8(ebp+ebx-0xfu,0);
eax=M8(ebp+ebx-0x10u,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0x10u,0)=(u8)edx;
edx=M8(ebp+ebx-0xeu,0);
eax=M8(ebp+ebx-0xfu,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0xfu,0)=(u8)edx;
edx=M8(ebp+ebx-0xdu,0);
eax=M8(ebp+ebx-0xeu,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M8(ebp-0x28u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0xeu,0)=(u8)edx;
edx=M8(ebp+ebx-0xcu,0);
eax=M8(ebp+ebx-0xdu,0);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(ebp-0xdu,0)=(u8)edx;
L262b5ba:;
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
L262b5c6:;
ecx=M32(ebp-0x20u,0);
eax=(edi-0x1u);
edx=edx^M32(ebp-0x34u,0);
esi=esi+edi;
ecx=ecx^M32(ebp-0x30u,0);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262b616;}
L262b5d9:;
switch(eax){case 0:goto L262b613;case 1:goto L262b60b;case 2:goto L262b603;case 3:goto L262b5fb;case 4:goto L262b5f8;case 5:goto L262b5f0;case 6:goto L262b5e8;case 7:goto L262b5e0;default:BADJMP(0x262b5d9,eax);}
L262b5e0:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b5e8:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b5f0:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b5f8:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)ecx;
L262b5fb:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b603:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b60b:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262b613:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)edx;
L262b616:;
ecx=M32(ebp,20);
esi=esi+edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262b3d0;}
L262b623:;
esi=M32(ebp-0x48u,0);
ecx=M32(ebp-0x24u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)ecx;
M8(esi,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,2)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,4)=(u8)ebx;
M8(esi,5)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(esi,6)=(u8)eax;
M8(esi,7)=(u8)ebx;
L262b65a:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262b6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L262b6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
eax=M32(ebp,8);
edx=M8(eax,4);
esp-=4;M32(esp,0)=esi;
esi=(eax+1);
ecx=M8(eax,0);
eax=M8(esi,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,1);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,4);
M32(ebp-0x8u,0)=ecx;
ecx=M8(esi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,5);
ecx=ecx|eax;
eax=(ebp-0x8u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=ecx;
CP(0x262b755)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(ebp-0x8u,0);
edx=(eax+1);
M8(eax,0)=(u8)ecx;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,2)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,3)=(u8)ecx;
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,5)=(u8)eax;
M8(edx,6)=(u8)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262b7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262b7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,8);
edx=M8(ecx,7);
ebx=M8(ecx,4);
eax=M8(ecx,0);
esi=(ecx+1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ecx;
ecx=M8(esi,1);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ecx;
ecx=M8(esi,2);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ecx;
ecx=M8(esi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(esi,5);
edx=edx|ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ebx|edx;
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx&0xf0f0f0fu;
eax=eax^ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx^ecx;
edx=eax;
{u32 n=18;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^eax;
edx=edx&0xcccc0000u;
ecx=edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
edx=ebx;
eax=eax^ecx;
{u32 n=18;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx^ebx;
edx=edx&0xcccc0000u;
ecx=edx;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^edx;
ebx=ebx^ecx;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx&0x55555555u;
eax=eax^ecx;
ecx=ecx+ecx;
ebx=ebx^ecx;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^ebx;
ecx=ecx&0xff00ffu;
ebx=ebx^ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax^ecx;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx&0x55555555u;
eax=eax^ecx;
ecx=ecx+ecx;
ebx=ebx^ecx;
ecx=eax;
esi=ebx;
ecx=ecx&0xf000000fu;
{u32 n=12;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xff0u;
esi=esi|ecx;
ecx=(u8)ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|ecx;
ebx=ebx&0xff00u;
ecx=0x291b278u;
esi=esi|ebx;
M32(ebp-0x4u,0)=ecx;
eax=eax&0xfffffffu;

L262b8a0:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L262b8b9;}
L262b8a7:;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=esi;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L262b8c7;
L262b8b9:;
{u32 n=27;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=esi;
{u32 n=27;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L262b8c7:;
esi=esi|ecx;
eax=eax&0xfffffffu;
esi=esi&0xfffffffu;
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=eax;
ecx=ecx&0xc00000u;
M32(ebp,8)=esi;
esi=edi;
edx=eax;
esi=esi&0x7000000u;
edx=edx&0x1e000u;
esi=esi|ecx;
ecx=eax;
ecx=ecx&0x100000u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|ecx;
ecx=edi;
ecx=ecx&0x60000u;
{u32 n=20;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|ecx;
edi=edi&0xf00u;
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=eax;
ecx=ecx&0xc0u;
ebx=M32(esi*4+0x291ad78u,0);
edi=edi|ecx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=eax;
ebx=ebx|M32(edx*4+0x291ac78u,0);
ecx=ecx&0x3fu;
ebx=ebx|M32(edi*4+0x291ab78u,0);
ebx=ebx|M32(ecx*4+0x291aa78u,0);
edi=M32(ebp,8);
esi=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=edi;
ecx=ecx&0x180u;
edx=esi;
edx=edx&0x1e00u;
edi=edi&0x1e00000u;
edx=edx|ecx;
esi=esi&0x6000000u;
esi=esi|edi;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=21;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=M32(edx*4+0x291af78u,0);
edi=edi|M32(esi*4+0x291b178u,0);
esi=M32(ebp,8);
ecx=esi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3fu;
edx=(u16)ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edi=edi|M32(ecx*4+0x291b078u,0);
ecx=esi;
ecx=ecx&0x3fu;
edi=edi|M32(ecx*4+0x291ae78u,0);
ecx=edi;
edi=edi&0xffff0000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|edi;
edx=edx|ecx;
{u32 n=26;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp,12);
{u32 n=30;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ecx,0)=edx;
M32(ecx,4)=ebx;
ecx=ecx+0x8u;
M32(ebp,12)=ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0x291b2b8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262b8a0;}
L262b9dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262b9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L262b9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M8(ecx,0);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,0)=(u8)eax;
eax=M8(ecx,1);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,1)=(u8)eax;
eax=M8(ecx,2);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,2)=(u8)eax;
eax=M8(ecx,3);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,3)=(u8)eax;
eax=M8(ecx,4);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,4)=(u8)eax;
eax=M8(ecx,5);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,5)=(u8)eax;
eax=M8(ecx,6);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,6)=(u8)eax;
eax=M8(ecx,7);
eax=M8(eax+0x291a8f8u,0);
M8(ecx,7)=(u8)eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262ba70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262ba70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L262bb7b;}
L262ba92:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262bc66;}
L262ba9a:;
edx=M32(ebp,8);
ecx=M32(ebp,12);
edx=edx-ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,24);
M32(ebp,32)=ecx;

L262bab0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bb4e;}
L262babc:;
eax=M8(edx,0);
ebx=(edx+1);
ecx=M8(ebx,0);
edx=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,5);
ecx=ecx|eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262bb0f)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
edx=M32(ebp,24);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)ecx;
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
M8(ebx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ecx=M32(ebp,32);
L262bb4e:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esi+edx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+edx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,16);
esi=esi&0x7u;
M32(ebp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bab0;}
L262bb6f:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262bb7b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262bc66;}
L262bb83:;
edx=M32(ebp,12);
ebx=M32(ebp,8);
edi=M32(ebp,24);
M32(ebp-0x4u,0)=edx;
M32(ebp,32)=ebx;
L262bb92:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bc37;}
L262bb9e:;
eax=M32(ebp,24);
ecx=M8(eax,1);
ebx=(eax+1);
edx=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,5);
ecx=ecx|eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262bbf5)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
edi=M32(ebp,24);
eax=ecx;
edx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)ecx;
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
M8(ebx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,6)=(u8)ecx;
ebx=M32(ebp,32);
L262bc37:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(esi+edi,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)eax);
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edx,0)=(u8)ecx;
esi=esi&0x7u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,32)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bb92;}
L262bc5a:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262bc66:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262bc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262bc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2cu;
esp=esp-0x2cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,24);
edx=(eax+1);
M32(ebp-0x2cu,0)=eax;
ecx=M8(edx,3);
ebx=M8(eax,0);
eax=M8(edx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x18u,0)=0x0u;
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x20u,0)=ebx;
eax=M8(edx,5);
M32(ebp-0x1cu,0)=ecx;
ecx=M8(edx,6);
edx=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M8(ebp-0x10u,0)=(u8)ebx;
eax=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|ecx;
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xdu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp,28);
M8(ebp-0x9u,0)=(u8)eax;
eax=M32(ebp,16);
M32(ebp-0x24u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
M8(ebp-0xcu,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262be01;}
L262bd37:;
edi=M32(ebp,8);
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}

L262bd40:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bd98;}
L262bd48:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x262bd56)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x20u,0);
esp=esp+0xcu;
edx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xdu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x10u,0)=(u8)ebx;
M8(ebp-0xcu,0)=(u8)edx;
M8(ebp-0x9u,0)=(u8)eax;
L262bd98:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x10u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x14u,0);
esi=esi&0x7u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(edi,0));
M8(ecx+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bd40;}
L262bdb3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262bdeb;}
L262bdb7:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)ebx;
M8(edi,1)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(edi,3)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,4)=(u8)edx;
M8(edi,5)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)edx;
L262bdeb:;
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262be01:;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=esi;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262be20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262be20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
eax=M32(ebp,8);
edx=M8(eax,4);
esp-=4;M32(esp,0)=esi;
esi=(eax+1);
ecx=M8(eax,0);
eax=M8(esi,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ecx;
edx=edx|eax;
eax=M8(esi,5);
ecx=M8(esi,6);
esi=M32(esp,0);esp+=4;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ecx|eax;
eax=(ebp-0x8u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L262be91;}
L262be8a:;
CP(0x262be8f)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
goto L262be96;
L262be91:;
CP(0x262be96)g_esp=esp;eax=f_426fd0(0,0);esp+=4;
L262be96:;
eax=M32(ebp,12);
esp=esp+0x10u;
ecx=M32(ebp-0x8u,0);
edx=(eax+1);
M8(eax,0)=(u8)ecx;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,2)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,3)=(u8)ecx;
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,5)=(u8)eax;
M8(edx,6)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262bee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262bee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,36);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L262bfef;}
L262bf02:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262c0de;}
L262bf0a:;
edx=M32(ebp,8);
ecx=M32(ebp,12);
edx=edx-ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,32);
M32(ebp,40)=ecx;

L262bf20:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bfc2;}
L262bf2c:;
eax=M8(edx,0);
ebx=(edx+1);
ecx=M8(ebx,0);
edx=M8(ebx,3);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,5);
ecx=ecx|eax;
eax=(ebp-0xcu);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262bf83)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
edx=M32(ebp,32);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)ecx;
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
M8(ebx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ecx=M32(ebp,40);
L262bfc2:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esi+edx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+edx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,16);
esi=esi&0x7u;
M32(ebp,40)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262bf20;}
L262bfe3:;
eax=M32(ebp,36);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262bfef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262c0de;}
L262bff7:;
edx=M32(ebp,12);
ebx=M32(ebp,8);
edi=M32(ebp,32);
M32(ebp-0x4u,0)=edx;
M32(ebp,40)=ebx;
L262c006:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262c0af;}
L262c012:;
eax=M32(ebp,32);
ecx=M8(eax,1);
ebx=(eax+1);
edx=M8(ebx,3);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M8(eax,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,5);
ecx=ecx|eax;
eax=(ebp-0xcu);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262c06d)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
edi=M32(ebp,32);
eax=ecx;
edx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)ecx;
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
M8(ebx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,6)=(u8)ecx;
ebx=M32(ebp,40);
L262c0af:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(esi+edi,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)eax);
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edx,0)=(u8)ecx;
esi=esi&0x7u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,40)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262c006;}
L262c0d2:;
eax=M32(ebp,36);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262c0de:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262c0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262c0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x54u;
esp=esp-0x54u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,24);
edx=M32(ebp,36);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(eax+7);
M32(ebp-0x54u,0)=edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x24u,0)=edi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L262c7ef;}
L262c139:;
eax=M8(edx,1);
ecx=M8(edx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,5);
esp-=4;M32(esp,0)=ebx;
ebx=M8(edx,4);
M32(ebp-0x20u,0)=ecx;
ecx=M8(edx,7);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,6);
edx=M32(ebp,20);
ecx=ecx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262c48b;}
L262c187:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262c7b7;}
L262c18f:;
eax=M32(ebp,16);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L262c19e;}
L262c199:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L262c19e:;
ecx=0x8u;
M32(ebp-0x28u,0)=eax;
ecx=ecx-eax;
eax=(edi-0x1u);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;

L262c1c0:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
M32(ebp-0x40u,0)=ecx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=edx-edi;
M32(ebp-0x3cu,0)=ebx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp,20)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x262c1dd)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x10u;
eax=eax+edi;
ecx=0;
edx=0;
{u32 a=M32(ebp-0x34u,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262c25d;}
L262c1ef:;
edi=M32(ebp-0x34u,0);
switch(edi){case 0:goto L262c251;case 1:goto L262c242;case 2:goto L262c233;case 3:goto L262c22b;case 4:goto L262c21f;case 5:goto L262c210;case 6:goto L262c201;case 7:goto L262c1f9;case 8:goto L262c2b2;case 9:goto L262c2aa;case 10:goto L262c2a2;case 11:goto L262c29a;case 12:goto L262c297;case 13:goto L262c28f;case 14:goto L262c287;case 15:goto L262c27f;case 16:goto L262c56f;case 17:goto L262c565;case 18:goto L262c55b;case 19:goto L262c553;case 20:goto L262c546;case 21:goto L262c537;case 22:goto L262c51f;case 23:goto L262c503;case 24:goto L262c7a4;case 25:goto L262c79c;case 26:goto L262c794;case 27:goto L262c78c;case 28:goto L262c789;case 29:goto L262c780;case 30:goto L262c777;case 31:goto L262c76e;default:BADJMP(0x262c1f2,edi);}
L262c1f9:;
ecx=M8(eax-0x1u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L262c201:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(ebp-0x18u,0);
L262c210:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(ebp-0x18u,0);
L262c21f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(eax,0);
ecx=ecx|eax;
eax=M32(ebp-0x18u,0);
L262c22b:;
edx=M8(eax-0x1u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L262c233:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x18u,0);
L262c242:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x18u,0);
L262c251:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(eax,0);
edx=edx|eax;
eax=M32(ebp-0x18u,0);
L262c25d:;
edi=M32(ebp-0x24u,0);
eax=eax+edi;
ecx=ecx^M32(ebp-0x3cu,0);
esi=esi+edi;
edx=edx^M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262c2b5;}
L262c278:;
switch(eax){case 0:goto L262c2b2;case 1:goto L262c2aa;case 2:goto L262c2a2;case 3:goto L262c29a;case 4:goto L262c297;case 5:goto L262c28f;case 6:goto L262c287;case 7:goto L262c27f;case 8:goto L262c56f;case 9:goto L262c565;case 10:goto L262c55b;case 11:goto L262c553;case 12:goto L262c546;case 13:goto L262c537;case 14:goto L262c51f;case 15:goto L262c503;case 16:goto L262c7a4;case 17:goto L262c79c;case 18:goto L262c794;case 19:goto L262c78c;case 20:goto L262c789;case 21:goto L262c780;case 22:goto L262c777;case 23:goto L262c76e;default:BADJMP(0x262c278,eax);}
L262c27f:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c287:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c28f:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c297:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)ecx;
L262c29a:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c2a2:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c2aa:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c2b2:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)edx;
L262c2b5:;
eax=M32(ebp,16);
esi=esi+edi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262c2c8;}
L262c2bf:;
ecx=ebx;
ebx=edx;
goto L262c478;
L262c2c8:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262c2d7;}
L262c2cd:;
ebx=M32(ebp-0x38u,0);
ecx=edx;
goto L262c478;
L262c2d7:;
ecx=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x13u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x12u,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
M8(ebp-0xcu,0)=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ebp-0x9u,0)=(u8)edx;
edx=M32(ebp-0x38u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)ebx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=0;
M8(ebp-0x14u,0)=(u8)ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0xdu,0)=(u8)ebx;
ebx=M32(ebp-0x28u,0);
M8(ebp-0x8u,0)=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ebp-0x5u,0)=(u8)edx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L262c35b;}
L262c358:;
eax=eax+0x7u;
L262c35b:;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ebp-0x14u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x262c36c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x13u,0));
esp=esp+0xcu;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x10u,0))<<8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262c427;}
L262c380:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xfu,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xeu,0))<<8);
M8(ebp-0x19u,0)=(u8)ebx;
M8(ebp-0x14u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
{u32 n=(ecx&31);u8 a=(u8)(edx>>8);u8 r=(u8)((u32)a<<n);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)eax)<<8);
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)eax)<<8);
{u32 n=(ecx&31);u8 a=(u8)(ebx>>8);u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
M8(ebp-0x1bu,0)=(u8)(ecx>>8);
M8(ebp-0xfu,0)=(u8)(ecx>>8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xdu,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(ecx>>8));
M8(ebp-0x13u,0)=(u8)edx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)eax)<<8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)eax)<<8);
M8(ebp-0x1au,0)=(u8)(ebx>>8);
M8(ebp-0xeu,0)=(u8)(ebx>>8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8))<<8);
M8(ebp-0x12u,0)=(u8)ebx;
M8(ebp-0x11u,0)=(u8)(eax>>8);
M8(ebp-0x10u,0)=(u8)(edx>>8);
M8(ebp-0x2du,0)=(u8)(ecx>>8);
M8(ebp-0xdu,0)=(u8)(ecx>>8);
goto L262c43f;
L262c427:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xdu,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x1au,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xfu,0));
M8(ebp-0x1bu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
M8(ebp-0x19u,0)=(u8)eax;
L262c43f:;
ecx=(u8)(eax>>8);
eax=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=(u8)(ebx>>8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)edx;
ecx=ecx|eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(ebp-0x19u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1au,0);
ebx=ebx|eax;
eax=M8(ebp-0x1bu,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=(u8)(edx>>8);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
L262c478:;
edx=M32(ebp,20);
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262c1c0;}
L262c486:;
goto L262c7b7;
L262c48b:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L262c7b7;}
L262c493:;
eax=M32(ebp,16);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L262c4a2;}
L262c49d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L262c4a2:;
ecx=0x8u;
M32(ebp-0x2cu,0)=eax;
ecx=ecx-eax;
eax=(edi-0x1u);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=eax;

L262c4c0:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
M32(ebp-0x40u,0)=ecx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=edx-edi;
M32(ebp-0x3cu,0)=ebx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp,20)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x262c4dd)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x34u,0);
eax=0;
edx=0;
M32(ebp-0x18u,0)=eax;
esp=esp+0x10u;
M32(ebp-0x50u,0)=edx;
ecx=ecx+edi;
{u32 a=M32(ebp-0x38u,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262c57c;}
L262c4f9:;
edi=M32(ebp-0x38u,0);
switch(edi){case 0:goto L262c56f;case 1:goto L262c565;case 2:goto L262c55b;case 3:goto L262c553;case 4:goto L262c546;case 5:goto L262c537;case 6:goto L262c51f;case 7:goto L262c503;case 8:goto L262c7a4;case 9:goto L262c79c;case 10:goto L262c794;case 11:goto L262c78c;case 12:goto L262c789;case 13:goto L262c780;case 14:goto L262c777;case 15:goto L262c76e;default:BADJMP(0x262c4fc,edi);}
L262c503:;
edx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262c549;
L262c51f:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262c549;
L262c537:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
goto L262c549;
L262c546:;
edx=M32(ebp-0x18u,0);
L262c549:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx|eax;
M32(ebp-0x18u,0)=edx;
L262c553:;
edx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L262c55b:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
L262c565:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
L262c56f:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx|eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=edx;
L262c57c:;
edi=M32(ebp-0x24u,0);
ecx=ecx+edi;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262c595;}
L262c58c:;
ecx=ebx;
ebx=edx;
goto L262c74b;
L262c595:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L262c5a3;}
L262c59a:;
ecx=edx;
ebx=eax;
goto L262c74b;
L262c5a3:;
ecx=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x13u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x12u,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x9u,0)=(u8)eax;
M8(ebp-0x14u,0)=(u8)ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x11u,0)=(u8)ecx;
ecx=M32(ebp-0x18u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)ebx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(ebp-0x5u,0)=(u8)eax;
eax=0;
M8(ebp-0xdu,0)=(u8)ebx;
ebx=M32(ebp-0x2cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M8(ebp-0xcu,0)=(u8)edx;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ebp-0x8u,0)=(u8)ecx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L262c62b;}
L262c628:;
eax=eax+0x7u;
L262c62b:;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ebp-0x14u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x262c63c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x13u,0));
esp=esp+0xcu;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x10u,0))<<8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262c6f7;}
L262c650:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xfu,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xeu,0))<<8);
M8(ebp-0x1bu,0)=(u8)ebx;
M8(ebp-0x14u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)(edx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
{u32 n=(ecx&31);u8 a=(u8)(edx>>8);u8 r=(u8)((u32)a<<n);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)eax)<<8);
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)eax)<<8);
{u32 n=(ecx&31);u8 a=(u8)(ebx>>8);u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
M8(ebp-0x19u,0)=(u8)(ecx>>8);
M8(ebp-0xfu,0)=(u8)(ecx>>8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xdu,0))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(ecx>>8));
M8(ebp-0x13u,0)=(u8)edx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)eax)<<8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)eax)<<8);
M8(ebp-0x1au,0)=(u8)(ebx>>8);
M8(ebp-0xeu,0)=(u8)(ebx>>8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8))<<8);
M8(ebp-0x12u,0)=(u8)ebx;
M8(ebp-0x11u,0)=(u8)(eax>>8);
M8(ebp-0x10u,0)=(u8)(edx>>8);
M8(ebp-0x2du,0)=(u8)(ecx>>8);
M8(ebp-0xdu,0)=(u8)(ecx>>8);
goto L262c70f;
L262c6f7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp-0xdu,0))<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x1au,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xfu,0));
M8(ebp-0x19u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
M8(ebp-0x1bu,0)=(u8)eax;
L262c70f:;
ecx=(u8)(eax>>8);
eax=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=(u8)(ebx>>8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)edx;
ecx=ecx|eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(ebp-0x1bu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebp-0x1au,0);
ebx=ebx|eax;
eax=M8(ebp-0x19u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=(u8)(edx>>8);
edx=M32(ebp-0x50u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
L262c74b:;
eax=M32(ebp-0x18u,0);
esi=esi+edi;
eax=eax^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=ecx;
ecx=(edi-0x1u);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262c7a7;}
L262c764:;
ecx=(edi-0x1u);
switch(ecx){case 0:goto L262c7a4;case 1:goto L262c79c;case 2:goto L262c794;case 3:goto L262c78c;case 4:goto L262c789;case 5:goto L262c780;case 6:goto L262c777;case 7:goto L262c76e;default:BADJMP(0x262c767,ecx);}
L262c76e:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
L262c777:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
L262c780:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
L262c789:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)eax;
L262c78c:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c794:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c79c:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L262c7a4:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(esi,0)=(u8)edx;
L262c7a7:;
edx=M32(ebp,20);
esi=esi+edi;
ecx=M32(ebp-0x20u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L262c4c0;}
L262c7b7:;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x20u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)ecx;
M8(esi,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,2)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,3)=(u8)ecx;
M8(esi,4)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,5)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(esi,6)=(u8)eax;
M8(esi,7)=(u8)ebx;
ebx=M32(esp,0);esp+=4;
L262c7ef:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262c880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x38u;
esp=esp-0x38u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=M32(ebp,32);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=(ecx+1);
M32(ebp-0x38u,0)=ecx;
edx=edi;
M32(ebp-0x34u,0)=edi;
eax=M8(edx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
ecx=M8(edx,3);
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,2);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x24u,0)=ebx;
eax=M8(edx,5);
M32(ebp-0x14u,0)=ecx;
ecx=M8(edx,6);
edx=M32(ebp-0x14u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M8(ebp-0x10u,0)=(u8)ebx;
eax=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|ecx;
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xdu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x9u,0)=(u8)eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=edx;
M8(ebp-0xcu,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ca18;}
L262c954:;
ecx=M32(ebp,8);
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=0;

L262c960:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262c9c0;}
L262c968:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x262c97a)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x24u,0);
esp=esp+0x10u;
edx=M32(ebp-0x20u,0);
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
ecx=M32(ebp,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xdu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xau,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edx;
M8(ebp-0x10u,0)=(u8)ebx;
M8(ebp-0xcu,0)=(u8)edx;
M8(ebp-0x9u,0)=(u8)eax;
L262c9c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x10u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x18u,0);
esi=esi&0x7u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,16);
edx=M32(ebp-0x14u,0);
M32(ebp,8)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262c960;}
L262c9de:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x34u,0);
if(((i32)fr==0)){goto L262ca18;}
L262c9e5:;
eax=M32(ebp-0x38u,0);
M8(eax,0)=(u8)ebx;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(edi,2)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)edx;
M8(edi,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi,5)=(u8)eax;
M8(edi,6)=(u8)edx;
L262ca18:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262ca30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262ca30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x64u;
esp=esp-0x64u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=0x3edfa90u;
if(!((i32)fr==0)){esi=eax;}
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x262ca62)g_esp=esp;eax=f_25fd850(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262ca79;}
L262ca69:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L262ca79:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x262ca86)g_esp=esp;eax=f_25fd8b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x262ca90)g_esp=esp;eax=f_25fd700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=eax;
CP(0x262ca9b)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x1cu;
eax=esi;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262cab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L262cab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M8(esi,0);
eax=M8(esi,1);
edx=M8(esi,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,3);
ecx=ecx|eax;
eax=M8(esi,5);
M32(ebp-0x8u,0)=ecx;
ecx=M8(esi,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,7);
ecx=ecx|eax;
eax=(ebp-0x8u);
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=ecx;
CP(0x262cb10)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
edx=M32(ebp,12);
esp=esp+0x8u;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
M8(edx,3)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
M8(edx,7)=(u8)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262cb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262cb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edi=edi+0xc0u;
ebx=0;
L262cb74:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x262cb7b)g_esp=esp;eax=f_262cd50(0,0);esp+=4;
M32(esi,0)=eax;
eax=M32(edi,8);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
M32(esi,4)=eax;
eax=M32(edi,4);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
M32(esi,8)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
CP(0x262cb9b)g_esp=esp;eax=f_262cd50(0,0);esp+=4;
esp=esp+0x8u;
M32(esi,12)=eax;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262cbbe;}
L262cba6:;
eax=M32(edi-0x8u,0);
edi=edi-0x18u;
M32(esi,16)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(edi,20);
M32(esi,20)=eax;
esi=esi+0x18u;
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262cb74;}
L262cbbe:;
edx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(edx,4);
eax=M32(edx,8);
M32(edx,4)=eax;
eax=M32(edx,200);
M32(edx,8)=ecx;
ecx=M32(edx,196);
M32(edx,196)=eax;
M32(edx,200)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262cbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262cbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M8(edx,0);
ebx=(esi+8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
eax=M8(edx,1);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,4)=eax;
eax=M8(edx,3);
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,0)=eax;
eax=M8(edx,5);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,12)=eax;
eax=M8(edx,7);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edx,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,16)=eax;
eax=M8(edx,9);
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edx,10);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,20)=eax;
eax=M8(edx,11);
{u32 t=(esi+20),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M8(edx,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,24)=eax;
eax=M8(edx,13);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M8(edx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esi,28)=ecx;
eax=M8(edx,15);
eax=eax|ecx;
M32(ebp,8)=0x0u;
M32(esi,28)=eax;
eax=(esi+32);

L262cc90:;
esi=M32(ebx,0);
edx=esi;
ecx=M32(ebx-0x4u,0);
M32(ebp,12)=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ecx;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(u16)edx;
M32(eax,0)=ecx;
edi=M32(ebx,4);
ecx=edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|esi;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(u16)ecx;
M32(eax,4)=ecx;
edx=M32(ebx,8);
ecx=edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u16)edi;
M32(eax,8)=ecx;
esi=M32(ebx,12);
ecx=esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
edi=M32(ebp,8);
ecx=(u16)ecx;
M32(eax,12)=ecx;
edx=M32(ebx,16);
ecx=edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u16)esi;
M32(eax,16)=ecx;
esi=M32(ebx,20);
ecx=esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
ecx=(u16)ecx;
M32(eax,20)=ecx;
edx=M32(ebx-0x8u,0);
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L262cd45;}
L262cd11:;
ecx=edx;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi|ecx;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u16)esi;
ebx=ebx+0x20u;
M32(eax,24)=ecx;
ecx=M32(ebp,12);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
M32(ebp,8)=edi;
ecx=(u16)edx;
M32(eax,28)=ecx;
eax=eax+0x20u;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262cc90;}
L262cd45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262cd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262cd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262cd60;}
L262cd5b:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L262cd60:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0x10001u;
M32(ebp,8)=0x0u;
ecx=0x1u;
L262cd73:;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x262cd76);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=edx;
edi=edi-ebx;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x262cd7f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262cd98;}
L262cd85:;
eax=eax*ecx;
edx=ecx;
ecx=M32(ebp,8);
edi=esi;
esi=ebx;
M32(ebp,8)=edx;
ecx=ecx-eax;
goto L262cd73;
L262cd98:;
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+0x10001u);
ebx=M32(esp,0);esp+=4;
if(!((i32)fr<0)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262cdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262cdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L262d005;}
L262cdca:;
esi=M32(ebp,24);
ebx=M32(ebp,16);
edi=M32(ebp,12);
M32(ebp,28)=esi;
edx=M8(esi,0);
eax=M8(esi,1);
ecx=M8(esi,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(esi,3);
edx=edx|eax;
eax=M8(esi,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x8u,0)=edx;
eax=M8(esi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,7);
ecx=ecx|eax;
{u32 b=0xfffffff8u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=ebx;
if(((i32)fr<0)){goto L262ceed;}
L262ce25:;
esi=(ebx+8);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=(ebx+eax*8);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,8);

L262ce40:;
edx=M8(ebx,0);
eax=M8(ebx,1);
ecx=M8(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,3);
edx=edx|eax;
eax=M8(ebx,5);
edx=edx^M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x1cu,0)=edx;
eax=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,7);
ecx=ecx|eax;
ebx=ebx+0x8u;
ecx=ecx^M32(ebp-0xcu,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0x262ce98)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)edx;
M8(edi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)ecx;
edi=edi+0x8u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L262ce40;}
L262cee8:;
esi=M32(ebp,28);
goto L262cef0;
L262ceed:;
ebx=M32(ebp,8);
L262cef0:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262cfc9;}
L262cefc:;
edx=M32(ebp-0x4u,0);
ecx=(eax+8);
edx=edx+0x7u;
ecx=ecx+ebx;
eax=0;
M32(ebp-0x4u,0)=edx;
ebx=0;
M32(ebp,16)=eax;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa>fb)){goto L262cf71;}
L262cf19:;
esi=M32(ebp-0x4u,0);
switch(esi){case 0:goto L262cf64;case 1:goto L262cf59;case 2:goto L262cf4e;case 3:goto L262cf46;case 4:goto L262cf3c;case 5:goto L262cf32;case 6:goto L262cf28;case 7:goto L262cf23;case 8:goto L262d208;case 9:goto L262d200;case 10:goto L262d1f8;case 11:goto L262d1f5;case 12:goto L262d1ef;case 13:goto L262d1e6;case 14:goto L262d1dd;case 15:goto L262d1da;default:BADJMP(0x262cf1c,esi);}
L262cf23:;
ebx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
L262cf28:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L262cf32:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L262cf3c:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L262cf46:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,16)=eax;
L262cf4e:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L262cf59:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L262cf64:;
eax=M8(ecx-0x1u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp,16);
L262cf71:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ebx=ebx^M32(ebp-0xcu,0);
eax=eax^edx;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ebx;
CP(0x262cf88)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=edx;
esi=M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)edx;
M8(edi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)ecx;
L262cfc9:;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,3)=(u8)edx;
M8(esi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,6)=(u8)eax;
edi=M32(esp,0);esp+=4;
M8(esi,7)=(u8)ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262d005:;
ebx=M32(ebp,24);
edi=M32(ebp,16);
M32(ebp-0x10u,0)=ebx;
ecx=M8(ebx,0);
eax=M8(ebx,1);
edx=M8(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,3);
ecx=ecx|eax;
eax=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
M32(ebp-0xcu,0)=ecx;
eax=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,7);
edx=edx|eax;
{u32 b=0xfffffff8u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp,28)=edx;
if(((i32)fr<0)){goto L262d14a;}
L262d05a:;
ebx=M32(ebp,8);
eax=(edi+8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(edi+eax*8);
eax=M32(ebp,12);
M32(ebp-0x14u,0)=edi;
M32(ebp,16)=eax;
L262d074:;
edi=M8(ebx,0);
eax=M8(ebx,1);
esi=M8(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=M8(ebx,3);
edi=edi|eax;
eax=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
M32(ebp-0x1cu,0)=edi;
eax=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=M8(ebx,7);
esi=esi|eax;
ebx=ebx+0x8u;
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=esi;
CP(0x262d0c9)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
ebx=M32(ebp,16);
esp=esp+0x8u;
ecx=M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0xcu,0);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
ebx=M32(ebp,16);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x18u,0);
edx=edx^M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
ebx=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,28)=esi;
M8(ebx,0)=(u8)eax;
eax=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x4u,0);
M32(ebp,16)=eax;
M8(eax,0)=(u8)ecx;
ecx=eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,3)=(u8)eax;
M8(ecx,4)=(u8)edx;
ecx=ecx+0x5u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
ecx=edi;
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L262d074;}
L262d13c:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
esi=M32(ebp,16);
edi=M32(ebp-0x14u,0);
goto L262d150;
L262d14a:;
esi=M32(ebp,12);
edx=M32(ebp,8);
L262d150:;
{u32 a=edi,b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262d216;}
L262d159:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,3);
ecx=ecx|eax;
eax=M8(edx,5);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M8(edx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,7);
M32(ebp,16)=ecx;
ecx=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,16);
eax=eax|ecx;
M32(ebp,16)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x262d1b4)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
ecx=(edi+8);
eax=M32(ebp-0x18u,0);
edi=edi+0x7u;
eax=eax^M32(ebp,28);
esp=esp+0x8u;
edx=edx^M32(ebp-0xcu,0);
ecx=ecx+esi;
M32(ebp,28)=eax;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262d20e;}
L262d1d3:;
switch(edi){case 0:goto L262d208;case 1:goto L262d200;case 2:goto L262d1f8;case 3:goto L262d1f5;case 4:goto L262d1ef;case 5:goto L262d1e6;case 6:goto L262d1dd;case 7:goto L262d1da;default:BADJMP(0x262d1d3,edi);}
L262d1da:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=(u8)eax;
L262d1dd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=M32(ebp,28);
L262d1e6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=M32(ebp,28);
L262d1ef:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262d1f5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=(u8)edx;
L262d1f8:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262d200:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262d208:;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx-0x1u,0)=(u8)edx;
L262d20e:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp,16);
goto L262d219;
L262d216:;
edx=M32(ebp,28);
L262d219:;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)ecx;
M8(ebx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
eax=edx;
edi=M32(esp,0);esp+=4;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,6)=(u8)eax;
esi=M32(esp,0);esp+=4;
M8(ebx,7)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262d2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262d2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
eax=M32(ebp,8);
edx=0x1u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d2e2;}
L262d2d1:;
eax=ecx;
ebx=(u16)ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d2e9;
L262d2e2:;
ecx=M32(ebp,12);
ebx=edx;
ebx=ebx-M32(ecx,0);
L262d2e9:;
ecx=M32(ebp,12);
ebx=ebx-eax;
esi=esi+M32(ecx,8);
edi=edi+M32(ecx,4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
eax=M32(esi,4);
esi=M32(ecx,12);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d31e;}
L262d30d:;
eax=esi;
edi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d323;
L262d31e:;
edi=edx;
edi=edi-M32(ecx,12);
L262d323:;
esi=M32(ecx,16);
edi=edi-eax;
eax=M32(ebp-0x4u,0);
eax=eax^ebx;
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d348;}
L262d337:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d34d;
L262d348:;
esi=edx;
esi=esi-M32(ecx,16);
L262d34d:;
esi=esi-eax;
eax=edi;
eax=eax^M32(ebp-0x8u,0);
eax=eax+esi;
eax=(u16)eax;
M32(ebp,12)=eax;
eax=M32(ecx,20);
eax=eax*M32(ebp,12);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d38a;}
L262d36a:;
edx=M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u16)edx;
edx=edx-eax;
eax=edx;
M32(ebp,12)=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x1u;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);
goto L262d392;
L262d38a:;
eax=edx;
eax=eax-M32(ecx,20);
eax=eax-M32(ebp,12);
L262d392:;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
esi=esi+eax;
edi=edi^esi;
eax=eax^ebx;
ebx=M32(ecx,24);
esi=esi^M32(ebp-0x8u,0);
M32(ebp,12)=edi;
edi=(u16)eax;
ebx=ebx*edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d3c4;}
L262d3ae:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
M32(ebp-0x8u,0)=ebx;
goto L262d3ce;
L262d3c4:;
eax=edx;
eax=eax-M32(ecx,24);
eax=eax-edi;
M32(ebp-0x8u,0)=eax;
L262d3ce:;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ecx,28);
edi=M32(ebp,12);
esi=esi+M32(ecx,32);
M32(ebp-0x4u,0)=eax;
eax=(u16)edi;
edi=M32(ecx,36);
edi=edi*eax;
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d3fe;}
L262d3ed:;
eax=edi;
ebx=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d403;
L262d3fe:;
ebx=edx;
ebx=ebx-M32(ecx,36);
L262d403:;
edi=M32(ecx,40);
ebx=ebx-eax;
eax=esi;
eax=eax^M32(ebp-0x8u,0);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d428;}
L262d417:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d42d;
L262d428:;
edi=edx;
edi=edi-M32(ecx,40);
L262d42d:;
edi=edi-eax;
eax=ebx;
eax=eax^M32(ebp-0x4u,0);
eax=eax+edi;
eax=(u16)eax;
M32(ebp,12)=eax;
eax=M32(ecx,44);
eax=eax*M32(ebp,12);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d468;}
L262d44a:;
esi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u16)esi;
esi=esi-eax;
eax=esi;
M32(ebp,12)=esi;
esi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);
goto L262d470;
L262d468:;
eax=edx;
eax=eax-M32(ecx,44);
eax=eax-M32(ebp,12);
L262d470:;
edi=edi+eax;
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^edi;
eax=eax^M32(ebp-0x8u,0);
esi=M32(ecx,48);
edi=edi^M32(ebp-0x4u,0);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d49e;}
L262d48d:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d4a3;
L262d49e:;
esi=edx;
esi=esi-M32(ecx,48);
L262d4a3:;
edi=edi+M32(ecx,56);
esi=esi-eax;
eax=M32(ebp,12);
eax=eax+M32(ecx,52);
M32(ebp,12)=eax;
eax=(u16)ebx;
ebx=M32(ecx,60);
ebx=ebx*eax;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x14u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d4d5;}
L262d4c4:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d4da;
L262d4d5:;
ebx=edx;
ebx=ebx-M32(ecx,60);
L262d4da:;
ebx=ebx-eax;
eax=edi;
eax=eax^esi;
esi=M32(ecx,64);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d4fe;}
L262d4ed:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d503;
L262d4fe:;
esi=edx;
esi=esi-M32(ecx,64);
L262d503:;
esi=esi-eax;
eax=ebx;
eax=eax^M32(ebp,12);
eax=eax+esi;
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,68);
eax=eax*M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d53e;}
L262d520:;
edi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u16)edi;
edi=edi-eax;
eax=edi;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
goto L262d546;
L262d53e:;
eax=edx;
eax=eax-M32(ecx,68);
eax=eax-M32(ebp-0x8u,0);
L262d546:;
esi=esi+eax;
ebx=ebx^esi;
esi=esi^M32(ebp,12);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(ebp-0xcu,0);
edi=M32(ecx,72);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d574;}
L262d563:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d579;
L262d574:;
edi=edx;
edi=edi-M32(ecx,72);
L262d579:;
esi=esi+M32(ecx,80);
edi=edi-eax;
eax=M32(ebp,12);
eax=eax+M32(ecx,76);
M32(ebp,12)=eax;
eax=(u16)ebx;
ebx=M32(ecx,84);
ebx=ebx*eax;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d5ab;}
L262d59a:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d5b0;
L262d5ab:;
ebx=edx;
ebx=ebx-M32(ecx,84);
L262d5b0:;
ebx=ebx-eax;
eax=esi;
eax=eax^edi;
edi=M32(ecx,88);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d5d4;}
L262d5c3:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d5d9;
L262d5d4:;
edi=edx;
edi=edi-M32(ecx,88);
L262d5d9:;
edi=edi-eax;
eax=ebx;
eax=eax^M32(ebp,12);
eax=eax+edi;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,92);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d614;}
L262d5f6:;
esi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u16)esi;
esi=esi-eax;
eax=esi;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
goto L262d61c;
L262d614:;
eax=edx;
eax=eax-M32(ecx,92);
eax=eax-M32(ebp-0xcu,0);
L262d61c:;
edi=edi+eax;
ebx=ebx^edi;
edi=edi^M32(ebp,12);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(ebp-0x8u,0);
esi=M32(ecx,96);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d64a;}
L262d639:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d64f;
L262d64a:;
esi=edx;
esi=esi-M32(ecx,96);
L262d64f:;
edi=edi+M32(ecx,104);
esi=esi-eax;
eax=M32(ebp,12);
eax=eax+M32(ecx,100);
M32(ebp,12)=eax;
eax=(u16)ebx;
ebx=M32(ecx,108);
ebx=ebx*eax;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d681;}
L262d670:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d686;
L262d681:;
ebx=edx;
ebx=ebx-M32(ecx,108);
L262d686:;
ebx=ebx-eax;
eax=edi;
eax=eax^esi;
esi=M32(ecx,112);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d6aa;}
L262d699:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d6af;
L262d6aa:;
esi=edx;
esi=esi-M32(ecx,112);
L262d6af:;
esi=esi-eax;
eax=ebx;
eax=eax^M32(ebp,12);
eax=eax+esi;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,116);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d6ea;}
L262d6cc:;
edi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u16)edi;
edi=edi-eax;
eax=edi;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
goto L262d6f2;
L262d6ea:;
eax=edx;
eax=eax-M32(ecx,116);
eax=eax-M32(ebp-0xcu,0);
L262d6f2:;
esi=esi+eax;
ebx=ebx^esi;
esi=esi^M32(ebp,12);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(ebp-0x8u,0);
edi=M32(ecx,120);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d720;}
L262d70f:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d725;
L262d720:;
edi=edx;
edi=edi-M32(ecx,120);
L262d725:;
esi=esi+M32(ecx,128);
edi=edi-eax;
eax=M32(ebp,12);
eax=eax+M32(ecx,124);
M32(ebp,12)=eax;
eax=(u16)ebx;
ebx=M32(ecx,132);
ebx=ebx*eax;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d75d;}
L262d74c:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d765;
L262d75d:;
ebx=edx;
ebx=ebx-M32(ecx,132);
L262d765:;
ebx=ebx-eax;
eax=esi;
eax=eax^edi;
edi=M32(ecx,136);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d78c;}
L262d77b:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d794;
L262d78c:;
edi=edx;
edi=edi-M32(ecx,136);
L262d794:;
edi=edi-eax;
eax=ebx;
eax=eax^M32(ebp,12);
eax=eax+edi;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,140);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d7d2;}
L262d7b4:;
esi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u16)esi;
esi=esi-eax;
eax=esi;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
goto L262d7dd;
L262d7d2:;
eax=edx;
eax=eax-M32(ecx,140);
eax=eax-M32(ebp-0xcu,0);
L262d7dd:;
edi=edi+eax;
ebx=ebx^edi;
edi=edi^M32(ebp,12);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(ebp-0x8u,0);
esi=M32(ecx,144);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d80e;}
L262d7fd:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d816;
L262d80e:;
esi=edx;
esi=esi-M32(ecx,144);
L262d816:;
edi=edi+M32(ecx,152);
esi=esi-eax;
eax=M32(ebp,12);
eax=eax+M32(ecx,148);
M32(ebp,12)=eax;
eax=(u16)ebx;
ebx=M32(ecx,156);
ebx=ebx*eax;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d851;}
L262d840:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d859;
L262d851:;
ebx=edx;
ebx=ebx-M32(ecx,156);
L262d859:;
ebx=ebx-eax;
eax=edi;
eax=eax^esi;
esi=M32(ecx,160);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d880;}
L262d86f:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d888;
L262d880:;
esi=edx;
esi=esi-M32(ecx,160);
L262d888:;
esi=esi-eax;
eax=ebx;
eax=eax^M32(ebp,12);
eax=eax+esi;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,164);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d8c6;}
L262d8a8:;
edi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(u16)edi;
edi=edi-eax;
eax=edi;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
goto L262d8d1;
L262d8c6:;
eax=edx;
eax=eax-M32(ecx,164);
eax=eax-M32(ebp-0xcu,0);
L262d8d1:;
esi=esi+eax;
ebx=ebx^esi;
esi=esi^M32(ebp,12);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(ebp-0x8u,0);
edi=M32(ecx,168);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d902;}
L262d8f1:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d90a;
L262d902:;
edi=edx;
edi=edi-M32(ecx,168);
L262d90a:;
esi=esi+M32(ecx,176);
edi=edi-eax;
eax=M32(ebp,12);
eax=eax+M32(ecx,172);
M32(ebp,12)=eax;
eax=(u16)ebx;
ebx=M32(ecx,180);
ebx=ebx*eax;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d945;}
L262d934:;
eax=ebx;
ebx=(u16)ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d94d;
L262d945:;
ebx=edx;
ebx=ebx-M32(ecx,180);
L262d94d:;
ebx=ebx-eax;
eax=esi;
eax=eax^edi;
edi=M32(ecx,184);
eax=(u16)eax;
edi=edi*eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d974;}
L262d963:;
eax=edi;
edi=(u16)edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d97c;
L262d974:;
edi=edx;
edi=edi-M32(ecx,184);
L262d97c:;
edi=edi-eax;
eax=ebx;
eax=eax^M32(ebp,12);
eax=eax+edi;
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,188);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d9ba;}
L262d99c:;
esi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u16)esi;
esi=esi-eax;
eax=esi;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
goto L262d9c5;
L262d9ba:;
eax=edx;
eax=eax-M32(ecx,188);
eax=eax-M32(ebp-0xcu,0);
L262d9c5:;
edi=edi+eax;
ebx=ebx^edi;
edi=edi^M32(ebp,12);
M32(ebp,12)=eax;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^M32(ebp-0x8u,0);
esi=M32(ecx,192);
eax=(u16)eax;
esi=esi*eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262d9f6;}
L262d9e5:;
eax=esi;
esi=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto L262d9fe;
L262d9f6:;
esi=edx;
esi=esi-M32(ecx,192);
L262d9fe:;
esi=esi-eax;
ebx=(u16)ebx;
eax=M32(ecx,196);
eax=eax+edi;
edi=M32(ecx,200);
edi=edi+M32(ebp,12);
ecx=M32(ecx,204);
M32(ebp,12)=ecx;
ecx=ecx*ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262da3d;}
L262da27:;
eax=ecx;
edx=(u16)ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M32(ebp-0x14u,0);
goto L262da42;
L262da3d:;
edx=edx-M32(ebp,12);
edx=edx-ebx;
L262da42:;
ecx=M32(ebp,8);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(u16)eax;
eax=eax|esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ecx,0)=eax;
eax=(u16)edx;
edi=edi|eax;
M32(ecx,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_262da70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262da70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L262db7d;}
L262da92:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262dc69;}
L262da9a:;
edx=M32(ebp,8);
ecx=M32(ebp,12);
edx=edx-ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,24);
M32(ebp,32)=ecx;

L262dab0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262db50;}
L262dabc:;
ecx=M8(edx,0);
ebx=(edx+1);
eax=M8(ebx,0);
edx=M8(ebx,3);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ebx,1);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,6);
ecx=ecx|eax;
eax=(ebp-0xcu);
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262db0d)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
edx=M32(ebp,24);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ecx=M32(ebp,32);
L262db50:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esi+edx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+edx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,16);
esi=esi&0x7u;
M32(ebp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262dab0;}
L262db71:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262db7d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262dc69;}
L262db85:;
edx=M32(ebp,12);
ebx=M32(ebp,8);
edi=M32(ebp,24);
M32(ebp-0x4u,0)=edx;
M32(ebp,32)=ebx;
L262db94:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262dc3a;}
L262dba0:;
eax=M32(ebp,24);
edx=M8(eax,4);
ebx=(eax+1);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(eax,0);
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,6);
ecx=ecx|eax;
eax=(ebp-0xcu);
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x262dbf4)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
edi=M32(ebp,24);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M32(ebp-0x4u,0);
M8(edi,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ebx=M32(ebp,32);
L262dc3a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(esi+edi,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)eax);
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edx,0)=(u8)ecx;
esi=esi&0x7u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,32)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262db94;}
L262dc5d:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262dc69:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262dc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L262dc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2cu;
esp=esp-0x2cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,24);
edx=(eax+1);
M32(ebp-0x2cu,0)=eax;
ecx=M8(edx,3);
ebx=M8(eax,0);
eax=M8(edx,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x18u,0)=0x0u;
eax=M8(edx,2);
ebx=ebx|eax;
eax=M8(edx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x20u,0)=ebx;
eax=M8(edx,6);
M32(ebp-0x1cu,0)=ecx;
ecx=M8(edx,5);
edx=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M8(ebp-0xdu,0)=(u8)ebx;
eax=ebx;
edx=edx|ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp,28);
M8(ebp-0xau,0)=(u8)eax;
eax=M32(ebp,16);
M32(ebp-0x24u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
M8(ebp-0x9u,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262de13;}
L262dd47:;
edi=M32(ebp,8);
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}

L262dd50:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262dda6;}
L262dd58:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x262dd64)g_esp=esp;eax=f_262d2a0(0,0);esp+=4;
ebx=M32(ebp-0x20u,0);
esp=esp+0x8u;
edx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0xdu,0)=(u8)ebx;
M8(ebp-0xau,0)=(u8)eax;
M8(ebp-0x9u,0)=(u8)edx;
L262dda6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x10u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x14u,0);
esi=esi&0x7u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(edi,0));
M8(ecx+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L262dd50;}
L262ddc1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262ddfd;}
L262ddc5:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)ebx;
M8(edi,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)edx;
L262ddfd:;
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262de13:;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=esi;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262de30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L262de30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x80u;
esi=0x400u;
ecx=edi;
M8(ebx,0)=0x0u;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if(((i32)fa<=(i32)fb)){ecx=M32(ebp,12);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
M32(ebp,12)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L262de81;}
L262de65:;
{u32 t=(ebp+16),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=ebx;
ebx=M32(ebp,16);
esi=ecx;

L262de70:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+edx,0));
edx=(edx+1);
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L262de70;}
L262de7e:;
ebx=M32(ebp,8);
L262de81:;
edx=M8(ecx+ebx-0x1u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L262dea8;}
L262de8a:;
esi=ebx;
esi=esi-ecx;

L262de90:;
eax=M8(esi+ecx,0);
eax=eax+edx;
eax=(u8)eax;
edx=M8(eax+0x291b2b8u,0);
M8(ecx+ebx,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L262de90;}
L262dea8:;
ecx=M32(ebp,12);
edx=0xffu;
eax=(ecx+7);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx&0x7u;
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(edi+ebx);
M32(ebp,8)=eax;
eax=M8(esi,0);
edx=edx&eax;
ecx=M8(edx+0x291b2b8u,0);
M8(esi,0)=(u8)ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L262def8;}
L262ded7:;
edx=M32(ebp,8);

L262dee0:;
eax=M8(esi+edx-0x1u,0);
esi=(esi-0x1u);
eax=eax^ecx;
ecx=M8(eax+0x291b2b8u,0);
M8(esi,0)=(u8)ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L262dee0;}
L262def8:;
esi=(ebx+252);
edi=0x40u;
edx=(ebx+126);
L262df06:;
ecx=M8(edx,1);
esi=(esi-0x4u);
eax=M8(edx,0);
edx=(edx-0x2u);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,4)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L262df06;}
L262df20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262df30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L262df30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M8(esi,1);
ecx=M8(esi,0);
edx=M8(esi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,5);
M32(ebp-0x8u,0)=ecx;
ecx=M8(esi,7);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,6);
ecx=ecx|eax;
eax=(ebp-0x8u);
esi=M32(esp,0);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L262df99;}
L262df92:;
CP(0x262df97)g_esp=esp;eax=f_262e630(0,0);esp+=4;
goto L262df9e;
L262df99:;
CP(0x262df9e)g_esp=esp;eax=f_262e4e0(0,0);esp+=4;
L262df9e:;
edx=M32(ebp,12);
esp=esp+0x8u;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)ecx;
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,3)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)ecx;
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,6)=(u8)eax;
M8(edx,7)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_262dfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L262dfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L262e231;}
L262dffa:;
esi=M32(ebp,24);
ebx=M32(ebp,16);
edi=M32(ebp,12);
M32(ebp,28)=esi;
eax=M8(esi,1);
edx=M8(esi,0);
ecx=M8(esi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(esi,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(esi,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x8u,0)=edx;
eax=M8(esi,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,7);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
{u32 b=0xfffffff8u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=ebx;
if(((i32)fr<0)){goto L262e11d;}
L262e055:;
esi=(ebx+8);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=(ebx+eax*8);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,8);

L262e070:;
eax=M8(ebx,1);
edx=M8(ebx,0);
ecx=M8(ebx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edx|eax;
eax=M8(ebx,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,5);
edx=edx^M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x1cu,0)=edx;
eax=M8(ebx,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,7);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x8u;
ecx=ecx|eax;
eax=(ebp-0x1cu);
ecx=ecx^M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0x262e0c8)g_esp=esp;eax=f_262e630(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)edx;
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,4)=(u8)ecx;
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,7)=(u8)eax;
edi=edi+0x8u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L262e070;}
L262e118:;
esi=M32(ebp,28);
goto L262e120;
L262e11d:;
ebx=M32(ebp,8);
L262e120:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262e1f9;}
L262e12c:;
edx=M32(ebp-0x4u,0);
ecx=(eax+8);
edx=edx+0x7u;
ecx=ecx+ebx;
eax=0;
M32(ebp-0x10u,0)=edx;
ebx=0;
M32(ebp,16)=eax;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa>fb)){goto L262e1a1;}
L262e149:;
esi=M32(ebp-0x10u,0);
switch(esi){case 0:goto L262e197;case 1:goto L262e18c;case 2:goto L262e181;case 3:goto L262e176;case 4:goto L262e16f;case 5:goto L262e165;case 6:goto L262e15b;case 7:goto L262e153;case 8:goto L262e456;case 9:goto L262e44e;case 10:goto L262e446;case 11:goto L262e43e;case 12:goto L262e438;case 13:goto L262e42d;case 14:goto L262e420;case 15:goto L262e40b;default:BADJMP(0x262e14c,esi);}
L262e153:;
ebx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L262e15b:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L262e165:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L262e16f:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ebx|eax;
L262e176:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,16)=eax;
L262e181:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L262e18c:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L262e197:;
eax=M8(ecx-0x1u,0);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp,16);
L262e1a1:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ebx=ebx^M32(ebp-0xcu,0);
eax=eax^edx;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ebx;
CP(0x262e1b8)g_esp=esp;eax=f_262e630(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)edx;
M8(edi,1)=(u8)eax;
eax=edx;
esi=M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,4)=(u8)ecx;
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,7)=(u8)eax;
L262e1f9:;
M8(esi,0)=(u8)edx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(esi,3)=(u8)edx;
M8(esi,4)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,6)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(esp,0);esp+=4;
M8(esi,7)=(u8)ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L262e231:;
ebx=M32(ebp,24);
M32(ebp-0x14u,0)=ebx;
eax=M8(ebx,1);
ecx=M8(ebx,0);
edx=M8(ebx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
M32(ebp-0xcu,0)=ecx;
eax=M8(ebx,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,7);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
M32(ebp,28)=edx;
edx=M32(ebp,16);
{u32 b=0xfffffff8u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=edx;
if(((i32)fr<0)){goto L262e375;}
L262e289:;
ebx=M32(ebp,8);
eax=(edx+8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx+eax*8);
eax=M32(ebp,12);
M32(ebp-0x8u,0)=edx;
M32(ebp,16)=eax;
L262e2a3:;
eax=M8(ebx,1);
edi=M8(ebx,0);
esi=M8(ebx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=M8(ebx,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=edi|eax;
eax=M8(ebx,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=M8(ebx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
M32(ebp-0x1cu,0)=edi;
eax=M8(ebx,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=M8(ebx,7);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+0x8u;
esi=esi|eax;
M32(ebp-0x10u,0)=ebx;
eax=(ebp-0x1cu);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x262e2f8)g_esp=esp;eax=f_262e4e0(0,0);esp+=4;
eax=M32(ebp,16);
esp=esp+0x8u;
ecx=M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx^M32(ebp,28);
M32(ebp,16)=eax;
eax=ecx;
ebx=M32(ebp,16);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
ebx=M32(ebp,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,0)=(u8)eax;
eax=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x10u,0);
M32(ebp,16)=eax;
M8(eax,0)=(u8)ecx;
ecx=eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)edx;
M8(ecx,2)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,3)=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx,4)=(u8)edx;
ecx=ecx+0x5u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
ecx=edi;
edi=esi;
M32(ebp-0xcu,0)=ecx;
M32(ebp,28)=edi;
if((fa!=fb)){goto L262e2a3;}
L262e36a:;
ebx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp,16);
goto L262e37e;
L262e375:;
esi=M32(ebp,12);
edx=M32(ebp,8);
edi=M32(ebp,28);
L262e37e:;
{u32 a=M32(ebp-0x8u,0),b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L262e45c;}
L262e388:;
eax=M8(edx,1);
ecx=M8(edx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,3);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,5);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M8(edx,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,6);
M32(ebp,28)=ecx;
ecx=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,28);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ecx;
M32(ebp,28)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x262e3e3)g_esp=esp;eax=f_262e4e0(0,0);esp+=4;
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
edx=M32(ebp-0x1cu,0);
eax=eax^edi;
edx=edx^M32(ebp-0xcu,0);
M32(ebp,16)=eax;
eax=M32(ebp-0x8u,0);
ecx=(eax+8);
eax=eax+0x7u;
ecx=ecx+esi;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L262e459;}
L262e404:;
switch(eax){case 0:goto L262e456;case 1:goto L262e44e;case 2:goto L262e446;case 3:goto L262e43e;case 4:goto L262e438;case 5:goto L262e42d;case 6:goto L262e420;case 7:goto L262e40b;default:BADJMP(0x262e404,eax);}
L262e40b:;
esi=M32(ebp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=esi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
goto L262e430;
L262e420:;
esi=M32(ebp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
goto L262e430;
L262e42d:;
esi=M32(ebp,16);
L262e430:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262e438:;
eax=M32(ebp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=(u8)eax;
L262e43e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262e446:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262e44e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L262e456:;
M8(ecx-0x1u,0)=(u8)edx;
L262e459:;
ecx=M32(ebp-0x14u,0);
L262e45c:;
edx=M32(ebp,28);
eax=ecx;
M8(ebx,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebx,3)=(u8)ecx;
M8(ebx,4)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M8(ebx,6)=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(esp,0);esp+=4;
M8(ebx,7)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
