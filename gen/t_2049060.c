#include "web.h"
u32 f_6f8e90(u32,u32);
u32 f_6fe300(u32,u32);
u32 f_7011a0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70c3a0(u32,u32);
u32 f_70e820(u32,u32);
u32 f_718170(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c550(u32,u32);
u32 f_72cf00(u32,u32);
u32 f_72e690(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_7efe60(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_94a620(u32,u32);
u32 f_958540(u32,u32);
u32 f_958b90(u32,u32);
u32 f_ba9cc0(u32,u32);
u32 f_fc50a0(u32,u32);
u32 f_1830fb0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a5a470(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f73050(u32,u32);
u32 f_1f78ae0(u32,u32);
u32 f_1f78c50(u32,u32);
u32 f_1f78d20(u32,u32);
u32 f_1f78db0(u32,u32);
u32 f_1f78f60(u32,u32);
u32 f_1f79340(u32,u32);
u32 f_1f797c0(u32,u32);
u32 f_1f79ad0(u32,u32);
u32 f_1f79d50(u32,u32);
u32 f_1f7aac0(u32,u32);
u32 f_1f7ee10(u32,u32);
u32 f_1f96830(u32,u32);
u32 f_1f968e0(u32,u32);
u32 f_1f97090(u32,u32);
u32 f_1f97d40(u32,u32);
u32 f_1f9a1a0(u32,u32);
u32 f_1f9a220(u32,u32);
u32 f_1f9a3b0(u32,u32);
u32 f_1f9a520(u32,u32);
u32 f_1f9a5b0(u32,u32);
u32 f_1f9b2c0(u32,u32);
u32 f_1f9b340(u32,u32);
u32 f_1f9b3b0(u32,u32);
u32 f_1f9fd00(u32,u32);
u32 f_1f9fe80(u32,u32);
u32 f_1f9ff00(u32,u32);
u32 f_1f9ff60(u32,u32);
u32 f_2011c20(u32,u32);
u32 f_2043410(u32,u32);
u32 f_20434d0(u32,u32);
u32 f_2043950(u32,u32);
u32 f_2043a50(u32,u32);
u32 f_2043ae0(u32,u32);
u32 f_2043b70(u32,u32);
u32 f_2044ae0(u32,u32);
u32 f_2044d70(u32,u32);
u32 f_2044fa0(u32,u32);
u32 f_2045700(u32,u32);
u32 f_2045ae0(u32,u32);
u32 f_2045b50(u32,u32);
u32 f_2046810(u32,u32);
u32 f_20468b0(u32,u32);
u32 f_2049060(u32,u32);
u32 f_20490a0(u32,u32);
u32 f_20490e0(u32,u32);
u32 f_204a160(u32,u32);
u32 f_204a2a0(u32,u32);
u32 f_204b610(u32,u32);
u32 f_204b8d0(u32,u32);
u32 f_204daa0(u32,u32);
u32 f_204e1a0(u32,u32);
u32 f_204e880(u32,u32);
u32 f_204efe0(u32,u32);
u32 f_204f660(u32,u32);
u32 f_204f9d0(u32,u32);
u32 f_204fd10(u32,u32);
u32 f_2050040(u32,u32);
u32 f_2050530(u32,u32);
u32 f_2050950(u32,u32);
u32 f_2050aa0(u32,u32);
u32 f_2050ae0(u32,u32);
u32 f_20510c0(u32,u32);
u32 f_2051ab0(u32,u32);
u32 f_2051f30(u32,u32);
u32 f_20521c0(u32,u32);
u32 f_2052450(u32,u32);
u32 f_2052720(u32,u32);
u32 f_2052940(u32,u32);
u32 f_2052b60(u32,u32);
u32 f_2052d80(u32,u32);
u32 f_206f4e0(u32,u32);
u32 f_20eed20(u32,u32);
u32 f_20eeff0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2049060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2049060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2049085;}
L204906d:;
switch(eax){case 0:goto L2049082;case 1:goto L2049074;case 2:goto L204907b;case 3:case 4:goto L2049082;default:BADJMP(0x204906d,eax);}
L2049074:;
eax=(ecx+4);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L204907b:;
eax=(ecx+16);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2049082:;
eax=(ecx+28);
L2049085:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20490a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L20490a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20490c5;}
L20490ad:;
switch(eax){case 0:goto L20490c2;case 1:goto L20490b4;case 2:goto L20490bb;case 3:case 4:goto L20490c2;default:BADJMP(0x20490ad,eax);}
L20490b4:;
eax=(ecx+64);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L20490bb:;
eax=(ecx+76);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L20490c2:;
eax=(ecx+88);
L20490c5:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20490e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20490e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
M32(esp,20)=edx;
M32(esp,16)=ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20491cd;}
L2049101:;
ebx=M32(ebp,16);
eax=M32(esp,16);

L2049110:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20491c2;}
L204911a:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204914f;}
L2049121:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2049126)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204914f;}
L204912f:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2049137)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=ebx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,216);CP(0x2049142)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,24);
ecx=eax;
CP(0x204914d)g_esp=esp;eax=f_204e1a0(ecx,edx);esp+=4;edx=RG(edx);
goto L20491bb;
L204914f:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049184;}
L2049156:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x204915b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049184;}
L2049165:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x204916d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=ebx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,216);CP(0x2049178)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
ecx=eax;
CP(0x2049182)g_esp=esp;eax=f_204e880(ecx,edx);esp+=4;edx=RG(edx);
goto L20491bb;
L2049184:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20491be;}
L204918b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2049190)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20491be;}
L204919a:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x20491a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20491be;}
L20491a6:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edx,216);CP(0x20491b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
ecx=eax;
CP(0x20491bb)g_esp=esp;eax=f_204efe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L20491bb:;
esp=esp+0x4u;
L20491be:;
eax=M32(esp,16);
L20491c2:;
edi=edi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049110;}
L20491cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20491e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20491e0:;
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
esp-=4;M32(esp,0)=0x281c078u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x24u,0)=edi;
ecx=(ebp-0xb0u);
M32(ebp-0x14u,0)=edi;
M32(ebp-0xc0u,0)=0x3965ff0u;
M32(ebp-0xbcu,0)=0x60u;
M32(ebp-0xb8u,0)=0x7fu;
M32(ebp-0xb4u,0)=0x7fu;
SG(ebx);CP(0x2049255)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xc0u,0)=0x3965fd8u;
edx=M32(ebx,16);
eax=(ebp-0xc0u);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x204927a)g_esp=esp;eax=f_20490e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=edi;
eax=M32(ebx,12);
M8(ebp-0x4u,0)=0x3u;
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049bcb;}
L20492b2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049bbd;}
L20492ba:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204974e;}
L20492c5:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20492cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204974e;}
L20492d9:;
ecx=M32(esi,32);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x20492e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
ecx=esi;
M32(ebp-0x58u,0)=esi;
edx=M32(esi,0);
edx=M32(edx,216);
{u32 t=edx;CP(0x20492f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049bb7;}
L2049307:;
eax=(ecx+36);
M32(ebp-0x1cu,0)=eax;

L2049310:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,216);
{u32 t=eax;CP(0x204931c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20495e0;}
L2049333:;
esi=(ecx+60);
M32(ebp-0x30u,0)=esi;

L2049340:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi-0x3cu);
CP(0x204934b)g_esp=esp;eax=f_1f78f60(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20495c8;}
L2049353:;
edx=M32(ebp-0x1cu,0);
eax=M32(edx-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049366;}
L204935d:;
{u32 a=M32(esi-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20495c8;}
L2049366:;
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204937c;}
L204936d:;
ecx=M32(esi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L204937c;}
L2049374:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20495c8;}
L204937c:;
eax=M32(edx,24);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2049389;}
L2049384:;
{u32 a=M32(esi,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2049391;}
L2049389:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20495c8;}
L2049391:;
ecx=M32(ebp-0x20u,0);
CP(0x2049399)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049730;}
L20493a1:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0xa8u,0)=0x0u;
M16(ebp-0xa8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M32(ebp-0x98u,0)=0x3u;
M8(ebp-0xa6u,0)=(u8)eax;
M8(ebp-0xa5u,0)=0x0u;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xccu);
M8(ebp-0x4u,0)=0x5u;
edi=edi|0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edi;
CP(0x204940f)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xc4u,0);
edx=M32(ebp-0xa8u,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049465;}
L2049421:;
{u32 a=M32(esi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+16);
ecx=M32(eax,16);
M32(ebp-0x88u,0)=ecx;
if((ca<cb)){goto L2049435;}
L2049433:;
eax=M32(eax,0);
L2049435:;
{u32 a=M32(ebp-0x94u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0xa8u);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=edx;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x2049456)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2049465;}
L2049460:;
eax=M32(ebp-0x1cu,0);
goto L204946a;
L2049465:;
eax=M32(ebp-0x1cu,0);
esi=M32(eax,0);
L204946a:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049538;}
L2049472:;
ecx=(esi+40);
edx=(ebp-0x50u);
SG(ebx);CP(0x204947d)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049538;}
L2049485:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x80u,0)=0x0u;
M16(ebp-0x80u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x6cu,0)=0xfu;
M32(ebp-0x70u,0)=0x3u;
M8(ebp-0x7eu,0)=(u8)eax;
M8(ebp-0x7du,0)=0x0u;
eax=M32(ebp-0x30u,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
M32(ebp-0x4u,0)=0x7u;
edi=edi|0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(eax-0x18u);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edi;
CP(0x20494d6)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xd0u,0);
esi=M32(ebp-0x80u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049518;}
L20494e5:;
{u32 a=M32(edi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+16);
edx=M32(eax,16);
if((ca<cb)){goto L20494f3;}
L20494f1:;
eax=M32(eax,0);
L20494f3:;
{u32 a=M32(ebp-0x6cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
if((ca>=cb)){ecx=esi;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x2049509)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2049518;}
L2049513:;
eax=M32(ebp-0x30u,0);
goto L204951e;
L2049518:;
eax=M32(ebp-0x30u,0);
edi=M32(eax-0x18u,0);
L204951e:;
{u32 a=edi,b=M32(eax-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204953b;}
L2049523:;
ecx=(edi+40);
edx=(ebp-0x54u);
SG(ebx);CP(0x204952e)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204953b;}
L2049532:;
M8(ebp-0x15u,0)=0x0u;
goto L204953f;
L2049538:;
esi=M32(ebp-0x80u,0);
L204953b:;
M8(ebp-0x15u,0)=0x1u;
L204953f:;
M32(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204958e;}
L204954d:;
ecx=M32(ebp-0x6cu,0);
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204958e;}
L204955e:;
eax=(ecx+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204957b;}
L204956a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2049d66;}
L204957b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x2049588)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L204958e:;
M32(ebp-0x4u,0)=0x3u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204959f;}
L2049599:;
eax=eax&0xfffffffeu;
M32(ebp-0x14u,0)=eax;
L204959f:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049682;}
L20495a9:;
esp-=4;M32(esp,0)=0x3965ea0u;
esp-=4;M32(esp,0)=0x18b2u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20495c2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20495c5:;
edi=M32(ebp-0x14u,0);
L20495c8:;
eax=M32(ebp-0x30u,0);
eax=eax+0x40u;
M32(ebp-0x30u,0)=eax;
eax=eax+0xffffffc4u;
esi=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049340;}
L20495e0:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x20495f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(esi+40);
ecx=eax;
CP(0x2049602)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049730;}
L204960d:;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204971f;}
L2049619:;
edx=M32(ebp-0x1cu,0);
ecx=(esi+8);
edx=edx+0xffffffe4u;
M32(esi,0)=0x3955e88u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x34u,0)=esi;
eax=M32(edx-0x4u,0);
M32(esi,4)=eax;
CP(0x2049637)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
ecx=(esi+36);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=edx;
eax=M32(edx-0x4u,0);
M32(esi,32)=eax;
SG(ebx);CP(0x204964d)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
ecx=(esi+44);
eax=eax+0x8u;
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
CP(0x2049660)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x3u;
M32(esi,0)=0x3955eacu;
eax=M32(ecx,20);
M32(esi,56)=eax;
eax=M32(ecx,24);
M32(esi,60)=eax;
{u32 t=(ebp-0x48u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2049730;
L2049682:;
eax=M32(ebp-0x90u,0);
esi=M32(eax,0);
ecx=M32(eax,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20496a0;}
L2049691:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20496a2;}
L2049699:;
esi=esi+0x40u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049691;}
L20496a0:;
esi=0;
L20496a2:;
edi=M32(ebp-0x4cu,0);
eax=M32(ebp-0x48u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20496bc;}
L20496ac:;
ecx=M32(ebp-0x54u,0);

L20496b0:;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20496be;}
L20496b5:;
edi=edi+0x40u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20496b0;}
L20496bc:;
edi=0;
L20496be:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20495c5;}
L20496c6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20495c5;}
L20496ce:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x20496d6)g_esp=esp;eax=f_1f78f60(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20495c5;}
L20496de:;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20496ee;}
L20496e5:;
{u32 a=M32(esi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20495c5;}
L20496ee:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049704;}
L20496f5:;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2049704;}
L20496fc:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20495c5;}
L2049704:;
eax=M32(edi,60);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2049712;}
L204970c:;
{u32 a=M32(esi,60),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204972d;}
L2049712:;
edi=M32(ebp-0x14u,0);
{u32 a=M32(esi,60),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049730;}
L204971a:;
goto L20495c8;
L204971f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=esi;
CP(0x204972b)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
goto L2049730;
L204972d:;
edi=M32(ebp-0x14u,0);
L2049730:;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x1cu),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x40u;
esi=M32(ebp-0x58u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049310;}
L2049749:;
goto L2049bb7;
L204974e:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049ae5;}
L2049759:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x2049760)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049ae5;}
L204976e:;
ecx=M32(esi,32);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x2049778)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
M32(ebp-0x50u,0)=eax;
edx=M32(eax,0);
edx=M32(edx,216);
{u32 t=edx;CP(0x2049787)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x88u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049bb7;}
L204979d:;

L20497a0:;
ecx=M32(ebp-0x50u,0);
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x20497ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x40u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x8cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049a25;}
L20497c7:;
ecx=ecx+0x24u;
M32(ebp-0x20u,0)=ecx;

