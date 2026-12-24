#include "web.h"
u32 f_704d80(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_afabe0(u32,u32);
u32 f_10abcf0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e6aa80(u32,u32);
u32 f_1e971e0(u32,u32);
u32 f_1f43850(u32,u32);
u32 f_1f45e70(u32,u32);
u32 f_1f45f20(u32,u32);
u32 f_1f460f0(u32,u32);
u32 f_1f51af0(u32,u32);
u32 f_1f51bf0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1e97190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e97190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(edi);CP(0x1e971b0)g_esp=esp;eax=f_1e971e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e971c6;}
L1e971b6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1e971c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1e971c6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1e971e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e971e0:;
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
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3940108u;
M32(esi,0)=0x39404c8u;
SG(ebx);SG(edi);CP(0x1e97221)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ecx=(esi+300);
SG(ebx);SG(edi);CP(0x1e9722f)g_esp=esp;eax=f_afabe0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+248);
SG(ebx);SG(edi);CP(0x1e9723a)g_esp=esp;eax=f_afabe0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x394c8f4u;
esp-=4;M32(esp,0)=0x9f1u;
esp-=4;M32(esp,0)=0x394ca58u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
M32(esi,0)=0x394d5dcu;
CP(0x1e97260)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,240);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97277;}
L1e9726d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,236);CP(0x1e97277)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1e97277:;
ecx=(esi+16);
CP(0x1e9727f)g_esp=esp;eax=f_1f45e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(esi,0)=0x38fe1b4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1e972a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1e972a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394d284u;
esp-=4;M32(esp,0)=0x1b19u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e972c5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e9730e;}
L1e972ce:;
ecx=M32(esi,240);
M32(esp,4)=0x394ca58u;
M32(esp,8)=0x1b31u;
eax=M32(ecx,0);
eax=M32(eax,204);
{u32 t=eax;CP(0x1e972ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x1b31u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1e9730b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1e9730e:;
esp-=4;M32(esp,0)=0x29607bcu;
esp-=4;M32(esp,0)=0x3940140u;
SG(ebx);SG(edi);CP(0x1e9731d)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e97330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1e97330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
eax=(esp+11);
M32(esp,28)=0x394ca58u;
M32(esp,36)=eax;
esi=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x295f03cu;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x377467cu;
esp-=4;M32(esp,0)=0x394d254u;
esp-=4;M32(esp,0)=0x1b59u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x3944124u;
M32(esp,60)=0x1b59u;
M32(esp,40)=0x394d254u;
M32(esp,48)=0x377467cu;
CP(0x1e9738e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e973d7;}
L1e97397:;
ecx=M32(esi,240);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,32)=0x394ca58u;
M32(esp,36)=0x1b71u;
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x1e973ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x1b71u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1e973d4)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1e973d7:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x29607bcu;
eax=0x29607c4u;
esp-=4;M32(esp,0)=0xffffffffu;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39400c8u;
SG(ebx);SG(edi);CP(0x1e973f5)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1e97410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1e97410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394cfe8u;
esp-=4;M32(esp,0)=0x1381u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e97435)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97448;}
L1e9743e:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1e97448:;
ecx=M32(esi,240);
edx=(esp+11);
M8(esp,11)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x1e9745f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e9743e;}
L1e97464:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,11));
M32(esp,12)=0x394ca58u;
M32(esp,16)=0x13b9u;
M8(eax,0)=(u8)ecx;
eax=(u8)ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x13b9u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1e9749a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1e974b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e974b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28025bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394d49cu;
esp-=4;M32(esp,0)=0x1771u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e974e7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97506;}
L1e974f0:;
esi=esi|0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394005cu;
SG(ebx);SG(edi);CP(0x1e974fe)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
goto L1e9766c;
L1e97506:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,72);
{u32 t=eax;CP(0x1e9750f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e97534;}
L1e97513:;
esi=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394005cu;
SG(ebx);SG(edi);CP(0x1e97520)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97534:;
ecx=M32(esi,240);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,52);
{u32 t=eax;CP(0x1e97542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x1cu,0)=0x394ca58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x17a1u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x17a1u;
CP(0x1e9756c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x1e9758c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3943cacu,0);
ecx=eax;
M32(ebp-0x18u,0)=0x1fu;
M32(ebp-0x14u,0)=0x1fu;
esp=esp+0x18u;
MV(ecx,0)=x0;
x0=v_q(M64(0x3943cbcu,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(0x3943cc4u,0);
M32(ecx,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3943cc8u,0));
M16(ecx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3943ccau,0));
M8(ecx,30)=(u8)eax;
M8(ecx,31)=0x0u;
M32(ebp-0x28u,0)=ecx;
edx=0x2u;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x28u);
SG(ebx);CP(0x1e975eb)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97631;}
L1e975fc:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e9761a;}
L1e97609:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97723;}
L1e9761a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1e97627)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1e97631:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97655;}
L1e97647:;
edx=0;
ecx=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
CP(0x1e97655)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1e97655:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394005cu;
SG(ebx);SG(edi);CP(0x1e97660)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97712;}
L1e9766c:;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
edx=0xfu;
ecx=M32(0x295d330u,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=0x5u;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x35u;
esp-=4;M32(esp,0)=0x394008cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1e976b0)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1e976c1)g_esp=esp;eax=f_10abcf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e976d9;}
L1e976cc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1e976d9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1e976d9:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97712;}
L1e976e8:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97702;}
L1e976f5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97728;}
L1e97702:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1e9770f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1e97712:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97723:;
SG(ebx);SG(edi);CP(0x1e97728)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97728);
L1e97728:;
SG(ebx);SG(edi);CP(0x1e9772d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e9772d);
}
u32 f_1e97730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e97730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28025bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394d46cu;
esp-=4;M32(esp,0)=0x17d9u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e97767)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97786;}
L1e97770:;
esi=esi|0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3940348u;
SG(ebx);SG(edi);CP(0x1e9777e)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
goto L1e978d8;
L1e97786:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,84);
{u32 t=eax;CP(0x1e9778f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e977b4;}
L1e97793:;
esi=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3940348u;
SG(ebx);SG(edi);CP(0x1e977a0)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e977b4:;
ecx=M32(esi,240);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,64);
{u32 t=eax;CP(0x1e977c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x1cu,0)=0x394ca58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x1809u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x1809u;
CP(0x1e977ec)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x1e9780c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3943c54u,0);
ecx=eax;
M32(ebp-0x18u,0)=0x21u;
M32(ebp-0x14u,0)=0x2fu;
esp=esp+0x18u;
MV(ecx,0)=x0;
x0=MV(0x3943c64u,0);
MV(ecx,16)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(0x3943c74u,0));
M8(ecx,32)=(u8)eax;
M8(ecx,33)=0x0u;
M32(ebp-0x28u,0)=ecx;
edx=0x2u;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x28u);
SG(ebx);CP(0x1e97857)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e9789d;}
L1e97868:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97886;}
L1e97875:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e9798f;}
L1e97886:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1e97893)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1e9789d:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e978c1;}
L1e978b3:;
edx=0;
ecx=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
CP(0x1e978c1)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1e978c1:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3940348u;
SG(ebx);SG(edi);CP(0x1e978cc)g_esp=esp;eax=f_1e6aa80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e9797e;}
L1e978d8:;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
edx=0xfu;
ecx=M32(0x295d330u,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=0x5u;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37u;
esp-=4;M32(esp,0)=0x394037cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1e9791c)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1e9792d)g_esp=esp;eax=f_10abcf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97945;}
L1e97938:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1e97945)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1e97945:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e9797e;}
L1e97954:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e9796e;}
L1e97961:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97994;}
L1e9796e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1e9797b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1e9797e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e9798f:;
SG(ebx);SG(edi);CP(0x1e97994)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97994);
L1e97994:;
SG(ebx);SG(edi);CP(0x1e97999)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97999);
}
u32 f_1e979a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1e979a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394d438u;
esp-=4;M32(esp,0)=0x1841u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e979c3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e979d3;}
L1e979cc:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e979d3:;
ecx=M32(esi,240);
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x1e979e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e979f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e979f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28025bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394d3d4u;
esp-=4;M32(esp,0)=0x18a1u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e97a27)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97a38;}
L1e97a30:;
esi=esi|0xffffffffu;
goto L1e97b6c;
L1e97a38:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,96);
{u32 t=eax;CP(0x1e97a41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e97a58;}
L1e97a45:;
esi=0;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97a58:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+16);
SG(ebx);CP(0x1e97a61)g_esp=esp;eax=f_1f45f20(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,240);
eax=M32(ecx,0);
eax=M32(eax,72);
{u32 t=eax;CP(0x1e97a6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x1cu,0)=0x394ca58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x18d9u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x18d9u;
CP(0x1e97a98)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x1e97ab8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39440c8u,0);
M32(ebp-0x18u,0)=0x20u;
esp=esp+0x18u;
M32(ebp-0x14u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x39440d8u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x28u,0)=eax;
edx=0x2u;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x28u);
SG(ebx);CP(0x1e97af9)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97b3f;}
L1e97b0a:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97b28;}
L1e97b17:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97c23;}
L1e97b28:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1e97b35)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1e97b3f:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97b63;}
L1e97b55:;
edx=0;
ecx=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
CP(0x1e97b63)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1e97b63:;
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97c12;}
L1e97b6c:;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
edx=0xfu;
ecx=M32(0x295d330u,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=0x5u;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x36u;
esp-=4;M32(esp,0)=0x39402d8u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1e97bb0)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1e97bc1)g_esp=esp;eax=f_10abcf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97bd9;}
L1e97bcc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1e97bd9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1e97bd9:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97c12;}
L1e97be8:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97c02;}
L1e97bf5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97c28;}
L1e97c02:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1e97c0f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1e97c12:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97c23:;
SG(ebx);SG(edi);CP(0x1e97c28)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97c28);
L1e97c28:;
SG(ebx);SG(edi);CP(0x1e97c2d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97c2d);
}
u32 f_1e97c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e97c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28025bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x394d3a8u;
esp-=4;M32(esp,0)=0x1911u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
edi=ecx;
CP(0x1e97c68)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97c79;}
L1e97c71:;
esi=esi|0xffffffffu;
goto L1e97da9;
L1e97c79:;
ecx=M32(edi,240);
eax=M32(ecx,0);
eax=M32(eax,76);
{u32 t=eax;CP(0x1e97c86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(edi+16);
esi=eax;
SG(ebx);CP(0x1e97c90)g_esp=esp;eax=f_1f460f0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0x1931u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x1cu,0)=0x394ca58u;
M32(ebp-0x18u,0)=0x1931u;
CP(0x1e97cb8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x1e97cd8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3944084u,0);
ecx=eax;
M32(ebp-0x18u,0)=0x1fu;
M32(ebp-0x14u,0)=0x1fu;
esp=esp+0x18u;
MV(ecx,0)=x0;
x0=v_q(M64(0x3944094u,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(0x394409cu,0);
M32(ecx,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x39440a0u,0));
M16(ecx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x39440a2u,0));
M8(ecx,30)=(u8)eax;
M8(ecx,31)=0x0u;
M32(ebp-0x28u,0)=ecx;
edx=0x2u;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x28u);
SG(ebx);CP(0x1e97d37)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97d7d;}
L1e97d48:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97d66;}
L1e97d55:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97e61;}
L1e97d66:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1e97d73)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1e97d7d:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97da1;}
L1e97d93:;
edx=0;
ecx=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
CP(0x1e97da1)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L1e97da1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97e4f;}
L1e97da9:;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
edx=0xfu;
ecx=M32(0x295d330u,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=0x5u;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x35u;
esp-=4;M32(esp,0)=0x3940310u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1e97ded)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1e97dfe)g_esp=esp;eax=f_10abcf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97e16;}
L1e97e09:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1e97e16)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1e97e16:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97e4f;}
L1e97e25:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97e3f;}
L1e97e32:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97e66;}
L1e97e3f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1e97e4c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1e97e4f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97e61:;
SG(ebx);SG(edi);CP(0x1e97e66)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97e66);
L1e97e66:;
SG(ebx);SG(edi);CP(0x1e97e6b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97e6b);
}
u32 f_1e97e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1e97e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394d380u;
esp-=4;M32(esp,0)=0x1969u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e97e93)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97ea3;}
L1e97e9c:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97ea3:;
ecx=M32(esi,240);
eax=M32(ecx,0);
eax=M32(eax,80);
{u32 t=eax;CP(0x1e97eb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e97ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e97ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0585u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
CP(0x1e97ee1)g_esp=esp;eax=f_1f43850(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e97f91;}
L1e97eeb:;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
edx=0xfu;
ecx=M32(0x295d330u,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=0x5u;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x24u,0)=(u8)eax;
M8(ebp-0x23u,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x35u;
esp-=4;M32(esp,0)=0x39402a0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x1e97f2f)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1e97f40)g_esp=esp;eax=f_10abcf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97f58;}
L1e97f4b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1e97f58)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1e97f58:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97f91;}
L1e97f67:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e97f81;}
L1e97f74:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e97fa2;}
L1e97f81:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1e97f8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1e97f91:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97fa2:;
SG(ebx);SG(edi);CP(0x1e97fa7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1e97fa7);
}
u32 f_1e97fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1e97fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394cc6cu;
esp-=4;M32(esp,0)=0xcb9u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1e97fd5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e97fe5;}
L1e97fde:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e97fe5:;
ecx=M32(esi,240);
eax=M32(ecx,0);
eax=M32(eax,100);
{u32 t=eax;CP(0x1e97ff2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esp,11)=(u8)eax;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3943500u;
esp-=4;M32(esp,0)=0xcd1u;
esp-=4;M32(esp,0)=0x394ca58u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(esp,32)=0x394ca58u;
M32(esp,36)=0xcd1u;
CP(0x1e98023)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,31));
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
