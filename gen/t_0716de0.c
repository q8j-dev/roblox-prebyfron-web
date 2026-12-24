#include "web.h"
u32 f_710f30(u32,u32);
u32 f_716360(u32,u32);
u32 f_716390(u32,u32);
u32 f_716420(u32,u32);
u32 f_716b40(u32,u32);
u32 f_717010(u32,u32);
u32 f_717140(u32,u32);
u32 f_717260(u32,u32);
u32 f_717760(u32,u32);
u32 f_7177f0(u32,u32);
u32 f_717da0(u32,u32);
u32 f_717e40(u32,u32);
u32 f_718d50(u32,u32);
u32 f_718e20(u32,u32);
u32 f_718ec0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a949d(u32,u32);
u32 f_26af5e5(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b15c4(u32,u32);
u32 imp_ole32_CreateStreamOnHGlobal(u32,u32);
u32 imp_oleaut32_2(u32,u32);
u32 imp_oleaut32_4(u32,u32);
u32 imp_oleaut32_6(u32,u32);
u32 imp_oleaut32_7(u32,u32);
u32 imp_user32_DefWindowProcA(u32,u32);
u32 imp_user32_DestroyAcceleratorTable(u32,u32);
u32 imp_user32_GetMonitorInfoA(u32,u32);
u32 imp_user32_GetWindow(u32,u32);
u32 imp_user32_GetWindowLongA(u32,u32);
u32 imp_user32_GetWindowRect(u32,u32);
u32 imp_user32_GetWindowTextA(u32,u32);
u32 imp_user32_GetWindowTextLengthA(u32,u32);
u32 imp_user32_LoadCursorA(u32,u32);
u32 imp_user32_MapWindowPoints(u32,u32);
u32 imp_user32_MonitorFromWindow(u32,u32);
u32 imp_user32_RegisterClassExA(u32,u32);
u32 imp_user32_SetWindowLongA(u32,u32);
u32 imp_user32_SetWindowPos(u32,u32);
u32 imp_user32_SetWindowTextA(u32,u32);
u32 f_716de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L716de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8a7du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,152);
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L716ffd;}
L716e0c:;
eax=eax|0x40u;
M32(esi,152)=eax;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716e28;}
L716e1c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x716e28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716e28:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,148);
{u32 a=edi,b=0xcdcdcdcdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L716ebf;}
L716e3b:;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716eb5;}
L716e42:;
eax=M32(ecx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29605c8u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
{u32 t=M32(eax,0);CP(0x716e5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L716e86;}
L716e62:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
edx=M32(ecx,16);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+128);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x716e78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L716e86;}
L716e7c:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,24);CP(0x716e86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716e86:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716e9a;}
L716e94:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x716e9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716e9a:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716eae;}
L716ea8:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x716eae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716eae:;
M32(ebp-0x4u,0)=0xffffffffu;
L716eb5:;
M32(esi,148)=0xcdcdcdcdu;
L716ebf:;
ecx=M32(esi,100);
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716ee9;}
L716ec7:;
{u32 t=M32(esi,156);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,80);CP(0x716ed3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,100);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x716ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,100);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x716ee9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716ee9:;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716f2f;}
L716ef0:;
M32(ebp-0x18u,0)=0x0u;
edx=(ebp-0x18u);
M32(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x29605d8u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x716f0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716f1e;}
L716f13:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,12);CP(0x716f1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
L716f1e:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716f2f;}
L716f29:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x716f2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716f2f:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716f4a;}
L716f3d:;
M32(esi,112)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716f4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716f4a:;
M32(esi,144)=0x0u;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716f6f;}
L716f62:;
M32(esi,116)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716f6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716f6f:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716f8a;}
L716f7d:;
M32(esi,100)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716f8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716f8a:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716fa5;}
L716f98:;
M32(esi,96)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716fa5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716fa5:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(esi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716fc0;}
L716fb3:;
M32(esi,108)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716fc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716fc0:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(esi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716fdb;}
L716fce:;
M32(esi,104)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x716fdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L716fdb:;
{u32 t=(esi+152),b=0xffffffa4u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(esi,196);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L716ffd;}
L716fec:;
esp-=4;M32(esp,0)=eax;
CP(0x716ff3)g_esp=esp;eax=imp_user32_DestroyAcceleratorTable(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,196)=0x0u;
L716ffd:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_717010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L717010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8a90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71704b;}
L717033:;
eax=0x80004003u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L71704b:;
M32(ebx,0)=0x0u;
esi=0x8007000eu;
esp-=4;M32(esp,0)=0xf4u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x717067)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7170e2;}
L717070:;
M32(edi,4)=0x0u;
ecx=(edi+8);
M32(edi,0)=0x29605b8u;
CP(0x717085)g_esp=esp;eax=f_710f30(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x3ee4568u,0);
M32(edi,8)=0x295ff00u;
M32(edi,44)=0x295ffd0u;
M32(edi,48)=0x2960000u;
M32(edi,52)=0x2960178u;
M32(edi,56)=0x29601f4u;
M32(edi,60)=0x296026cu;
M32(edi,64)=0x2960288u;
M32(edi,72)=0x29602a4u;
M32(edi,76)=0x29602b8u;
M32(edi,80)=0x29602fcu;
M32(edi,84)=0x2960388u;
M32(edi,88)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7170e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L7170e4;
L7170e2:;
edi=0;
L7170e4:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71711f;}
L7170ef:;
eax=M32(edi,4);
M32(edi,4)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x29605e8u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
{u32 a=eax,b=0x716b40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71710e;}
L717107:;
CP(0x71710c)g_esp=esp;eax=f_716b40(0,0);esp+=16;edx=RG(edx);
goto L717110;
L71710e:;
{u32 t=eax;CP(0x717110)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L717110:;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71711f;}
L717116:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,12);CP(0x71711f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71711f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_717140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L717140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
esi=ecx;
CP(0x717167)g_esp=esp;eax=f_7177f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x0u;
CP(0x71717e)g_esp=esp;eax=f_717010(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7171d9;}
L717184:;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x29605f8u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);CP(0x71719c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7171f0;}
L7171a0:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x294799cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,40);CP(0x7171bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x7171c5)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7171d9;}
L7171d3:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7171d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7171d9:;
ecx=M32(ebp,12);
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717205;}
L7171e3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7171ff;}
L7171e7:;
M32(ecx,0)=eax;
eax=0;
M32(ebp-0x10u,0)=eax;
goto L717205;
L7171f0:;
esp-=4;M32(esp,0)=esi;
CP(0x7171f7)g_esp=esp;eax=imp_oleaut32_2(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717242;}
L7171fd:;
goto L7171a0;
L7171ff:;
M32(ecx,0)=0x0u;
L717205:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71721c;}
L717213:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x717219)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
L71721c:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71722d;}
L717227:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71722d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71722d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L717242:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x71724c)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x71724c);
}
u32 f_717260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L717260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp=esp-0xcu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x717277)g_esp=esp;eax=f_717140(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_717280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L717280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8ad5u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x418u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L717333;}
L7172b0:;
{u32 b=0x81u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L717315;}
L7172b7:;
edi=M32(ebp,20);
{u32 b=0x18eu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7176c4;}
L7172c5:;
{u16 a=M16(ebp,16),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7176c4;}
L7172d0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7176c4;}
L7172d8:;
esi=M32(0x28b67d0u,0);
esp-=4;M32(esp,0)=0xffffffecu;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x7172e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7176c4;}
L7172ee:;
esp-=4;M32(esp,0)=0xffffffecu;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0x7172f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0x10000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffecu;
esp-=4;M32(esp,0)=ebx;
CP(0x717302)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x717310)g_esp=esp;eax=imp_user32_DefWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L717731;
L717315:;
esp-=4;M32(esp,0)=0xffffffebu;
esp-=4;M32(esp,0)=ebx;
CP(0x71731e)g_esp=esp;eax=imp_user32_GetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717328;}
L717322:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x717328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L717328:;