L20497d0:;
esp-=4;M32(esp,0)=esi;
ecx=ecx+0xffffffdcu;
SG(ebx);CP(0x20497d9)g_esp=esp;eax=f_1f79ad0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049a0d;}
L20497e1:;
ecx=esi;
CP(0x20497e8)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049ace;}
L20497f0:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0xa8u,0)=0x0u;
M16(ebp-0xa8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M32(ebp-0x98u,0)=0x3u;
M8(ebp-0xa6u,0)=(u8)eax;
M8(ebp-0xa5u,0)=0x0u;
ecx=(ebp-0xa8u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xe4u);
edi=edi|0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+36);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edi;
CP(0x204985e)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xdcu,0);
edx=M32(ebp-0xa8u,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20498ae;}
L2049870:;
{u32 a=M32(esi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+16);
ecx=M32(eax,16);
M32(ebp-0x5cu,0)=ecx;
if((ca<cb)){goto L2049881;}
L204987f:;
eax=M32(eax,0);
L2049881:;
{u32 a=M32(ebp-0x94u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0xa8u);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=edx;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204989f)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20498ae;}
L20498a9:;
eax=M32(ebp-0x1cu,0);
goto L20498b4;
L20498ae:;
eax=M32(ebp-0x1cu,0);
esi=M32(eax,36);
L20498b4:;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204997e;}
L20498bd:;
ecx=(esi+40);
edx=(ebp-0x58u);
SG(ebx);CP(0x20498c8)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204997e;}
L20498d0:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x80u,0)=0x0u;
M16(ebp-0x80u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x6cu,0)=0xfu;
M32(ebp-0x70u,0)=0x3u;
M8(ebp-0x7eu,0)=(u8)eax;
M8(ebp-0x7du,0)=0x0u;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
M32(ebp-0x4u,0)=0xfu;
edi=edi|0x8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edi;
CP(0x204991e)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xe8u,0);
esi=M32(ebp-0x80u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049960;}
L204992d:;
{u32 a=M32(edi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+16);
edx=M32(eax,16);
if((ca<cb)){goto L204993b;}
L2049939:;
eax=M32(eax,0);
L204993b:;
{u32 a=M32(ebp-0x6cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
if((ca>=cb)){ecx=esi;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x2049951)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2049960;}
L204995b:;
eax=M32(ebp-0x20u,0);
goto L2049965;
L2049960:;
eax=M32(ebp-0x20u,0);
edi=M32(eax,0);
L2049965:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049981;}
L2049969:;
ecx=(edi+40);
edx=(ebp-0x54u);
SG(ebx);CP(0x2049974)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049981;}
L2049978:;
M8(ebp-0x15u,0)=0x0u;
goto L2049985;
L204997e:;
esi=M32(ebp-0x80u,0);
L2049981:;
M8(ebp-0x15u,0)=0x1u;
L2049985:;
M32(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x14u,0);
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20499d3;}
L2049994:;
eax=M32(ebp-0x6cu,0);
ecx=ecx&0xfffffff7u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20499d3;}
L20499a5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20499c0;}
L20499af:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2049d66;}
L20499c0:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x20499cd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L20499d3:;
M32(ebp-0x4u,0)=0x3u;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20499e5;}
L20499df:;
ecx=ecx&0xfffffffbu;
M32(ebp-0x14u,0)=ecx;
L20499e5:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049a65;}
L20499eb:;
esp-=4;M32(esp,0)=0x3965ea0u;
esp-=4;M32(esp,0)=0x18b2u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2049a04)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L2049a07:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
L2049a0d:;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x54u;
M32(ebp-0x20u,0)=ecx;
eax=(ecx-0x24u);
{u32 a=eax,b=M32(ebp-0x8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20497d0;}
L2049a25:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x84u,0);
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x2049a3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(esi+100);
ecx=eax;
CP(0x2049a45)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049ace;}
L2049a4f:;
eax=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049ac5;}
L2049a58:;
ecx=eax;
SG(ebx);CP(0x2049a5f)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x3cu),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2049ace;
L2049a65:;
eax=M32(ebp-0x90u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049a83;}
L2049a74:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049a85;}
L2049a7c:;
ecx=ecx+0x54u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049a74;}
L2049a83:;
ecx=0;
L2049a85:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x3cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049a9e;}
L2049a8f:;
esi=M32(ebp-0x54u,0);
L2049a92:;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049aa0;}
L2049a97:;
eax=eax+0x54u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049a92;}
L2049a9e:;
eax=0;
L2049aa0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049a07;}
L2049aa8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049a07;}
L2049ab0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2049ab6)g_esp=esp;eax=f_1f79ad0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2049ace;}
L2049ac0:;
goto L2049a0d;
L2049ac5:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x2049ace)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L2049ace:;
esi=esi+0x54u;
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20497a0;}
L2049ae0:;
goto L2049bb7;
L2049ae5:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049bba;}
L2049af0:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x2049af7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049bba;}
L2049b05:;
ecx=M32(esi,32);
eax=M32(ecx,0);
eax=M32(eax,24);
{u32 t=eax;CP(0x2049b0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049bb7;}
L2049b1c:;
edx=M32(esi,0);
ecx=esi;
edx=M32(edx,216);
{u32 t=edx;CP(0x2049b28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,4);
eax=M32(eax,0);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049bb7;}
L2049b3b:;
edi=eax;

L2049b40:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,216);
{u32 t=eax;CP(0x2049b4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp-0x68u);
ecx=eax;
CP(0x2049b59)g_esp=esp;eax=f_204fd10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2049bac;}
L2049b60:;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x2049b76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(esi+124);
ecx=eax;
CP(0x2049b80)g_esp=esp;eax=f_204fd10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049ba9;}
L2049b87:;
eax=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049ba0;}
L2049b90:;
edx=eax;
SG(ebx);CP(0x2049b97)g_esp=esp;eax=f_1f9a1a0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 t=(ebp-0x64u),b=0x38u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2049ba9;
L2049ba0:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0x2049ba9)g_esp=esp;eax=f_1f9a220(ecx,0);esp+=12;edx=RG(edx);
L2049ba9:;
esi=M32(ebp-0x24u,0);
L2049bac:;
edi=edi+0x38u;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049b40;}
L2049bb4:;
edi=M32(ebp-0x14u,0);
L2049bb7:;
esi=M32(ebp-0x2cu,0);
L2049bba:;
eax=M32(ebp-0x28u,0);
L2049bbd:;
esi=esi+0x24u;
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20492b2;}
L2049bcb:;
edx=M32(ebx,16);
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x2049bdd)g_esp=esp;eax=f_204e1a0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebx,20);
eax=(ebp-0xc0u);
esp=esp+0x4u;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x2049bf2)g_esp=esp;eax=f_204e880(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebx,24);
eax=(ebp-0xc0u);
esp=esp+0x4u;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x2049c07)g_esp=esp;eax=f_204efe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x68u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049c5e;}
L2049c11:;
edi=M32(ebp-0x64u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049c2a;}
L2049c18:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x2049c20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x38u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049c18;}
L2049c27:;
esi=M32(ebp-0x68u,0);
L2049c2a:;
ecx=M32(ebp-0x60u,0);
eax=0x92492493u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2049c49)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
L2049c5e:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x40u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049cd7;}
L2049c69:;
edi=M32(ebp-0x3cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049c82;}
L2049c70:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x2049c78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049c70;}
L2049c7f:;
esi=M32(ebp-0x40u,0);
L2049c82:;
ecx=M32(ebp-0x38u,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2049cb5;}
L2049ca4:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2049d66;}
L2049cb5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x2049cbf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L2049cd7:;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049d1b;}
L2049cde:;
edi=M32(ebp-0x48u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049cf7;}
L2049ce5:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x2049ced)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049ce5;}
L2049cf4:;
esi=M32(ebp-0x4cu,0);
L2049cf7:;
eax=M32(ebp-0x44u,0);
eax=eax-esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2049d06)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
L2049d1b:;
eax=M32(ebp-0xb0u,0);
M32(ebp-0xc0u,0)=0x3965ff0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x2049d3c)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x13u;
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2049d4e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L2049d66:;
SG(ebx);SG(edi);CP(0x2049d6b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2049d6b);
}
u32 f_2049d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2049d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c0bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M8(ebp,12);
eax=0xeu;
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffu;
M32(ebp-0x54u,0)=0x3965fccu;
if((fa==fb)){eax=ecx;}
M32(ebp-0x50u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x44u);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=eax;
SG(ebx);CP(0x2049dc1)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=0x3965fe4u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0xeu;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esi=M32(ebp,8);
M8(ebp-0x4u,0)=0x2u;
ebx=M32(esi,4);
edi=M32(esi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049e9a;}
L2049e17:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049e90;}
L2049e1d:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049e52;}
L2049e24:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2049e29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049e52;}
L2049e32:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2049e3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=M32(edx,104);CP(0x2049e4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,16);
goto L2049e86;
L2049e52:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049e90;}
L2049e59:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2049e5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2049e90;}
L2049e68:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x2049e70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=M32(edx,104);CP(0x2049e83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
L2049e86:;
ecx=eax;
CP(0x2049e8d)g_esp=esp;eax=f_2044d70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L2049e90:;
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049e17;}
L2049e97:;
esi=M32(ebp,8);
L2049e9a:;
ebx=M32(ebp-0x10u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x2049ea8)g_esp=esp;eax=f_2046810(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(ebp,16);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2049ec4)g_esp=esp;eax=f_2044d70(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049f14;}
L2049ed2:;
edx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2049edb)g_esp=esp;eax=f_72cf00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
ecx=M32(ebp-0x34u,0);
eax=eax-ecx;
eax=eax&0xffffffe0u;
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2049f03;}
L2049ef2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a14f;}
L2049f03:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2049f0d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L2049f14:;
eax=(ebp-0x34u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2049f1f)g_esp=esp;eax=f_20468b0(ecx,edx);esp+=8;edx=RG(edx);
ebx=M32(ebp,20);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
edx=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2049f3b)g_esp=esp;eax=f_2044d70(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2049f8b;}
L2049f49:;
edx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2049f52)g_esp=esp;eax=f_72cf00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
ecx=M32(ebp-0x34u,0);
eax=eax-ecx;
eax=eax&0xffffffe0u;
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2049f7a;}
L2049f69:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a154;}
L2049f7a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x2049f84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L2049f8b:;
eax=M32(ebp-0x10u,0);
{u8 a=M8(eax,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2049fc0;}
L2049f97:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049fc0;}
L2049f9e:;
eax=(ebp-0x54u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
SG(edi);CP(0x2049fac)g_esp=esp;eax=f_2044fa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x54u);
edx=(ebp-0x1cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x2049fbd)g_esp=esp;eax=f_2044fa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L2049fc0:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a06b;}
L2049fcf:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a027;}
L2049fd6:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a00c;}
L2049fde:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2049ffb;}
L2049fe8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a159;}
L2049ff9:;
ecx=edx;
L2049ffb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x204a005)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L204a00c:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2049fd6;}
L204a024:;
esi=M32(ebp-0x1cu,0);
L204a027:;
eax=M32(ebp-0x14u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a049;}
L204a038:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a159;}
L204a049:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x204a053)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L204a06b:;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a112;}
L204a07a:;
edi=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a0d2;}
L204a081:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a0b7;}
L204a089:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a0a6;}
L204a093:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a159;}
L204a0a4:;
ecx=edx;
L204a0a6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x204a0b0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204a0b7:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a081;}
L204a0cf:;
esi=M32(ebp-0x28u,0);
L204a0d2:;
eax=M32(ebp-0x20u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a0f0;}
L204a0e3:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a159;}
L204a0f0:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x204a0fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
L204a112:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x54u,0)=0x3965fccu;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x204a12a)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204a139)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L204a14f:;
SG(ebx);SG(edi);CP(0x204a154)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204a154);
L204a154:;
SG(ebx);SG(edi);CP(0x204a159)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204a159);
L204a159:;
SG(ebx);SG(edi);CP(0x204a15e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204a15e);
}
u32 f_204a160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204a160:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c0f3u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,148);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204a1a5;}
L204a19e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L204a289;
L204a1a5:;
ecx=M32(ebx,16);
eax=0;
edi=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a1c2;}
L204a1b1:;
esp-=4;M32(esp,0)=edi;
CP(0x204a1b7)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a1c0;}
L204a1bb:;
eax=eax+0x18u;
goto L204a1c2;
L204a1c0:;
eax=0;
L204a1c2:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x204a1d4)g_esp=esp;eax=f_20eed20(ecx,edx);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204a20d;}
L204a1e2:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x39659c4u;
esp-=4;M32(esp,0)=0x3fdbu;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6b8u;
M32(ebp-0x20u,0)=0x3965dc8u;
M32(ebp-0x1cu,0)=0x3fdbu;
CP(0x204a20a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L204a20d:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xb4u);
CP(0x204a219)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x9cu);
M8(ebp-0x4u,0)=0x1u;
CP(0x204a229)g_esp=esp;eax=f_2043410(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,20);
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
CP(0x204a23c)g_esp=esp;eax=f_1f9fe80(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x9cu);
SG(ebx);CP(0x204a247)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xa0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a265;}
L204a252:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204a265)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204a265:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a287;}
L204a270:;
ecx=esi;
SG(ebx);CP(0x204a277)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x204a284)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204a287:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L204a289:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_204a2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L204a2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c11bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa0u);
CP(0x204a2cc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x88u);
M32(ebp-0x4u,0)=0x0u;
CP(0x204a2e1)g_esp=esp;eax=f_2043410(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
CP(0x204a2f7)g_esp=esp;eax=f_1f9fe80(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x88u);
SG(ebx);CP(0x204a302)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a320;}
L204a30d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204a320)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204a320:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_204a340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204a340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c173u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x18u,0)=ecx;
eax=M32(edi,28);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204a382;}
L204a36c:;
switch(eax){case 0:goto L204a373;case 1:goto L204a378;case 2:goto L204a37d;case 3:case 4:goto L204a373;default:BADJMP(0x204a36c,eax);}
L204a373:;
ebx=(ecx+28);
goto L204a385;
L204a378:;
ebx=(ecx+4);
goto L204a385;
L204a37d:;
ebx=(ecx+16);
goto L204a385;
L204a382:;
ebx=M32(ebp,8);
L204a385:;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
edx=(edi+104);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a43d;}
L204a3b2:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x38u);
SG(ebx);SG(edi);CP(0x204a3bb)g_esp=esp;eax=f_2050040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=(ebp-0x2cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a430;}
L204a3c7:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a40b;}
L204a3ce:;
ebx=M32(ebp-0x28u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a3e7;}
L204a3d5:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204a3dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a3d5;}
L204a3e4:;
esi=M32(ebp-0x2cu,0);
L204a3e7:;
eax=M32(ebp-0x24u,0);
eax=eax-esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x204a3f6)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
L204a40b:;
eax=M32(edi,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,4);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x24u,0)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L204a430:;
ecx=(ebp-0x38u);
CP(0x204a438)g_esp=esp;eax=f_1830fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L204a784;
L204a43d:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a563;}
L204a448:;
{u8 a=M8(esi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a563;}
L204a452:;
{u32 a=M32(edi,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+4);
edx=M32(eax,16);
if((ca<cb)){goto L204a460;}
L204a45e:;
eax=M32(eax,0);
L204a460:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L204a46a;}
L204a468:;
ecx=M32(esi,0);
L204a46a:;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
CP(0x204a474)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204a563;}
L204a47f:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204abeb;}
L204a48a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x204a48f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204abeb;}
L204a49c:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x204a4a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=edi;
M32(ebp-0x1cu,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,216);CP(0x204a4b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a563;}
L204a4c3:;
ebx=eax;
L204a4c5:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,216);CP(0x204a4d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,28);
ecx=eax;
CP(0x204a4dc)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204a555;}
L204a4e3:;
edi=M32(ebp-0x28u,0);
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a548;}
L204a4eb:;
M32(edi,0)=0x3955e88u;
ecx=(edi+8);
eax=M32(esi,4);
M32(edi,4)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=edi;
CP(0x204a506)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+36);
eax=M32(esi,32);
M32(edi,32)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204a51c)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
M8(ebp-0x4u,0)=0x2u;
ecx=(edi+44);
esp-=4;M32(esp,0)=eax;
CP(0x204a52c)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x3955eacu;
eax=M32(esi,56);
M32(edi,56)=eax;
eax=M32(esi,60);
M32(edi,60)=eax;
{u32 t=(ebp-0x28u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204a552;
L204a548:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0x204a552)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
L204a552:;
edi=M32(ebp-0x1cu,0);
L204a555:;
esi=esi+0x40u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a4c5;}
L204a560:;
ebx=M32(ebp-0x14u,0);
L204a563:;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x7cu,0)=0x3955e88u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0x204a59d)g_esp=esp;eax=f_6f8e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0;
M32(ebp-0x7cu,0)=0x3955eacu;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=edi;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebx,4);
esi=M32(ebx,0);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a60c;}
L204a5c5:;
edi=eax;
L204a5c7:;
edx=M32(ebp,28);
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x204a5d6)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204a5fd;}
L204a5dd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x2cu);
ecx=ebx;
CP(0x204a5ea)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204a5fd;}
L204a5f1:;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x204a5fd)g_esp=esp;eax=f_1f97090(ecx,edx);esp+=8;edx=RG(edx);
L204a5fd:;
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a5c7;}
L204a604:;
ebx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x50u,0);
goto L204a60e;
L204a60c:;
ebx=0;
L204a60e:;
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x7cu,0)=0x3955e88u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a729;}
L204a621:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a6d1;}
L204a629:;
esi=(edi+44);

L204a630:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a666;}
L204a637:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a655;}
L204a642:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac14;}
L204a653:;
ecx=edx;
L204a655:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x204a65f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204a666:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a6ae;}
L204a67f:;
ecx=M32(esi-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a69d;}
L204a68a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac14;}
L204a69b:;
ecx=edx;
L204a69d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x204a6a7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204a6ae:;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0xfu;
M8(esi-0x2cu,0)=0x0u;
esi=esi+0x30u;
eax=(esi-0x2cu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a630;}
L204a6ce:;
edi=M32(ebp-0x50u,0);
L204a6d1:;
ecx=M32(ebp-0x48u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a707;}
L204a6f6:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac14;}
L204a707:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x204a711)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L204a729:;
eax=M32(ebp-0x58u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x204a73a)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204a746)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a784;}
L204a755:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a773;}
L204a762:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac14;}
L204a773:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x204a77d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204a784:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a7d3;}
L204a78b:;
ebx=M32(ebp,20);
ecx=esi;
eax=0x38e38e39u;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx,16);
eax=0xdd67c8a7u;
ecx=ecx-M32(ebx,12);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L204a7d3;}
L204a7c0:;
eax=edi*0x94u;
eax=eax+M32(ebx,12);
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a7d3;}
L204a7cf:;
eax=0;
goto L204a7dc;
L204a7d3:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,144);
L204a7dc:;
esp-=4;M32(esp,0)=0xe0u;
M32(ebp,16)=eax;
SG(ebx);CP(0x204a7e9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204abd5;}
L204a7f6:;
ecx=edi;
CP(0x204a7fd)g_esp=esp;eax=f_1f7ee10(ecx,0);esp+=4;edx=RG(edx);
M32(edi,212)=0x0u;
M32(edi,216)=0x0u;
M32(edi,220)=0x0u;
M32(edi,0)=0x3956790u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
ebx=M32(ebp,12);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=0x2044010u;
M8(ebp-0x4u,0)=0xcu;
edx=(ebx+36);
SG(ebx);CP(0x204a851)g_esp=esp;eax=f_2043950(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
eax=M32(eax,136);
M32(ebp,28)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a874;}
L204a864:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a874;}
L204a86b:;
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x204a870)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
goto L204a876;
L204a874:;
esi=0;
L204a876:;
eax=M32(edi,0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,236);CP(0x204a884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=(ebx+12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ecx+92);
CP(0x204a899)g_esp=esp;eax=f_2052720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204aab6;}
L204a8a4:;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
eax=(ebp-0x38u);
edx=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x204a8c0)g_esp=esp;eax=f_2044ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204aab6;}
L204a8cb:;
ebx=M32(ebp-0x18u,0);
edx=edi;
eax=M32(ebx,148);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
CP(0x204a8e1)g_esp=esp;eax=f_2045b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);CP(0x204a8eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,32));
esp-=4;M32(esp,0)=ecx;
eax=esp;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=edi;
edi=(esi+4);
esi=M32(ebp,36);
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x204a90b)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x204a921)g_esp=esp;eax=f_204a160(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
ebx=M32(ebp-0x38u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204a9f6;}
L204a930:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204a9ab;}
L204a934:;
edi=M32(ebp-0x34u,0);
esi=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a98e;}
L204a93d:;

L204a940:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a976;}
L204a948:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204a965;}
L204a952:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac19;}
L204a963:;
ecx=edx;
L204a965:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x204a96f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
L204a976:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a940;}
L204a98e:;
ecx=M32(ebp-0x30u,0);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x204a9ab)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204a9ab:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204abc0;}
L204a9b6:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204a9d2;}
L204a9bd:;

L204a9c0:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204a9c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204a9c0;}
L204a9cf:;
esi=M32(ebp-0x2cu,0);
L204a9d2:;
eax=M32(ebp-0x24u,0);
eax=eax-esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x204a9e1)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
L204a9f6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204aa6e;}
L204a9fa:;
edi=M32(ebp-0x34u,0);
esi=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204aa51;}
L204aa03:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204aa39;}
L204aa0b:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204aa28;}
L204aa15:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac19;}
L204aa26:;
ecx=edx;
L204aa28:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x204aa32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
L204aa39:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204aa03;}
L204aa51:;
ecx=M32(ebp-0x30u,0);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x204aa6e)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204aa6e:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204aaa1;}
L204aa75:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204aa92;}
L204aa7c:;

