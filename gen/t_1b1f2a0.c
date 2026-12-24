#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_1b00f00(u32,u32);
u32 f_1b00fa0(u32,u32);
u32 f_1b01070(u32,u32);
u32 f_1b01120(u32,u32);
u32 f_1b01190(u32,u32);
u32 f_1b01280(u32,u32);
u32 f_1b05080(u32,u32);
u32 f_1b05cd0(u32,u32);
u32 f_1b05f20(u32,u32);
u32 f_1b062a0(u32,u32);
u32 f_1b076b0(u32,u32);
u32 f_1b0f240(u32,u32);
u32 f_1b0f310(u32,u32);
u32 f_1b1ce20(u32,u32);
u32 f_1b1fea0(u32,u32);
u32 f_1b20b30(u32,u32);
u32 f_1b22310(u32,u32);
u32 f_1b29910(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269f8a6(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1b1f2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b1f2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ec2c3u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x64766176u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b1f3dc;}
L1b1f2cf:;
if((fa==fb)){goto L1b1f382;}
L1b1f2d5:;
{u32 a=esi,b=0x61766331u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b1f359;}
L1b1f2dd:;
if((fa==fb)){goto L1b1f382;}
L1b1f2e3:;
{u32 a=esi,b=0x61763031u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1f462;}
L1b1f2ef:;
esp-=4;M32(esp,0)=0x38u;
SG(ebx);CP(0x1b1f2f6)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f344;}
L1b1f307:;
ecx=M32(ebx,108);
eax=(ebx+40);
edx=M16(ebx,116);
esi=M16(ebx,90);
edi=M16(ebx,88);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x61763031u;
SG(ebx);CP(0x1b1f331)g_esp=esp;eax=f_1b062a0(ecx,edx);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1f344:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1f359:;
{u32 a=esi,b=0x61766334u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b1f376;}
L1b1f361:;
if((fa==fb)){goto L1b1f382;}
L1b1f363:;
eax=esi;
{u32 b=0x61766332u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f382;}
L1b1f36c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f382;}
L1b1f371:;
goto L1b1f462;
L1b1f376:;
{u32 a=esi,b=0x64766131u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1f462;}
L1b1f382:;
esp-=4;M32(esp,0)=0x38u;
SG(ebx);CP(0x1b1f389)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f5c7;}
L1b1f397:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebx+40);
ecx=M32(ebx,108);
edx=M16(ebx,116);
esi=M16(ebx,90);
edi=M16(ebx,88);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1f3c9)g_esp=esp;eax=f_1b05cd0(ecx,edx);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1f3dc:;
{u32 a=esi,b=0x68657631u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b1f44e;}
L1b1f3e4:;
if((fa==fb)){goto L1b1f3f4;}
L1b1f3e6:;
eax=esi;
{u32 b=0x64766831u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f3f4;}
L1b1f3ef:;
{u32 b=0x34u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1f462;}
L1b1f3f4:;
esp-=4;M32(esp,0)=0x38u;
SG(ebx);CP(0x1b1f3fb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f5c7;}
L1b1f409:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=(ebx+40);
ecx=M32(ebx,108);
edx=M16(ebx,116);
esi=M16(ebx,90);
edi=M16(ebx,88);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1f43b)g_esp=esp;eax=f_1b05f20(ecx,edx);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1f44e:;
{u32 a=esi,b=0x68766331u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f3f4;}
L1b1f456:;
{u32 a=esi,b=0x6d703476u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f555;}
L1b1f462:;
esp-=4;M32(esp,0)=0x34u;
SG(ebx);CP(0x1b1f469)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f5dd;}
L1b1f477:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebx+40);
edi=M16(ebx,116);
edx=ebx;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x14u,0)=edi;
edi=M16(ebx,90);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp-0x18u,0)=edi;
edi=(eax+12);
{u32 b=ecx,a=edx;u32 r=a&b;edx=r;fr=r;}
ecx=M32(ebx,108);
ebx=M16(ebx,88);
M32(eax,0)=0x3907eb0u;
M32(eax,4)=0x0u;
M32(eax,8)=esi;
M32(ebp-0x10u,0)=ecx;
M32(edi,0)=0x3907c64u;
M32(edi,4)=0x3907c9cu;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M8(ebp-0x4u,0)=0x5u;
if(((i32)fr==0)){goto L1b1f51d;}
L1b1f4df:;
esi=M32(edx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f51d;}
L1b1f4e6:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f510;}
L1b1f4ec:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b1f4f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f510;}
L1b1f4f5:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=edi;
{u32 a=edx,b=0x1b0f310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1f50e;}
L1b1f507:;
SG(ebx);CP(0x1b1f50c)g_esp=esp;eax=f_1b0f310(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1b1f510;
L1b1f50e:;
{u32 t=edx;CP(0x1b1f510)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1f510:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1f4e6;}
L1b1f517:;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
L1b1f51d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x6u;
esi=(eax+32);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1b1f533)g_esp=esp;eax=f_1b05080(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3908facu;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x39093dcu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1f555:;
esp-=4;M32(esp,0)=0x5cu;
SG(ebx);CP(0x1b1f55c)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
M32(ebp,8)=edi;
M32(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f344;}
L1b1f573:;
edx=M32(ebx,40);
ecx=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d5472cu;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x65736473u;
{u32 t=M32(edx,20);CP(0x1b1f591)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1b1f597)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M16(ebx,116);
esp=esp+0x14u;
edx=M16(ebx,90);
esi=M16(ebx,88);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,108);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x1b1f5b4)g_esp=esp;eax=f_1b076b0(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1b1f5c7:;
ecx=(ebp-0x28u);
CP(0x1b1f5cf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1f5dd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b1f5dd:;
ecx=(ebp-0x34u);
CP(0x1b1f5e5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1f5f3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1f5f3);
}
u32 f_1b1f600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b1f600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
M32(esi,0)=0x390a420u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f62e;}
L1b1f628:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b1f62e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1f62e:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b1f644;}
L1b1f634:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b1f641)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1f644:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1f660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b1f660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ec302u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esi,4)=0x2u;
M32(esi,8)=eax;
M32(esi,12)=0x3907c64u;
M32(esi,16)=0x3907c9cu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
eax=M32(ebp,12);
edi=M32(ebp,28);
M32(ebp-0x4u,0)=0x1u;
M32(esi,32)=eax;
eax=M32(ebp,16);
M32(esi,40)=eax;
eax=M32(ebp,20);
M32(esi,44)=eax;
eax=M32(ebp,24);
M32(esi,0)=0x390a3c0u;
M8(esi,36)=0x1u;
M32(esi,48)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1f6ee;}
L1b1f6e2:;
M32(esi,52)=0x3ef6e14u;
M32(esi,56)=edi;
goto L1b1f721;
L1b1f6ee:;
ecx=edi;
edx=(ecx+1);
L1b1f6f3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b1f6f3;}
L1b1f6fa:;
ecx=ecx-edx;
M32(esi,56)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1f708)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f76c;}
L1b1f70f:;
ecx=M32(esi,56);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,52)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b1f71e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b1f721:;
esp-=4;M32(esp,0)=0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b1f72c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f782;}
L1b1f735:;
M32(ebp,8)=edi;
ecx=M32(ebp,32);
M8(ebp-0x4u,0)=0x3u;
M32(edi,0)=0x390a420u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f750;}
L1b1f749:;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b1f74e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b1f752;
L1b1f750:;
eax=0;
L1b1f752:;
M32(edi,4)=eax;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(esi,60)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
L1b1f76c:;
ecx=(ebp-0x28u);
CP(0x1b1f774)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1f782)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b1f782:;
ecx=(ebp-0x1cu);
CP(0x1b1f78a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b1f798)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1f798);
}
u32 f_1b1f7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b1f7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,60);
M32(esi,0)=0x390a3c0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f7ce;}
L1b1f7c8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b1f7ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1f7ce:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f7e1;}
L1b1f7d4:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f7e1;}
L1b1f7db:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1b1f7e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1f7e1:;
eax=M32(esi,52);
{u32 a=eax,b=0x3ef6e14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1f802;}
L1b1f7eb:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1b1f7f8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1b1f802:;
ecx=(esi+12);
M32(esi,0)=0x3907eb0u;
CP(0x1b1f810)g_esp=esp;eax=f_1b0f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b1f826;}
L1b1f816:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b1f823)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1f826:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1f840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b1f840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ec324u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1f876;}
L1b1f865:;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b1f876:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,12);CP(0x1b1f87c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,8);
edi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d54378u;
esp-=4;M32(esp,0)=0x3d54398u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(edi,8)=ecx;
SG(ebp);CP(0x1b1f898)g_esp=esp;eax=f_269f8a6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1f8b4;}
L1b1f8a2:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b1f8b4:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1b1f8bb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f984;}
L1b1f8c6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x73696e66u;
ecx=eax;
CP(0x1b1f8d3)g_esp=esp;eax=f_1b1ce20(ecx,0);esp+=8;
ebx=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x1b1f8df)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f984;}
L1b1f8ea:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1b1f8f4)g_esp=esp;eax=f_1b22310(ecx,0);esp+=8;
ecx=M32(ebx,40);
ebx=ebx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,4);
ecx=ebx;
{u32 t=edx;CP(0x1b1f904)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1b1f90b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f99a;}
L1b1f916:;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x1b1f931)g_esp=esp;eax=f_1b20b30(ecx,0);esp+=20;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=ebx;
edx=M32(ebx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0x1b1f942)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f961;}
L1b1f949:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1f961;}
L1b1f950:;
eax=M32(ebx,0);
esi=M32(eax,4);
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1b1f95a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=esi;CP(0x1b1f961)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b1f961:;
ecx=M32(ebp-0x10u,0);
ecx=ecx+0x28u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1b1f971)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b1f984:;
ecx=(ebp-0x30u);
CP(0x1b1f98c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1f99a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1b1f99a:;
ecx=(ebp-0x24u);
CP(0x1b1f9a2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1f9b0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1f9b0);
}
u32 f_1b1f9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b1f9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
M32(esi,0)=0x0u;
if((fa==fb)){goto L1b1f9dd;}
L1b1f9d3:;
eax=0xffffffeeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1b1f9dd:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1fa14;}
L1b1f9e4:;
{u32 a=M32(ebp,28),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1fa14;}
L1b1f9ea:;
edx=M32(ebp,12);
eax=(ebp+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,32)=0x0u;
CP(0x1b1fa01)g_esp=esp;eax=f_1b29910(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fa19;}
L1b1fa08:;
eax=M32(ebp,32);
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1b1fa14:;
eax=0xfffffffdu;
L1b1fa19:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1fa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b1fa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,40)=0x390a468u;
M32(esi,48)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1fa58)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b1fa7e;}
L1b1fa6e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b1fa7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1fa7e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1faa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b1faa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ec348u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M8(ecx,25)=(u8)eax;
eax=M32(ebp,16);
M32(ecx,8)=0x656c7374u;
M32(ecx,12)=edi;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M8(ecx,24)=0x1u;
M32(ecx,28)=eax;
M32(ecx,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esi=(ecx+40);
M32(ecx,0)=0x390a470u;
M32(esi,0)=0x390a468u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
ecx=M32(ebp,20);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
CP(0x1b1fb2d)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi+0xfffffff0u;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1fb42;}
L1b1fb36:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
goto L1b1fb4c;
L1b1fb42:;
eax=0xcccccccdu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1b1fb4c:;
edi=M32(ebp,8);
ecx=esi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=edx;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1b1fb5c)g_esp=esp;eax=f_1b1fea0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1fc51;}
L1b1fb64:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if((fa!=fb)){goto L1b1fbb0;}
L1b1fb6d:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fb76)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fb82)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fb8e)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fb9a)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x34u,0)=edx;
goto L1b1fbf2;
L1b1fbb0:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fbb9)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,20);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fbc5)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,20);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fbd1)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fbdd)g_esp=esp;eax=f_1b01280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
L1b1fbf2:;
ecx=M32(esi,4);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M16(ebp-0x30u,0)=(u16)eax;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b1fc26;}
L1b1fc08:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1fc10;}
L1b1fc0c:;
ecx=ecx+ecx;
goto L1b1fc15;
L1b1fc10:;
ecx=0x40u;
L1b1fc15:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1fc22)g_esp=esp;eax=f_1b1fea0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fc48;}
L1b1fc26:;
ecx=M32(esi,8);
x0=MV(ebp-0x40u,0);
eax=(ecx+1);
M32(esi,8)=eax;
ecx=(ecx+ecx*2);
eax=M32(esi,12);
MV(eax+ecx*8,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
M64(eax+ecx*8,16)=v_lo64(x0);
L1b1fc48:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b1fb64;}
L1b1fc51:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b1fc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b1fc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0x1b1fc89)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fd20;}
L1b1fc91:;
M32(esp,12)=eax;
{u32 a=M32(esi,48),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b1fd1e;}
L1b1fc9e:;
edi=0;
L1b1fca0:;
{u8 a=M8(esi,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
eax=M32(esi,52);
if((fa!=fb)){goto L1b1fcc7;}
L1b1fcab:;
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1b1fcb3)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fd20;}
L1b1fcb7:;
eax=M32(esi,52);
ecx=ebx;
{u32 t=M32(eax+edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b1fcc5)g_esp=esp;eax=f_1b00fa0(ecx,0);esp+=8;edx=RG(edx);
goto L1b1fce9;
L1b1fcc7:;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1b1fcd3)g_esp=esp;eax=f_1b00f00(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fd20;}
L1b1fcd7:;
eax=M32(esi,52);
ecx=ebx;
{u32 t=M32(eax+edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b1fce9)g_esp=esp;eax=f_1b00f00(ecx,0);esp+=12;edx=RG(edx);
L1b1fce9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fd20;}
L1b1fced:;
eax=M32(esi,52);
ecx=ebx;
eax=M16(eax+edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x1b1fcfd)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fd20;}
L1b1fd01:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1b1fd09)g_esp=esp;eax=f_1b01070(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b1fd20;}
L1b1fd0d:;
eax=M32(esp,12);
edi=edi+0x18u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=M32(esi,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b1fca0;}
L1b1fd1e:;
eax=0;
L1b1fd20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b1fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x3909d24u;
{u32 t=M32(eax,44);CP(0x1b1fd54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=0x0u;
if((fa<=fb)){goto L1b1fdd0;}
L1b1fd62:;
ecx=0;
M32(esp,16)=ecx;
L1b1fd68:;
eax=M32(ebx,52);
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=0x390a424u;
{u32 t=M32(edx,44);CP(0x1b1fd7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,52);
ecx=M32(esp,16);
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax+ecx,8);
ecx=esi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390a43cu;
{u32 t=M32(edi,44);CP(0x1b1fd9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,52);
ecx=M32(esp,16);
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
eax=M16(eax+ecx,16);
ecx=esi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390a450u;
{u32 t=M32(edi,44);CP(0x1b1fdb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,20);
ecx=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x18u;
M32(esp,20)=eax;
M32(esp,16)=ecx;
{u32 a=eax,b=M32(ebx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b1fd68;}
L1b1fdd0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1fde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b1fde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x390a468u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1fe17)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b1fe37;}
L1b1fe27:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b1fe34)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1fe37:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b1fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b1ff34;}
L1b1fec7:;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b1fed3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1ff48;}
L1b1fedd:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1ff2e;}
L1b1fee4:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b1ff2e;}
L1b1feea:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b1ff19;}
L1b1fef0:;
ecx=0;
edi=eax;
L1b1fef4:;
eax=M32(esi,12);
ecx=(ecx+24);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=MV(eax+ecx-0x18u,0);
MV(ecx+edi-0x18u,0)=x0;
x0=v_q(M64(eax+ecx-0x8u,0));
M64(ecx+edi-0x8u,0)=v_lo64(x0);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b1fef4;}
L1b1ff16:;
edi=M32(ebp,8);
L1b1ff19:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1ff28)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L1b1ff2e:;
M32(esi,12)=eax;
M32(esi,4)=edi;
L1b1ff34:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b1ff48:;
ecx=(ebp-0x1cu);
CP(0x1b1ff50)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b1ff5e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b1ff5e);
}
u32 f_1b1ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b1ff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,48)=0x3907ff8u;
M32(esi,56)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b1ffa8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3907fa8u;
if(((i8)fr==0)){goto L1b1ffce;}
L1b1ffbe:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b1ffcb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b1ffce:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b1fff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b1fff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ec378u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,16);
M32(ebp-0x10u,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esi,8)=0x7361696fu;
M32(esi,12)=edi;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(esi,24)=0x1u;
M8(esi,25)=(u8)eax;
M32(esi,28)=ecx;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=(esi+40);
M32(esi,0)=0x390a4ccu;
M32(edx,0)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x3907ff8u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
eax=0;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,24),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x8u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+8);
edi=edi-eax;
eax=0;
{u32 a=M32(esi,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
ebx=M32(ebp,20);
edi=edi-eax;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b200c1;}
L1b200ab:;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1b200b3)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1b200be)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi-0x8u;
L1b200c1:;
eax=(ebp+12);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1b200d3)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b201fa;}
L1b200db:;
ebx=M32(ebp,12);
edi=edi-0x4u;
{u8 a=M8(esi,25),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
eax=eax*ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b201fa;}
L1b200f9:;
{u32 a=ebx,b=M32(esi,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1b20193;}
L1b20102:;
if((ca<cb)){goto L1b20190;}
L1b20108:;
{u32 a=ebx,b=M32(esi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b20170;}
L1b2010d:;
eax=(ebx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1b2011a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b2020f;}
L1b20127:;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b2016a;}
L1b2012e:;
{u32 a=M32(esi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b2016a;}
L1b20134:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b20157;}
L1b2013a:;

L1b20140:;
eax=M32(esi,60);
ecx=M32(eax+edx*8,0);
eax=M32(eax+edx*8,4);
M32(edi+edx*8,0)=ecx;
M32(edi+edx*8,4)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b20140;}
L1b20157:;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1b20163)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L1b2016a:;
M32(esi,60)=edi;
M32(esi,52)=ebx;
L1b20170:;
ecx=M32(esi,56);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b20190;}
L1b20177:;

L1b20180:;
eax=M32(esi,60);
x0=(V){0,0,0,0};
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b20180;}
L1b20190:;
M32(esi,56)=ebx;
L1b20193:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b201fa;}
L1b20199:;

L1b201a0:;
{u8 a=M8(esi,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if((fa!=fb)){goto L1b201d0;}
L1b201a9:;
eax=(ebp+12);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b201b9)g_esp=esp;eax=f_1b01190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b201fa;}
L1b201bd:;
ecx=M32(esi,60);
eax=M32(ebp,12);
M32(ecx+edi*8,0)=eax;
M32(ecx+edi*8,4)=0x0u;
goto L1b201f5;
L1b201d0:;
eax=(ebp-0x18u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x1b201e1)g_esp=esp;eax=f_1b01120(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b201fa;}
L1b201e5:;
eax=M32(esi,60);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
M32(eax+edi*8,0)=ecx;
M32(eax+edi*8,4)=edx;
L1b201f5:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b201a0;}
L1b201fa:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b2020f:;
ecx=(ebp-0x1cu);
CP(0x1b20217)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b20225)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b20225);
}