goto L7176c1;
L717333:;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=4;
esp-=4;M32(esp,0)=ebx;
CP(0x717342)g_esp=esp;eax=imp_user32_GetWindowTextLengthA(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=(eax+1);
eax=eax+0x9u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L717390;}
L717350:;
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L717373;}
L717358:;
eax=ecx;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717395;}
L717368:;
M32(esi,0)=0xccccu;
esi=esi+0x8u;
goto L717392;
L717373:;
esp-=4;M32(esp,0)=ecx;
CP(0x717379)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717395;}
L717385:;
M32(esi,0)=0xddddu;
esi=esi+0x8u;
goto L717392;
L717390:;
esi=0;
L717392:;
M32(ebp-0x18u,0)=esi;
L717395:;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71772e;}
L7173a7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x7173b0)g_esp=esp;eax=imp_user32_GetWindowTextA(ecx,edx);esp=RG(esp);edx=RG(edx);
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=ebx;
CP(0x7173bc)g_esp=esp;eax=imp_user32_SetWindowTextA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(ebp,20);
edi=0;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7173d5;}
L7173cc:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7173d5;}
L7173d2:;
edi=M16(eax,0);
L7173d5:;
ebx=0;
M32(ebp-0x1cu,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71742d;}
L7173e2:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x42u;
eax=guest_zalloc(M32(esp,4));esp+=8;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71742a;}
L7173f1:;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,0);esp+=4;
ecx=M32(ebp,20);
edx=edi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,0);
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x71740b)g_esp=esp;eax=f_718d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=ebx;
eax=1;esp+=4;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x717422)g_esp=esp;eax=imp_ole32_CreateStreamOnHGlobal(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L717709;}
L71742a:;
ebx=M32(ebp-0x1cu,0);
L71742d:;
edi=0;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x30u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71759c;}
L71743e:;
eax=M32(ebx,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x71744e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176ff;}
L717456:;
eax=M32(ebx,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x717466)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176ff;}
L71746e:;
eax=M32(ebx,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x71747e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176ff;}
L717486:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71751e;}
L717491:;
if(((i32)fr<0)){goto L71774a;}
L717497:;
if(!((i32)fr==0)){goto L7174ba;}
L717499:;
esi=0;
M32(ebp-0x14u,0)=esi;
L71749e:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
CP(0x7174a9)g_esp=esp;eax=imp_oleaut32_7(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7174d2;}
L7174ad:;
eax=M32(0x28b65e0u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x7174b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L7176ff;
L7174ba:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x7174c3)g_esp=esp;eax=imp_oleaut32_4(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717754;}
L7174d0:;
goto L71749e;
L7174d2:;
eax=M32(ebp-0x10u,0);
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x7174e5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,0);
esp=esp+0xcu;
ecx=M32(eax,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x7174fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L71750c;}
L7174ff:;
eax=M32(0x28b65e0u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x717507)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L7176ff;
L71750c:;
M8(ebp-0x4u,0)=0x3u;
edi=esi;
eax=M32(0x28b65e0u,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x30u,0)=edi;
{u32 t=eax;CP(0x71751e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71751e:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
ecx=0x37au;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717545;}
L71752c:;
ecx=0x37bu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717545;}
L717536:;
ecx=0x376u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717599;}
L717540:;
goto L7176ff;
L717545:;
eax=M32(ebx,0);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x717555)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176ff;}
L71755d:;
edx=M32(ebp-0x14u,0);
{u32 b=0xfffffffcu,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=edx;
if(((i32)fr==0)){goto L717599;}
L717568:;
eax=M32(ebx,0);
ecx=M32(eax,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=0x3e8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x420u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=ecx;CP(0x717586)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176ff;}
L71758e:;
edx=M32(ebp-0x14u,0);
{u32 b=M32(ebp-0x20u,0),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L717568;}
L717599:;
ebx=M32(ebp-0x1cu,0);
L71759c:;
esi=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x24u,0)=esi;
edx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x7u;
ecx=(edx+1);