L204aa80:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204aa88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204aa80;}
L204aa8f:;
esi=M32(ebp-0x2cu,0);
L204aa92:;
eax=M32(ebp-0x24u,0);
eax=eax-esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x204aaa1)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L204aaa1:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
L204aab6:;
M8(ebp-0x4u,0)=0xbu;
ebx=M32(ebp-0x38u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ab62;}
L204aac5:;
esi=ebx;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ab1f;}
L204aacc:;

L204aad0:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ab06;}
L204aad8:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204aaf5;}
L204aae2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac19;}
L204aaf3:;
ecx=edx;
L204aaf5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x204aaff)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
L204ab06:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204aad0;}
L204ab1f:;
ecx=M32(ebp-0x30u,0);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ab55;}
L204ab44:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac19;}
L204ab55:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x204ab5f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204ab62:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204ab6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204abc0;}
L204ab78:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ab92;}
L204ab7f:;

L204ab80:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204ab88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ab80;}
L204ab8f:;
esi=M32(ebp-0x2cu,0);
L204ab92:;
eax=M32(ebp-0x24u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xffffffc0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204abb0;}
L204aba3:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac19;}
L204abb0:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x204abbd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204abc0:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
L204abd5:;
ecx=(ebp-0x38u);
CP(0x204abdd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x204abeb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L204abeb:;
esp-=4;M32(esp,0)=0x39659f0u;
esp-=4;M32(esp,0)=0x844u;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x38u);
CP(0x204ac02)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204ac14)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x204ac14);
L204ac14:;
SG(ebx);SG(edi);CP(0x204ac19)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204ac19);
L204ac19:;
SG(ebx);SG(edi);CP(0x204ac1e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204ac1e);
}
u32 f_204ac40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204ac40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c1b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
eax=M32(edi,28);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204ac82;}
L204ac6c:;
switch(eax){case 0:goto L204ac73;case 1:goto L204ac78;case 2:goto L204ac7d;case 3:case 4:goto L204ac73;default:BADJMP(0x204ac6c,eax);}
L204ac73:;
ebx=(ecx+88);
goto L204ac85;
L204ac78:;
ebx=(ecx+64);
goto L204ac85;
L204ac7d:;
ebx=(ecx+76);
goto L204ac85;
L204ac82:;
ebx=M32(ebp,20);
L204ac85:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
edx=(edi+104);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ad7d;}
L204acb2:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x30u);
SG(ebx);CP(0x204acbb)g_esp=esp;eax=f_2050530(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=(ebp-0x24u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ad70;}
L204accb:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ad4b;}
L204acd2:;
ebx=M32(ebp-0x20u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204acf2;}
L204acd9:;

L204ace0:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204ace8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ace0;}
L204acef:;
esi=M32(ebp-0x24u,0);
L204acf2:;
ecx=M32(ebp-0x1cu,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ad25;}
L204ad14:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5bd;}
L204ad25:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x204ad2f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
L204ad4b:;
eax=M32(edi,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L204ad70:;
ecx=(ebp-0x30u);
CP(0x204ad78)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L204b0e7;
L204ad7d:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ae47;}
L204ad88:;
{u8 a=M8(esi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ae47;}
L204ad92:;
{u32 a=M32(edi,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+4);
edx=M32(eax,16);
if((ca<cb)){goto L204ada0;}
L204ad9e:;
eax=M32(eax,0);
L204ada0:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L204adaa;}
L204ada8:;
ecx=M32(esi,0);
L204adaa:;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
CP(0x204adb4)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ae47;}
L204adbf:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b5c2;}
L204adca:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x204adcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204b5c2;}
L204addd:;
ecx=M32(esi,32);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x204ade5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,216);CP(0x204adf1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,4);
esi=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ae47;}
L204adfd:;
ebx=ecx;

L204ae00:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,216);CP(0x204ae0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,28);
ecx=eax;
CP(0x204ae17)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ae3d;}
L204ae1e:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ae34;}
L204ae27:;
ecx=eax;
SG(ebx);CP(0x204ae2e)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x20u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204ae3d;
L204ae34:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x204ae3d)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204ae3d:;
esi=esi+0x54u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ae00;}
L204ae44:;
ebx=M32(ebp-0x10u,0);
L204ae47:;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x88u,0)=0x3955e88u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x64u);
M32(ebp-0x68u,0)=0x0u;
SG(ebx);CP(0x204ae87)g_esp=esp;eax=f_6f8e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0;
M32(ebp-0x88u,0)=0x3955e94u;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x54u,0)=edi;
M8(ebp-0x38u,0)=(u8)ecx;
M32(ebp-0x68u,0)=0x15f90u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebx,4);
esi=M32(ebx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204af1f;}
L204aeb8:;
edi=eax;

L204aec0:;
edx=M32(ebp,28);
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x204aed2)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204af12;}
L204aed9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x24u);
ecx=ebx;
CP(0x204aee6)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204af12;}
L204aeed:;
eax=M32(ebp-0x20u,0);
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204af09;}
L204aefc:;
ecx=eax;
SG(ebx);CP(0x204af03)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x20u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204af12;
L204af09:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x204af12)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204af12:;
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204aec0;}
L204af19:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x38u,0));
edi=M32(ebp-0x5cu,0);
L204af1f:;
M8(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204af73;}
L204af27:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204af61;}
L204af2f:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204af4d;}
L204af3c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5eb;}
L204af4d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x204af57)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
edi=M32(ebp-0x5cu,0);
L204af61:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
L204af73:;
M32(ebp-0x88u,0)=0x3955e88u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b08c;}
L204af85:;
ebx=M32(ebp-0x58u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b034;}
L204af90:;
esi=(edi+44);
L204af93:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204afc9;}
L204af9a:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204afb8;}
L204afa5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5eb;}
L204afb6:;
ecx=edx;
L204afb8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x204afc2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204afc9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b011;}
L204afe2:;
ecx=M32(esi-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b000;}
L204afed:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5eb;}
L204affe:;
ecx=edx;
L204b000:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x204b00a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204b011:;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0xfu;
M8(esi-0x2cu,0)=0x0u;
esi=esi+0x30u;
eax=(esi-0x2cu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204af93;}
L204b031:;
edi=M32(ebp-0x5cu,0);
L204b034:;
ecx=M32(ebp-0x54u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b06a;}
L204b059:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5eb;}
L204b06a:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x204b074)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
L204b08c:;
eax=M32(ebp-0x64u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x204b09d)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204b0a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b0e7;}
L204b0b8:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b0d6;}
L204b0c5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5eb;}
L204b0d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x204b0e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204b0e7:;
edi=M32(ebp,12);
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b153;}
L204b0f0:;
edi=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b150;}
L204b0fa:;
esi=esi+0x38u;

L204b100:;
ecx=(esi-0x38u);
CP(0x204b108)g_esp=esp;eax=f_1f79d50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204b146;}
L204b10c:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x31abd0cu;
{u8 a=M8(esi,24),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b121;}
L204b118:;
ecx=esi;
CP(0x204b11f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
goto L204b146;
L204b121:;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0x3u;
CP(0x204b13b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,3)=0x0u;
esp=esp+0xcu;
M8(esi,24)=0x1u;
L204b146:;
esi=esi+0x54u;
eax=(esi-0x38u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b100;}
L204b150:;
edi=M32(ebp,12);
L204b153:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b1a8;}
L204b15a:;
edx=M32(ebp,20);
ecx=ebx;
eax=0x38e38e39u;
ecx=ecx-M32(edx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,20);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(eax,16);
esi=esi+edx;
ecx=ecx-M32(eax,12);
eax=0xdd67c8a7u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L204b1a8;}
L204b192:;
edx=M32(ebp,20);
eax=esi*0x94u;
eax=eax+M32(edx,12);
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b1a8;}
L204b1a4:;
eax=0;
goto L204b1b1;
L204b1a8:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,144);
L204b1b1:;
ecx=(ebp+12);
M32(ebp,16)=eax;
SG(ebx);CP(0x204b1bc)g_esp=esp;eax=f_1f9b2c0(ecx,edx);esp+=4;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=eax;
edx=(edi+36);
ecx=0x20440b0u;
SG(ebx);CP(0x204b1e6)g_esp=esp;eax=f_2043950(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
eax=M32(eax,136);
M32(ebp,28)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b209;}
L204b1f9:;
ecx=M32(ebx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b209;}
L204b200:;
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x204b205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
goto L204b20b;
L204b209:;
esi=0;
L204b20b:;
ebx=M32(ebp,12);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(ebp-0x18u,0)=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,236);CP(0x204b21f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=(edi+12);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ecx+92);
CP(0x204b234)g_esp=esp;eax=f_2052940(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204b48e;}
L204b23f:;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
eax=(ebp-0x30u);
edx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x204b25b)g_esp=esp;eax=f_2044ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204b48e;}
L204b266:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(eax,88);CP(0x204b26f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
edx=ebx;
eax=M32(ecx,148);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
CP(0x204b285)g_esp=esp;eax=f_2045b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);CP(0x204b28f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,32));
edi=(esi+4);
esi=M32(ebp,36);
esp-=4;M32(esp,0)=ecx;
eax=esp;
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(eax,0)=ebx;
SG(ebx);CP(0x204b2af)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
eax=eax+0x24u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x204b2c6)g_esp=esp;eax=f_204a160(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204b3b7;}
L204b2ce:;
M8(ebp-0x4u,0)=0xdu;
ebx=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b34d;}
L204b2d9:;
edi=M32(ebp-0x2cu,0);
esi=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b330;}
L204b2e2:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b318;}
L204b2ea:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b307;}
L204b2f4:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5f0;}
L204b305:;
ecx=edx;
L204b307:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x204b311)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
L204b318:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b2e2;}
L204b330:;
ecx=M32(ebp-0x28u,0);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x204b34d)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204b34d:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b5a8;}
L204b35f:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b378;}
L204b366:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204b36e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b366;}
L204b375:;
esi=M32(ebp-0x24u,0);
L204b378:;
ecx=M32(ebp-0x1cu,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b3ab;}
L204b39a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5f0;}
L204b3ab:;
M32(ebp-0x4u,0)=0x15u;
goto L204b59f;
L204b3b7:;
ebx=M32(ebp-0x30u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b40f;}
L204b3be:;
edi=M32(ebp-0x2cu,0);
esi=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b3f2;}
L204b3c7:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b3da;}
L204b3cf:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204b3da)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204b3da:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b3c7;}
L204b3f2:;
ecx=M32(ebp-0x28u,0);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x204b40f)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204b40f:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b479;}
L204b41d:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b436;}
L204b424:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204b42c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b424;}
L204b433:;
esi=M32(ebp-0x24u,0);
L204b436:;
ecx=M32(ebp-0x1cu,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b469;}
L204b458:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5f0;}
L204b469:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x204b476)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204b479:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
L204b48e:;
M8(ebp-0x4u,0)=0xdu;
edi=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b53a;}
L204b49d:;
ebx=M32(ebp-0x2cu,0);
esi=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b4f4;}
L204b4a6:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b4dc;}
L204b4ae:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b4cb;}
L204b4b8:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5f0;}
L204b4c9:;
ecx=edx;
L204b4cb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x204b4d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xdu;
L204b4dc:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b4a6;}
L204b4f4:;
ecx=M32(ebp-0x28u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b52a;}
L204b519:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5f0;}
L204b52a:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x204b534)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L204b53a:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204b542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b5a8;}
L204b550:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b569;}
L204b557:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204b55f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b557;}
L204b566:;
esi=M32(ebp-0x24u,0);
L204b569:;
ecx=M32(ebp-0x1cu,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b598;}
L204b58b:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b5f0;}
L204b598:;
M32(ebp-0x4u,0)=0x12u;
L204b59f:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x204b5a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204b5a8:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
L204b5bd:;
SG(ebx);SG(edi);CP(0x204b5c2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204b5c2);
L204b5c2:;
esp-=4;M32(esp,0)=0x3965ae0u;
esp-=4;M32(esp,0)=0x899u;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x30u);
CP(0x204b5d9)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204b5eb)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x204b5eb);
L204b5eb:;
SG(ebx);SG(edi);CP(0x204b5f0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204b5f0);
L204b5f0:;
SG(ebx);SG(edi);CP(0x204b5f5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204b5f5);
}
u32 f_204b610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204b610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c1e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
SG(ebx);CP(0x204b63b)g_esp=esp;eax=f_1f97d40(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=0x31ac0d8u;
esi=M32(ebp-0x14u,0);
edx=0x31ac0fcu;
M32(ebp-0x18u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
edi=M32(eax,48);
eax=M32(ebx,148);
M8(ebp-0x40u,0)=0x0u;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
ecx=edx;
ebx=(ecx+1);

L204b6a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204b6a0;}
L204b6a7:;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x40u);
CP(0x204b6b3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=edi;CP(0x204b6bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b6f6;}
L204b6cb:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b6e9;}
L204b6d8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b8c5;}
L204b6e9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x204b6f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204b6f6:;
edi=M32(ebp,12);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,68));
M8(esi,212)=(u8)eax;
M32(esi,220)=0x40000u;
ecx=M32(ebp,16);
M8(ebp-0x4u,0)=0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b73a;}
L204b72c:;
ecx=M32(ecx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b73a;}
L204b733:;
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x204b738)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204b73c;
L204b73a:;
eax=0;
L204b73c:;
ebx=M32(ebp,8);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x204b759)g_esp=esp;eax=f_2044ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ebp-0x34u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebp,15)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b7dc;}
L204b76f:;
ebx=M32(ebp-0x30u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b7c7;}
L204b776:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b7ac;}
L204b77e:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b79b;}
L204b788:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b8c5;}
L204b799:;
ecx=edx;
L204b79b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x204b7a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L204b7ac:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=edi+0x20u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b776;}
L204b7c4:;
edi=M32(ebp-0x34u,0);
L204b7c7:;
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204b7d6)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
L204b7dc:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204b81f;}
L204b7e0:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,32));
eax=esi;
edi=M32(ebp,28);
ebx=ebx+0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
esi=0;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=eax;
ecx=edi;
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x204b800)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
eax=eax+0x24u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x204b817)g_esp=esp;eax=f_204a160(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp,11)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204b823;}
L204b81f:;
M8(ebp,11)=0x0u;
L204b823:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b8a3;}
L204b82e:;
ebx=M32(ebp-0x24u,0);
edi=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b884;}
L204b837:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b869;}
L204b83f:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204b858;}
L204b849:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204b8c5;}
L204b856:;
ecx=edx;
L204b858:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x204b862)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204b869:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=edi+0x18u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204b837;}
L204b881:;
eax=M32(ebp-0x28u,0);
L204b884:;
ecx=M32(ebp-0x20u,0);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204b8a3)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204b8a3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b8af;}
L204b8a7:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x204b8af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204b8af:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
L204b8c5:;
SG(ebx);SG(edi);CP(0x204b8ca)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204b8ca);
}
u32 f_204b8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204b8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281c21du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
SG(ebx);CP(0x204b8fb)g_esp=esp;eax=f_1f9b3b0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,148);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=((fa!=fb)?1:0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b964;}
L204b916:;
edx=M32(ebp,20);
ecx=esi;
eax=0x38e38e39u;
ecx=ecx-M32(edx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,20);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(eax,16);
edi=edi+edx;
ecx=ecx-M32(eax,12);
eax=0xdd67c8a7u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L204b964;}
L204b94e:;
edx=M32(ebp,20);
eax=edi*0x94u;
eax=eax+M32(edx,12);
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204b964;}
L204b960:;
eax=0;
goto L204b96a;
L204b964:;
eax=M32(ebx,144);
L204b96a:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
edi=M32(ebp,12);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=0x20440b0u;
M8(ebp-0x4u,0)=0x1u;
edx=(edi+36);
SG(ebx);CP(0x204b99a)g_esp=esp;eax=f_2043950(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,136);
esp=esp+0x4u;
M32(ebp,16)=eax;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b9d3;}
L204b9c3:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204b9d3;}
L204b9ca:;
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x204b9cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
goto L204b9d5;
L204b9d3:;
ebx=0;
L204b9d5:;
esi=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(eax,236);CP(0x204b9e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edx=(edi+12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x5cu;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x204b9fa)g_esp=esp;eax=f_2052b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204ba06;}
L204ba01:;
M8(ebp,19)=(u8)eax;
goto L204ba27;
L204ba06:;
ecx=M32(ebp,8);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x204ba21)g_esp=esp;eax=f_2044ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M8(ebp,19)=(u8)eax;
L204ba27:;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ebp-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204baa0;}
L204ba32:;
ebx=M32(ebp-0x30u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ba91;}
L204ba39:;