L7175b0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7175b0;}
L7175b7:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=edx;
CP(0x7175c6)g_esp=esp;eax=f_716360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L717633;}
L7175cd:;
ebx=M32(ebp-0x10u,0);
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7175f5;}
L7175df:;
ecx=ebx;
CP(0x7175e6)g_esp=esp;eax=f_716390(ecx,0);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7175f5;}
L7175ea:;
eax=ebx;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
goto L717603;
L7175f5:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x14u);
CP(0x7175fe)g_esp=esp;eax=f_716420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
ebx=eax;
L717603:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717630;}
L717607:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M16(ebx,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ebx=ecx;}
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x10u,0);
goto L717635;
L717630:;
ebx=M32(ebp-0x1cu,0);
L717633:;
ecx=0;
L717635:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ebx;
CP(0x717645)g_esp=esp;eax=f_717260(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176d4;}
L71764d:;
eax=M32(ebp-0x24u,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2960608u;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,0);CP(0x71765e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7176d4;}
L717662:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffebu;
esp-=4;M32(esp,0)=ebx;
CP(0x71766e)g_esp=esp;eax=imp_user32_SetWindowLongA(ecx,edx);esp=RG(esp);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71767f;}
L717679:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71767f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71767f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717692;}
L717683:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x71768b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L717683;}
L717692:;
esp-=4;M32(esp,0)=edi;
CP(0x717699)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7176aa;}
L7176a4:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7176aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7176aa:;
eax=M32(ebp-0x18u,0);
eax=eax+0xfffffff8u;
{u32 a=M32(eax,0),b=0xddddu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7176c1;}
L7176b8:;
esp-=4;M32(esp,0)=eax;
CP(0x7176be)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7176c1:;
edi=M32(ebp,20);
L7176c4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x7176d2)g_esp=esp;eax=imp_user32_DefWindowProcA(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L717731;
L7176d4:;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7176e5;}
L7176df:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x7176e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7176e5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7176ff;}
L7176e9:;