L204ba40:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ba76;}
L204ba48:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ba65;}
L204ba52:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204bba3;}
L204ba63:;
ecx=edx;
L204ba65:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x204ba6f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L204ba76:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=edi+0x20u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ba40;}
L204ba8e:;
edi=M32(ebp-0x34u,0);
L204ba91:;
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204baa0)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204baa0:;
{u8 a=M8(ebp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bafd;}
L204baa6:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x7800u;
{u32 t=M32(eax,88);CP(0x204bab2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edx=esi;
CP(0x204babc)g_esp=esp;eax=f_2045b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
eax=esi;
edi=M32(ebp,32);
esi=0;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ebp-0x14u,0)=esi;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,32));
ebx=ebx+0x4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x204bade)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
eax=eax+0x24u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x204baf5)g_esp=esp;eax=f_204a160(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp,23)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204bb01;}
L204bafd:;
M8(ebp,23)=0x0u;
L204bb01:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bb81;}
L204bb0c:;
ebx=M32(ebp-0x24u,0);
edi=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bb62;}
L204bb15:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204bb47;}
L204bb1d:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204bb36;}
L204bb27:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204bba3;}
L204bb34:;
ecx=edx;
L204bb36:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x204bb40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L204bb47:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=edi+0x18u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204bb15;}
L204bb5f:;
eax=M32(ebp-0x28u,0);
L204bb62:;
ecx=M32(ebp-0x20u,0);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204bb81)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204bb81:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bb8d;}
L204bb85:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x204bb8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204bb8d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,23));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L204bba3:;
SG(ebx);SG(edi);CP(0x204bba8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204bba8);
}
u32 f_204bbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204bbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,12)=ecx;
eax=M32(edi,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bbd3;}
L204bbca:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bbd3;}
L204bbcf:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L204bbd5;
L204bbd3:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L204bbd5:;
esi=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204bc45;}
L204bbdc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bc45;}
L204bbe0:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bc82;}
L204bbeb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x204bbf0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204bc82;}
L204bbfe:;
ecx=M32(esi,32);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x204bc0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L204bc16;}
L204bc14:;
eax=M32(eax,0);
L204bc16:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x31ac0d8u;
ecx=eax;
CP(0x204bc24)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0x8u;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204bc41;}
L204bc32:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=(esp+24);
SG(ebx);SG(edi);CP(0x204bc41)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204bc41:;
ecx=M32(esp,12);
L204bc45:;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204bc66;}
L204bc4f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x204bc5d)g_esp=esp;eax=f_204b610(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L204bc66:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x204bc79)g_esp=esp;eax=f_204b8d0(ecx,edx);esp+=36;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L204bc82:;
esp-=4;M32(esp,0)=0x3965b18u;
esp-=4;M32(esp,0)=0x93cu;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(esp+28);
CP(0x204bc9a)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204bcac)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x204bcac);
}
u32 f_204bcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204bcb0:;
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
esp-=4;M32(esp,0)=0x281c283u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
esi=ecx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x40u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c4ef;}
L204bcf8:;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c4ef;}
L204bd03:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x204bd0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c4ef;}
L204bd17:;
ecx=M32(edi,32);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x204bd21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,20);
edx=(ecx+4);
M32(ebp-0x20u,0)=edx;
if(!((i32)fr==0)){goto L204bd44;}
L204bd3d:;
esi=0;
M32(ebp-0x18u,0)=esi;
goto L204bd9b;
L204bd44:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bd5c;}
L204bd4a:;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x204bd52)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bd5c;}
L204bd59:;
edi=(eax+24);
L204bd5c:;
ecx=M32(ebx,28);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bd72;}
L204bd65:;
esp-=4;M32(esp,0)=edx;
CP(0x204bd6b)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bd72;}
L204bd6f:;
esi=(eax+24);
L204bd72:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=esi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x204bd95)g_esp=esp;eax=f_20eeff0(ecx,edx);esp+=28;edx=RG(edx);
esi=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
L204bd9b:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c1a8;}
L204bdaa:;
edi=M32(ecx,28);
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,0);
eax=M32(eax,52);
{u32 t=eax;CP(0x204bdb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=edi;
M32(ebp-0x34u,0)=eax;
ecx=eax;
CP(0x204bdc3)g_esp=esp;eax=f_2043b70(ecx,edx);esp+=4;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204be00;}
L204bdc8:;
switch(eax){case 0:goto L204bdcf;case 1:goto L204bde8;case 2:goto L204bdf0;case 3:goto L204bdcf;case 4:goto L204bdf8;default:BADJMP(0x204bdc8,eax);}
L204bdcf:;
ecx=M32(ebp-0x34u,0);
CP(0x204bdd7)g_esp=esp;eax=f_206f4e0(ecx,0);esp+=4;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x204bde6)g_esp=esp;eax=f_2049060(ecx,0);esp+=8;
goto L204be03;
L204bde8:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x4u;
goto L204be03;
L204bdf0:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x10u;
goto L204be03;
L204bdf8:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x1cu;
goto L204be03;
L204be00:;
eax=M32(ebp-0x40u,0);
L204be03:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0x204be0c)g_esp=esp;eax=f_1f968e0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
ecx=M32(ebx,8);
ecx=ecx+0x68u;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x38u,0)=ecx;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204be5c;}
L204be35:;
eax=(ebp-0x68u);
edx=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
SG(ebx);SG(edi);CP(0x204be43)g_esp=esp;eax=f_2050040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x204be4f)g_esp=esp;eax=f_2011c20(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x5cu);
CP(0x204be57)g_esp=esp;eax=f_1830fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L204bfc3;
L204be5c:;
edi=M32(ebx,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204bf7a;}
L204be67:;
{u8 a=M8(edi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204bf7a;}
L204be71:;
edx=M32(ebp-0x20u,0);
ecx=edi;
CP(0x204be7b)g_esp=esp;eax=f_6fe300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204bf7a;}
L204be83:;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c503;}
L204be8e:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x204be95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c503;}
L204bea2:;
ecx=M32(edi,32);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x204beac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
M32(ebp-0x34u,0)=eax;
edx=M32(eax,0);
edx=M32(edx,216);
{u32 t=edx;CP(0x204bebb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bf7a;}
L204becb:;
esi=M32(ebp-0x34u,0);

L204bed0:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,216);
{u32 t=eax;CP(0x204bedf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,36);
ecx=eax;
CP(0x204bee9)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204bf6b;}
L204bef0:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bf61;}
L204befb:;
M32(ecx,0)=0x3955e88u;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=(edi+8);
M32(ebp-0x40u,0)=ecx;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x204bf16)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x24u,0);
eax=M32(edi,32);
M32(ecx,32)=eax;
eax=(edi+36);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204bf2f)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=(edi+44);
ecx=M32(ebp-0x24u,0);
ecx=ecx+0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0x204bf42)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x24u,0);
M32(ecx,0)=0x3955eacu;
eax=M32(edi,56);
M32(ecx,56)=eax;
eax=M32(edi,60);
M32(ecx,60)=eax;
{u32 t=(ebp-0x4cu),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204bf6b;
L204bf61:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
CP(0x204bf6b)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
L204bf6b:;
edi=edi+0x40u;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204bed0;}
L204bf77:;
esi=M32(ebp-0x18u,0);
L204bf7a:;
eax=M32(ebp-0x64u,0);
edi=M32(ebp-0x68u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204bfc3;}
L204bf84:;
esi=eax;
L204bf86:;
edx=M32(ebx,36);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x204bf94)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204bfb9;}
L204bf9b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x50u);
ecx=(ebp-0x68u);
CP(0x204bfa9)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204bfb9;}
L204bfb0:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x50u);
CP(0x204bfb9)g_esp=esp;eax=f_1f97090(ecx,edx);esp+=8;edx=RG(edx);
L204bfb9:;
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204bf86;}
L204bfc0:;
esi=M32(ebp-0x18u,0);
L204bfc3:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31a8dd4u,0));
edi=M32(0x31a8dd0u,0);
ecx=M32(ebx,20);
M16(ebp-0x7cu,0)=(u16)eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x6cu,0)=0xfu;
M32(ebp-0x70u,0)=0x6u;
M32(ebp-0x80u,0)=edi;
M8(ebp-0x7au,0)=0x0u;
CP(0x204bff4)g_esp=esp;eax=f_1f9ff60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c005;}
L204bff8:;
eax=M32(ebx,12);
M8(ebp-0x2cu,0)=0x1u;
{u8 a=M8(eax,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c009;}
L204c005:;
M8(ebp-0x2cu,0)=0x0u;
L204c009:;
ecx=(ebp-0x34u);
M32(ebp-0x30u,0)=0x4u;
SG(ebx);CP(0x204c018)g_esp=esp;eax=f_1f9b340(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa==fb)){goto L204c025;}
L204c021:;
ecx=0;
goto L204c02b;
L204c025:;
ecx=M32(eax,144);
L204c02b:;
eax=M32(eax,136);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
ecx=M32(ebp-0x38u,0);
M8(ebp-0x4u,0)=0x9u;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(ebp-0x38u,0)=(u8)eax;
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x204c06b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
CP(0x204c07c)g_esp=esp;eax=f_2050ae0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x34u,0);
ecx=(ebp-0x5cu);
esp=esp+0x8u;
M32(ebp-0x24u,0)=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,236);CP(0x204c093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
edx=(ebp-0x80u);
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
edi=M32(eax,48);
eax=M32(ecx,0);
eax=M32(eax,44);
{u32 t=eax;CP(0x204c0a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x204c0b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204c0c9;}
L204c0bc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204c0c9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204c0c9:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,12);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=(edx+12);
M32(ebp-0x70u,0)=0x0u;
ecx=ecx+0x5cu;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
CP(0x204c0f5)g_esp=esp;eax=f_2052720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204c1bf;}
L204c100:;
edi=M32(ebp-0x5cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c134;}
L204c107:;
eax=M32(ebp-0x58u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c125;}
L204c10e:;
esi=eax;
L204c110:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c118)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c110;}
L204c11f:;
edi=M32(ebp-0x5cu,0);
esi=M32(ebp-0x18u,0);
L204c125:;
eax=M32(ebp-0x54u,0);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204c134)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L204c134:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x204c13d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c189;}
L204c144:;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c165;}
L204c14b:;
esi=eax;

L204c150:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c158)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c150;}
L204c15f:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x18u,0);
L204c165:;
eax=M32(ebp-0x48u,0);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204c174)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L204c189:;
ecx=(ebp-0x68u);
CP(0x204c191)g_esp=esp;eax=f_1830fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204c198)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xbu;
L204c19f:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x204c1a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204c1a8:;
eax=(eax&0xffffff00u)|(u8)(0);
L204c1aa:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
L204c1bf:;
M8(ebp-0x4u,0)=0x8u;
edi=M32(ebp-0x5cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c1f7;}
L204c1ca:;
eax=M32(ebp-0x58u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c1e8;}
L204c1d1:;
esi=eax;
L204c1d3:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c1db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c1d3;}
L204c1e2:;
edi=M32(ebp-0x5cu,0);
esi=M32(ebp-0x18u,0);
L204c1e8:;
eax=M32(ebp-0x54u,0);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204c1f7)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L204c1f7:;
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,140));
M32(ebp-0x3cu,0)=ecx;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x204c20e)g_esp=esp;eax=f_2046810(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x38u,0)=eax;
ecx=M32(ebx,24);
M8(ebp-0x4u,0)=0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c22c;}
L204c21c:;
ecx=M32(ecx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c22c;}
L204c223:;
eax=M32(ecx,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x204c22a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204c22e;
L204c22c:;
eax=0;
L204c22e:;
edi=M32(ebp-0x24u,0);
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x204c250)g_esp=esp;eax=f_2045700(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(ebp-0x5cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c287;}
L204c266:;
edx=M32(ebp-0x58u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x204c26f)g_esp=esp;eax=f_72cf00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x54u,0);
esp=esp+0x4u;
eax=M32(ebp-0x5cu,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x204c284)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L204c287:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c2f7;}
L204c28b:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204c293)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c2dc;}
L204c29a:;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c2b8;}
L204c2a1:;
esi=eax;
L204c2a3:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c2ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c2a3;}
L204c2b2:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x18u,0);
L204c2b8:;
eax=M32(ebp-0x48u,0);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204c2c7)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L204c2dc:;
ecx=(ebp-0x68u);
CP(0x204c2e4)g_esp=esp;eax=f_1830fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204c2eb)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xdu;
goto L204c19f;
L204c2f7:;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c304;}
L204c2fe:;
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L204c308;
L204c304:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
L204c308:;
eax=M32(ebx,8);
M8(ebp-0x11u,0)=((fa!=fb)?1:0);
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c368;}
L204c315:;
eax=M32(ebx,16);
{u8 a=M8(eax,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c368;}
L204c31e:;
eax=M32(edi,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(eax,44);
{u32 t=eax;CP(0x204c32b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x40u,0)=eax;
M32(ebp-0x30u,0)=0x6u;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c414;}
L204c33f:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L204c407;}
L204c34b:;
CP(0x204c350)g_esp=esp;eax=f_2043a50(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204c414;}
L204c358:;
ecx=M32(ebp-0x40u,0);
CP(0x204c360)g_esp=esp;eax=f_2043ae0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204c414;}
L204c368:;
{u8 a=M8(ebp-0x30u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x28u,0)=0x1u;
if(((i8)fr==0)){goto L204c387;}
L204c372:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204c387;}
L204c37a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204c387)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204c387:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204c393)g_esp=esp;eax=f_204a2a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204c41d;}
L204c39b:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204c3a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c3ec;}
L204c3aa:;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c3c8;}
L204c3b1:;
esi=eax;
L204c3b3:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c3bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c3b3;}
L204c3c2:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x18u,0);
L204c3c8:;
eax=M32(ebp-0x48u,0);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204c3d7)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L204c3ec:;
ecx=(ebp-0x68u);
CP(0x204c3f4)g_esp=esp;eax=f_1830fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204c3fb)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xeu;
goto L204c19f;
L204c407:;
CP(0x204c40c)g_esp=esp;eax=f_2043ae0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c368;}
L204c414:;
M8(ebp-0x28u,0)=0x0u;
goto L204c372;
L204c41d:;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c45c;}
L204c423:;
esp-=4;M32(esp,0)=0x3965b9cu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x5cu,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x3965accu;
esp-=4;M32(esp,0)=0x4dd9u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd698u;
M32(ebp-0x58u,0)=0x4dd9u;
M32(ebp-0x44u,0)=0x3965accu;
CP(0x204c459)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L204c45c:;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,44);
M32(ebp-0x34u,0)=0x0u;
edx=M32(eax,24);
eax=esp;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
SG(ebx);CP(0x204c47d)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x50u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c4c9;}
L204c484:;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c4a5;}
L204c48b:;
esi=eax;

L204c490:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c498)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c490;}
L204c49f:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x18u,0);
L204c4a5:;
eax=M32(ebp-0x48u,0);
eax=eax-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204c4b4)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L204c4c9:;
ecx=(ebp-0x68u);
CP(0x204c4d1)g_esp=esp;eax=f_1830fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204c4d8)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x204c4e5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L204c1aa;
L204c4ef:;
esp-=4;M32(esp,0)=0x3965a94u;
esp-=4;M32(esp,0)=0x964u;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x74u);
goto L204c515;
L204c503:;
esp-=4;M32(esp,0)=0x39659f0u;
esp-=4;M32(esp,0)=0x983u;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x5cu);
L204c515:;
CP(0x204c51a)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204c52c)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x204c52c);
}
u32 f_204c540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204c540:;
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
esp-=4;M32(esp,0)=0x281c2bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
esi=ecx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x38u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cd56;}
L204c588:;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cd56;}
L204c593:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x204c59a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204cd56;}
L204c5a8:;
ecx=M32(edi,32);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x204c5b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,20);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,8);
edx=(eax+4);
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L204c5d1;}
L204c5ca:;
esi=0;
M32(ebp-0x18u,0)=esi;
goto L204c62c;
L204c5d1:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c5e7;}
L204c5d7:;
esp-=4;M32(esp,0)=edx;
CP(0x204c5dd)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c5e7;}
L204c5e4:;
edi=(eax+24);
L204c5e7:;
ecx=M32(ebx,28);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c5fd;}
L204c5f0:;
esp-=4;M32(esp,0)=edx;
CP(0x204c5f6)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c5fd;}
L204c5fa:;
esi=(eax+24);
L204c5fd:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
ecx=M32(ecx,148);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x204c626)g_esp=esp;eax=f_20eeff0(ecx,edx);esp+=28;edx=RG(edx);
esi=M32(ebp-0x18u,0);
eax=M32(ebx,8);
L204c62c:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c9b9;}
L204c63b:;
ecx=M32(ebp-0x24u,0);
edi=M32(eax,28);
eax=M32(ecx,0);
eax=M32(eax,52);
{u32 t=eax;CP(0x204c648)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=edi;
M32(ebp-0x30u,0)=eax;
ecx=eax;
CP(0x204c654)g_esp=esp;eax=f_2043b70(ecx,edx);esp+=4;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204c691;}
L204c659:;
switch(eax){case 0:goto L204c660;case 1:goto L204c679;case 2:goto L204c681;case 3:goto L204c660;case 4:goto L204c689;default:BADJMP(0x204c659,eax);}
L204c660:;
ecx=M32(ebp-0x30u,0);
CP(0x204c668)g_esp=esp;eax=f_206f4e0(ecx,0);esp+=4;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x204c677)g_esp=esp;eax=f_20490a0(ecx,0);esp+=8;
goto L204c694;
L204c679:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x40u;
goto L204c694;
L204c681:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x4cu;
goto L204c694;
L204c689:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x58u;
goto L204c694;
L204c691:;
eax=M32(ebp-0x38u,0);
L204c694:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0x204c69d)g_esp=esp;eax=f_1f96830(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
edx=M32(ebx,8);
edx=edx+0x68u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c6e8;}
L204c6c3:;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
SG(ebx);CP(0x204c6cf)g_esp=esp;eax=f_2050530(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x204c6db)g_esp=esp;eax=f_204daa0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x60u);
CP(0x204c6e3)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L204c803;
L204c6e8:;
edi=M32(ebx,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c7a1;}
L204c6f3:;
{u8 a=M8(edi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c7a1;}
L204c6fd:;
edx=M32(ebp-0x20u,0);
ecx=edi;
CP(0x204c707)g_esp=esp;eax=f_6fe300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c7a1;}
L204c70f:;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cd6a;}
L204c71a:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x204c721)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204cd6a;}
L204c72f:;
ecx=M32(edi,32);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x204c739)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
M32(ebp-0x30u,0)=eax;
edx=M32(eax,0);
edx=M32(edx,216);
{u32 t=edx;CP(0x204c748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,4);
edi=M32(eax,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c7a1;}
L204c754:;
esi=M32(ebp-0x30u,0);
L204c757:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,216);
{u32 t=eax;CP(0x204c766)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,36);
ecx=eax;
CP(0x204c770)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c796;}
L204c777:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c78d;}
L204c780:;
ecx=eax;
SG(ebx);CP(0x204c787)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x44u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204c796;
L204c78d:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
CP(0x204c796)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204c796:;
edi=edi+0x54u;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c757;}
L204c79e:;
esi=M32(ebp-0x18u,0);
L204c7a1:;
eax=M32(ebp-0x50u,0);
edi=M32(ebp-0x54u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c803;}
L204c7ab:;
esi=eax;

L204c7b0:;
edx=M32(ebx,36);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x204c7be)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c7f9;}
L204c7c5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x48u);
ecx=(ebp-0x54u);
CP(0x204c7d3)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204c7f9;}
L204c7da:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c7f0;}
L204c7e3:;
ecx=eax;
SG(ebx);CP(0x204c7ea)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x44u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204c7f9;
L204c7f0:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
CP(0x204c7f9)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204c7f9:;
edi=edi+0x54u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c7b0;}
L204c800:;
esi=M32(ebp-0x18u,0);
L204c803:;
eax=M32(ebx,12);
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c873;}
L204c80c:;
eax=M32(ebp-0x44u,0);
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c873;}
L204c816:;
edi=edi+0x38u;
esi=eax;

L204c820:;
ecx=(edi-0x38u);
CP(0x204c828)g_esp=esp;eax=f_1f79d50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204c866;}
L204c82c:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x31abd0cu;
{u8 a=M8(edi,24),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c841;}
L204c838:;
ecx=edi;
CP(0x204c83f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
goto L204c866;
L204c841:;
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x0u;
M32(edi,20)=0xfu;
M32(edi,16)=0x3u;
CP(0x204c85b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,3)=0x0u;
esp=esp+0xcu;
M8(edi,24)=0x1u;
L204c866:;
edi=edi+0x54u;
eax=(edi-0x38u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c820;}
L204c870:;
esi=M32(ebp-0x18u,0);
L204c873:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31a8dd4u,0));
edi=M32(0x31a8dd0u,0);
ecx=M32(ebx,20);
M16(ebp-0x74u,0)=(u16)eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x6u;
M32(ebp-0x78u,0)=edi;
M8(ebp-0x72u,0)=0x0u;
CP(0x204c8a4)g_esp=esp;eax=f_1f9ff60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204c8b5;}
L204c8a8:;
eax=M32(ebx,12);
M8(ebp-0x28u,0)=0x1u;
{u8 a=M8(eax,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c8b9;}
L204c8b5:;
M8(ebp-0x28u,0)=0x0u;
L204c8b9:;
ecx=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x4u;
SG(ebx);CP(0x204c8c8)g_esp=esp;eax=f_1f9b2c0(ecx,edx);esp+=4;
M8(ebp-0x4u,0)=0x7u;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c8d6;}
L204c8d2:;
eax=0;
goto L204c8df;
L204c8d6:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,144);
L204c8df:;
edi=M32(ebp-0x30u,0);
edx=(ebp-0x48u);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(eax,136);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204c903)g_esp=esp;eax=f_2050950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204c9d0;}
L204c90e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c91a;}
L204c912:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204c91a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204c91a:;
M8(ebp-0x4u,0)=0x2u;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204c99a;}
L204c925:;
eax=M32(ebp-0x44u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204c945;}
L204c92c:;
esi=eax;

L204c930:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204c938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x54u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204c930;}
L204c93f:;
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x18u,0);
L204c945:;
ecx=M32(ebp-0x40u,0);
eax=0x30c30c31u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204c978;}
L204c967:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204cd93;}
L204c978:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x204c982)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L204c99a:;
ecx=(ebp-0x54u);
CP(0x204c9a2)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204c9a9)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x9u;
L204c9b0:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x204c9b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204c9b9:;
eax=(eax&0xffffff00u)|(u8)(0);
L204c9bb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
L204c9d0:;
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,140));
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204c9e5)g_esp=esp;eax=f_20468b0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x34u,0)=eax;
ecx=M32(ebx,24);
M8(ebp-0x4u,0)=0xau;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ca03;}
L204c9f3:;
ecx=M32(ecx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ca03;}
L204c9fa:;
eax=M32(ecx,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x204ca01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204ca05;
L204ca03:;
eax=0;
L204ca05:;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x204ca24)g_esp=esp;eax=f_2045700(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x60u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ca5b;}
L204ca3a:;
edx=M32(ebp-0x5cu,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x204ca43)g_esp=esp;eax=f_72cf00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x58u,0);
esp=esp+0x4u;
eax=M32(ebp-0x60u,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x204ca58)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L204ca5b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204cb08;}
L204ca63:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ca6f;}
L204ca67:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204ca6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204ca6f:;
M8(ebp-0x4u,0)=0x2u;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204caed;}
L204ca7a:;
eax=M32(ebp-0x44u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ca98;}
L204ca81:;
esi=eax;
L204ca83:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204ca8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x54u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ca83;}
L204ca92:;
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x18u,0);
L204ca98:;
ecx=M32(ebp-0x40u,0);
eax=0x30c30c31u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204cacb;}
L204caba:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204cd93;}
L204cacb:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x204cad5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L204caed:;
ecx=(ebp-0x54u);
CP(0x204caf5)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204cafc)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xcu;
goto L204c9b0;
L204cb08:;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cb15;}
L204cb0f:;
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L204cb19;
L204cb15:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
L204cb19:;
eax=M32(ebx,8);
M8(ebp-0x11u,0)=((fa!=fb)?1:0);
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204cb6f;}
L204cb26:;
eax=M32(ebx,16);
{u8 a=M8(eax,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204cb6f;}
L204cb2f:;
eax=M32(edi,0);
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(eax,44);
{u32 t=eax;CP(0x204cb3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=0x6u;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204cb69;}
L204cb4c:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L204cb60;}
L204cb54:;
CP(0x204cb59)g_esp=esp;eax=f_2043a50(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204cb69;}
L204cb5d:;
ecx=M32(ebp-0x38u,0);
L204cb60:;
CP(0x204cb65)g_esp=esp;eax=f_2043ae0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204cb6f;}
L204cb69:;
M8(ebp-0x24u,0)=0x0u;
goto L204cb79;
L204cb6f:;
{u8 a=M8(ebp-0x2cu,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x24u,0)=0x1u;
if(((i8)fr==0)){goto L204cb8e;}
L204cb79:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204cb8e;}
L204cb81:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204cb8e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204cb8e:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204cb9a)g_esp=esp;eax=f_204a2a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204cc47;}
L204cba2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cbae;}
L204cba6:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204cbae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204cbae:;
M8(ebp-0x4u,0)=0x2u;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cc2c;}
L204cbb9:;
eax=M32(ebp-0x44u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204cbd7;}
L204cbc0:;
esi=eax;
L204cbc2:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204cbca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x54u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204cbc2;}
L204cbd1:;
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x18u,0);
L204cbd7:;
ecx=M32(ebp-0x40u,0);
eax=0x30c30c31u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204cc0a;}
L204cbf9:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204cd93;}
L204cc0a:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x204cc14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L204cc2c:;
ecx=(ebp-0x54u);
CP(0x204cc34)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204cc3b)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xeu;
goto L204c9b0;
L204cc47:;
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204cc58;}
L204cc4d:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(eax,88);CP(0x204cc56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204cc91;
L204cc58:;
esp-=4;M32(esp,0)=0x3965b9cu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x60u,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x3965b50u;
esp-=4;M32(esp,0)=0x5191u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd698u;
M32(ebp-0x5cu,0)=0x5191u;
M32(ebp-0x3cu,0)=0x3965b50u;
CP(0x204cc8e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L204cc91:;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,44);
M32(ebp-0x30u,0)=0x0u;
edx=M32(eax,24);
eax=esp;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
SG(ebx);CP(0x204ccb2)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cd30;}
L204ccbd:;
eax=M32(ebp-0x44u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ccdb;}
L204ccc4:;
esi=eax;
L204ccc6:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204ccce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x54u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ccc6;}
L204ccd5:;
edi=M32(ebp-0x48u,0);
esi=M32(ebp-0x18u,0);
L204ccdb:;
ecx=M32(ebp-0x40u,0);
eax=0x30c30c31u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204cd0e;}
L204ccfd:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204cd93;}
L204cd0e:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x204cd18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L204cd30:;
ecx=(ebp-0x54u);
CP(0x204cd38)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204cd3f)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x204cd4c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L204c9bb;
L204cd56:;
esp-=4;M32(esp,0)=0x3965bb8u;
esp-=4;M32(esp,0)=0x9d2u;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x6cu);
goto L204cd7c;
L204cd6a:;
esp-=4;M32(esp,0)=0x3965ae0u;
esp-=4;M32(esp,0)=0x9f1u;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x60u);
L204cd7c:;
CP(0x204cd81)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204cd93)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x204cd93);
L204cd93:;
SG(ebx);SG(edi);CP(0x204cd98)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204cd98);
}
u32 f_204cdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204cdb0:;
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
esp-=4;M32(esp,0)=0x281c30du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
edx=M32(ebx,8);
eax=ecx;
edx=edx+0x4u;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,148);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x28u,0)=edx;
if(!((i32)fr==0)){goto L204ce0d;}
L204ce06:;
esi=0;
M32(ebp-0x20u,0)=esi;
goto L204ce65;
L204ce0d:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ce23;}
L204ce13:;
esp-=4;M32(esp,0)=edx;
CP(0x204ce19)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ce23;}
L204ce20:;
edi=(eax+24);
L204ce23:;
ecx=M32(ebx,28);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ce39;}
L204ce2c:;
esp-=4;M32(esp,0)=edx;
CP(0x204ce32)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ce39;}
L204ce36:;
esi=(eax+24);
L204ce39:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=esi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x204ce5c)g_esp=esp;eax=f_20eeff0(ecx,edx);esp+=28;edx=RG(edx);
esi=M32(ebp-0x20u,0);
ecx=M32(ebx,20);
eax=M32(ebp-0x24u,0);
L204ce65:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d0da;}
L204ce74:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ce7e;}
L204ce7a:;
eax=0;
goto L204ce84;
L204ce7e:;
eax=M32(eax,144);
L204ce84:;
edi=M32(0x31a8dd0u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x31a8dd4u,0));
M16(ebp-0x64u,0)=(u16)eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x54u,0)=0xfu;
M32(ebp-0x58u,0)=0x6u;
M32(ebp-0x68u,0)=edi;
M8(ebp-0x62u,0)=0x0u;
CP(0x204ceb5)g_esp=esp;eax=f_1f9ff60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204cec6;}
L204ceb9:;
eax=M32(ebx,12);
M8(ebp-0x2cu,0)=0x1u;
{u8 a=M8(eax,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ceca;}
L204cec6:;
M8(ebp-0x2cu,0)=0x0u;
L204ceca:;
edi=M32(ebx,16);
M32(ebp-0x3cu,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d4dc;}
L204cedc:;
ecx=M32(edi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d4dc;}
L204cee7:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x204ceee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204d4dc;}
L204cefc:;
M32(ebp-0x30u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(edi,32);
eax=M32(ecx,0);
eax=M32(eax,32);
{u32 t=eax;CP(0x204cf11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x34u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d121;}
L204cf1c:;
SG(ebx);CP(0x204cf21)g_esp=esp;eax=f_1f97d40(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x30u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204cf3c;}
L204cf36:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204cf3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204cf3c:;
ecx=M32(ebx,16);
ecx=M32(ecx,32);
eax=M32(ecx,0);
eax=M32(eax,32);
{u32 t=eax;CP(0x204cf49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
M32(ebp-0x1cu,0)=eax;
edx=M32(edx,36);
{u32 t=edx;CP(0x204cf55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x34u,0)=eax;
ecx=M32(eax,0);
eax=M32(ebp-0x1cu,0);
edi=M32(ecx,48);
ecx=M32(eax,0);
edx=M32(ecx,44);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0x204cf6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x204cf77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204cf90;}
L204cf83:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204cf90)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204cf90:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
eax=M32(edi,0);
{u32 a=M32(ecx,220),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=M32(eax,36);
if((fa!=fb)){goto L204cfb4;}
L204cfa6:;
{u32 t=eax;CP(0x204cfa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(eax,220)=0x40000u;
goto L204cfcf;
L204cfb4:;
{u32 t=eax;CP(0x204cfb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x1cu,0);
edx=0x40000u;
ecx=M32(ecx,220);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
M32(eax,220)=ecx;
L204cfcf:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,140));
M32(ebp-0x34u,0)=eax;
ecx=M32(ebx,24);
M8(ebp-0x4u,0)=0x6u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d00b;}
L204cffb:;
ecx=M32(ecx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d00b;}
L204d002:;
eax=M32(ecx,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x204d009)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204d00d;
L204d00b:;
eax=0;
L204d00d:;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x204d02d)g_esp=esp;eax=f_2045700(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x50u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d0b7;}
L204d043:;
edi=ecx;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d0a2;}
L204d04a:;

L204d050:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204d086;}
L204d058:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204d075;}
L204d062:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204d4e8;}
L204d073:;
ecx=edx;
L204d075:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x204d07f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L204d086:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=edi+0x20u;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d050;}
L204d09f:;
ecx=M32(ebp-0x50u,0);
L204d0a2:;
eax=M32(ebp-0x48u,0);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x204d0b1)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L204d0b7:;
ecx=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204d0f1;}
L204d0bd:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204d0c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=esi;
SG(ebx);CP(0x204d0ca)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x9u;
L204d0d1:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x204d0d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204d0da:;
eax=(eax&0xffffff00u)|(u8)(0);
L204d0dc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
L204d0f1:;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,212));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=M32(eax,36);
{u32 t=eax;CP(0x204d104)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(eax,212)=(u8)ecx;
L204d10d:;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d3de;}
L204d118:;
{u32 a=M32(eax,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L204d3e2;
L204d121:;
SG(ebx);CP(0x204d126)g_esp=esp;eax=f_1f9b3b0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x30u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d141;}
L204d13b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204d141)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L204d141:;
ecx=M32(ebx,16);
ecx=M32(ecx,32);
eax=M32(ecx,0);
eax=M32(eax,24);
{u32 t=eax;CP(0x204d14e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d4ed;}
L204d159:;
edx=M32(edi,0);
ecx=edi;
edx=M32(edx,28);
{u32 t=edx;CP(0x204d162)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
M32(ebp-0x50u,0)=0x0u;
eax=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
eax=M32(eax,136);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,8);
M8(ebp-0x4u,0)=0xau;
ecx=M32(eax,104);
{u32 a=ecx,b=M32(eax,108);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(ebp-0x40u,0)=(u8)eax;
eax=M32(ecx,0);
eax=M32(eax,216);
{u32 t=eax;CP(0x204d1a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,36);
CP(0x204d1b9)g_esp=esp;eax=f_2052d80(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x50u);
esp=esp+0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,236);CP(0x204d1ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
edx=(ebp-0x68u);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
edi=M32(eax,48);
eax=M32(ecx,0);
eax=M32(eax,44);
{u32 t=eax;CP(0x204d1dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x204d1e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204d200;}
L204d1f3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204d200)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204d200:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,12);
ecx=M32(ebx,8);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x58u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
edx=(edx+12);
M32(ebp-0x54u,0)=0xfu;
ecx=(ecx+92);
M8(ebp-0x68u,0)=0x0u;
CP(0x204d22c)g_esp=esp;eax=f_2052b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x50u,0);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204d295;}
L204d236:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d277;}
L204d23a:;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d258;}
L204d241:;
esi=eax;
L204d243:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204d24b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x38u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d243;}
L204d252:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x20u,0);
L204d258:;
ecx=M32(ebp-0x48u,0);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204d277)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L204d277:;
edi=M32(ebp-0x18u,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
eax=M32(edi,0);
{u32 t=M32(eax,0);CP(0x204d282)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=esi;
SG(ebx);CP(0x204d289)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xcu;
goto L204d0d1;
L204d295:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d2d6;}
L204d299:;
eax=M32(ebp-0x4cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d2b7;}
L204d2a0:;
esi=eax;
L204d2a2:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204d2aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x38u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d2a2;}
L204d2b1:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x20u,0);
L204d2b7:;
ecx=M32(ebp-0x48u,0);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x204d2d6)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L204d2d6:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,140));
M32(ebp-0x44u,0)=eax;
ecx=M32(ebx,24);
M8(ebp-0x4u,0)=0xdu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d312;}
L204d302:;
ecx=M32(ecx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d312;}
L204d309:;
eax=M32(ecx,0);
eax=M32(eax,92);
{u32 t=eax;CP(0x204d310)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204d314;
L204d312:;
eax=0;
L204d314:;
edi=M32(ebp-0x18u,0);
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x204d337)g_esp=esp;eax=f_2045700(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x50u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d3bb;}
L204d34d:;
edi=ecx;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d3a6;}
L204d354:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204d38a;}
L204d35c:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204d379;}
L204d366:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204d4e8;}
L204d377:;
ecx=edx;
L204d379:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x204d383)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L204d38a:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=edi+0x20u;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d354;}
L204d3a3:;
ecx=M32(ebp-0x50u,0);
L204d3a6:;
eax=M32(ebp-0x48u,0);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x204d3b5)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L204d3bb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204d10d;}
L204d3c3:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204d3cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=esi;
SG(ebx);CP(0x204d3d2)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x10u;
goto L204d0d1;
L204d3de:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
L204d3e2:;
eax=M32(ebx,12);
M8(ebp-0x38u,0)=((fa!=fb)?1:0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d430;}
L204d3ee:;
eax=M32(ebx,8);
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d430;}
L204d3f7:;
eax=M32(ebx,16);
{u8 a=M8(eax,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d430;}
L204d400:;
eax=M32(edi,0);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(eax,44);
{u32 t=eax;CP(0x204d40d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
M32(ebp-0x3cu,0)=0x6u;
ecx=0x2u;
CP(0x204d423)g_esp=esp;eax=f_2045ae0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204d430;}
L204d42a:;
M8(ebp-0x2cu,0)=0x0u;
goto L204d43a;
L204d430:;
{u8 a=M8(ebp-0x3cu,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x2cu,0)=0x1u;
if(((i8)fr==0)){goto L204d442;}
L204d43a:;
ecx=(ebp-0x68u);
SG(ebx);SG(edi);CP(0x204d442)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L204d442:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204d44e)g_esp=esp;eax=f_204a2a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204d46d;}
L204d452:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x204d45a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=esi;
SG(ebx);CP(0x204d461)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x11u;
goto L204d0d1;
L204d46d:;
{u8 a=M8(ebp-0x2cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d481;}
L204d473:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x7800u;
{u32 t=M32(eax,88);CP(0x204d47f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L204d49d;
L204d481:;
esp-=4;M32(esp,0)=0x3965c58u;
esp-=4;M32(esp,0)=0x54c9u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x204d49a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L204d49d:;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,44);
M32(ebp-0x30u,0)=0x0u;
edx=M32(eax,24);
eax=esp;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
SG(ebx);CP(0x204d4be)g_esp=esp;eax=f_1f9fd00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x204d4c5)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x204d4d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L204d0dc;
L204d4dc:;
esp-=4;M32(esp,0)=0x3965b64u;
esp-=4;M32(esp,0)=0xa53u;
goto L204d4f7;
L204d4e8:;
SG(ebx);SG(edi);CP(0x204d4ed)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204d4ed);
L204d4ed:;
esp-=4;M32(esp,0)=0x3965c40u;
esp-=4;M32(esp,0)=0xa77u;
L204d4f7:;
esp-=4;M32(esp,0)=0x3965dc8u;
ecx=(ebp-0x50u);
CP(0x204d504)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204d516)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x204d516);
}
u32 f_204d520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L204d520:;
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
esp-=4;M32(esp,0)=0x281c351u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,32);
ecx=(edi+28);
esi=M32(ecx,0);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d57c;}
L204d565:;
edi=eax;
L204d567:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204d56f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d567;}
L204d576:;
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x20u,0);
L204d57c:;
eax=M32(ecx,0);
edx=(edi+40);
M32(ecx,4)=eax;
eax=M32(edx,4);
esi=M32(edx,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d5a6;}
L204d593:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204d59b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d593;}
L204d5a3:;
edx=(edi+40);
L204d5a6:;
eax=M32(edx,0);
M32(edx,4)=eax;
eax=(edi+4);
ecx=M32(eax,4);
esi=M32(eax,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d666;}
L204d5c1:;
goto L204d5c6;
L204d5c3:;
edx=(edi+40);
L204d5c6:;
ecx=M32(edi,44);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(edi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d63d;}
L204d5d1:;
M32(ecx,0)=0x3955e88u;
eax=M32(esi,4);
M32(ecx,4)=eax;
eax=(esi+8);
M32(ebp-0x2cu,0)=ecx;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x204d5ec)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
eax=M32(esi,32);
M32(ecx,32)=eax;
eax=(esi+36);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204d608)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=(esi+44);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0x204d61b)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=0x3955eacu;
eax=M32(esi,56);
M32(ecx,56)=eax;
eax=M32(esi,60);
M32(ecx,60)=eax;
{u32 t=(edi+44),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204d646;
L204d63d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x204d646)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
L204d646:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(edi+16);
ecx=(edi+4);
CP(0x204d654)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x40u;
esp=esp+0x8u;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d5c3;}
L204d663:;
eax=(edi+4);
L204d666:;
edx=M32(edi,20);
ecx=(edi+16);
esi=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d724;}
L204d67c:;