L7176f0:;
esp-=4;M32(esp,0)=esi;
esi=M32(esi,0);
CP(0x7176f8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7176f0;}
L7176ff:;
esp-=4;M32(esp,0)=edi;
CP(0x717706)g_esp=esp;eax=imp_oleaut32_6(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(ebp-0x18u,0);
L717709:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L71771a;}
L717714:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x71771a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L71771a:;
esi=esi+0xfffffff8u;
{u32 a=M32(esi,0),b=0xddddu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L71772e;}
L717725:;
esp-=4;M32(esp,0)=esi;
CP(0x71772b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L71772e:;
eax=eax|0xffffffffu;
L717731:;
esp=(ebp-0x430u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L71774a:;
esp-=4;M32(esp,0)=0x80070057u;
CP(0x717754)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x717754);
L717754:;
esp-=4;M32(esp,0)=0x8007000eu;
CP(0x71775e)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x71775e);
}
u32 f_717760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L717760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
ecx=M32(esi,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7177ac;}
L717775:;
edx=M32(esi,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L717782;}
L71777b:;
eax=(edx+ecx*2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7177d6;}
L717782:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L71778b;}
L717786:;
edi=(ecx+1);
goto L717797;
L71778b:;
{u32 b=edi,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L7177cd;}
L71778f:;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7177cd;}
L717797:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7177a0)g_esp=esp;eax=f_26b15c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7177cd;}
L7177a7:;
M32(esi,8)=edi;
M32(esi,0)=eax;
L7177ac:;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=(eax+ecx*2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7177be;}
L7177b8:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
M16(ecx,0)=(u16)eax;
L7177be:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L7177cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L7177d6:;
esp-=4;M32(esp,0)=0x80004005u;
CP(0x7177e0)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x7177e0);
}
u32 f_7177f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L7177f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_enter(M32(esp,0));esp+=4;
esi=M32(0x28b6830u,0);
esp-=4;M32(esp,0)=0x295febcu;
{u32 t=esi;CP(0x717812)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x295feccu;
M32(0x3ee4560u,0)=eax;
{u32 t=esi;CP(0x71781e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(0x28b685cu,0);
M32(0x3ee4564u,0)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295fee0u;
{u32 t=M32(0x3edfb0cu,0);esp-=4;M32(esp,0)=t;}
M32(esp,20)=0x30u;
{u32 t=esi;CP(0x717843)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7178d7;}
L71784b:;
esp-=4;M32(esp,0)=0x7f00u;
M32(esp,24)=eax;
M32(esp,28)=eax;
eax=M32(0x3edfb0cu,0);
esp-=4;M32(esp,0)=0x0u;
M32(esp,16)=0x30u;
M32(esp,20)=0x8u;
M32(esp,24)=0x710bd0u;
M32(esp,36)=eax;
M32(esp,40)=0x0u;
CP(0x717889)g_esp=esp;eax=imp_user32_LoadCursorA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esp,36)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
M32(esp,44)=0x6u;
M32(esp,48)=0x0u;
M32(esp,52)=0x295fee0u;
M32(esp,56)=0x0u;
CP(0x7178b8)g_esp=esp;eax=imp_user32_RegisterClassExA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(u16)eax;
M32(esp,4)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L71799e;}
L7178c8:;
eax=(esp+4);
ecx=0x3d1c998u;
esp-=4;M32(esp,0)=eax;
CP(0x7178d7)g_esp=esp;eax=f_717760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L7178d7:;
esp-=4;M32(esp,0)=0x30u;
eax=(esp+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7178e5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esp,8)=0x30u;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2960618u;
{u32 t=M32(0x3edfb0cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x717902)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7179a0;}
L71790c:;
esp-=4;M32(esp,0)=0x7f00u;
M32(esp,24)=eax;
M32(esp,28)=eax;
eax=M32(0x3edfb0cu,0);
esp-=4;M32(esp,0)=esi;
M32(esp,16)=0x30u;
M32(esp,20)=0x8u;
M32(esp,24)=0x717280u;
M32(esp,36)=eax;
M32(esp,40)=esi;
CP(0x717945)g_esp=esp;eax=imp_user32_LoadCursorA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esp,36)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
M32(esp,44)=0x6u;
M32(esp,48)=esi;
M32(esp,52)=0x2960618u;
M32(esp,56)=esi;
CP(0x71796c)g_esp=esp;eax=imp_user32_RegisterClassExA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(u16)eax;
M32(esp,4)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L71799e;}
L717978:;
eax=(esp+4);
ecx=0x3d1c998u;
esp-=4;M32(esp,0)=eax;
CP(0x717987)g_esp=esp;eax=f_717760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3d1c97cu;
esi=0x1u;
lock_leave(M32(esp,0));esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L71799e:;
esi=0;
L7179a0:;
esp-=4;M32(esp,0)=0x3d1c97cu;
lock_leave(M32(esp,0));esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_7179c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7179c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
CP(0x7179d3)g_esp=esp;eax=f_717da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0xcu,0)=0x0u;
eax=eax-ebx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=eax;
esi=eax;
eax=M16(ebx,2);
ecx=0xffffu;
edi=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=(u16)eax;
M32(ebp-0x24u,0)=eax;
eax=0;
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*8+8);
eax=M16(eax+ebx,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717ce5;}
L717a22:;
ebx=eax;