L204d680:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=eax;
CP(0x204d68a)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204d70f;}
L204d691:;
eax=M32(ebp-0x14u,0);
edi=M32(edi,44);
{u32 a=edi,b=M32(eax,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d702;}
L204d69c:;
M32(edi,0)=0x3955e88u;
ecx=(edi+8);
eax=M32(esi,4);
M32(edi,4)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=edi;
CP(0x204d6b7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
ecx=(edi+36);
eax=M32(esi,32);
M32(edi,32)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204d6d0)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
M8(ebp-0x4u,0)=0x3u;
ecx=(edi+44);
esp-=4;M32(esp,0)=eax;
CP(0x204d6e0)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,0)=0x3955eacu;
eax=M32(esi,56);
M32(edi,56)=eax;
eax=M32(esi,60);
M32(edi,60)=eax;
eax=M32(ebp-0x1cu,0);
{u32 t=(eax+4),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204d70c;
L204d702:;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x204d70c)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
L204d70c:;
edi=M32(ebp-0x14u,0);
L204d70f:;
esi=esi+0x40u;
eax=(edi+4);
ecx=(edi+16);
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d680;}
L204d721:;
ecx=M32(ebp-0x18u,0);
L204d724:;
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x204d731)g_esp=esp;eax=f_2050ae0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204d750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L204d750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,88);
ecx=(ebx+88);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
M32(esp,24)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d782;}
L204d76f:;

L204d770:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204d778)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d770;}
L204d77f:;
ecx=(ebx+88);
L204d782:;
eax=M32(ecx,0);
edi=(ebx+100);
M32(ecx,4)=eax;
eax=M32(edi,4);
esi=M32(edi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d7a7;}
L204d793:;
edi=eax;
L204d795:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x204d79d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d795;}
L204d7a4:;
edi=(ebx+100);
L204d7a7:;
eax=M32(edi,0);
ecx=(ebx+64);
M32(edi,4)=eax;
eax=M32(ecx,4);
esi=M32(ecx,0);
M32(esp,28)=ecx;
M32(esp,16)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d7fb;}
L204d7c0:;
eax=M32(ebx,104);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=M32(ebx,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d7d6;}
L204d7c9:;
ecx=eax;
SG(ebx);CP(0x204d7d0)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+4),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204d7de;
L204d7d6:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x204d7de)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204d7de:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=(ebx+76);
ecx=(ebx+64);
CP(0x204d7ec)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x54u;
esp=esp+0x8u;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d7c0;}
L204d7f8:;
ecx=(ebx+64);
L204d7fb:;
edx=M32(ebx,80);
eax=(ebx+76);
esi=M32(eax,0);
M32(esp,20)=eax;
M32(esp,16)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d854;}
L204d80f:;

L204d810:;
esp-=4;M32(esp,0)=0x0u;
edx=ecx;
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x204d81c)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204d841;}
L204d823:;
eax=M32(ebx,104);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=M32(ebx,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d839;}
L204d82c:;
ecx=eax;
SG(ebx);CP(0x204d833)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+4),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204d841;
L204d839:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x204d841)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204d841:;
esi=esi+0x54u;
eax=(ebx+76);
ecx=(ebx+64);
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d810;}
L204d850:;
eax=M32(esp,20);
L204d854:;
edx=M32(esp,28);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0x204d865)g_esp=esp;eax=f_20510c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204d870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L204d870:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d8a0;}
L204d87e:;

L204d880:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d899;}
L204d884:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d899;}
L204d88b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x204d890)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204d8a6;}
L204d899:;
esi=esi+0x24u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d880;}
L204d8a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L204d8a6:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204d8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L204d8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204d8e6;}
L204d8cf:;
ecx=esi;
SG(ebx);CP(0x204d8d6)g_esp=esp;eax=f_20434d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x204d8e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204d8e6:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204d970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L204d970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;

L204d980:;
esi=M32(edi,12);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x204d996)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204d9a4;}
L204d99f:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L204d9a7;}
L204d9a4:;
eax=M32(edi,16);
L204d9a7:;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204d9b7;}
L204d9ac:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L204d9b7;}
L204d9b1:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(edi,12)=esi;
goto L204d980;
L204d9b7:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_204d9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L204d9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=eax;
esi=M32(esi,24);
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L204da97;}
L204d9e0:;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L204da97;}
L204d9e9:;
edi=(eax+16);
M32(esp,20)=esi;
eax=(esp+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x204da01)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,44);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204da10;}
L204da0b:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L204da12;}
L204da10:;
eax=M32(edi,0);
L204da12:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204da80;}
L204da16:;
ecx=M32(esp,28);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x204da21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fcf8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3965ee8u;
ecx=(esp+31);
M32(esp,32)=eax;
esp-=4;M32(esp,0)=0x1bau;
M32(esp,64)=ecx;
ecx=(esp+56);
esp-=4;M32(esp,0)=0x3965bf0u;
esp-=4;M32(esp,0)=0x394fb6cu;
M32(esp,64)=0x3965bf0u;
M32(esp,68)=0x1bau;
M32(esp,56)=0x3965ee8u;
M32(esp,60)=ecx;
M32(esp,48)=esi;
CP(0x204da71)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x1cu;
eax=M32(esp,16);
M32(ecx,24)=eax;
goto L204da82;
L204da80:;
eax=esi;
L204da82:;
M32(esp,28)=eax;
ecx=edi;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204da97)g_esp=esp;eax=f_958540(ecx,0);esp+=12;edx=RG(edx);
L204da97:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_204daa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L204daa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dad8;}
L204daaf:;
CP(0x204dab4)g_esp=esp;eax=f_1f73050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L204dad8:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_204daf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204daf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,16)=ecx;
M32(esp,12)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dbf3;}
L204db14:;
{u32 a=M32(edi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edi+8);
eax=M32(edi,24);
M32(esp,28)=eax;
if((ca<cb)){goto L204db26;}
L204db24:;
edx=M32(edx,0);
L204db26:;
ecx=M32(esi,0);
esp=esp-0x8u;
eax=esp;
M32(esp,32)=eax;
M32(eax,0)=ecx;
eax=(ecx+1);
M32(esp,28)=eax;

L204db40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204db40;}
L204db47:;
eax=M32(esp,32);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=ecx-M32(esp,32);
esp-=4;M32(esp,0)=edx;
M32(eax,4)=ecx;
CP(0x204db5c)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(!((i8)fr==0)){goto L204db6e;}
L204db67:;
edi=edi+0x38u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204db14;}
L204db6e:;
ecx=M32(esp,16);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dbf3;}
L204db76:;
esi=(edi+56);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dbf3;}
L204db7d:;

L204db80:;
{u32 a=M32(esi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi+8);
eax=M32(esi,24);
M32(esp,20)=eax;
if((ca<cb)){goto L204db92;}
L204db90:;
edx=M32(edx,0);
L204db92:;
eax=M32(ebp,16);
esp=esp-0x8u;
ecx=esp;
M32(esp,32)=ecx;
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=(eax+1);
M32(esp,36)=ecx;

L204dbb0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204dbb0;}
L204dbb7:;
ecx=M32(esp,32);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
eax=eax-M32(esp,40);
esp-=4;M32(esp,0)=edx;
M32(ecx,4)=eax;
CP(0x204dbcc)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204dbde;}
L204dbd3:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x204dbdb)g_esp=esp;eax=f_1f78db0(ecx,edx);esp+=8;edx=RG(edx);
edi=edi+0x38u;
L204dbde:;
esi=esi+0x38u;
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204db80;}
L204dbe7:;
eax=M32(esp,16);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L204dbf3:;
M32(ecx,0)=edi;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204dc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204dc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204de2c;}
L204dc28:;
edi=M32(edx,4);

L204dc30:;
esi=M32(edx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dc8d;}
L204dc36:;
edx=M32(eax,20);
ebx=M32(eax,24);
M32(ebp-0x10u,0)=edx;

L204dc40:;
eax=eax+0x4u;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204dc4a;}
L204dc48:;
eax=M32(eax,0);
L204dc4a:;
{u32 a=M32(esi,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
if((ca<cb)){goto L204dc55;}
L204dc53:;
ecx=M32(ecx,0);
L204dc55:;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,20);
esp-=4;M32(esp,0)=eax;
CP(0x204dc5f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(!((i8)fr==0)){goto L204dc75;}
L204dc69:;
esi=esi+0x4cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dc87;}
L204dc70:;
edx=M32(ebp-0x10u,0);
goto L204dc40;
L204dc75:;
ebx=M32(ebp-0x8u,0);
eax=eax+0x4cu;
edx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204dc30;}
L204dc85:;
goto L204dc8d;
L204dc87:;
ebx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
L204dc8d:;
esi=M32(ebp-0x14u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204de2c;}
L204dc98:;
ecx=(eax+76);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204de2c;}
L204dca6:;
esi=(ecx+24);
ecx=M32(ebp-0x8u,0);
edi=(eax+24);

L204dcb0:;
ebx=M32(edx,0);
{u32 a=ebx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204de0a;}
L204dcbb:;

L204dcc0:;
{u32 a=M32(esi,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x14u);
if((ca<cb)){goto L204dcca;}
L204dcc8:;
eax=M32(eax,0);
L204dcca:;
{u32 a=M32(ebx,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+4);
if((ca<cb)){goto L204dcd5;}
L204dcd3:;
ecx=M32(ecx,0);
L204dcd5:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,20);
esp-=4;M32(esp,0)=eax;
CP(0x204dce1)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204dcfb;}
L204dce8:;
edx=M32(ebp-0xcu,0);
ebx=ebx+0x4cu;
{u32 a=ebx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204dcc0;}
L204dcf3:;
eax=M32(ebp-0x4u,0);
goto L204de07;
L204dcfb:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dd50;}
L204dd09:;
eax=M32(edi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204dd1c;}
L204dd10:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204dd1c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204dd1c:;
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
x0=MV(esi-0x14u,0);
MV(edi-0x14u,0)=x0;
x0=v_q(M64(esi-0x4u,0));
M64(edi-0x4u,0)=v_lo64(x0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
L204dd50:;
ebx=(edi+4);
eax=(esi+4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204dda4;}
L204dd5a:;
ecx=M32(edi,24);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204dd72;}
L204dd62:;
eax=(ecx+1);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204dd6f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+4);
L204dd72:;
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ebx,0)=0x0u;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=v_q(M64(eax,16));
M64(ebx,16)=v_lo64(x0);
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
L204dda4:;
ebx=(edi+28);
eax=(esi+28);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ddf8;}
L204ddae:;
ecx=M32(edi,48);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ddc6;}
L204ddb6:;
eax=(ecx+1);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204ddc3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+28);
L204ddc6:;
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(ebx,0)=0x0u;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=v_q(M64(eax,16));
M64(ebx,16)=v_lo64(x0);
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(eax,0)=0x0u;
L204ddf8:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
eax=eax+0x4cu;
M32(ebp-0x4u,0)=eax;
edi=edi+0x4cu;
L204de07:;
ecx=M32(ebp-0x8u,0);
L204de0a:;
ebx=M32(ebp-0x10u,0);
esi=esi+0x4cu;
ebx=ebx+0x4cu;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204dcb0;}
L204de1e:;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L204de2c:;
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204de40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204de40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,12)=eax;
M32(esp,8)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204df02;}
L204de63:;
{u32 a=M32(esi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+8);
edx=M32(esi,24);
if((ca<cb)){goto L204de71;}
L204de6f:;
ecx=M32(ecx,0);
L204de71:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x31abd98u;
M32(eax,4)=0x2u;
CP(0x204de8a)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204de98;}
L204de91:;
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204de63;}
L204de98:;
eax=M32(esp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204df02;}
L204dea0:;
edi=(esi+64);
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204df02;}
L204dea9:;

L204deb0:;
{u32 a=M32(edi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+8);
edx=M32(edi,24);
if((ca<cb)){goto L204debe;}
L204debc:;
ecx=M32(ecx,0);
L204debe:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x31abd98u;
M32(eax,4)=0x2u;
CP(0x204ded7)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204def5;}
L204dede:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x204dee6)g_esp=esp;eax=f_1f78db0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,56);
M32(esi,56)=eax;
eax=M32(edi,60);
M32(esi,60)=eax;
esi=esi+0x40u;
L204def5:;
edi=edi+0x40u;
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204deb0;}
L204defe:;
eax=M32(esp,12);
L204df02:;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_204df10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204df10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e040;}
L204df42:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x44u);
CP(0x204df4b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,24);
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,28));
M8(ebp-0x28u,0)=(u8)eax;
eax=0x3950778u;
edx=(eax+1);

L204df60:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204df60;}
L204df67:;
esi=M32(ebp-0x30u,0);
ecx=(ebp-0x44u);
edi=M32(ebp-0x44u,0);
eax=eax-edx;
edx=M32(ebp-0x34u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=0x3950778u;
CP(0x204df86)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204dff0;}
L204df8d:;
edx=0x3950900u;
ecx=(edx+1);
L204df95:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204df95;}
L204df9c:;
edx=edx-ecx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x34u,0);
ecx=(ebp-0x44u);
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=0x3950900u;
CP(0x204dfb5)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204dff0;}
L204dfbc:;
esi=0x3950a30u;
ecx=(esi+1);
L204dfc4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204dfc4;}
L204dfcb:;
edx=M32(ebp-0x34u,0);
esi=esi-ecx;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=esi;
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=0x3950a30u;
CP(0x204dfe5)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x11u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204dff4;}
L204dff0:;
M8(ebp-0x11u,0)=0x1u;
L204dff4:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e02e;}
L204dffc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e017;}
L204e006:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e190;}
L204e017:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x204e024)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L204e02e:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e056;}
L204e034:;
ebx=ebx+0x20u;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204df42;}
L204e040:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L204e056:;
eax=M32(ebp-0x18u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e040;}
L204e05d:;
esi=(ebx+32);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e040;}
L204e064:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x44u);
CP(0x204e06d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
edx=0x3950778u;
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,28));
M8(ebp-0x28u,0)=(u8)eax;
ecx=(edx+1);
L204e081:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e081;}
L204e088:;
edi=M32(ebp-0x44u,0);
edx=edx-ecx;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x34u,0);
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=0x3950778u;
M32(ebp-0x1cu,0)=edi;
CP(0x204e0a8)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e114;}
L204e0af:;
edx=0x3950900u;
ecx=(edx+1);
L204e0b7:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e0b7;}
L204e0be:;
edx=edx-ecx;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x34u,0);
ecx=(ebp-0x44u);
if((ca>=cb)){ecx=edi;}
esp-=4;M32(esp,0)=0x3950900u;
CP(0x204e0d8)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e114;}
L204e0df:;
edi=0x3950a30u;
ecx=(edi+1);
L204e0e7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e0e7;}
L204e0ee:;
edx=M32(ebp-0x34u,0);
edi=edi-ecx;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=edi;
if((ca>=cb)){ecx=M32(ebp-0x1cu,0);}
esp-=4;M32(esp,0)=0x3950a30u;
CP(0x204e109)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x11u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204e118;}
L204e114:;
M8(ebp-0x11u,0)=0x1u;
L204e118:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e151;}
L204e120:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e13a;}
L204e12d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e190;}
L204e13a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x204e147)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L204e151:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e17f;}
L204e157:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e170;}
L204e15b:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto L204e165;}
L204e163:;
eax=M32(esi,0);
L204e165:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x204e170)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L204e170:;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,28));
M8(ebx,28)=(u8)eax;
ebx=ebx+0x20u;
L204e17f:;
esi=esi+0x20u;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e064;}
L204e18b:;
goto L204e040;
L204e190:;
SG(ebx);SG(edi);CP(0x204e195)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204e195);
}
u32 f_204e1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204e1a0:;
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
esp-=4;M32(esp,0)=0x281c3e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x120u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e34f;}
L204e1f0:;
ecx=esi;
CP(0x204e1f7)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e340;}
L204e1ff:;
ecx=M32(ebp-0x18u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x204e20c)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e340;}
L204e217:;
eax=M32(esi,4);
ecx=(ebp-0xd0u);
M32(ebp-0xd4u,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xd8u,0)=0x3955e88u;
CP(0x204e239)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xb4u);
eax=M32(esi,32);
M32(ebp-0xb8u,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204e258)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xacu);
CP(0x204e26b)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,56);
M32(ebp-0xa0u,0)=eax;
eax=M32(esi,60);
M32(ebp-0xd8u,0)=0x3955eacu;
M32(ebp-0x9cu,0)=eax;
ecx=M32(ebx,8);
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x204e29d)g_esp=esp;eax=f_2051ab0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,4);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e31f;}
L204e2a8:;
M32(ecx,0)=0x3955e88u;
eax=M32(ebp-0xd4u,0);
M32(ecx,4)=eax;
eax=(ebp-0xd0u);
M32(ebp-0x28u,0)=ecx;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x204e2c9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0xb8u,0);
M32(ecx,32)=eax;
eax=(ebp-0xb4u);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204e2e8)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0xacu);
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0x204e2fe)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=0x3955eacu;
eax=M32(ebp-0xa0u,0);
M32(ecx,56)=eax;
eax=M32(ebp-0x9cu,0);
M32(ecx,60)=eax;
{u32 t=(edi+4),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204e32e;
L204e31f:;
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x204e32e)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
L204e32e:;
ecx=(ebp-0xd8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x204e340)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L204e340:;
esi=esi+0x40u;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e1f0;}
L204e34c:;
ecx=M32(ebp-0x18u,0);
L204e34f:;
esi=M32(ecx,0);
eax=M32(ecx,4);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e85a;}
L204e362:;
ecx=esi;
CP(0x204e369)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204e84b;}
L204e371:;
ecx=M32(ebp-0x18u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x204e37e)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e84b;}
L204e389:;
eax=M32(esi,4);
ecx=(ebp-0x110u);
M32(ebp-0x114u,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x118u,0)=0x3955e88u;
CP(0x204e3ab)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0xf4u);
eax=M32(esi,32);
M32(ebp-0xf8u,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204e3ca)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xecu);
CP(0x204e3dd)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,56);
M32(ebp-0xe0u,0)=eax;
eax=M32(esi,60);
M32(ebp-0x118u,0)=0x3955eacu;
M32(ebp-0xdcu,0)=eax;
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x118u);
M32(ebp-0x4u,0)=0x7u;
CP(0x204e40e)g_esp=esp;eax=f_2051f30(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204e42c;}
L204e415:;
ecx=(ebp-0x118u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x204e427)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L204e84b;
L204e42c:;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x80u,0)=0x3955e88u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x5cu);
M32(ebp-0x60u,0)=0x0u;
SG(ebx);CP(0x204e466)g_esp=esp;eax=f_6f8e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x80u,0)=0x3955eacu;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
esi=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
ecx=M32(ebp-0x18u,0);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x9u;
CP(0x204e4a6)g_esp=esp;eax=f_204f660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e688;}
L204e4b1:;
esp-=4;M32(esp,0)=0x3965ee0u;
eax=(esi+8);
M32(ebp-0x124u,0)=0x3965dc8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3965ec8u;
esp-=4;M32(esp,0)=0x1b3au;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd698u;
M32(ebp-0x120u,0)=0x1b3au;
M32(ebp-0x12cu,0)=0x3965ec8u;
CP(0x204e4f1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
esp=esp+0x18u;
esi=M32(ebp-0x54u,0);
M32(ebp-0x80u,0)=0x3955e88u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204e61a;}
L204e50a:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e5c2;}
L204e518:;
esi=esi+0x2cu;

L204e520:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e556;}
L204e527:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e545;}
L204e532:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e86d;}
L204e543:;
ecx=edx;
L204e545:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x204e54f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
L204e556:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e59e;}
L204e56f:;
ecx=M32(esi-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e58d;}
L204e57a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e86d;}
L204e58b:;
ecx=edx;
L204e58d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x204e597)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
L204e59e:;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0xfu;
M8(esi-0x2cu,0)=0x0u;
esi=esi+0x30u;
eax=(esi-0x2cu);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e520;}
L204e5bf:;
esi=M32(ebp-0x54u,0);
L204e5c2:;
ecx=M32(ebp-0x4cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e5f8;}
L204e5e7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e86d;}
L204e5f8:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x204e602)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
L204e61a:;
eax=M32(ebp-0x5cu,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x204e62b)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204e637)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
esp=esp+0x4u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e671;}
L204e646:;
ecx=M32(ebp-0x78u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e664;}
L204e653:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e86d;}
L204e664:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x204e66e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204e671:;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
goto L204e836;
L204e688:;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x204e69e)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x40u,0)=0x0u;
ecx=(ebp-0x40u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
CP(0x204e6ca)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x24u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x98u,0)=0x0u;
M16(ebp-0x98u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x84u,0)=0xfu;
M32(ebp-0x88u,0)=0x3u;
M8(ebp-0x96u,0)=(u8)eax;
M8(ebp-0x95u,0)=0x0u;
eax=(ebp-0x98u);
M8(ebp-0x4u,0)=0x12u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf4u);
CP(0x204e721)g_esp=esp;eax=f_ba9cc0(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
eax=(ebp-0x40u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e763;}
L204e72a:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e73d;}
L204e732:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204e73d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204e73d:;
x0=MV(ebp-0x40u,0);
M8(ebp-0x40u,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
M64(esi,16)=v_lo64(x0);
esi=0xfu;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
goto L204e766;
L204e763:;
esi=M32(ebp-0x2cu,0);
L204e766:;
M8(ebp-0x4u,0)=0x10u;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e7a3;}
L204e775:;
ecx=M32(ebp-0x98u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e796;}
L204e785:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e86d;}
L204e796:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x204e7a0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204e7a3:;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0xfu;
M8(ebp-0x98u,0)=0x0u;
M8(ebp-0x4u,0)=0x9u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e7f8;}
L204e7c7:;
ecx=M32(ebp-0x40u,0);
eax=(esi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e7e7;}
L204e7d6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204e86d;}
L204e7e7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x204e7f1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
L204e7f8:;
ecx=M32(ebx,8);
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204e807)g_esp=esp;eax=f_2051ab0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,4);
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e826;}
L204e816:;
edx=eax;
SG(ebx);CP(0x204e81d)g_esp=esp;eax=f_1f9a520(0,edx);esp+=4;
esp=esp+0x4u;
{u32 t=(edi+4),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204e82e;
L204e826:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x204e82e)g_esp=esp;eax=f_1f9a5b0(ecx,0);esp+=12;edx=RG(edx);
L204e82e:;
ecx=(ebp-0x80u);
SG(ebx);CP(0x204e836)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L204e836:;
ecx=(ebp-0x118u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x204e848)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
L204e84b:;
esi=esi+0x40u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e362;}
L204e85a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L204e86d:;
SG(ebx);SG(edi);CP(0x204e872)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204e872);
}
u32 f_204e880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204e880:;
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
esp-=4;M32(esp,0)=0x281c431u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x188u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x94u,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e9a6;}
L204e8d6:;
ecx=esi;
CP(0x204e8dd)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e997;}
L204e8e5:;
ecx=M32(ebp-0x14u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x204e8f2)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204e997;}
L204e8fd:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x170u);
SG(ebx);CP(0x204e909)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x204e91f)g_esp=esp;eax=f_2051ab0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,4);
ecx=(ebp-0x170u);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e93b;}
L204e92e:;
ecx=eax;
SG(ebx);CP(0x204e935)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+4),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204e943;
L204e93b:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x204e943)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204e943:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x120u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204e98c;}
L204e953:;
eax=M32(ebp-0x124u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204e971;}
L204e95e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x138u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204e971)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204e971:;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0xfu;
M8(ebp-0x138u,0)=0x0u;
L204e98c:;
ecx=(ebp-0x170u);
SG(ebx);CP(0x204e997)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L204e997:;
esi=esi+0x54u;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e8d6;}
L204e9a3:;
ecx=M32(ebp-0x14u,0);
L204e9a6:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x98u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204efc4;}
L204e9bc:;

L204e9c0:;
ecx=eax;
CP(0x204e9c7)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204efaf;}
L204e9cf:;
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x204e9df)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204efaf;}
L204e9ea:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x108u);
SG(ebx);CP(0x204e9f6)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x108u);
M32(ebp-0x4u,0)=0x2u;
CP(0x204ea0b)g_esp=esp;eax=f_20521c0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L204ea60;}
L204ea11:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0xb8u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204efa4;}
L204ea24:;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ef89;}
L204ea33:;
ecx=M32(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ea54;}
L204ea43:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ea54:;
M32(ebp-0x4u,0)=0x3u;
goto L204ef79;
L204ea60:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x78u,0)=0x3955e88u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x54u);
M32(ebp-0x58u,0)=0x0u;
SG(ebx);CP(0x204ea9a)g_esp=esp;eax=f_6f8e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x78u,0)=0x3955e94u;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x58u,0)=0x15f90u;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=edi;
M8(ebp-0x4u,0)=0x6u;
CP(0x204ead4)g_esp=esp;eax=f_204f9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204ed2b;}
L204eadf:;
esp-=4;M32(esp,0)=0x3965ee0u;
eax=(esi+8);
M32(ebp-0x114u,0)=0x3965dc8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3965ec8u;
esp-=4;M32(esp,0)=0x1b3au;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd698u;
M32(ebp-0x110u,0)=0x1b3au;
M32(ebp-0x178u,0)=0x3965ec8u;
CP(0x204eb1f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204eb53;}
L204eb2c:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204eb41;}
L204eb34:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204eb41)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204eb41:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
L204eb53:;
esi=M32(ebp-0x4cu,0);
M32(ebp-0x78u,0)=0x3955e88u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ec72;}
L204eb65:;
edi=M32(ebp-0x48u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ec14;}
L204eb70:;
esi=esi+0x2cu;
L204eb73:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204eba9;}
L204eb7a:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204eb98;}
L204eb85:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204eb96:;
ecx=edx;
L204eb98:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x204eba2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L204eba9:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ebf1;}
L204ebc2:;
ecx=M32(esi-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ebe0;}
L204ebcd:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ebde:;
ecx=edx;
L204ebe0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x204ebea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L204ebf1:;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0xfu;
M8(esi-0x2cu,0)=0x0u;
esi=esi+0x30u;
eax=(esi-0x2cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204eb73;}
L204ec11:;
esi=M32(ebp-0x4cu,0);
L204ec14:;
ecx=M32(ebp-0x44u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ec4a;}
L204ec39:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ec4a:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x204ec54)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x94u,0);
esp=esp+0x4u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
L204ec72:;
eax=M32(ebp-0x54u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x204ec83)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204ec8f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ecc9;}
L204ec9e:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ecbc;}
L204ecab:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ecbc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x204ecc6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204ecc9:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0xb8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
if((fa==fb)){goto L204efa4;}
L204ecef:;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ef89;}
L204ecfe:;
ecx=M32(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ed1f;}
L204ed0e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ed1f:;
M32(ebp-0x4u,0)=0xeu;
goto L204ef79;
L204ed2b:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x204ed41)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x90u,0)=0x0u;
ecx=(ebp-0x90u);
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0xfu;
M8(ebp-0x90u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
CP(0x204ed76)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x20u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0xb0u,0)=0x0u;
M16(ebp-0xb0u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x3u;
M8(ebp-0xaeu,0)=(u8)eax;
M8(ebp-0xadu,0)=0x0u;
eax=(ebp-0xb0u);
M8(ebp-0x4u,0)=0x12u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe4u);
CP(0x204edcd)g_esp=esp;eax=f_ba9cc0(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
eax=(ebp-0x90u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ee18;}
L204edd9:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204edec;}
L204ede1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204edec)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204edec:;
x0=MV(ebp-0x90u,0);
M8(ebp-0x90u,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x80u,0));
M64(esi,16)=v_lo64(x0);
esi=0xfu;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=esi;
goto L204ee1b;
L204ee18:;
esi=M32(ebp-0x7cu,0);
L204ee1b:;
M8(ebp-0x4u,0)=0x10u;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ee58;}
L204ee2a:;
ecx=M32(ebp-0xb0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ee4b;}
L204ee3a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ee4b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x204ee55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204ee58:;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0xfu;
M8(ebp-0xb0u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204eeb0;}
L204ee7c:;
ecx=M32(ebp-0x90u,0);
eax=(esi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ee9f;}
L204ee8e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ee9f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x204eea9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L204eeb0:;
ecx=M32(ebx,8);
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204eebf)g_esp=esp;eax=f_2051ab0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,4);
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204eedb;}
L204eece:;
ecx=eax;
SG(ebx);CP(0x204eed5)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+4),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204eee3;
L204eedb:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x204eee3)g_esp=esp;eax=f_1f9a3b0(ecx,0);esp+=12;edx=RG(edx);
L204eee3:;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ef32;}
L204eeed:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ef20;}
L204eef5:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ef13;}
L204ef02:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ef13:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x204ef1d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204ef20:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
L204ef32:;
ecx=(ebp-0x78u);
SG(ebx);CP(0x204ef3a)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0xb8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204efa4;}
L204ef4a:;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ef89;}
L204ef55:;
ecx=M32(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ef72;}
L204ef65:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204efd7;}
L204ef72:;
M32(ebp-0x4u,0)=0x17u;
L204ef79:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x204ef7f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L204ef89:;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0xfu;
M8(ebp-0xd0u,0)=0x0u;
L204efa4:;
ecx=(ebp-0x108u);
SG(ebx);CP(0x204efaf)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L204efaf:;
eax=M32(ebp-0x18u,0);
eax=eax+0x54u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204e9c0;}
L204efc4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L204efd7:;
SG(ebx);SG(edi);CP(0x204efdc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204efdc);
}
u32 f_204efe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204efe0:;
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
esp-=4;M32(esp,0)=0x281c4c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x108u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f16b;}
L204f030:;
ecx=esi;
CP(0x204f037)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204f15c;}
L204f03f:;
ecx=M32(ebp-0x18u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x204f04c)g_esp=esp;eax=f_204fd10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204f15c;}
L204f057:;
eax=M32(esi,4);
ecx=(ebp-0xc0u);
M32(ebp-0xc4u,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xc8u,0)=0x3955e88u;
CP(0x204f079)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xa4u);
eax=M32(esi,32);
M32(ebp-0xa8u,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204f098)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x204f0ab)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0xc8u,0)=0x3955ea0u;
ecx=M32(ebx,8);
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x204f0cb)g_esp=esp;eax=f_2051ab0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,4);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f13b;}
L204f0d6:;
M32(ecx,0)=0x3955e88u;
eax=M32(ebp-0xc4u,0);
M32(ecx,4)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x28u,0)=ecx;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x204f0f7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0xa8u,0);
M32(ecx,32)=eax;
eax=(ebp-0xa4u);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204f116)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0x9cu);
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0x204f12c)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(eax,0)=0x3955ea0u;
{u32 t=(edi+4),b=0x38u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204f14a;
L204f13b:;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x204f14a)g_esp=esp;eax=f_1f9a220(ecx,0);esp+=12;edx=RG(edx);
L204f14a:;
ecx=(ebp-0xc8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x204f15c)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L204f15c:;
esi=esi+0x38u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f030;}
L204f168:;
ecx=M32(ebp-0x18u,0);
L204f16b:;
esi=M32(ecx,0);
eax=M32(ecx,4);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f63b;}
L204f17e:;

L204f180:;
ecx=esi;
CP(0x204f187)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f62c;}
L204f18f:;
ecx=M32(ebp-0x18u,0);
edx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x204f19c)g_esp=esp;eax=f_204fd10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204f62c;}
L204f1a7:;
eax=M32(esi,4);
ecx=(ebp-0xf8u);
M32(ebp-0xfcu,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x100u,0)=0x3955e88u;
CP(0x204f1c9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0xdcu);
eax=M32(esi,32);
M32(ebp-0xe0u,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204f1e8)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+44);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd4u);
CP(0x204f1fb)g_esp=esp;eax=f_1f78ae0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x100u,0)=0x3955ea0u;
ecx=M32(ebp-0x18u,0);
edx=(ebp-0x100u);
M32(ebp-0x4u,0)=0x7u;
CP(0x204f21a)g_esp=esp;eax=f_2052450(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f617;}
L204f224:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x60u,0)=0x3955e88u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x3cu);
M32(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x204f25e)g_esp=esp;eax=f_6f8e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x60u,0)=0x3955ea0u;
M32(ebp-0x40u,0)=0x15f90u;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=edi;
M8(ebp-0x4u,0)=0x9u;
CP(0x204f294)g_esp=esp;eax=f_204fd10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204f478;}
L204f29f:;
esp-=4;M32(esp,0)=0x3965ee0u;
eax=(esi+8);
M32(ebp-0x10cu,0)=0x3965dc8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3965ec8u;
esp-=4;M32(esp,0)=0x1b3au;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd698u;
M32(ebp-0x108u,0)=0x1b3au;
M32(ebp-0x114u,0)=0x3965ec8u;
CP(0x204f2df)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
esp=esp+0x18u;
esi=M32(ebp-0x34u,0);
M32(ebp-0x60u,0)=0x3955e88u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f40a;}
L204f2f8:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f3b2;}
L204f306:;
esi=esi+0x2cu;