L717a30:;
eax=0xffffu;
ecx=0x18u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=0x12u;
if((fa!=fb)){ecx=edi;}
edi=M16(ecx+edx,0);
ecx=ecx+edx;
M32(ebp-0x1cu,0)=edi;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717a60;}
L717a53:;
ecx=ecx+0x4u;
goto L717a70;
L717a60:;
eax=M16(ecx,0);
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717a60;}
L717a6b:;
eax=0xffffu;
L717a70:;
{u16 a=M16(ecx,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717a80;}
L717a75:;
ecx=ecx+0x4u;
goto L717a8b;
L717a80:;
eax=M16(ecx,0);
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717a80;}
L717a8b:;
eax=M16(ecx,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L717aa6;}
L717a93:;
edi=0xffffu;
{u16 a=M16(ebp-0x18u,0),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if((fa==fb)){goto L717aa6;}
L717aa1:;
eax=eax+0xfffeu;
L717aa6:;
ecx=ecx+0x5u;
eax=(u16)eax;
ecx=ecx+eax;
ecx=ecx&0xfffffffcu;
{u16 a=(u16)edi,b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717ac1;}
L717ab7:;
eax=0x1u;
M32(ebp-0xcu,0)=eax;
goto L717aca;
L717ac1:;
eax=ecx;
eax=eax-edx;
esi=esi+eax;
eax=M32(ebp-0xcu,0);
L717aca:;
edi=M32(ebp-0x20u,0);
edx=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L717a30;}
L717ad8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717ce2;}
L717ae0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=guest_alloc(M32(esp,4));esp+=8;
ebx=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=ebx;
edi=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L717afb;}
L717af7:;
ecx=0;
goto L717b4a;
L717afb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L717b14;}
L717aff:;
CP(0x717b04)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x717b0f)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebx+22);
goto L717b4a;
L717b14:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L717b29;}
L717b18:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x717b22)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=0;
goto L717b4a;
L717b29:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x717b32)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
CP(0x717b3a)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x22u;
SG(ebx);CP(0x717b45)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0x22u;
L717b4a:;
esp-=4;M32(esp,0)=ecx;
CP(0x717b50)g_esp=esp;eax=f_718e20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+M32(ebp-0x4u,0);
eax=esi;
esi=esi-M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L717cee;}
L717b66:;
ecx=M32(ebp-0xcu,0);
eax=0;
edx=0xffffu;
{u16 a=M16(ecx,2),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
M32(ebp-0x14u,0)=ecx;
eax=(eax*8+8);
M16(eax+edi,0)=(u16)ecx;
ecx=M32(ebp-0x8u,0);

L717b90:;
{u16 a=M16(ebp-0x24u,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+18);
M32(ebp-0x20u,0)=eax;
esi=(ecx+24);
eax=0x18u;
edi=0x12u;
if((fa!=fb)){eax=edi;}
eax=eax+ecx;
{u16 a=M16(eax,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717bb6;}
L717bb1:;
eax=eax+0x4u;
goto L717bc1;
L717bb6:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717bb6;}
L717bc1:;
{u16 a=M16(eax,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717bd0;}
L717bc6:;
eax=eax+0x4u;
goto L717bdb;
L717bd0:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717bd0;}
L717bdb:;
ecx=M16(eax,0);
edx=ecx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L717c00;}
L717be5:;
edi=0xffffu;
{u16 a=M16(ebp-0x10u,0),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717c00;}
L717bf0:;
ecx=ecx+0xfffffffeu;
edi=(eax+5);
ecx=(u16)ecx;
edi=edi+ecx;
edi=edi&0xfffffffcu;
goto L717c15;
L717c00:;
edi=(eax+5);
ecx=edx;
edi=edi+ecx;
eax=0xffffu;
edi=edi&0xfffffffcu;
{u16 a=M16(ebp-0x10u,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717c18;}
L717c15:;
esi=M32(ebp-0x20u,0);
L717c18:;
{u16 a=M16(esi,0),b=0x7bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717cbc;}
L717c22:;
ecx=M32(ebp-0x8u,0);
esi=edi;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L717c2f;}
L717c2b:;
eax=0;
goto L717c48;
L717c2f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L717c74;}
L717c33:;
CP(0x717c38)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x717c43)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L717c43:;
eax=0x16u;
L717c48:;
esp-=4;M32(esp,0)=eax;
CP(0x717c4e)g_esp=esp;eax=f_718e20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=ecx;
ebx=ebx+esi;
ecx=ecx-esi;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L717cee;}
L717c65:;
esi=M32(ebp-0xcu,0);
ecx=esi;
CP(0x717c6f)g_esp=esp;eax=f_717e40(ecx,0);esp+=4;
{u32 t=(eax);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
goto L717cbf;
L717c74:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717c8e;}
L717c7b:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L717c8e;}
L717c7f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x717c87)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
goto L717c48;
L717c8e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x717c97)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L717c33;}
L717ca0:;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L717c43;}
L717ca5:;
CP(0x717caa)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x22u;
SG(ebx);CP(0x717cb5)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0x22u;
goto L717c48;
L717cbc:;
esi=M32(ebp-0xcu,0);
L717cbf:;
edx=M32(ebp-0x14u,0);
ecx=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
edx=0xffffu;
if(((i32)fa<(i32)fb)){goto L717b90;}
L717cd9:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L717ce2:;
ebx=M32(ebp-0x14u,0);
L717ce5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L717cee:;
esp-=4;M32(esp,0)=0x80004005u;
CP(0x717cf8)g_esp=esp;eax=f_718ec0(0,edx);esp=RG(esp);
TRAP(0x717cf8);
}
u32 f_717d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L717d20:;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=0x12u;
eax=0x18u;
if(((i32)fr==0)){eax=esi;}
esi=0xffffu;
eax=eax+ecx;
{u16 a=M16(eax,0),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717d41;}
L717d3c:;
eax=eax+0x4u;
goto L717d4c;
L717d41:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717d41;}
L717d4c:;
{u16 a=M16(eax,0),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa!=fb)){goto L717d57;}
L717d52:;
eax=eax+0x4u;
goto L717d62;
L717d57:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717d57;}
L717d62:;
ecx=M16(eax,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L717d74;}
L717d6a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L717d74;}
L717d6e:;
ecx=ecx+0xfffeu;
L717d74:;
eax=eax+0x5u;
ecx=(u16)ecx;
eax=eax+ecx;
eax=eax&0xfffffffcu;
esp+=4;return eax;
}
u32 f_717d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L717d80:;
eax=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L717d92;}
L717d8a:;
eax=(u16)eax;
eax=eax|0x80070000u;
L717d92:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_717da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L717da0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0xffffu;
esp-=4;M32(esp,0)=edi;
ecx=0;
edi=M16(esi,2);
eax=(esi+12);
edx=edi;
{u16 a=(u16)edx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
if((fa!=fb)){eax=esi;}
edx=M32(eax,0);
ecx=(ecx*8+18);
{u16 a=M16(ecx+esi,0),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+esi);
if((fa!=fb)){goto L717dd5;}
L717dd0:;
eax=eax+0x4u;
goto L717de0;
L717dd5:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717dd5;}
L717de0:;
{u16 a=M16(eax,0),b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L717df0;}
L717de5:;
eax=eax+0x4u;
goto L717e00;
L717df0:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717df0;}
L717dfb:;