L204f310:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f346;}
L204f317:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f335;}
L204f322:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f64e;}
L204f333:;
ecx=edx;
L204f335:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x204f33f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
L204f346:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f38e;}
L204f35f:;
ecx=M32(esi-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f37d;}
L204f36a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f64e;}
L204f37b:;
ecx=edx;
L204f37d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x204f387)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
L204f38e:;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0xfu;
M8(esi-0x2cu,0)=0x0u;
esi=esi+0x30u;
eax=(esi-0x2cu);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f310;}
L204f3af:;
esi=M32(ebp-0x34u,0);
L204f3b2:;
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f3e8;}
L204f3d7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f64e;}
L204f3e8:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x204f3f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L204f40a:;
eax=M32(ebp-0x3cu,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x204f41b)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x204f427)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
esp=esp+0x4u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f461;}
L204f436:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f454;}
L204f443:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f64e;}
L204f454:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x204f45e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204f461:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
goto L204f617;
L204f478:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x204f48e)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x78u,0)=0x0u;
ecx=(ebp-0x78u);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0x204f4ba)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=(ebp-0x24u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x90u,0)=0x0u;
M16(ebp-0x90u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x7cu,0)=0xfu;
M32(ebp-0x80u,0)=0x3u;
M8(ebp-0x8eu,0)=(u8)eax;
M8(ebp-0x8du,0)=0x0u;
eax=(ebp-0x90u);
M8(ebp-0x4u,0)=0x12u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xdcu);
CP(0x204f50b)g_esp=esp;eax=f_ba9cc0(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
eax=(ebp-0x78u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f54d;}
L204f514:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f527;}
L204f51c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x204f527)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L204f527:;
x0=MV(ebp-0x78u,0);
M8(ebp-0x78u,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x68u,0));
M64(esi,16)=v_lo64(x0);
esi=0xfu;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=esi;
goto L204f550;
L204f54d:;
esi=M32(ebp-0x64u,0);
L204f550:;
M8(ebp-0x4u,0)=0x10u;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f58a;}
L204f55c:;
ecx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f57d;}
L204f56c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f64e;}
L204f57d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x204f587)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L204f58a:;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0xfu;
M8(ebp-0x90u,0)=0x0u;
M8(ebp-0x4u,0)=0x9u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f5d9;}
L204f5a8:;
ecx=M32(ebp-0x78u,0);
eax=(esi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f5c8;}
L204f5b7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f64e;}
L204f5c8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x204f5d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
L204f5d9:;
ecx=M32(ebx,8);
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204f5e8)g_esp=esp;eax=f_2051ab0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,4);
ecx=(ebp-0x100u);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f607;}
L204f5f7:;
edx=eax;
SG(ebx);CP(0x204f5fe)g_esp=esp;eax=f_1f9a1a0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+4),b=0x38u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L204f60f;
L204f607:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x204f60f)g_esp=esp;eax=f_1f9a220(ecx,0);esp+=12;edx=RG(edx);
L204f60f:;
ecx=(ebp-0x60u);
SG(ebx);CP(0x204f617)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L204f617:;
ecx=(ebp-0x100u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x204f629)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
L204f62c:;
esi=esi+0x38u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f180;}
L204f63b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L204f64e:;
SG(ebx);SG(edi);CP(0x204f653)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204f653);
}
u32 f_204f660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204f660:;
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
esp-=4;M32(esp,0)=0x281c50au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=edi;
eax=M32(edx,4);
esi=M32(edx,0);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f982;}
L204f6ac:;
edx=M32(ebx,8);

L204f6b0:;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x204f6b8)g_esp=esp;eax=f_1f78f60(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebx,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f976;}
L204f6c3:;
eax=M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f6d3;}
L204f6ca:;
{u32 a=M32(esi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f976;}
L204f6d3:;
eax=M32(edx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f6e9;}
L204f6da:;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L204f6e9;}
L204f6e1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f976;}
L204f6e9:;
eax=M32(edx,60);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L204f6f7;}
L204f6f1:;
{u32 a=M32(esi,60),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f700;}
L204f6f7:;
{u32 a=M32(esi,60),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f976;}
L204f700:;
ecx=edx;
CP(0x204f707)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f997;}
L204f70f:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x84u,0)=0x0u;
M16(ebp-0x84u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x70u,0)=0xfu;
M32(ebp-0x74u,0)=0x3u;
M8(ebp-0x82u,0)=(u8)eax;
M8(ebp-0x81u,0)=0x0u;
eax=M32(ebx,8);
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
M32(ebp-0x4u,0)=0x1u;
edi=edi|0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+36);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=edi;
CP(0x204f77a)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x84u,0);
M32(ebp-0x2cu,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f7ca;}
L204f78c:;
ecx=M32(eax,32);
eax=eax+0x10u;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f79d;}
L204f79b:;
eax=M32(eax,0);
L204f79d:;
{u32 a=M32(ebp-0x70u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x84u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=edx;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204f7b8)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204f7ca;}
L204f7c2:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebx,8);
goto L204f7d0;
L204f7ca:;
eax=M32(ebx,8);
ecx=M32(eax,36);
L204f7d0:;
{u32 a=ecx,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f894;}
L204f7d9:;
ecx=ecx+0x28u;
edx=(ebp-0x20u);
SG(ebx);CP(0x204f7e4)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f894;}
L204f7ec:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x6cu,0)=0x0u;
M16(ebp-0x6cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x58u,0)=0xfu;
M32(ebp-0x5cu,0)=0x3u;
M8(ebp-0x6au,0)=(u8)eax;
M8(ebp-0x69u,0)=0x0u;
ecx=(ebp-0x6cu);
M32(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
edi=edi|0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+36);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=edi;
CP(0x204f837)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
edi=M32(ebp-0x6cu,0);
M32(ebp-0x2cu,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f877;}
L204f846:;
edx=M32(eax,32);
eax=eax+0x10u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f854;}
L204f852:;
eax=M32(eax,0);
L204f854:;
{u32 a=M32(ebp-0x58u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
if((ca>=cb)){ecx=edi;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204f86a)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x2cu,0);
esp=esp+0x8u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f87a;}
L204f877:;
ecx=M32(esi,36);
L204f87a:;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f897;}
L204f87f:;
ecx=ecx+0x28u;
edx=(ebp-0x24u);
SG(ebx);CP(0x204f88a)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f897;}
L204f88e:;
M8(ebp-0x11u,0)=0x0u;
goto L204f89b;
L204f894:;
edi=M32(ebp-0x6cu,0);
L204f897:;
M8(ebp-0x11u,0)=0x1u;
L204f89b:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f8ea;}
L204f8a9:;
ecx=M32(ebp-0x58u,0);
eax=eax&0xfffffffdu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f8ea;}
L204f8ba:;
eax=(ecx+1);
ecx=edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204f8d7;}
L204f8c6:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204f9c7;}
L204f8d7:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x204f8e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
L204f8ea:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204f900;}
L204f8f5:;
eax=eax&0xfffffffeu;
M32(ebp-0x18u,0)=eax;
eax=0xfu;
L204f900:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f924;}
L204f906:;
esp-=4;M32(esp,0)=0x3965ea0u;
esp-=4;M32(esp,0)=0x18b2u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x204f91f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L204f970;
L204f924:;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f93f;}
L204f930:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f941;}
L204f938:;
ecx=ecx+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f930;}
L204f93f:;
ecx=0;
L204f941:;
edx=M32(ebp-0x38u,0);
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f95c;}
L204f94d:;
edi=M32(ebp-0x24u,0);
L204f950:;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204f95e;}
L204f955:;
eax=eax+0x40u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f950;}
L204f95c:;
eax=0;
L204f95e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f970;}
L204f962:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f970;}
L204f966:;
esp-=4;M32(esp,0)=eax;
CP(0x204f96c)g_esp=esp;eax=f_1f79340(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204f997;}
L204f970:;
edx=M32(ebx,8);
edi=M32(ebp-0x18u,0);
L204f976:;
esi=esi+0x40u;
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204f6b0;}
L204f982:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L204f997:;
edi=M32(ebx,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204f9b2;}
L204f99e:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x204f9a6)g_esp=esp;eax=f_1f78d20(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,56);
M32(edi,56)=eax;
eax=M32(esi,60);
M32(edi,60)=eax;
L204f9b2:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L204f9c7:;
SG(ebx);SG(edi);CP(0x204f9cc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204f9cc);
}
u32 f_204f9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204f9d0:;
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
esp-=4;M32(esp,0)=0x281c55au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x20u,0)=esi;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x3cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fcb8;}
L204fa1f:;
edi=M32(ebx,8);
L204fa22:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
SG(ebx);CP(0x204fa2a)g_esp=esp;eax=f_1f79ad0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204fca6;}
L204fa32:;
ecx=edi;
CP(0x204fa39)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204fccd;}
L204fa41:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x84u,0)=0x0u;
M16(ebp-0x84u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x70u,0)=0xfu;
M32(ebp-0x74u,0)=0x3u;
M8(ebp-0x82u,0)=(u8)eax;
M8(ebp-0x81u,0)=0x0u;
ecx=(ebp-0x84u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
esi=esi|0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+36);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0x204faa9)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x40u,0);
edx=M32(ebp-0x84u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204faf3;}
L204fab8:;
{u32 a=M32(edi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+16);
ecx=M32(eax,16);
M32(ebp-0x2cu,0)=ecx;
if((ca<cb)){goto L204fac9;}
L204fac7:;
eax=M32(eax,0);
L204fac9:;
{u32 a=M32(ebp-0x70u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x84u);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=edx;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204fae4)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204faf3;}
L204faee:;
eax=M32(ebx,8);
goto L204faf9;
L204faf3:;
eax=M32(ebx,8);
edi=M32(eax,36);
L204faf9:;
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fbc2;}
L204fb02:;
ecx=(edi+40);
edx=(ebp-0x24u);
SG(ebx);CP(0x204fb0d)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204fbc2;}
L204fb15:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
edi=0xfu;
M32(ebp-0x6cu,0)=0x0u;
M16(ebp-0x6cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x58u,0)=edi;
M32(ebp-0x5cu,0)=0x3u;
M8(ebp-0x6au,0)=(u8)eax;
M8(ebp-0x69u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0x3u;
esi=esi|0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+36);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0x204fb64)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
esi=M32(ebp-0x6cu,0);
M32(ebp-0x2cu,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fba2;}
L204fb73:;
edx=M32(eax,32);
eax=eax+0x10u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204fb81;}
L204fb7f:;
eax=M32(eax,0);
L204fb81:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x6cu);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204fb90)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204fba2;}
L204fb9a:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x1cu,0);
goto L204fba8;
L204fba2:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,36);
L204fba8:;
{u32 a=ecx,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fbc8;}
L204fbad:;
ecx=ecx+0x28u;
edx=(ebp-0x28u);
SG(ebx);CP(0x204fbb8)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204fbc8;}
L204fbbc:;
M8(ebp-0x11u,0)=0x0u;
goto L204fbcc;
L204fbc2:;
esi=M32(ebp-0x6cu,0);
edi=M32(ebp-0x58u,0);
L204fbc8:;
M8(ebp-0x11u,0)=0x1u;
L204fbcc:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204fc18;}
L204fbda:;
eax=eax&0xfffffffdu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204fc18;}
L204fbe8:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204fc05;}
L204fbf4:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L204fd00;}
L204fc05:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x204fc12)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
L204fc18:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204fc29;}
L204fc23:;
eax=eax&0xfffffffeu;
M32(ebp-0x18u,0)=eax;
L204fc29:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fc4d;}
L204fc2f:;
esp-=4;M32(esp,0)=0x3965ea0u;
esp-=4;M32(esp,0)=0x18b2u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x204fc48)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L204fca0;
L204fc4d:;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fc6f;}
L204fc59:;

L204fc60:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fc71;}
L204fc68:;
ecx=ecx+0x54u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fc60;}
L204fc6f:;
ecx=0;
L204fc71:;
edx=M32(ebp-0x38u,0);
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fc8c;}
L204fc7d:;
esi=M32(ebp-0x28u,0);
L204fc80:;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fc8e;}
L204fc85:;
eax=eax+0x54u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fc80;}
L204fc8c:;
eax=0;
L204fc8e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204fca0;}
L204fc92:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204fca0;}
L204fc96:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x204fc9c)g_esp=esp;eax=f_1f79ad0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204fccd;}
L204fca0:;
edi=M32(ebx,8);
esi=M32(ebp-0x18u,0);
L204fca6:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x54u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fa22;}
L204fcb8:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L204fccd:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204fceb;}
L204fcd4:;
edi=M32(ebp-0x1cu,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x204fcdf)g_esp=esp;eax=f_1f78d20(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+56);
esp-=4;M32(esp,0)=eax;
ecx=(esi+56);
SG(ebx);SG(edi);CP(0x204fceb)g_esp=esp;eax=f_fc50a0(ecx,edx);esp+=8;edx=RG(edx);
L204fceb:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L204fd00:;
SG(ebx);SG(edi);CP(0x204fd05)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x204fd05);
}
u32 f_204fd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L204fd10:;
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
esp-=4;M32(esp,0)=0x281c55au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x20u,0)=esi;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x3cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204fff8;}
L204fd5f:;
edi=M32(ebx,8);
L204fd62:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x204fd6a)g_esp=esp;eax=f_1f78f60(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ffe6;}
L204fd72:;
ecx=edi;
CP(0x204fd79)g_esp=esp;eax=f_2050aa0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L205000d;}
L204fd81:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
M32(ebp-0x84u,0)=0x0u;
M16(ebp-0x84u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x70u,0)=0xfu;
M32(ebp-0x74u,0)=0x3u;
M8(ebp-0x82u,0)=(u8)eax;
M8(ebp-0x81u,0)=0x0u;
ecx=(ebp-0x84u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
esi=esi|0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+36);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0x204fde9)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x40u,0);
edx=M32(ebp-0x84u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fe33;}
L204fdf8:;
{u32 a=M32(edi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+16);
ecx=M32(eax,16);
M32(ebp-0x2cu,0)=ecx;
if((ca<cb)){goto L204fe09;}
L204fe07:;
eax=M32(eax,0);
L204fe09:;
{u32 a=M32(ebp-0x70u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x84u);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=edx;}
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204fe24)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204fe33;}
L204fe2e:;
eax=M32(ebx,8);
goto L204fe39;
L204fe33:;
eax=M32(ebx,8);
edi=M32(eax,36);
L204fe39:;
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ff02;}
L204fe42:;
ecx=(edi+40);
edx=(ebp-0x24u);
SG(ebx);CP(0x204fe4d)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ff02;}
L204fe55:;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe5cu,0));
edi=0xfu;
M32(ebp-0x6cu,0)=0x0u;
M16(ebp-0x6cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe5eu,0));
M32(ebp-0x58u,0)=edi;
M32(ebp-0x5cu,0)=0x3u;
M8(ebp-0x6au,0)=(u8)eax;
M8(ebp-0x69u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0x3u;
esi=esi|0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+36);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0x204fea4)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
esi=M32(ebp-0x6cu,0);
M32(ebp-0x2cu,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fee2;}
L204feb3:;
edx=M32(eax,32);
eax=eax+0x10u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204fec1;}
L204febf:;
eax=M32(eax,0);
L204fec1:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x6cu);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
CP(0x204fed0)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L204fee2;}
L204feda:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x1cu,0);
goto L204fee8;
L204fee2:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,36);
L204fee8:;
{u32 a=ecx,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ff08;}
L204feed:;
ecx=ecx+0x28u;
edx=(ebp-0x28u);
SG(ebx);CP(0x204fef8)g_esp=esp;eax=f_1f7aac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ff08;}
L204fefc:;
M8(ebp-0x11u,0)=0x0u;
goto L204ff0c;
L204ff02:;
esi=M32(ebp-0x6cu,0);
edi=M32(ebp-0x58u,0);
L204ff08:;
M8(ebp-0x11u,0)=0x1u;
L204ff0c:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ff58;}
L204ff1a:;
eax=eax&0xfffffffdu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ff58;}
L204ff28:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L204ff45;}
L204ff34:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2050031;}
L204ff45:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x204ff52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
L204ff58:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L204ff69;}
L204ff63:;
eax=eax&0xfffffffeu;
M32(ebp-0x18u,0)=eax;
L204ff69:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ff8d;}
L204ff6f:;
esp-=4;M32(esp,0)=0x3965ea0u;
esp-=4;M32(esp,0)=0x18b2u;
esp-=4;M32(esp,0)=0x3965dc8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x204ff88)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L204ffe0;
L204ff8d:;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ffaf;}
L204ff99:;

L204ffa0:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ffb1;}
L204ffa8:;
ecx=ecx+0x38u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ffa0;}
L204ffaf:;
ecx=0;
L204ffb1:;
edx=M32(ebp-0x38u,0);
eax=M32(edx,0);
edx=M32(edx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ffcc;}
L204ffbd:;
esi=M32(ebp-0x28u,0);
L204ffc0:;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L204ffce;}
L204ffc5:;
eax=eax+0x38u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204ffc0;}
L204ffcc:;
eax=0;
L204ffce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ffe0;}
L204ffd2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L204ffe0;}
L204ffd6:;
esp-=4;M32(esp,0)=eax;
CP(0x204ffdc)g_esp=esp;eax=f_1f78f60(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L205000d;}
L204ffe0:;
edi=M32(ebx,8);
esi=M32(ebp-0x18u,0);
L204ffe6:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x38u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L204fd62;}
L204fff8:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L205000d:;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L205001c;}
L2050014:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x205001c)g_esp=esp;eax=f_1f78d20(ecx,0);esp+=8;edx=RG(edx);
L205001c:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2050031:;
SG(ebx);SG(edi);CP(0x2050036)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2050036);
}