L717e00:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717e00;}
L717e0b:;
{u8 a=(u8)edx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L717e2c;}
L717e10:;
ecx=0;
{u16 a=(u16)edi,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=(ecx*4+2);
eax=eax+ecx;
L717e21:;
ecx=M16(eax,0);
eax=eax+0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L717e21;}
L717e2c:;
edi=M32(esp,0);esp+=4;
eax=eax+0x3u;
esi=M32(esp,0);esp+=4;
eax=eax&0xfffffffcu;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_717e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L717e40:;
eax=0xffffu;
{u16 a=M16(ecx,2),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+16);
if((fa==fb)){goto L717e51;}
L717e4e:;
eax=(ecx+8);
L717e51:;
esp+=4;return eax;
}
u32 f_717e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L717e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=0x2960668u;
eax=(esi+4);
M8(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x717e8e)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,0)=0x296068cu;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_717ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L717ea0:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_717eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L717eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,4);
M32(esi,4)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x717ec4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_717ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L717ed0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
eax=0x0u;
if(((i32)fr==0)){eax=ecx;}
esp+=4;g_esp=esp;return eax;
}
u32 f_717ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L717ef0:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717f08;}
L717ef7:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x717efc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717f08;}
L717f00:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x717f08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L717f08:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_717f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L717f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i8)M8(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x717f20)g_esp=esp;eax=f_26af5e5(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_717f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L717f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b67d0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0xfffffff0u;
M32(ebp-0xcu,0)=edi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0x717f5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,0);
{u32 a=eax,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717fa4;}
L717f63:;
esi=M32(0x28b67d4u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=esi;CP(0x717f6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x717f7a)g_esp=esp;eax=imp_user32_GetWindowRect(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x717f7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(0x28b6798u,0);
edi=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M64(M32(esp,4),0)=0;M32(M32(esp,4),8)=web_view_w();M32(M32(esp,4),0xc)=web_view_h();eax=1;esp+=8;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x717fa2)g_esp=esp;eax=imp_user32_MapWindowPoints(ecx,edx);esp=RG(esp);
goto L718020;
L717fa4:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
CP(0x717fad)g_esp=esp;eax=imp_user32_GetWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x717fbb)g_esp=esp;eax=imp_user32_GetWindowRect(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L717fd2;}
L717fbf:;
esp-=4;M32(esp,0)=0xfffffff0u;
esp-=4;M32(esp,0)=esi;
{u32 t=ebx;CP(0x717fc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax&0x30000000u;
{u32 a=eax,b=0x10000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L718010;}
L717fd0:;
esi=0;
L717fd2:;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
L717fd6:;
CP(0x717fdc)g_esp=esp;eax=imp_user32_MonitorFromWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7180a6;}
L717fe4:;
ecx=(ebp-0x64u);
M32(ebp-0x64u,0)=0x28u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x717ff6)g_esp=esp;eax=imp_user32_GetMonitorInfoA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7180a6;}
L717ffe:;
x0=MV(ebp-0x50u,0);
MV(ebp-0x3cu,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L718015;}
L71800a:;
MV(ebp-0x1cu,0)=x0;
goto L718020;
L718010:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
goto L717fd6;
L718015:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x718020)g_esp=esp;eax=imp_user32_GetWindowRect(ecx,edx);esp=RG(esp);
L718020:;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x1cu,0);
esi=M32(ebp-0x24u,0);
esi=esi-M32(ebp-0x2cu,0);
ebx=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ebx=ebx-M32(ebp-0x28u,0);
edi=eax;
M32(ebp-0x8u,0)=esi;
eax=esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi-eax;
eax=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=M32(ebp-0x34u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x8u,0);
ecx=(edi+eax);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L71806c;}
L718068:;
edi=edx;
edi=edi-eax;
L71806c:;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+ebx);
ecx=M32(ebp-0x30u,0);
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x3cu,0);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L718081;}
L71807d:;
esi=ecx;
esi=esi-ebx;
L718081:;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x38u,0);}
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x71809d)g_esp=esp;eax=imp_user32_SetWindowPos(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L7180a6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
