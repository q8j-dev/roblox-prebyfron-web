#include "web.h"
u32 f_8823b0(u32,u32);
u32 f_907870(u32,u32);
u32 f_90efd0(u32,u32);
u32 f_a9dd90(u32,u32);
u32 f_bb9500(u32,u32);
u32 f_de3570(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_1364bb0(u32,u32);
u32 f_18a5d90(u32,u32);
u32 f_18a6a80(u32,u32);
u32 f_18a70e0(u32,u32);
u32 f_18a78e0(u32,u32);
u32 f_18a7960(u32,u32);
u32 f_18a7eb0(u32,u32);
u32 f_18a7f10(u32,u32);
u32 f_18a8170(u32,u32);
u32 f_18a82f0(u32,u32);
u32 f_18a8450(u32,u32);
u32 f_18a8510(u32,u32);
u32 f_18a8650(u32,u32);
u32 f_18a8760(u32,u32);
u32 f_18a8c70(u32,u32);
u32 f_18a8cb0(u32,u32);
u32 f_18a93f0(u32,u32);
u32 f_18a9450(u32,u32);
u32 f_18a94d0(u32,u32);
u32 f_18a94f0(u32,u32);
u32 f_18a95f0(u32,u32);
u32 f_18a9700(u32,u32);
u32 f_18a9810(u32,u32);
u32 f_18a9ac0(u32,u32);
u32 f_18aa0a0(u32,u32);
u32 f_18aa120(u32,u32);
u32 f_18aa320(u32,u32);
u32 f_18aa3f0(u32,u32);
u32 f_18ab230(u32,u32);
u32 f_18ab280(u32,u32);
u32 f_18ab420(u32,u32);
u32 f_18ab5d0(u32,u32);
u32 f_18ab800(u32,u32);
u32 f_18abb00(u32,u32);
u32 f_18abd40(u32,u32);
u32 f_18abd90(u32,u32);
u32 f_18ac2c0(u32,u32);
u32 f_18ac360(u32,u32);
u32 f_18ac3d0(u32,u32);
u32 f_18ac480(u32,u32);
u32 f_18ac610(u32,u32);
u32 f_18ac9c0(u32,u32);
u32 f_18acbf0(u32,u32);
u32 f_18acc10(u32,u32);
u32 f_18acc30(u32,u32);
u32 f_18acf60(u32,u32);
u32 f_18acfa0(u32,u32);
u32 f_18ad280(u32,u32);
u32 f_18ad3e0(u32,u32);
u32 f_18adb10(u32,u32);
u32 f_18adb90(u32,u32);
u32 f_18add90(u32,u32);
u32 f_18adf40(u32,u32);
u32 f_18adfc0(u32,u32);
u32 f_18ae040(u32,u32);
u32 f_18ae1f0(u32,u32);
u32 f_18ae3c0(u32,u32);
u32 f_18ae600(u32,u32);
u32 f_18ae660(u32,u32);
u32 f_18ae6b0(u32,u32);
u32 f_18ae7e0(u32,u32);
u32 f_18ae960(u32,u32);
u32 f_18aeab0(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269e100(u32,u32);
u32 f_269f0c0(u32,u32);
u32 f_269fa30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26b0348(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26b25ac(u32,u32);
u32 f_26b34ab(u32,u32);
u32 f_26b40e5(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_26badcd(u32,u32);
u32 f_26bd5ba(u32,u32);
u32 f_26bd5ef(u32,u32);
u32 f_26bd784(u32,u32);
u32 f_26bd870(u32,u32);
u32 f_26bda1b(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 imp_kernel32_GetEnvironmentVariableA(u32,u32);
u32 imp_ole32_CoUninitialize(u32,u32);
u32 imp_user32_CreateWindowExW(u32,u32);
u32 imp_user32_DefWindowProcW(u32,u32);
u32 imp_user32_DestroyWindow(u32,u32);
u32 imp_user32_RegisterClassExW(u32,u32);
u32 imp_user32_RegisterDeviceNotificationW(u32,u32);
u32 imp_user32_UnregisterClassW(u32,u32);
u32 imp_user32_UnregisterDeviceNotification(u32,u32);
u32 f_18a8170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a8170:;
{u32 a=M32(0x3d14744u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
if((fa==fb)){goto L18a81e9;}
L18a817f:;
eax=M32(0x3d14740u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a819b;}
L18a8188:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18a8192)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a81e9;}
L18a8199:;
goto L18a81a2;
L18a819b:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18a81a2:;
ecx=M32(0x3d14750u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a81c9;}
L18a81ac:;
esp-=4;M32(esp,0)=esi;

L18a81b0:;
eax=M32(ecx,0);
esi=M32(ecx,84);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18a81c2;}
L18a81b9:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18a81c2;}
L18a81bd:;
CP(0x18a81c2)g_esp=esp;eax=f_18a7eb0(ecx,0);esp+=4;edx=RG(edx);
L18a81c2:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a81b0;}
L18a81c8:;
esi=M32(esp,0);esp+=4;
L18a81c9:;
eax=M32(0x3d14740u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a81e2;}
L18a81d2:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18a81dc)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a81e2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18a81e9:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a81f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a81f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;

L18a8200:;
{u32 a=M32(0x41dd780u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a8279;}
L18a8209:;
M32(esp,16)=0x600u;
eax=0;
M32(esp,20)=0x601u;
M32(esp,24)=0x602u;
M32(esp,28)=0x603u;
M32(esp,32)=0x604u;
M32(esp,36)=0x605u;
M32(esp,40)=0x606u;
L18a8243:;
edx=M32(esp+eax*4,16);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edi=M32(ecx*4+0x41dd768u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8279;}
L18a825a:;
esi=(u8)edx;
edx=0x1u;
ecx=esi;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(edi+esi*4,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8279;}
L18a8271:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18a8243;}
L18a8277:;
goto L18a827e;
L18a8279:;
SG(ebx);CP(0x18a827e)g_esp=esp;eax=f_18ac480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18a827e:;
{u32 a=M32(0x41db1d4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a82ba;}
L18a8287:;
eax=M32(0x41dd76cu,0);
M32(0x41db1d4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a82a3;}
L18a829a:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18a82a3;}
L18a829f:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18a82a5;
L18a82a3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L18a82a5:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a82ba;}
L18a82a9:;
ecx=(esp+16);
M32(esp,16)=0x100u;
SG(ebx);CP(0x18a82ba)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18a82ba:;
esp-=4;M32(esp,0)=0xffffu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=ebx;
CP(0x18a82c9)g_esp=esp;eax=f_18a7f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a82e5;}
L18a82d1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a82e5;}
L18a82d5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a8200;}
L18a82de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a82e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a82f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 fr=0;
L18a82f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x18a82ff)g_esp=esp;eax=f_18a78e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
eax=M32(0x3ef6cc0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8321;}
L18a830b:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x433ba14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18a8314)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8321;}
L18a831b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a8321:;
esi=M32(0x41db43cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8342;}
L18a832b:;

L18a8330:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18a8338)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,8);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8330;}
L18a8342:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x18a834e)g_esp=esp;eax=f_18a7f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18a835e;}
L18a8355:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a835e:;
ecx=edi;
SG(ebx);g_x7=x7;CP(0x18a8365)g_esp=esp;eax=f_18a8cb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a8370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18a8370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x4u,0)=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax*4+0x41dd768u,0);
edi=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a83af;}
L18a8394:;
edx=(u8)ecx;
eax=0x1u;
ecx=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(esi+edx*4,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a83af;}
L18a83ab:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L18a83b1;
L18a83af:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L18a83b1:;
eax=(u8)ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a8425;}
L18a83b8:;
{u32 b=0x0u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L18a83e3;}
L18a83bd:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18a8425;}
L18a83c2:;
eax=M32(ebp-0x4u,0);
edx=(u8)eax;
eax=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi+eax*4);
eax=M32(ecx,0);
{u32 n=edx&31,a=eax;eax=a&~(1u<<n);}
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a83e3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8403;}
L18a83e7:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
CP(0x18a83f0)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
eax=M32(ebp-0x8u,0);
M32(eax*4+0x41dd768u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a8425;}
L18a8403:;
eax=M32(ebp-0x4u,0);
edx=(u8)eax;
eax=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi+eax*4);
eax=M32(ecx,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
edx=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
ecx=edx;
CP(0x18a8425)g_esp=esp;eax=f_18a8170(ecx,edx);esp+=4;
L18a8425:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a8430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L18a8430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x18a8430u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x18a8440)g_esp=esp;eax=f_26b25ac(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x8u;
M32(0x41db1d4u,0)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18a8450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18a8450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,8220);
esi=eax*0x204u;
M32(ebp-0x8u,0)=eax;
eax=(esi+516);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8224);esp-=4;M32(esp,0)=t;}
CP(0x18a8481)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a849c;}
L18a8488:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18a8492)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18a849c:;
M32(ebx,8224)=eax;
ecx=0x80u;
ebx=(esi+eax);
esi=edi;
edi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=0x1505u;
edi=0;

L18a84c0:;
x0=v_d(M32(ebx+edi*8,0));
g_x0=x0;CP(0x18a84ca)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx+edi*8,4));
ecx=eax;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
ecx=ecx+eax;
esi=ecx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
g_x0=x0;CP(0x18a84e7)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a84c0;}
L18a84ef:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
M32(ebx,512)=esi;
edi=M32(esp,0);esp+=4;
{u32 t=(ecx+8220);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18a8510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18a8510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=eax|0xffffffffu;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8641;}
L18a8527:;
ecx=M32(0x3ef6cd4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a8545;}
L18a8531:;
esp-=4;M32(esp,0)=0x38d9d78u;
CP(0x18a853b)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a8545:;
edi=0;
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18a8646;}
L18a8552:;
ebx=0;
M32(ebp-0xcu,0)=ebx;

L18a8560:;
esi=M32(0x433ba20u,0);
M32(ebp-0x18u,0)=esi;
eax=M32(ebx+esi,8220);
M32(ebp-0x1cu,0)=eax;
eax=eax*0x204u;
M32(ebp-0x4u,0)=eax;
eax=eax+0x204u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx+esi,8224);esp-=4;M32(esp,0)=t;}
CP(0x18a858e)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a85a7;}
L18a8598:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18a85a2)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18a8613;
L18a85a7:;
M32(ebx+esi,8224)=eax;
ecx=0x80u;
ebx=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
ebx=ebx+eax;
edi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=0x1505u;
edi=0;
L18a85c6:;
x0=v_d(M32(ebx+edi*8,0));
g_x0=x0;CP(0x18a85d0)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx+edi*8,4));
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
eax=eax+ecx;
esi=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
g_x0=x0;CP(0x18a85eb)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a85c6;}
L18a85f3:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
M32(ecx+eax,512)=esi;
eax=M32(ebp-0x18u,0);
{u32 t=(ebx+eax+8220);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x1cu,0);
L18a8613:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18a8637;}
L18a8617:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x2028u;
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=ebx;
{u32 a=edi,b=M32(0x3ef6cd4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a8560;}
L18a8630:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a8637:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a8641:;
CP(0x18a8646)g_esp=esp;eax=f_18a8450(ecx,edx);esp+=4;edx=RG(edx);
L18a8646:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a8650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
L18a8650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x0=x2;
M32(esp,4)=ecx;
M32(esp,8)=x0[0];
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
x0=S_cvtss2sd(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
ebx=0;
M32(esp,12)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a867f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,20));
M64(esp,24)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8693)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,16);
edi=(esi+4);
eax=ecx;
x5=x0;
eax=eax-esi;
M64(esp,32)=v_lo64(x5);
M32(esp,20)=eax;

L18a86b0:;
x2=v_d(M32(ecx+ebx*8,0));
x3=v_d(M32(eax+edi,0));
x2=S_cvtps2pd(x2,x2);
x3=S_cvtps2pd(x3,x3);
x1=x2;
x1=S_mulsd(x1,v_q(M64(esp,24)));
x0=x3;
x3=S_mulsd(x3,v_q(M64(esp,24)));
x0=S_mulsd(x0,x5);
x1=S_subsd(x1,x0);
x0=x5;
x0=S_mulsd(x0,x2);
x1=S_cvtpd2ps(x1,x1);
x0=S_addsd(x0,x3);
x1=S_subss(x1,v_d(M32(edi-0x4u,0)));
x0=S_cvtsd2ss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_subss(x0,v_d(M32(edi,0)));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18a8714;}
L18a870e:;
x0=S_sqrtsd(x0,x0);
goto L18a8719;
L18a8714:;
g_x0=x0;CP(0x18a8719)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18a8719:;
x5=v_q(M64(esp,32));
x1=(V){0,0,0,0};
eax=M32(esp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(esp,16);
edi=edi+0x8u;
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,12));
x0=S_addss(x0,x1);
M32(esp,12)=x0[0];
{u32 a=ebx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a86b0;}
L18a874b:;
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18a8760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
L18a8760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
eax=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,56)=eax;
x1=v_d(M32(eax,0));
esi=0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,52)=edi;
M32(esp,28)=x1[0];
M32(esp,24)=x0[0];
if((!(da>=db))){goto L18a880f;}
L18a8791:;
ecx=M32(eax,4);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18a880f;}
L18a8799:;
edi=(eax+20);
esi=(ecx-0x1u);

L18a87a0:;
x1=v_d(M32(edi-0x4u,0));
x0=v_d(M32(edi,0));
x0=S_subss(x0,v_d(M32(edi-0x8u,0)));
x1=S_subss(x1,v_d(M32(edi-0xcu,0)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18a87d1;}
L18a87cb:;
x0=S_sqrtsd(x0,x0);
goto L18a87d6;
L18a87d1:;
g_x0=x0;CP(0x18a87d6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18a87d6:;
x0=S_cvtsd2ss(x0,x0);
edi=edi+0x8u;
x0=S_addss(x0,v_d(M32(esp,28)));
M32(esp,28)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18a87a0;}
L18a87ee:;
x0=S_divss(x0,v_d(M32(0x3990b90u,0)));
eax=M32(esp,56);
edi=M32(esp,52);
ecx=M32(eax,4);
M32(esp,28)=x0[0];
M32(esp,32)=x0[0];
goto L18a882f;
L18a880f:;
x1=S_divss(x1,v_d(M32(0x3990b90u,0)));
ecx=M32(eax,4);
M32(esp,28)=x1[0];
M32(esp,32)=x1[0];
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18a8c55;}
L18a882f:;
eax=eax+0x14u;
x1=(V){0,0,0,0};
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,40)=eax;
M32(esp,52)=ecx;
M32(esp,20)=x1[0];


L18a8850:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0xcu,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18a8881;}
L18a887b:;
x0=S_sqrtsd(x0,x0);
goto L18a8886;
L18a8881:;
g_x0=x0;CP(0x18a8886)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18a8886:;
x3=v_d(M32(esp,32));
x5=(V){0,0,0,0};
x4=v_d(M32(esp,28));
eax=M32(esp,40);
x5=S_cvtsd2ss(x5,x0);
x0=x5;
x0=S_addss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L18a8936;}
L18a88ad:;
x0=v_d(M32(eax-0xcu,0));
x6=v_d(M32(eax-0x4u,0));
x7=v_d(M32(eax,0));
x6=S_subss(x6,x0);
x7=S_subss(x7,v_d(M32(eax-0x8u,0)));
M32(esp,40)=x0[0];

L18a88d0:;
x1=x4;
x2=x6;
x1=S_subss(x1,x3);
x3=S_subss(x3,x4);
x1=S_divss(x1,x5);
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,24));
x0=S_addss(x0,v_d(M32(eax-0x8u,0)));
M32(edi+esi*8,0)=x2[0];
x1=S_addss(x1,x2);
x2=v_d(M32(esp,20));
M32(edi+esi*8,4)=x0[0];
x2=S_addss(x2,x0);
x0=x5;
M32(esp,24)=x1[0];
x0=S_addss(x0,x3);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,20)=x2[0];
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(esp,40));
if((da>db)){goto L18a88d0;}
L18a8934:;
goto L18a8942;
L18a8936:;
x1=v_d(M32(esp,24));
x2=v_d(M32(esp,20));
L18a8942:;
x5=S_addss(x5,x3);
eax=eax+0x8u;
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,40)=eax;
x0=x5;
M32(esp,32)=x0[0];
if((fa!=fb)){goto L18a8850;}
L18a8961:;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a8c55;}
L18a896a:;
x2=S_mulss(x2,v_d(M32(0x398f8ccu,0)));
esi=0;
ecx=M32(esp,56);
x1=S_mulss(x1,v_d(M32(0x398f8ccu,0)));
x0=x2;
M32(esp,20)=x2[0];
x0=S_shufps(x0,x0,0);
MV(esp,112)=x0;
edx=M32(ecx,4);
x0=x2;
M32(esp,24)=x1[0];
x0=S_subss(x0,v_d(M32(edi,4)));
x3=x1;
eax=M32(ecx+edx*8,0);
ecx=M32(ecx+edx*8,4);
x3=S_shufps(x3,x3,0);
x0=S_cvtps2pd(x0,x0);
M32(edi,504)=eax;
M32(edi,508)=ecx;
MV(esp,96)=x3;
M64(esp,56)=v_lo64(x0);
x0=x1;
x0=S_subss(x0,v_d(M32(edi,0)));
fp_push(MD(esp,56));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
SG(eax);SG(ebx);SG(ebp);CP(0x18a89e8)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,24));
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
M32(esp,56)=x1[0];
x0=S_cvtps2pd(x0,x0);
M32(esp,64)=x1[0];
x1=v_d(M32(esp,20));
M64(esp,40)=v_lo64(x0);
M32(esp,52)=x1[0];
M32(esp,80)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8a28)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(esp,32)=v_lo64(x0);
x0=v_q(M64(esp,40));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8a39)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(esp,20));
x6=MV(esp,80);
x7=v_q(M64(esp,32));
M64(esp,40)=v_lo64(x0);
L18a8a50:;
x1=v_d(M32(edi+esi*8,0));
x0=v_d(M32(edi+esi*8,4));
x2=v_d(M32(esp,24));
x0=S_subss(x0,x5);
x1=S_subss(x1,x2);
x4=S_cvtps2pd(x4,x0);
x3=S_cvtps2pd(x3,x1);
x0=x4;
x4=S_mulsd(x4,v_q(M64(esp,40)));
x0=S_mulsd(x0,x7);
x1=x3;
x1=S_mulsd(x1,v_q(M64(esp,40)));
x1=S_subsd(x1,x0);
x0=S_cvtps2pd(x0,x2);
x1=S_addsd(x1,x0);
x0=x7;
x0=S_mulsd(x0,x3);
x2=S_cvtpd2ps(x2,x1);
x4=S_addsd(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
M32(edi+esi*8,0)=x2[0];
x3=x2;
x2=S_maxss(x2,v_d(M32(esp,64)));
x3=S_minss(x3,v_d(M32(esp,56)));
x4=S_addsd(x4,x0);
M32(esp,56)=x3[0];
x1=S_cvtpd2ps(x1,x4);
x4=x2;
x0=x1;
M32(edi+esi*8,4)=x1[0];
x0=S_minss(x0,v_d(M32(esp,52)));
x1=S_maxss(x1,x6);
MV(esp,64)=x4;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,52)=x0[0];
x6=x1;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a8a50;}
L18a8af6:;
x5=MV(esp,96);
edi=edi+0x10u;
eax=0x8u;
x7=MV(esp,112);
x4=S_subss(x4,x3);
x6=S_subss(x6,x0);
x4=S_shufps(x4,x4,0);
x6=S_shufps(x6,x6,0);

L18a8b20:;
x2=v_d(M32(edi,8));
x0=v_d(M32(edi,0));
x1=v_d(M32(edi-0x8u,0));
x3=v_d(M32(edi-0x10u,0));
x3=S_unpcklps(x3,x0);
x1=S_unpcklps(x1,x2);
x3=S_unpcklps(x3,x1);
x3=S_subps(x3,x5);
x2=v_d(M32(edi,12));
x0=v_d(M32(edi,4));
x1=v_d(M32(edi-0x4u,0));
x1=S_unpcklps(x1,x2);
x3=S_mulps(x3,MV(0x399a660u,0));
x3=S_divps(x3,x4);
M32(edi-0x10u,0)=x3[0];
x3=S_shufps(x3,x3,229);
M32(edi-0x8u,0)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,0)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,8)=x3[0];
x3=v_d(M32(edi-0xcu,0));
x3=S_unpcklps(x3,x0);
x3=S_unpcklps(x3,x1);
x3=S_subps(x3,x7);
x2=v_d(M32(edi,40));
x0=v_d(M32(edi,32));
x1=v_d(M32(edi,24));
x1=S_unpcklps(x1,x2);
x3=S_mulps(x3,MV(0x399a660u,0));
x3=S_divps(x3,x6);
M32(edi-0xcu,0)=x3[0];
x3=S_shufps(x3,x3,229);
M32(edi-0x4u,0)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,4)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,12)=x3[0];
x3=v_d(M32(edi,16));
x3=S_unpcklps(x3,x0);
x3=S_unpcklps(x3,x1);
x3=S_subps(x3,x5);
x2=v_d(M32(edi,44));
x0=v_d(M32(edi,36));
x1=v_d(M32(edi,28));
x1=S_unpcklps(x1,x2);
x3=S_mulps(x3,MV(0x399a660u,0));
x3=S_divps(x3,x4);
M32(edi,16)=x3[0];
x3=S_shufps(x3,x3,229);
M32(edi,24)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,32)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,40)=x3[0];
x3=v_d(M32(edi,20));
x3=S_unpcklps(x3,x0);
x3=S_unpcklps(x3,x1);
x3=S_subps(x3,x7);
x3=S_mulps(x3,MV(0x399a660u,0));
x3=S_divps(x3,x6);
M32(edi,20)=x3[0];
x3=S_shufps(x3,x3,229);
M32(edi,28)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,36)=x3[0];
x3=S_unpckhps(x3,x3);
M32(edi,44)=x3[0];
edi=edi+0x40u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18a8b20;}
L18a8c4a:;
eax=0x40u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18a8c55:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38d9d2cu;
CP(0x18a8c60)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18a8c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18a8c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x24u,0)=ecx;
ecx=(ebp-0x38u);
M32(ebp-0x38u,0)=0x801u;
M32(ebp-0x28u,0)=eax;
SG(ebx);CP(0x18a8c9c)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a8cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18a8cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ecx,0);
esp=esp-0x288u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x702u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a8cdc;}
L18a8cc8:;
{u32 a=edx,b=0x700u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a8cdc;}
L18a8cd0:;
{u32 a=edx,b=0x701u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a93dd;}
L18a8cdc:;
esi=M32(0x3ef6cd4u,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18a93dd;}
L18a8cec:;
edi=M32(0x433ba20u,0);
M32(esp,32)=edi;
L18a8cf6:;
edx=M32(ecx,8);
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ecx,0);
if((fa!=fb)){goto L18a8d0d;}
L18a8cff:;
esi=M32(ecx,12);
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(0x3ef6cd4u,0);
if((fa==fb)){goto L18a8d22;}
L18a8d0d:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x2028u;
M32(esp,32)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a8cf6;}
L18a8d1c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a8d22:;
x4=v_d(M32(ecx,24));
x3=v_d(M32(ecx,28));
M32(esp,24)=x4[0];
M32(esp,28)=x3[0];
{u32 a=edx,b=0x701u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a90fb;}
L18a8d44:;
eax=0xffffu;
{u32 t=(edi+8216),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 a=M32(edi,8228),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a8e1c;}
L18a8d5d:;
edx=(esp+144);
M32(edi,8228)=0x0u;
ecx=(edi+16);
SG(ebx);g_x7=x7;CP(0x18a8d76)g_esp=esp;eax=f_18a8760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=M32(0x433ba1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(esp+144);
if((fa==fb)){goto L18a8dc3;}
L18a8d86:;
ecx=0;
CP(0x18a8d8d)g_esp=esp;eax=f_18a8510(ecx,edx);esp+=4;
edx=M32(0x3ef6cd4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18a8dca;}
L18a8d97:;
ecx=M32(0x433ba20u,0);
ecx=ecx+0x2024u;


L18a8db0:;
M32(ecx,0)=0x0u;
ecx=(ecx+8232);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18a8db0;}
L18a8dc1:;
goto L18a8dca;
L18a8dc3:;
ecx=edi;
CP(0x18a8dca)g_esp=esp;eax=f_18a8450(ecx,edx);esp+=4;edx=RG(edx);
L18a8dca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18a8df2;}
L18a8dce:;
ecx=eax*0x204u;
eax=M32(edi,8224);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax+ecx,512);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x18a8dea)g_esp=esp;eax=f_18a8c70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L18a90c1;
L18a8df2:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(esp,88)=0x801u;
M32(esp,96)=eax;
M32(esp,100)=ecx;
M32(esp,104)=0xffffffffu;
M32(esp,108)=0xffffffffu;
goto L18a90b8;
L18a8e1c:;
x0=v_d(M32(0x3990d68u,0));
eax=(esp+144);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,60)=x0[0];
CP(0x18a8e3e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(esp+144);
ecx=(edi+16);
SG(ebx);g_x7=x7;CP(0x18a8e50)g_esp=esp;eax=f_18a8760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(edi,8220);
M32(esp,52)=0xffffffffu;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18a90c1;}
L18a8e6a:;
x0=v_q(M64(0x3990ff8u,0));
eax=M32(edi,8224);
edi=0;
x0=S_andps(x0,MV(0x399a950u,0));
x1=v_d(M32(0x3990d68u,0));
M32(esp,36)=eax;
M64(esp,56)=v_lo64(x0);


L18a8ea0:;
x0=v_q(M64(0x3990fc8u,0));
ecx=(esp+144);
esi=edi*0x204u;
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(0x39903b0u,0));
M64(esp,80)=v_lo64(x0);
x0=v_d(M32(0x3990eecu,0));
esi=esi+eax;
M32(esp,40)=x1[0];
x2=x0;
M32(esp,12)=x0[0];
edx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8ee9)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esp,20)=x0[0];
ecx=(esp+144);
x0=v_d(M32(0x398fa90u,0));
edx=esi;
x2=x0;
M32(esp,16)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8f0e)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x2=x0;
x0=v_q(M64(esp,56));
{double a=v_g(x0),b=MD(0x398ffc0u,0);da=a;db=b;}
if((!(da>db))){goto L18a9013;}
L18a8f25:;
x1=v_d(M32(esp,20));

L18a8f30:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
ecx=(esp+144);
edx=esi;
x0=v_d(M32(esp,16));
if((!(da>db))){goto L18a8f9c;}
L18a8f44:;
x2=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
M32(esp,68)=x1[0];
x1=v_q(M64(esp,72));
x1=S_mulsd(x1,v_q(M64(0x3990338u,0)));
M64(esp,80)=v_lo64(x0);
x0=S_mulsd(x0,v_q(M64(0x3990278u,0)));
M32(esp,16)=x2[0];
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
x2=x0;
M32(esp,12)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8f8b)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x2=v_d(M32(esp,68));
x1=x0;
M32(esp,20)=x1[0];
goto L18a8ff2;
L18a8f9c:;
x3=v_d(M32(esp,12));
x1=v_q(M64(esp,80));
x1=S_mulsd(x1,v_q(M64(0x3990338u,0)));
x3=S_cvtps2pd(x3,x3);
M32(esp,12)=x0[0];
x0=x2;
M32(esp,20)=x0[0];
x0=x3;
x0=S_mulsd(x0,v_q(M64(0x3990278u,0)));
M64(esp,72)=v_lo64(x3);
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
x2=x0;
M32(esp,16)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18a8fe9)g_esp=esp;eax=f_18a8650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(esp,20));
x2=x0;
L18a8ff2:;
x0=v_q(M64(esp,72));
x0=S_subsd(x0,v_q(M64(esp,80)));
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x0),b=MD(0x398ffc0u,0);da=a;db=b;}
if((da>db)){goto L18a8f30;}
L18a9013:;
x0=v_d(M32(esp,20));
x1=v_d(M32(esp,48));
x0=S_minss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18a9031;}
L18a9028:;
x1=x0;
M32(esp,48)=x1[0];
L18a9031:;
x2=v_d(M32(esp,40));
edx=edi;
eax=M32(esp,36);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){edx=M32(esp,52);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,52)=edx;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18a8ea0;}
L18a9054:;
edi=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18a90c1;}
L18a905c:;
eax=M32(edi,0);
ecx=M32(edi,4);
x0=v_d(M32(edi,8));
M32(esp,96)=eax;
eax=edx*0x204u;
M32(esp,100)=ecx;
ecx=M32(edi,8224);
M32(esp,120)=x0[0];
x0=v_d(M32(edi,12));
M32(esp,88)=0x800u;
M32(esp,124)=x0[0];
M32(esp,108)=0x0u;
eax=M32(eax+ecx,512);
M32(esp,104)=eax;
eax=M16(edi,8216);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,116)=x1[0];
M32(esp,112)=eax;
L18a90b8:;
ecx=(esp+88);
SG(ebx);CP(0x18a90c1)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18a90c1:;
eax=M16(edi,8216);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L18a93dd;}
L18a90d1:;
ecx=eax;
eax=(ecx+1);
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x0=x2;
x2=S_mulss(x2,v_d(M32(edi,12)));
x0=S_mulss(x0,v_d(M32(edi,8)));
x2=S_subss(x2,v_d(M32(esp,28)));
x0=S_subss(x0,v_d(M32(esp,24)));
goto L18a93c4;
L18a90fb:;
{u32 a=edx,b=0x702u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9377;}
L18a9107:;
x1=v_d(M32(ecx,32));
x2=v_d(M32(ecx,36));
ecx=M32(edi,20);
M32(esp,16)=x1[0];
M32(esp,12)=x2[0];
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18a919d;}
L18a9128:;
eax=M32(edi,8);
M32(edi+ecx*8,24)=eax;
ecx=M32(edi,20);
eax=M32(edi,12);
M32(edi+ecx*8,28)=eax;
esi=M32(edi,20);
x1=v_d(M32(edi+esi*8,24));
x0=v_d(M32(edi+esi*8,28));
x0=S_subss(x0,v_d(M32(edi+esi*8,20)));
x1=S_subss(x1,v_d(M32(edi+esi*8,16)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18a9172;}
L18a916c:;
x0=S_sqrtsd(x0,x0);
goto L18a9177;
L18a9172:;
g_x0=x0;CP(0x18a9177)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18a9177:;
x1=v_d(M32(esp,16));
eax=(esi+1);
x2=v_d(M32(esp,12));
x4=v_d(M32(esp,24));
x0=S_cvtsd2ss(x0,x0);
M32(edi,20)=eax;
x0=S_addss(x0,v_d(M32(edi,16)));
M32(edi,16)=x0[0];
L18a919d:;
esi=M16(edi,8216);
x3=x4;
x4=v_d(M32(esp,28));
x3=S_subss(x3,x1);
x5=v_d(M32(edi,8));
x4=S_subss(x4,x2);
x6=v_d(M32(edi,12));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x2=S_divss(x2,x0);
x1=S_addss(x1,x5);
x2=S_addss(x2,x6);
M32(esp,16)=x1[0];
M32(edi,8)=x1[0];
M32(esp,12)=x2[0];
M32(edi,12)=x2[0];
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a93dd;}
L18a91f5:;
x3=S_subss(x3,x5);
x4=S_subss(x4,x6);
x0=x3;
M32(esp,36)=x3[0];
x1=x4;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x4);
M32(esp,44)=x4[0];
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18a922d;}
L18a9227:;
x0=S_sqrtsd(x0,x0);
goto L18a9232;
L18a922d:;
g_x0=x0;CP(0x18a9232)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18a9232:;
x2=v_d(M32(esp,24));
x2=S_subss(x2,v_d(M32(esp,16)));
x0=S_cvtsd2ss(x0,x0);
M32(esp,24)=x2[0];
M32(esp,32)=x0[0];
x0=v_d(M32(esp,28));
x0=S_subss(x0,v_d(M32(esp,12)));
x1=x0;
M32(esp,28)=x0[0];
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18a9284;}
L18a927e:;
x0=S_sqrtsd(x0,x0);
goto L18a9289;
L18a9284:;
g_x0=x0;CP(0x18a9289)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18a9289:;
x5=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,28));
x2=v_d(M32(esp,36));
x3=v_d(M32(esp,44));
x2=S_divss(x2,v_d(M32(esp,32)));
x3=S_divss(x3,v_d(M32(esp,32)));
x1=S_cvtsd2ss(x1,x0);
x5=S_divss(x5,x1);
x4=S_divss(x4,x1);
M32(esp,40)=x1[0];
x0=x5;
x1=x4;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x4=S_mulss(x4,x3);
x1=S_subss(x1,x0);
x5=S_mulss(x5,x2);
x4=S_addss(x4,x5);
x0=S_cvtps2pd(x0,x1);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
x0=S_cvtps2pd(x0,x4);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
SG(eax);SG(ebx);SG(ebp);CP(0x18a92ff)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esp,32));
x1=(V){0,0,0,0};
x2=v_d(M32(esp,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
MF(esp,36)=(float)ST(0);fp_pop();
x2=S_subss(x2,x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L18a9324;}
L18a931f:;
x2=(V){0,0,0,0};
goto L18a932a;
L18a9324:;
x1=v_d(M32(esp,36));
L18a932a:;
x0=v_d(M32(esp,16));
ecx=M32(edi,4);
eax=M32(edi,0);
M32(esp,112)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,100)=ecx;
ecx=(esp+88);
M32(esp,88)=0x802u;
M32(esp,96)=eax;
M32(esp,116)=x0[0];
M32(esp,104)=x1[0];
M32(esp,108)=x2[0];
M16(esp,120)=(u16)esi;
SG(ebx);CP(0x18a9371)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18a9377:;
{u32 a=edx,b=0x700u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a93dd;}
L18a937f:;
{u32 t=(edi+8216);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
ecx=M16(edi,8216);
M32(edi,16)=0x0u;
M32(edi,24)=x4[0];
M32(edi,28)=x3[0];
eax=(ecx-0x1u);
M32(edi,20)=0x1u;
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x0=x2;
x2=S_mulss(x2,v_d(M32(edi,12)));
x0=S_mulss(x0,v_d(M32(edi,8)));
x2=S_addss(x2,x3);
x0=S_addss(x0,x4);
L18a93c4:;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x2=S_divss(x2,x1);
x0=S_divss(x0,x1);
M32(edi,12)=x2[0];
M32(edi,8)=x0[0];
L18a93dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a93f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a93f0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=ebx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+1);

L18a9400:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9400;}
L18a9407:;
esi=esi-ecx;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x18a9412)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9444;}
L18a941b:;
ecx=ebx;
edx=(ecx+1);
L18a9420:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9420;}
L18a9427:;
eax=(esi+1);
ecx=ecx-edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9444;}
L18a9430:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18a943d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi+edi,0)=0x0u;
L18a9444:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18a9450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18a9450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=esi;
{u32 b=ebx,a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
if(((i32)fr==0)){goto L18a94ae;}
L18a946a:;
eax=edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp,12)=eax;
L18a9477:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x18a9481)g_esp=esp;eax=f_269e100(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
M32(ebp-0x4u,0)=ebx;
ebx=M32(esp,0);esp+=4;

ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+0x29af664u,0));
ebx=edx;
M8(edi,0)=(u8)ecx;
esi=eax;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0xcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L18a9477;}
L18a949d:;
if(0){goto L18a94a3;}
L18a949f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9477;}
L18a94a3:;
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
goto L18a94b4;
L18a94ae:;
M8(edi,0)=0x30u;
eax=(edi+1);
L18a94b4:;
esp-=4;M32(esp,0)=edi;
M8(eax,0)=0x0u;
CP(0x18a94bd)g_esp=esp;eax=f_26bd870(0,0);esp+=4;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a94d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18a94d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=(ebp+20);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x18a94e5)g_esp=esp;eax=f_18a9ac0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18a94f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a94f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9566;}
L18a9507:;
esi=M32(eax,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9566;}
L18a950e:;
edi=M32(ebp,12);
eax=(edi+1);
M32(ebp-0x8u,0)=eax;
L18a9517:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9517;}
L18a951e:;
edi=edi-M32(ebp-0x8u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9566;}
L18a9525:;
edi=M32(ebp,8);
eax=0x20u;
{u32 a=M32(edi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x30u;
if((fa!=fb)){eax=edi;}
edi=M32(ebp,12);
M32(ebp-0xcu,0)=eax;
eax=(edi+1);
M32(ebp-0x8u,0)=eax;
L18a9544:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9544;}
L18a954b:;
edi=edi-M32(ebp-0x8u,0);
{u32 b=edi,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9566;}
L18a9552:;
eax=M32(ebp-0xcu,0);
L18a9555:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9563;}
L18a955a:;
M8(ebx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9555;}
L18a9563:;
M32(ebp-0x4u,0)=ecx;
L18a9566:;
edi=M32(ebp,12);
esi=(edi+1);

L18a9570:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9570;}
L18a9577:;
edi=edi-esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9599;}
L18a957d:;
esi=(edx-0x1u);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edi;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18a958f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
M8(esi+ebx,0)=0x0u;
L18a9599:;
eax=M32(ebp,8);
ecx=ecx+edi;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a95d8;}
L18a95a5:;
eax=M32(eax,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a95c0;}
L18a95ad:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x18a95b3)g_esp=esp;eax=f_26bda1b(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a95c0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a95d8;}
L18a95c5:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);CP(0x18a95cb)g_esp=esp;eax=f_26bd784(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a95d8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a95f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a95f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x8cu);
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9678;}
L18a9616:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18a9620)g_esp=esp;eax=f_26bd5ba(ecx,0);esp+=4;
ecx=M32(esi,20);
esp=esp+0xcu;
esi=ebx;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9688;}
L18a962e:;
edx=(ebp-0x8cu);
esi=(edx+1);
L18a9637:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9637;}
L18a963e:;
edx=edx-esi;
ebx=0;
esi=M32(ebp-0x4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9688;}
L18a9649:;
esi=M32(ebp,8);
edi=0x30u;
eax=0x20u;
{u32 a=M32(esi,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edi;}
edi=M32(ebp-0x8u,0);
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
esi=edx;
if((fa==fb)){goto L18a9688;}
L18a9668:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9688;}
L18a966d:;
M8(edi,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9668;}
L18a9676:;
goto L18a9688;
L18a9678:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18a9681)g_esp=esp;eax=f_26bd5ba(ecx,0);esp+=4;
esp=esp+0xcu;
esi=ebx;
ebx=0;
L18a9688:;
ecx=(ebp-0x8cu);
edx=(ecx+1);
L18a9691:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9691;}
L18a9698:;
ecx=ecx-edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a96bf;}
L18a96a1:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(ebp-0x8cu);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18a96b5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
M8(esi+edi,0)=0x0u;
L18a96bf:;
eax=M32(ebp,8);
ebx=ebx+ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a96f0;}
L18a96c8:;
eax=M32(eax,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a96e2;}
L18a96d0:;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x18a96d6)g_esp=esp;eax=f_26bda1b(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a96e2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a96f0;}
L18a96e7:;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x18a96ed)g_esp=esp;eax=f_26bd784(ecx,edx);esp+=4;
esp=esp+0x4u;
L18a96f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a9700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a9700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x8cu);
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9788;}
L18a9726:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18a9730)g_esp=esp;eax=f_26bd5ef(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,20);
esp=esp+0xcu;
esi=ebx;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9798;}
L18a973e:;
edx=(ebp-0x8cu);
esi=(edx+1);
L18a9747:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9747;}
L18a974e:;
edx=edx-esi;
ebx=0;
esi=M32(ebp-0x4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9798;}
L18a9759:;
esi=M32(ebp,8);
edi=0x30u;
eax=0x20u;
{u32 a=M32(esi,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edi;}
edi=M32(ebp-0x8u,0);
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
esi=edx;
if((fa==fb)){goto L18a9798;}
L18a9778:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9798;}
L18a977d:;
M8(edi,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9778;}
L18a9786:;
goto L18a9798;
L18a9788:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18a9791)g_esp=esp;eax=f_26bd5ef(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=ebx;
ebx=0;
L18a9798:;
ecx=(ebp-0x8cu);
edx=(ecx+1);
L18a97a1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a97a1;}
L18a97a8:;
ecx=ecx-edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a97cf;}
L18a97b1:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(ebp-0x8cu);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18a97c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
M8(esi+edi,0)=0x0u;
L18a97cf:;
eax=M32(ebp,8);
ebx=ebx+ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9800;}
L18a97d8:;
eax=M32(eax,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a97f2;}
L18a97e0:;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x18a97e6)g_esp=esp;eax=f_26bda1b(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18a97f2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9800;}
L18a97f7:;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x18a97fd)g_esp=esp;eax=f_26bd784(ecx,edx);esp+=4;
esp=esp+0x4u;
L18a9800:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a9810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18a9810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x124u;
x0=x3;
x1=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=edi;
M64(ebp-0x1cu,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18a9a2a;}
L18a983e:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L18a985e;}
L18a9844:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9850;}
L18a9849:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(edi,0)=0x2du;
M32(ebp-0x4u,0)=esi;
L18a9850:;
x0=S_xorps(x0,MV(0x399a990u,0));
M64(ebp-0x1cu,0)=v_lo64(x0);
goto L18a9873;
L18a985e:;
eax=M32(ebp,8);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a9874;}
L18a9867:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9873;}
L18a986c:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(edi,0)=0x2bu;
M32(ebp-0x4u,0)=esi;
L18a9873:;
{u32 a=edi;u32 r=a+1;edi=r;}
L18a9874:;
g_x0=x0;CP(0x18a9879)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xau;
ecx=(ebp-0xa0u);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18a988b)g_esp=esp;eax=f_26bd5ef(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0xa0u);
esp=esp+0xcu;
edx=(ecx+1);
L18a9897:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9897;}
L18a989e:;
ecx=ecx-edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a98c8;}
L18a98a7:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(ebp-0xa0u);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18a98bb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
M8(esi+edi,0)=0x0u;
esi=M32(ebp-0x4u,0);
L18a98c8:;
edi=edi+ecx;
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18a98e2;}
L18a98d1:;
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=eax;
M32(ebp-0x4u,0)=eax;
goto L18a98e7;
L18a98e2:;
esi=esi-ecx;
M32(ebp-0x4u,0)=esi;
L18a98e7:;
eax=M32(ebp-0x10u,0);
x1=v_q(M64(ebp-0x1cu,0));
ecx=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,28);
x1=S_subsd(x1,x0);
M64(ebp-0x1cu,0)=v_lo64(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18a9922;}
L18a9916:;
M32(ecx,28)=0x6u;
eax=0x6u;
L18a9922:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9930;}
L18a9928:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9a4d;}
L18a9930:;
edx=0xau;
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9944;}
L18a993d:;
{u32 a=esi;u32 r=a-1;esi=r;}
M8(edi,0)=0x2eu;
M32(ebp-0x4u,0)=esi;
L18a9944:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9a24;}
L18a9950:;
x0=v_d(edx);
{u32 a=eax;u32 r=a-1;eax=r;}
x0=S_cvtdq2pd(x0,x0);
M32(ecx,28)=eax;
x0=S_mulsd(x0,x1);
g_x0=x0;CP(0x18a9965)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xau;
ecx=(ebp-0x124u);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18a9977)g_esp=esp;eax=f_26bd5ef(ecx,0);esp+=4;edx=RG(edx);
edi=(ebp-0x124u);
esp=esp+0xcu;
ecx=(edi+1);
L18a9983:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9983;}
L18a998a:;
edi=edi-ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a99b5;}
L18a9990:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(ebp-0x124u);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edi;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18a99a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
M8(esi+eax,0)=0x0u;
esi=M32(ebp-0x4u,0);
goto L18a99b8;
L18a99b5:;
eax=M32(ebp-0x8u,0);
L18a99b8:;
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18a99d2;}
L18a99c1:;
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=eax;
M32(ebp-0x4u,0)=eax;
goto L18a99d7;
L18a99d2:;
esi=esi-edi;
M32(ebp-0x4u,0)=esi;
L18a99d7:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=v_d(edx);
edx=(edx+edx*4);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtdq2pd(x1,x1);
eax=M32(ecx,28);
edx=edx+edx;
M32(ebp-0x14u,0)=edx;
x0=S_divsd(x0,x1);
x1=v_q(M64(ebp-0x1cu,0));
x1=S_subsd(x1,x0);
M64(ebp-0x1cu,0)=v_lo64(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18a9950;}
L18a9a21:;
edi=M32(ebp-0x8u,0);
L18a9a24:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,28)=eax;
goto L18a9a4d;
L18a9a2a:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9a33;}
L18a9a2f:;
M8(edi,0)=0x30u;
{u32 a=esi;u32 r=a-1;esi=r;}
L18a9a33:;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18a9a4d;}
L18a9a40:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9a49;}
L18a9a45:;
M8(edi,0)=0x2eu;
{u32 a=esi;u32 r=a-1;esi=r;}
L18a9a49:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;
L18a9a4d:;
eax=M32(ecx,20);
eax=eax-edi;
eax=eax+M32(ebp-0xcu,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18a9aae;}
L18a9a5c:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x30u;
edx=0x20u;
ecx=edi;
if((fa!=fb)){edx=eax;}
eax=M32(ebp,8);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x10u,0)=edx;
esi=esi+edi;
{u32 b=M32(ebp-0xcu,0),a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9a98;}
L18a9a7d:;
edx=(edi+eax);
edi=M32(ebp-0xcu,0);
L18a9a83:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18a9a8e;}
L18a9a89:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
M8(edx,0)=(u8)eax;
L18a9a8e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9a83;}
L18a9a92:;
eax=M32(ebp,8);
edi=M32(ebp-0x8u,0);
L18a9a98:;
edx=M32(ebp-0x10u,0);
edi=edi+eax;
ecx=eax;
eax=eax+M32(ebp-0xcu,0);
L18a9aa2:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18a9aaa;}
L18a9aa8:;
M8(eax,0)=(u8)edx;
L18a9aaa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9aa2;}
L18a9aae:;
edi=edi-M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18a9ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18a9ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x154u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
M32(esp,20)=edx;
M32(esp,24)=ecx;
M32(esp,72)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9fc4;}
L18a9ae8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18a9fc4;}
L18a9af2:;
eax=M32(ebp,12);
M32(esp,72)=0x30u;
edi=(eax-0x4u);
eax=eax+0xfffffff8u;
M32(esp,20)=edi;
M32(esp,16)=eax;

L18a9b10:;
{u8 a=(u8)ebx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9f98;}
L18a9b19:;
x0=(V){0,0,0,0};
M32(esp,64)=0xau;
ebx=0;
M64(esp,40)=v_lo64(x0);
eax=0;
M64(esp,48)=v_lo64(x0);
M32(esp,32)=eax;
M64(esp,56)=v_lo64(x0);
M32(esp,68)=0xffffffffu;
L18a9b46:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,8)=esi;
eax=(u32)(i32)(i8)M8(esi,0);
eax=eax+0xffffffddu;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18a9b8b;}
L18a9b55:;
eax=M8(eax+0x18a9fecu,0);
switch(eax){case 0:goto L18a9b77;case 1:goto L18a9b6d;case 2:goto L18a9b63;case 3:goto L18a9b81;case 4:goto L18a9b8b;default:BADJMP(0x18a9b5c,eax);}
L18a9b63:;
M32(esp,40)=0x1u;
goto L18a9b46;
L18a9b6d:;
M32(esp,44)=0x1u;
goto L18a9b46;
L18a9b77:;
M32(esp,48)=0x1u;
goto L18a9b46;
L18a9b81:;
M32(esp,52)=0x1u;
goto L18a9b46;
L18a9b8b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L18a9baf;}
L18a9b91:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L18a9baf;}
L18a9b95:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18a9ba1)g_esp=esp;eax=f_26b0348(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp,8);
edi=eax;
esp=esp+0xcu;
M32(esp,60)=edi;
goto L18a9bb3;
L18a9baf:;
edi=M32(esp,60);
L18a9bb3:;
{u8 a=M8(esi,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9be2;}
L18a9bb8:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,8)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L18a9bde;}
L18a9bc2:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L18a9bde;}
L18a9bc6:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18a9bd2)g_esp=esp;eax=f_26b0348(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0xcu;
M32(esp,68)=eax;
goto L18a9be2;
L18a9bde:;
M32(esp,68)=ebx;
L18a9be2:;
eax=(u32)(i32)(i8)M8(esi,0);
eax=eax+0xffffffdbu;
{u32 a=eax,b=0x53u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18a9f6a;}
L18a9bf1:;
eax=M8(eax+0x18aa030u,0);
switch(eax){case 0:goto L18a9c3e;case 1:goto L18a9c16;case 2:goto L18a9dec;case 3:goto L18a9c5b;case 4:goto L18a9c89;case 5:goto L18a9f13;case 6:goto L18a9c38;case 7:goto L18a9bff;case 8:goto L18a9e26;case 9:goto L18a9de2;case 10:goto L18a9f3e;case 11:goto L18a9e31;case 12:goto L18a9f6a;default:BADJMP(0x18a9bf8,eax);}
L18a9bff:;
ecx=M32(esp,32);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+1);
if(((i32)fa>=(i32)fb)){eax=ecx;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,32)=eax;
M32(ebp,8)=esi;
goto L18a9be2;
L18a9c16:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x38d9d28u;
esp-=4;M32(esp,0)=esi;
CP(0x18a9c23)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9c38;}
L18a9c2d:;
esi=esi+0x2u;
M32(esp,32)=0x2u;
L18a9c38:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,8)=esi;
goto L18a9be2;
L18a9c3e:;
edx=M32(esp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9c51;}
L18a9c47:;
ecx=M32(esp,28);
M8(ecx,0)=0x25u;
esi=M32(ebp,8);
L18a9c51:;
ebx=0x1u;
goto L18a9f6e;
L18a9c5b:;
edx=M32(esp,24);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9c7f;}
L18a9c64:;
eax=M32(esp,20);
{u32 t=(esp+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x4u;
ecx=M32(esp,28);
M32(esp,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ecx,0)=(u8)eax;
esi=M32(ebp,8);
L18a9c7f:;
ebx=0x1u;
goto L18a9f6e;
L18a9c89:;
eax=M32(esp,32);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9db9;}
L18a9c96:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9daa;}
L18a9c9f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9f6a;}
L18a9ca8:;
eax=M32(esp,16);
{u32 t=(esp+20),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
M32(esp,16)=eax;
ecx=M32(eax,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18a9cd9;}
L18a9cc1:;
if(((i32)fr<0)){goto L18a9cc7;}
L18a9cc3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L18a9cd9;}
L18a9cc7:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M8(esp,80)=0x2du;
esi=(esp+81);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L18a9cdd;
L18a9cd9:;
esi=(esp+80);
L18a9cdd:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
edx=0xau;
ecx=esi;
CP(0x18a9ceb)g_esp=esp;eax=f_18a9450(ecx,edx);esp+=4;
ecx=M32(esp,36);
esp=esp+0x8u;
esi=M32(esp,24);
ebx=0;
M32(esp,32)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9d43;}
L18a9d00:;
edx=(esp+80);
eax=(edx+1);
M32(esp,36)=eax;

L18a9d10:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9d10;}
L18a9d17:;
edx=edx-M32(esp,36);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9d43;}
L18a9d1f:;
{u32 a=M32(esp,52),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x20u;
if((fa!=fb)){eax=M32(esp,72);}
{u32 b=edx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9d43;}
L18a9d31:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9d3f;}
L18a9d36:;
M8(ecx,0)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9d31;}
L18a9d3f:;
M32(esp,32)=ecx;
L18a9d43:;
edi=(esp+80);
edx=(edi+1);

L18a9d50:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9d50;}
L18a9d57:;
edi=edi-edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9d7a;}
L18a9d5d:;
eax=(esp+80);
L18a9d61:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edi;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x18a9d6f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0xcu;
M8(esi+ecx,0)=0x0u;
L18a9d7a:;
eax=M32(esp,56);
ebx=ebx+edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9d93;}
L18a9d85:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(esi);CP(0x18a9d8b)g_esp=esp;eax=f_26bda1b(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L18a9f67;
L18a9d93:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9f67;}
L18a9d9c:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(esi);CP(0x18a9da2)g_esp=esp;eax=f_26bd784(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L18a9f67;
L18a9daa:;
edi=M32(esp,20);
edi=edi+0x4u;
M32(esp,20)=edi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
goto L18a9dc6;
L18a9db9:;
eax=M32(esp,20);
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
L18a9dc6:;
edx=M32(esp,28);
eax=(esp+44);
ecx=M32(esp,32);
{u32 t=(esp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
CP(0x18a9ddd)g_esp=esp;eax=f_18a95f0(ecx,edx);esp+=4;
goto L18a9f62;
L18a9de2:;
M32(esp,56)=0x1u;
goto L18a9dfe;
L18a9dec:;
eax=M32(esp,56);
ecx=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
M32(esp,56)=eax;
L18a9dfe:;
{u8 a=M8(esi,0),b=0x70u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x10u;
M32(esp,64)=edx;
if((fa!=fb)){goto L18a9e35;}
L18a9e0c:;
M32(esp,52)=0x1u;
L18a9e14:;
edi=M32(esp,20);
edi=edi+0x4u;
M32(esp,20)=edi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
goto L18a9efa;
L18a9e26:;
edx=0x8u;
M32(esp,64)=edx;
goto L18a9e35;
L18a9e31:;
edx=M32(esp,64);
L18a9e35:;
eax=M32(esp,32);
M32(esp,52)=0x1u;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9eed;}
L18a9e4a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9e14;}
L18a9e4f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18a9f6a;}
L18a9e58:;
eax=M32(esp,16);
ecx=(esp+216);
{u32 t=(esp+20),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
M32(esp,16)=eax;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18a9e79)g_esp=esp;eax=f_18a9450(ecx,edx);esp+=4;
ecx=M32(esp,36);
esp=esp+0x8u;
esi=M32(esp,24);
ebx=0;
M32(esp,32)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9ec6;}
L18a9e8e:;
edx=(esp+216);
eax=(edx+1);
M32(esp,36)=eax;

L18a9ea0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9ea0;}
L18a9ea7:;
edx=edx-M32(esp,36);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9ec6;}
L18a9eaf:;
{u32 b=edx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L18a9ec6;}
L18a9eb3:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9ec2;}
L18a9eb8:;
M8(ecx,0)=0x30u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18a9eb3;}
L18a9ec2:;
M32(esp,32)=ecx;
L18a9ec6:;
edi=(esp+216);
edx=(edi+1);
L18a9ed0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9ed0;}
L18a9ed7:;
edi=edi-edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9d7a;}
L18a9ee1:;
eax=(esp+216);
goto L18a9d61;
L18a9eed:;
eax=M32(esp,20);
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
L18a9efa:;
edx=M32(esp,28);
eax=(esp+44);
ecx=M32(esp,32);
{u32 t=(esp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
CP(0x18a9f11)g_esp=esp;eax=f_18a9700(ecx,edx);esp+=4;
goto L18a9f62;
L18a9f13:;
edi=M32(esp,16);
eax=(esp+40);
edx=M32(esp,24);
edi=edi+0x8u;
ecx=M32(esp,28);
{u32 t=(esp+20),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
x3=v_q(M64(edi,0));
M32(esp,20)=edi;
g_x3=x3;CP(0x18a9f39)g_esp=esp;eax=f_18a9810(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L18a9f65;
L18a9f3e:;
edi=M32(esp,20);
eax=(esp+40);
edx=M32(esp,24);
edi=edi+0x4u;
ecx=M32(esp,28);
{u32 t=(esp+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,20)=edi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x18a9f62)g_esp=esp;eax=f_18a94f0(ecx,edx);esp+=4;
L18a9f62:;
esp=esp+0x8u;
L18a9f65:;
ebx=eax;
L18a9f67:;
esi=M32(ebp,8);
L18a9f6a:;
edx=M32(esp,24);
L18a9f6e:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,8)=esi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18a9f8c;}
L18a9f76:;
ecx=M32(esp,28);
eax=0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
edx=eax;
M32(esp,24)=eax;
goto L18a9fb0;
L18a9f8c:;
ecx=M32(esp,28);
edx=edx-ebx;
M32(esp,24)=edx;
goto L18a9fb0;
L18a9f98:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18a9fa7;}
L18a9f9d:;
{u32 a=edx;u32 r=a-1;edx=r;}
M8(ecx,0)=(u8)ebx;
esi=M32(ebp,8);
M32(esp,24)=edx;
L18a9fa7:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=0x1u;
M32(ebp,8)=esi;
L18a9fb0:;
ecx=ecx+ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,28)=ecx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18a9b10;}
L18a9fc0:;
eax=M32(esp,76);
L18a9fc4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18a9fcb;}
L18a9fc8:;
M8(ecx,0)=0x0u;
L18a9fcb:;
edi=M32(esp,0);esp+=4;
ecx=ecx-eax;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18aa090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18aa090:;
g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_18aa0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18aa0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa10f;}
L18aa0ac:;
edx=edi;
ecx=(edx+1);
L18aa0b1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18aa0b1;}
L18aa0b8:;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L18aa10f;}
L18aa0bc:;
{u32 t=M32(0x41db284u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18aa0cf)g_esp=esp;eax=imp_kernel32_GetEnvironmentVariableA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa10f;}
L18aa0d5:;
{u32 a=esi,b=M32(0x41db284u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa104;}
L18aa0dd:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18aa0e9)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa10f;}
L18aa0f0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(0x41dbb1cu,0)=eax;
M32(0x41db284u,0)=esi;
CP(0x18aa104)g_esp=esp;eax=imp_kernel32_GetEnvironmentVariableA(ecx,edx);esp=RG(esp);edx=RG(edx);
L18aa104:;
eax=M32(0x41dbb1cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aa10f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18aa120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18aa120:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b6448u,0);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x41db284u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38da648u;
{u32 t=esi;CP(0x18aa13e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa187;}
L18aa144:;
{u32 a=edi,b=M32(0x41db284u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa173;}
L18aa14c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18aa158)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa187;}
L18aa15f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da648u;
M32(0x41dbb1cu,0)=eax;
M32(0x41db284u,0)=edi;
{u32 t=esi;CP(0x18aa173)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18aa173:;
ecx=M32(0x41dbb1cu,0);
edi=ecx;
eax=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa294;}
L18aa185:;
goto L18aa18d;
L18aa187:;
ecx=M32(0x41dbb1cu,0);
L18aa18d:;
{u32 t=M32(0x41db284u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38da63cu;
{u32 t=esi;CP(0x18aa19b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa1e4;}
L18aa1a1:;
{u32 a=edi,b=M32(0x41db284u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa1d0;}
L18aa1a9:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18aa1b5)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa1e4;}
L18aa1bc:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da63cu;
M32(0x41dbb1cu,0)=eax;
M32(0x41db284u,0)=edi;
{u32 t=esi;CP(0x18aa1d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18aa1d0:;
ecx=M32(0x41dbb1cu,0);
edi=ecx;
eax=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa294;}
L18aa1e2:;
goto L18aa1ea;
L18aa1e4:;
ecx=M32(0x41dbb1cu,0);
L18aa1ea:;
{u32 t=M32(0x41db284u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38da510u;
{u32 t=esi;CP(0x18aa1f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa23d;}
L18aa1fe:;
{u32 a=edi,b=M32(0x41db284u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa22d;}
L18aa206:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18aa212)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa23d;}
L18aa219:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da510u;
M32(0x41dbb1cu,0)=eax;
M32(0x41db284u,0)=edi;
{u32 t=esi;CP(0x18aa22d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18aa22d:;
ecx=M32(0x41dbb1cu,0);
edi=ecx;
eax=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa294;}
L18aa23b:;
goto L18aa243;
L18aa23d:;
ecx=M32(0x41dbb1cu,0);
L18aa243:;
{u32 t=M32(0x41db284u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38da508u;
{u32 t=esi;CP(0x18aa251)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa2c9;}
L18aa257:;
{u32 a=edi,b=M32(0x41db284u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa286;}
L18aa25f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x41dbb1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18aa26b)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa2c9;}
L18aa272:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da508u;
M32(0x41dbb1cu,0)=eax;
M32(0x41db284u,0)=edi;
{u32 t=esi;CP(0x18aa286)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L18aa286:;
ecx=M32(0x41dbb1cu,0);
edi=ecx;
eax=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa2c9;}
L18aa294:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa2c9;}
L18aa299:;
ecx=0x3771558u;

L18aa2a0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18aa2c0;}
L18aa2a6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18aa2bc;}
L18aa2aa:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18aa2c0;}
L18aa2b2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18aa2a0;}
L18aa2bc:;
eax=0;
goto L18aa2c5;
L18aa2c0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L18aa2c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa2ce;}
L18aa2c9:;
edi=0x38d9dc8u;
L18aa2ce:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=edi;
CP(0x18aa2d6)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa2e0;}
L18aa2dd:;
edi=(eax+1);
L18aa2e0:;
ecx=edi;
edx=(ecx+1);
L18aa2e5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18aa2e5;}
L18aa2ec:;
ecx=ecx-edx;
esi=0x3fu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18aa300)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ebx;
M8(esi+ebx,0)=0x0u;
CP(0x18aa30c)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa316;}
L18aa313:;
M8(eax,0)=0x0u;
L18aa316:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18aa320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18aa320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=ecx;
M32(ebp-0x8u,0)=edx;
edi=0;
M32(ebp-0x4u,0)=eax;
ebx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa340;}
L18aa33c:;
{u8 a=M8(edx,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa34e;}
L18aa340:;
ecx=(ebp-0x48u);
CP(0x18aa348)g_esp=esp;eax=f_18aa120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
L18aa34e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa356;}
L18aa352:;
{u8 a=M8(eax,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa364;}
L18aa356:;
ecx=(ebp-0x88u);
CP(0x18aa361)g_esp=esp;eax=f_18aa120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
L18aa364:;
esi=0;

L18aa370:;
{u32 t=M32(esi+0x3d14658u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x18aa37e)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa38f;}
L18aa385:;
edi=M32(esi+0x3d1465cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa3b9;}
L18aa38f:;
{u32 t=M32(esi+0x3d14658u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x18aa39d)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa3ae;}
L18aa3a4:;
ebx=M32(esi+0x3d1465cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa3bd;}
L18aa3ae:;
esi=esi+0x8u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa370;}
L18aa3b9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa3db;}
L18aa3bd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa3db;}
L18aa3c1:;
esp-=4;M32(esp,0)=0x8u;
CP(0x18aa3c8)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa3db;}
L18aa3cf:;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aa3db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18aa3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L18aa3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x18u,0)=ecx;
ebx=0;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aad0e;}
L18aa40a:;
esi=M32(eax,0);
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aad0e;}
L18aa417:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aad02;}
L18aa423:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aad02;}
L18aa42d:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aad02;}
L18aa438:;
edx=M32(eax,0);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aad02;}
L18aa445:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa450;}
L18aa44c:;
eax=M32(eax,0);
goto L18aa452;
L18aa450:;
eax=0;
L18aa452:;
ecx=M32(ecx,0);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa4d2;}
L18aa45c:;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa52d;}
L18aa465:;
edx=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa4ab;}
L18aa46e:;
eax=(esi+2);
L18aa471:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x2u,0));
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa48f;}
L18aa479:;
{u8 a=M8(eax-0x1u,0),b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4a3;}
L18aa47f:;
{u8 a=M8(eax,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4a3;}
L18aa483:;
{u8 a=M8(eax,1),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4a3;}
L18aa488:;
eax=0x8u;
goto L18aa4be;
L18aa48f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18aa4a3;}
L18aa493:;
{u8 a=M8(eax-0x1u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4a3;}
L18aa498:;
{u8 a=M8(eax,0),b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4a3;}
L18aa49d:;
{u8 a=M8(eax,1),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa4b9;}
L18aa4a3:;
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa471;}
L18aa4ab:;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=0x9u;
L18aa4b4:;
edx=M32(ebp-0x4u,0);
goto L18aa530;
L18aa4b9:;
eax=0x9u;
L18aa4be:;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa4b4;}
L18aa4c7:;
edx=M32(ebp-0x4u,0);
M32(ecx,0)=0x9u;
goto L18aa530;
L18aa4d2:;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
if(zf){goto L18aa506;}
L18aa4d8:;
eax=(esi+1);

L18aa4e0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4f4;}
L18aa4e8:;
{u8 a=M8(eax,0),b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4fe;}
L18aa4ed:;
eax=0x5u;
goto L18aa519;
L18aa4f4:;
{u8 a=(u8)ecx,b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4fe;}
L18aa4f9:;
{u8 a=M8(eax,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa514;}
L18aa4fe:;
eax=eax+0x2u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa4e0;}
L18aa506:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x4u,0);
M32(ecx,0)=0x6u;
goto L18aa530;
L18aa514:;
eax=0x6u;
L18aa519:;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa4b4;}
L18aa522:;
edx=M32(ebp-0x4u,0);
M32(ecx,0)=0x6u;
goto L18aa530;
L18aa52d:;
ecx=M32(ebp-0x18u,0);
L18aa530:;
eax=M32(ecx,4);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa561;}
L18aa538:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa587;}
L18aa53d:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aa546:;
eax=M32(ebp-0x18u,0);
M32(edi,0)=0xfeffu;
edi=edi+0x4u;
edx=edx-0x4u;
M32(ebp-0x4u,0)=edx;
M32(eax,4)=0x9u;
goto L18aa58a;
L18aa561:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aa56a:;
eax=0xfeffu;
M16(edi,0)=(u16)eax;
edi=edi+0x2u;
eax=M32(ebp-0x18u,0);
edx=edx-0x2u;
M32(ebp-0x4u,0)=edx;
M32(eax,4)=0x6u;
goto L18aa58a;
L18aa587:;
eax=M32(ebp-0x18u,0);
L18aa58a:;
edx=M32(ebp-0x8u,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aacf9;}
L18aa59a:;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x24u,0)=0x7ffu;
M32(ebp-0x28u,0)=0xdbffu;
M32(ebp-0x2cu,0)=0x3ffu;
M32(ebp-0x30u,0)=0x3fu;
M32(ebp-0x20u,0)=0xfffdu;
L18aa5c4:;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aa7cf;}
L18aa5d0:;
switch(eax){case 0:goto L18aa5d7;case 1:goto L18aa5ea;case 2:goto L18aa5fa;case 3:goto L18aa7cf;case 4:goto L18aa7e6;case 5:goto L18aa873;case 6:goto L18aa7cf;case 7:goto L18aa91a;case 8:goto L18aa952;case 9:goto L18aa8f4;case 10:goto L18aa8ce;case 11:goto L18aa91a;case 12:goto L18aa952;case 13:goto L18aa98a;case 14:goto L18aa9ad;case 15:goto L18aa9d3;case 16:goto L18aab47;case 17:goto L18aaac0;case 18:goto L18aab75;case 19:goto L18aab47;case 20:goto L18aac55;case 21:goto L18aaca3;case 22:goto L18aabf7;case 23:goto L18aac26;case 24:goto L18aac64;case 25:goto L18aacb2;default:BADJMP(0x18aa5d0,eax);}
L18aa5d7:;
ebx=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx&0x7fu;
M32(ebp-0xcu,0)=esi;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x8u,0)=edx;
goto L18aa7cf;
L18aa5ea:;
ebx=M8(esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=edx;
goto L18aa7cf;
L18aa5fa:;
ebx=M32(ebp-0xcu,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)edx,b=0xfcu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa64c;}
L18aa609:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
{u8 a=(u8)eax,b=0xfcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa61b;}
L18aa611:;
ebx=0xfffdu;
goto L18aa751;
L18aa61b:;
{u8 a=(u8)edx,b=0xfcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa63c;}
L18aa620:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa63c;}
L18aa626:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
eax=ecx;
if((fa==fb)){eax=M32(ebp-0x1cu,0);}
M32(ebp-0x10u,0)=eax;
L18aa63c:;
ebx=(u8)edx;
ecx=0x5u;
ebx=ebx&0x1u;
goto L18aa751;
L18aa64c:;
{u8 a=(u8)edx,b=0xf8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa694;}
L18aa651:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfcu);
{u8 a=(u8)eax,b=0xf8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa663;}
L18aa659:;
ebx=0xfffdu;
goto L18aa751;
L18aa663:;
{u8 a=(u8)edx,b=0xf8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa684;}
L18aa668:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa684;}
L18aa66e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
eax=ecx;
if((fa==fb)){eax=M32(ebp-0x1cu,0);}
M32(ebp-0x10u,0)=eax;
L18aa684:;
ebx=(u8)edx;
ecx=0x4u;
ebx=ebx&0x3u;
goto L18aa751;
L18aa694:;
{u8 a=(u8)edx,b=0xf0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa6d9;}
L18aa699:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
{u8 a=(u8)eax,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa6ab;}
L18aa6a1:;
ebx=0xfffdu;
goto L18aa751;
L18aa6ab:;
{u8 a=(u8)edx,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa6cc;}
L18aa6b0:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa6cc;}
L18aa6b6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
eax=ecx;
if((fa==fb)){eax=M32(ebp-0x1cu,0);}
M32(ebp-0x10u,0)=eax;
L18aa6cc:;
ebx=(u8)edx;
ecx=0x3u;
ebx=ebx&0x7u;
goto L18aa751;
L18aa6d9:;
{u8 a=(u8)edx,b=0xe0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa716;}
L18aa6de:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
{u8 a=(u8)eax,b=0xe0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa6ed;}
L18aa6e6:;
ebx=0xfffdu;
goto L18aa751;
L18aa6ed:;
{u8 a=(u8)edx,b=0xe0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa709;}
L18aa6f2:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa709;}
L18aa6f8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=M32(ebp-0x1cu,0);}
M32(ebp-0x10u,0)=ecx;
L18aa709:;
ebx=(u8)edx;
ecx=0x2u;
ebx=ebx&0xfu;
goto L18aa751;
L18aa716:;
{u8 a=(u8)edx,b=0xc0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa745;}
L18aa71b:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xe0u);
{u8 a=(u8)eax,b=0xc0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa72a;}
L18aa723:;
ebx=0xfffdu;
goto L18aa751;
L18aa72a:;
ebx=(u8)edx;
eax=0;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xdeu);
ebx=ebx&0x1fu;
{u8 a=(u8)edx,b=0xc0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x10u,0)=eax;
goto L18aa751;
L18aa745:;
ebx=0xfffdu;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L18aa751;}
L18aa74e:;
ebx=(u8)edx;
L18aa751:;
edx=M32(ebp-0x8u,0);
{u32 t=(ebp-0xcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa763:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aa799;}
L18aa767:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
esi=(esi+1);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa791;}
L18aa776:;
{u32 t=(ebp-0xcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(u8)edx;
edx=M32(ebp-0x8u,0);
eax=eax&0x3fu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
ebx=ebx|eax;
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aa767;}
L18aa78f:;
goto L18aa799;
L18aa791:;
edx=M32(ebp-0x8u,0);
ebx=0xfffdu;
L18aa799:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aa7c7;}
L18aa79f:;
{u32 a=ebx,b=0xd800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aa7af;}
L18aa7a7:;
{u32 a=ebx,b=0xdfffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa7c7;}
L18aa7af:;
{u32 a=ebx,b=0xfffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa7c7;}
L18aa7b7:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aa7c7;}
L18aa7bf:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa7cc;}
L18aa7c7:;
ebx=0xfffdu;
L18aa7cc:;
esi=M32(ebp-0xcu,0);
L18aa7cf:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aab47;}
L18aa7df:;
switch(eax){case 0:goto L18aa98a;case 1:goto L18aa9ad;case 2:goto L18aa9d3;case 3:goto L18aab47;case 4:goto L18aaac0;case 5:goto L18aab75;case 6:goto L18aab47;case 7:goto L18aac55;case 8:goto L18aaca3;case 9:goto L18aabf7;case 10:goto L18aac26;case 11:goto L18aac64;case 12:goto L18aacb2;default:BADJMP(0x18aa7df,eax);}
L18aa7e6:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa7ef:;
ecx=M8(esi,0);
edx=edx-0x2u;
eax=M8(esi,1);
esi=esi+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M32(ebp-0xcu,0)=esi;
ebx=(u16)ecx;
M32(ebp-0x8u,0)=edx;
eax=(ebx+10240);
{u16 a=(u16)eax,b=M16(ebp-0x24u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aa7cf;}
L18aa818:;
{u16 a=(u16)ebx,b=M16(ebp-0x28u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa825;}
L18aa81e:;
ebx=0xfffdu;
goto L18aa7cf;
L18aa825:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa82e:;
ecx=M8(esi,0);
eax=M8(esi,1);
L18aa835:;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
esi=esi+0x2u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M32(ebp-0xcu,0)=esi;
ecx=(u16)ecx;
edx=edx-0x2u;
M32(ebp-0x8u,0)=edx;
eax=(ecx+9216);
{u16 a=(u16)eax,b=M16(ebp-0x2cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aa81e;}
L18aa857:;
ebx=ebx&0x3ffu;
ecx=ecx&0x3ffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
ebx=ebx+0x10000u;
goto L18aa7cf;
L18aa873:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa87c:;
ecx=M8(esi,1);
edx=edx-0x2u;
eax=M8(esi,0);
esi=esi+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M32(ebp-0xcu,0)=esi;
ebx=(u16)ecx;
M32(ebp-0x8u,0)=edx;
eax=(ebx+10240);
{u16 a=(u16)eax,b=M16(ebp-0x24u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aa7cf;}
L18aa8a9:;
{u16 a=(u16)ebx,b=M16(ebp-0x28u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa8b9;}
L18aa8af:;
ebx=0xfffdu;
goto L18aa7cf;
L18aa8b9:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa8c2:;
ecx=M8(esi,1);
eax=M8(esi,0);
goto L18aa835;
L18aa8ce:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa8d7:;
ebx=M8(esi,1);
eax=M8(esi,0);
esi=esi+0x2u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
M32(ebp-0xcu,0)=esi;
edx=edx-0x2u;
M32(ebp-0x8u,0)=edx;
goto L18aa7cf;
L18aa8f4:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa8fd:;
ebx=M8(esi,0);
eax=M8(esi,1);
esi=esi+0x2u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
M32(ebp-0xcu,0)=esi;
edx=edx-0x2u;
M32(ebp-0x8u,0)=edx;
goto L18aa7cf;
L18aa91a:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa923:;
ebx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi+0x4u;
ebx=ebx|eax;
M32(ebp-0xcu,0)=esi;
edx=edx-0x4u;
M32(ebp-0x8u,0)=edx;
goto L18aa7cf;
L18aa952:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aaced;}
L18aa95b:;
ebx=M8(esi,3);
eax=M8(esi,2);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi+0x4u;
ebx=ebx|eax;
M32(ebp-0xcu,0)=esi;
edx=edx-0x4u;
M32(ebp-0x8u,0)=edx;
goto L18aa7cf;
L18aa98a:;
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aa994:;
{u32 a=ebx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
if((fa>fb)){eax=M32(ebp-0x30u,0);}
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aa9ad:;
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aa9b7:;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ebx;
if((fa>fb)){eax=M32(ebp-0x30u,0);}
M8(edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aa9d3:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aa9e2;}
L18aa9db:;
ebx=0xfffdu;
goto L18aaa3e;
L18aa9e2:;
{u32 a=ebx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aa9ff;}
L18aa9e7:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aa9f3:;
M8(edi,0)=(u8)ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aa9ff:;
{u32 a=ebx,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aaa36;}
L18aaa07:;
{u32 a=M32(ebp-0x4u,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aaa11:;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xc0u);
M8(edi,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(edi,1)=(u8)eax;
edi=edi+0x2u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aaa36:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aaa79;}
L18aaa3e:;
{u32 a=M32(ebp-0x4u,0),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aaa48:;
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xe0u);
M8(edi,0)=(u8)eax;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(edi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(edi,2)=(u8)eax;
edi=edi+0x3u;
eax=M32(ebp-0x4u,0);
eax=eax-0x3u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aaa79:;
{u32 a=M32(ebp-0x4u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aaa83:;
eax=ebx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xf0u);
M8(edi,0)=(u8)eax;
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(edi,1)=(u8)eax;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(edi,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(edi,3)=(u8)eax;
edi=edi+0x4u;
eax=M32(ebp-0x4u,0);
eax=eax-0x4u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aaac0:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aaacf;}
L18aaac8:;
ebx=0xfffdu;
goto L18aaad7;
L18aaacf:;
{u32 a=ebx,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18aaaf9;}
L18aaad7:;
{u32 a=M32(ebp-0x4u,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aaae1:;
eax=ebx;
M8(edi,1)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
edi=edi+0x2u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aaaf9:;
{u32 a=M32(ebp-0x4u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aab03:;
ebx=ebx-0x10000u;
edx=ebx;
ecx=ebx;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x3ffu;
edx=edx&0x3ffu;
ecx=ecx|0xdc00u;
edx=edx|0xd800u;
M8(edi,3)=(u8)ecx;
eax=edx;
M8(edi,1)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
L18aab3d:;
edx=M32(ebp-0x8u,0);
edi=edi+0x4u;
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
L18aab47:;
eax=M32(ebp-0x4u,0);
L18aab4a:;
ecx=M32(ebp-0x34u,0);
M32(ecx,0)=esi;
ecx=M32(ebp,8);
M32(ecx,0)=edx;
ecx=M32(ebp,12);
M32(ecx,0)=edi;
ecx=M32(ebp,16);
M32(ecx,0)=eax;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aacf9;}
L18aab6d:;
eax=M32(ebp-0x18u,0);
goto L18aa5c4;
L18aab75:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aab84;}
L18aab7d:;
ebx=0xfffdu;
goto L18aab8c;
L18aab84:;
{u32 a=ebx,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18aabae;}
L18aab8c:;
{u32 a=M32(ebp-0x4u,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aab96:;
eax=ebx;
M8(edi,0)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
edi=edi+0x2u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aabae:;
{u32 a=M32(ebp-0x4u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aabb8:;
ebx=ebx-0x10000u;
edx=ebx;
ecx=ebx;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x3ffu;
edx=edx&0x3ffu;
ecx=ecx|0xdc00u;
edx=edx|0xd800u;
M8(edi,2)=(u8)ecx;
eax=edx;
M8(edi,0)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)eax;
goto L18aab3d;
L18aabf7:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x20u,0);}
{u32 a=M32(ebp-0x4u,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aac0b:;
eax=ebx;
M8(edi,1)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
edi=edi+0x2u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aac26:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x20u,0);}
{u32 a=M32(ebp-0x4u,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aac3a:;
eax=ebx;
M8(edi,0)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
edi=edi+0x2u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aac55:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aac64;}
L18aac5d:;
ebx=0xfffdu;
goto L18aac6e;
L18aac64:;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x20u,0);}
L18aac6e:;
{u32 a=M32(ebp-0x4u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aac78:;
eax=ebx;
M8(edi,3)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
edi=edi+0x4u;
eax=M32(ebp-0x4u,0);
eax=eax-0x4u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aaca3:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aacb2;}
L18aacab:;
ebx=0xfffdu;
goto L18aacbc;
L18aacb2:;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp-0x20u,0);}
L18aacbc:;
{u32 a=M32(ebp-0x4u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aad02;}
L18aacc2:;
eax=ebx;
M8(edi,0)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
edi=edi+0x4u;
eax=M32(ebp-0x4u,0);
eax=eax-0x4u;
M32(ebp-0x4u,0)=eax;
goto L18aab4a;
L18aaced:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffcu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aacf9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aad02:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aad0e:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18aad80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18aad80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
CP(0x18aad92)g_esp=esp;eax=f_18aa320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aadc9;}
L18aad99:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aada2;}
L18aad9d:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aada7;}
L18aada2:;
ebx=0x38d9e74u;
L18aada7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aadb0;}
L18aadab:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aadb5;}
L18aadb0:;
edi=0x38d9e74u;
L18aadb5:;
edx=edi;
ecx=ebx;
CP(0x18aadbe)g_esp=esp;eax=f_18aa320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aae75;}
L18aadc9:;
ebx=0x4u;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(ebp,12);}
esp-=4;M32(esp,0)=ebx;
CP(0x18aaddb)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aae6c;}
L18aade8:;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=ebx;
M32(edi,0)=0x0u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18aae85;}
L18aadfe:;

L18aae00:;
eax=(ebp-0x8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
edx=(ebp+8);
CP(0x18aae16)g_esp=esp;eax=f_18aa3f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+0x4u;
esp=esp+0xcu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aae5f;}
L18aae21:;
switch(eax){case 0:goto L18aae7e;case 1:goto L18aae59;case 2:goto L18aae28;case 3:goto L18aae7e;default:BADJMP(0x18aae21,eax);}
L18aae28:;
ebx=ebx+ebx;
M32(ebp-0xcu,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18aae34)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aae67;}
L18aae3d:;
eax=eax-M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
ecx=ecx+eax;
eax=edi;
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
eax=eax+ebx;
M32(ebp-0x8u,0)=eax;
M32(ecx,0)=0x0u;
goto L18aae5f;
L18aae59:;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18aae5f:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aae00;}
L18aae65:;
goto L18aae85;
L18aae67:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aae75;}
L18aae6c:;
esp-=4;M32(esp,0)=esi;
CP(0x18aae72)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18aae75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aae7e:;
M32(ebp,12)=0x0u;
L18aae85:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aae93;}
L18aae8a:;
esp-=4;M32(esp,0)=esi;
CP(0x18aae90)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18aae93:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18aaeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18aaeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
eax=eax+0xfffffa00u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ab1ff;}
L18aaecf:;
switch(eax){case 0:goto L18aaed6;case 1:goto L18ab1ff;case 2:goto L18ab02a;case 3:case 4:goto L18aaf97;case 5:goto L18ab192;case 6:goto L18ab1c2;default:BADJMP(0x18aaecf,eax);}
L18aaed6:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,12));
{u8 a=(u8)edx,b=0x14u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab1ff;}
L18aaee2:;
edi=M32(0x41db8b4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab1ff;}
L18aaef0:;
ecx=M32(ebx,8);
L18aaef3:;
eax=M32(edi,0);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aaf0d;}
L18aaef9:;
edi=M32(edi,896);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aaef3;}
L18aaf03:;
eax=(edi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18aaf0d:;
eax=(u8)edx;
ecx=M32(edi+eax*4,320);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18aaf54;}
L18aaf1b:;
edx=M16(ebx,16);
eax=ecx;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18aaf2b;}
L18aaf26:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18aaf3b;}
L18aaf2b:;
eax=(u32)(i32)(i16)(u16)edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x4000u;
edx=(u16)eax;
L18aaf3b:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
SG(ebx);CP(0x18aaf45)g_esp=esp;eax=f_18abd40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18aaf54:;
edx=M32(edi+eax*4,560);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ab1ff;}
L18aaf63:;
eax=M16(ebx,16);
esi=(u32)(i32)(i16)(u16)eax;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){ecx=esi;}
{u32 a=ecx,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x18aaf88)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18aaf97:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,12));
M8(esp,14)=(u8)eax;
{u8 a=(u8)eax,b=0x14u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab1ff;}
L18aafa6:;
ecx=M32(0x41db8b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab1ff;}
L18aafb4:;
edx=M32(ebx,8);
L18aafb7:;
eax=M32(ecx,0);
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aafd1;}
L18aafbd:;
ecx=M32(ecx,896);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aafb7;}
L18aafc7:;
eax=(ecx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18aafd1:;
eax=M8(esp,14);
edx=M32(ecx+eax*4,480);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18aaffa;}
L18aafe1:;
eax=M8(ebx,13);
esp-=4;M32(esp,0)=eax;
CP(0x18aafeb)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18aaffa:;
edx=M32(ecx+eax*4,400);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ab1ff;}
L18ab009:;
eax=(eax&0xffffff00u)|(u8)(0);
{u8 a=(u8)eax,b=M8(ebx,13);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x7fffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ab01b)g_esp=esp;eax=f_18abd40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ab02a:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,12));
{u8 a=(u8)edx,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab1ff;}
L18ab036:;
esi=M32(0x41db8b4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab1ff;}
L18ab044:;
ecx=M32(ebx,8);
L18ab047:;
eax=M32(esi,0);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab061;}
L18ab04d:;
esi=M32(esi,896);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab047;}
L18ab057:;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ab061:;
edi=(u8)edx;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,8));
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(ebx,13));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
M8(esp,15)=(u8)ecx;
M8(esp,14)=(u8)eax;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab09a;}
L18ab07e:;
edx=edi;
ecx=esi;
edx=edx|0x4u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(esi+edx*4,640);
CP(0x18ab093)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
esp=esp+0x4u;
L18ab09a:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab0ba;}
L18ab09e:;
edx=edi;
ecx=esi;
edx=edx|0x1u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(esi+edx*4,640);
CP(0x18ab0b3)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
esp=esp+0x4u;
L18ab0ba:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab0da;}
L18ab0be:;
edx=edi;
ecx=esi;
edx=edx|0x8u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(esi+edx*4,640);
CP(0x18ab0d3)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
esp=esp+0x4u;
L18ab0da:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab0f6;}
L18ab0de:;
edx=edi;
ecx=esi;
edx=edx|0x2u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(esi+edx*4,640);
CP(0x18ab0f3)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L18ab0f6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,13));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esp,15));
M8(esp,14)=(u8)eax;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab121;}
L18ab105:;
edx=edi;
ecx=esi;
edx=edx|0x4u;
esp-=4;M32(esp,0)=0x1u;
edx=M32(esi+edx*4,640);
CP(0x18ab11a)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
esp=esp+0x4u;
L18ab121:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab141;}
L18ab125:;
edx=edi;
ecx=esi;
edx=edx|0x1u;
esp-=4;M32(esp,0)=0x1u;
edx=M32(esi+edx*4,640);
CP(0x18ab13a)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
esp=esp+0x4u;
L18ab141:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab161;}
L18ab145:;
edx=edi;
ecx=esi;
edx=edx|0x8u;
esp-=4;M32(esp,0)=0x1u;
edx=M32(esi+edx*4,640);
CP(0x18ab15a)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
esp=esp+0x4u;
L18ab161:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab17b;}
L18ab165:;
edi=edi|0x2u;
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
edx=M32(esi+edi*4,640);
CP(0x18ab178)g_esp=esp;eax=f_18abd90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L18ab17b:;
ecx=M8(ebx,12);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,13));
M8(ecx+esi,8)=(u8)eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ab192:;
ecx=M32(ebx,8);
SG(ebx);CP(0x18ab19a)g_esp=esp;eax=f_18ab800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab1ff;}
L18ab19e:;
eax=M32(ebx,8);
ecx=(esp+16);
M32(esp,16)=0x653u;
M32(esp,24)=eax;
SG(ebx);CP(0x18ab1b6)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ab1c2:;
ecx=M32(0x41db8b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab1ff;}
L18ab1cc:;
edx=M32(ebx,8);

L18ab1d0:;
eax=M32(ecx,0);
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab1ea;}
L18ab1d6:;
ecx=M32(ecx,896);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab1d0;}
L18ab1e0:;
eax=(ecx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18ab1ea:;
ecx=(esp+16);
M32(esp,16)=0x654u;
M32(esp,24)=edx;
SG(ebx);CP(0x18ab1ff)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18ab1ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18ab230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ab230:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x41db754u,0);
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab26e;}
L18ab23f:;

L18ab240:;
edx=ebx;
eax=edi;
esi=0xcu;

L18ab250:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab267;}
L18ab256:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab250;}
L18ab261:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ab267:;
edi=M32(edi,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab240;}
L18ab26e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ab280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ab280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab2bf;}
L18ab290:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab2bf;}
L18ab295:;
eax=M32(0x29af610u,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab2ba;}
L18ab2a0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(ebp);CP(0x18ab2a7)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab2c6;}
L18ab2ae:;
eax=M32(esi*4+0x29af614u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab2a0;}
L18ab2ba:;
esi=esi|0xffffffffu;
goto L18ab2c6;
L18ab2bf:;
esi=esi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab2f0;}
L18ab2c6:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab2f0;}
L18ab2cb:;
eax=M32(0x29af5f4u,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab2f0;}
L18ab2d6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(ebp);CP(0x18ab2dd)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab2f3;}
L18ab2e4:;
eax=M32(edi*4+0x29af5f8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab2d6;}
L18ab2f0:;
edi=edi|0xffffffffu;
L18ab2f3:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ab2fd)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebp-0x4u,0);
ebx=eax;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab360;}
L18ab30b:;
{u32 a=ebx,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ab325;}
L18ab310:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38da6c8u;
CP(0x18ab31b)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab325:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab33f;}
L18ab32a:;
eax=M32(ebp,8);
M32(eax+edi*4,20)=ebx;
M32(eax+ebx*4,308)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab33f:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab40d;}
L18ab348:;
eax=M32(ebp,8);
M32(eax+esi*4,128)=ebx;
M32(eax+ebx*4,548)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab360:;
{u8 a=(u8)eax,b=0x62u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab3b2;}
L18ab364:;
{u32 a=ebx,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ab37e;}
L18ab369:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38da6acu;
CP(0x18ab374)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab37e:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab398;}
L18ab383:;
eax=M32(ebp,8);
M32(eax+esi*4,68)=ebx;
M32(eax+ebx*4,468)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab398:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab40d;}
L18ab39d:;
eax=M32(ebp,8);
M32(eax+edi*4,44)=ebx;
M32(eax+ebx*4,388)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab3b2:;
{u8 a=(u8)eax,b=0x68u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab40d;}
L18ab3b6:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ab3bf)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebp-0x4u,0);
edi=eax;
ecx=ecx+0x3u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18ab3cd)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x8u;
ecx=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ab3eb;}
L18ab3da:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38da700u;
CP(0x18ab3e5)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L18ab3eb:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab40d;}
L18ab3f0:;
eax=M32(ebp,8);
M32(eax+esi*8,188)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|ecx;
M8(eax+esi*8,192)=(u8)ecx;
M32(eax+edi*4,628)=esi;
L18ab40d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_18ab420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18ab420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=MV(ebp,12);
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,16)=edx;
ecx=(ebx+188);
MV(ebx,0)=x0;
M32(ebx,20)=0xffffffffu;
eax=(ebx+128);
M32(ebx,44)=0xffffffffu;
edx=0xfu;
M32(ebx,24)=0xffffffffu;
M32(ebx,48)=0xffffffffu;
M32(ebx,28)=0xffffffffu;
M32(ebx,52)=0xffffffffu;
M32(ebx,32)=0xffffffffu;
M32(ebx,56)=0xffffffffu;
M32(ebx,36)=0xffffffffu;
M32(ebx,60)=0xffffffffu;
M32(ebx,40)=0xffffffffu;
M32(ebx,64)=0xffffffffu;

L18ab4a0:;
M32(eax-0x3cu,0)=0xffffffffu;
eax=(eax+4);
M32(eax-0x4u,0)=0xffffffffu;
ecx=(ecx+8);
M32(ecx-0x8u,0)=0xffffffffu;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab4a0;}
L18ab4c0:;
eax=(ebx+388);
ecx=(edx+20);

L18ab4d0:;
M32(eax-0x50u,0)=0xffffffffu;
eax=(eax+4);
M32(eax-0x4u,0)=0xffffffffu;
M32(eax,76)=0xffffffffu;
M32(eax,156)=0xffffffffu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab4d0;}
L18ab4f7:;
eax=eax|0xffffffffu;
edi=(ebx+628);
ecx=0x40u;
esi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
x0=(V){0,0,0,0};
ecx=(eax+2);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
MV(ebp-0x28u,0)=x0;
MV(ebp-0x14u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab581;}
L18ab524:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ab581;}
L18ab52a:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab534;}
L18ab52e:;
esi=0;
ecx=0;
goto L18ab57c;
L18ab534:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ab57c;}
L18ab538:;
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab563;}
L18ab53c:;
esp-=4;M32(esp,0)=ebx;
edx=(ebp-0x14u);
esi=0;
ecx=(ebp-0x28u);
CP(0x18ab54a)g_esp=esp;eax=f_18ab280(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=esi;
esp=esp+0x4u;
M32(ebp-0x4u,0)=esi;
MV(ebp-0x28u,0)=x0;
ecx=(esi+1);
MV(ebp-0x14u,0)=x0;
goto L18ab57c;
L18ab563:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab572;}
L18ab567:;
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab597;}
L18ab56c:;
M8(ebp+esi-0x28u,0)=(u8)eax;
goto L18ab57b;
L18ab572:;
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab5af;}
L18ab577:;
M8(ebp+esi-0x14u,0)=(u8)eax;
L18ab57b:;
{u32 a=esi;u32 r=a+1;esi=r;}
L18ab57c:;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18ab524;}
L18ab581:;
esp-=4;M32(esp,0)=ebx;
edx=(ebp-0x14u);
ecx=(ebp-0x28u);
CP(0x18ab58d)g_esp=esp;eax=f_18ab280(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab597:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da6e4u;
CP(0x18ab5a5)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L18ab5af:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da66cu;
CP(0x18ab5bd)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_18ab5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ab5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=edi;
CP(0x18ab5e6)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab625;}
L18ab5ef:;
eax=(ebx+1);
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0x18ab5fa)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab625;}
L18ab604:;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
CP(0x18ab60f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab63c;}
L18ab618:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ab622)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ab625:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x38da650u;
CP(0x18ab630)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18ab63c:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x18ab649)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=edi;
M8(eax+ecx-0x1u,0)=0x0u;
CP(0x18ab660)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab7d4;}
L18ab66b:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0x18ab674)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab7d4;}
L18ab67f:;
ecx=(eax+1);
CP(0x18ab687)g_esp=esp;eax=f_18a93f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab7d4;}
L18ab691:;
ecx=(ebp+8);
CP(0x18ab699)g_esp=esp;eax=f_18ab230(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab771;}
L18ab6a3:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
CP(0x18ab6ab)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,16)=esi;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
CP(0x18ab6b9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,20)=ebx;
esp=esp+0x4u;
ebx=M32(0x41db8b4u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab75e;}
L18ab6cd:;

L18ab6d0:;
edx=(ebx+12);
eax=edi;
esi=0xcu;

L18ab6e0:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab6f5;}
L18ab6e6:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ab6e0;}
L18ab6f1:;
eax=0;
goto L18ab71a;
L18ab6f5:;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18ab715;}
L18ab6f9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18ab715;}
L18ab701:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18ab715;}
L18ab709:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18ab715;}
L18ab711:;
eax=0;
goto L18ab71a;
L18ab715:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L18ab71a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab750;}
L18ab71e:;
eax=M32(ebx,0);
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x655u;
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
SG(ebx);CP(0x18ab734)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(edi,0);
edx=M32(edi,16);
ecx=(ebx+12);
esp=esp-0x10u;
eax=esp;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
CP(0x18ab74d)g_esp=esp;eax=f_18ab420(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0x14u;
L18ab750:;
ebx=M32(ebx,896);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab6d0;}
L18ab75e:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18ab771:;
esp-=4;M32(esp,0)=0x1cu;
CP(0x18ab778)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab7a9;}
L18ab781:;
esp-=4;M32(esp,0)=esi;
CP(0x18ab787)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebx;
CP(0x18ab790)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ab79d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18ab7a9:;
eax=M32(0x41db754u,0);
x0=MV(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(edi,24)=eax;
eax=0;
MV(edi,0)=x0;
M32(edi,16)=esi;
M32(edi,20)=ebx;
M32(0x41db754u,0)=edi;
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18ab7d4:;
esp-=4;M32(esp,0)=esi;
CP(0x18ab7da)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x38da698u;
CP(0x18ab7e8)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_18ab800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ab800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x433ba18u,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ab847;}
L18ab817:;
eax=esi;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab847;}
L18ab81f:;

L18ab820:;
eax=M32(eax,1136);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab820;}
L18ab82b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ab847;}
L18ab82f:;
ecx=esi;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ab842;}
L18ab837:;
ecx=M32(ecx,1136);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18ab837;}
L18ab842:;
x0=MV(ecx,0);
goto L18ab872;
L18ab847:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab85b;}
L18ab84d:;

L18ab850:;
esi=M32(esi,1136);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab850;}
L18ab85b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da298u;
CP(0x18ab866)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(0x433ba18u,0);
esp=esp+0x8u;
x0=(V){0,0,0,0};
L18ab872:;
ecx=(esp+16);
MV(esp,16)=x0;
CP(0x18ab880)g_esp=esp;eax=f_18ab230(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab93d;}
L18ab88c:;
edx=esi;
ecx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ab89f;}
L18ab894:;
edx=M32(edx,1136);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18ab894;}
L18ab89f:;
{u8 a=M8(edx,32),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ab8b6;}
L18ab8a5:;
eax=M32(0x41db64cu,0);
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab93d;}
L18ab8b6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ab916;}
L18ab8ba:;
eax=esi;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab916;}
L18ab8c2:;
eax=M32(eax,1136);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab8c2;}
L18ab8cd:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ab916;}
L18ab8d1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ab8e0;}
L18ab8d5:;
esi=M32(esi,1136);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18ab8d5;}
L18ab8e0:;
esi=M32(esi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab939;}
L18ab8e7:;
esp-=4;M32(esp,0)=0x3884f5cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);g_x0=x0;CP(0x18ab8f2)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab90b;}
L18ab8f9:;
esp-=4;M32(esp,0)=0x38da690u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);g_x0=x0;CP(0x18ab904)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab939;}
L18ab90b:;
eax=M32(0x41db64cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ab916:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ab92b;}
L18ab91c:;

L18ab920:;
esi=M32(esi,1136);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab920;}
L18ab92b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da298u;
CP(0x18ab936)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
L18ab939:;
eax=M32(esp,12);
L18ab93d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ab950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ab950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=0;
M32(esp,16)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab97c;}
L18ab968:;
esp-=4;M32(esp,0)=0x38da198u;
CP(0x18ab972)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ab97c:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x18ab981)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x4u;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
CP(0x18ab98f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ab9b7;}
L18ab99a:;
eax=M32(esi,16);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x18ab9a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x38da168u;
CP(0x18ab9ad)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ab9b7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x18ab9c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,16);
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L18ab9f2;}
L18ab9cd:;
{u32 t=eax;CP(0x18ab9cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x18ab9db)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x38da1b4u;
CP(0x18ab9e8)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ab9f2:;
{u32 t=eax;CP(0x18ab9f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,24);
esp=esp+0x4u;
eax=(ecx+ebx);
esi=ecx;
M8(eax,0)=0x0u;
M32(esp,28)=eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18abae7;}
L18aba13:;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=esi;
CP(0x18aba1b)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ebx=eax;
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aba29;}
L18aba24:;
M8(ebx,0)=0x0u;
goto L18aba2d;
L18aba29:;
ebx=M32(esp,28);
L18aba2d:;
esp-=4;M32(esp,0)=0x38da1a8u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);g_x0=x0;CP(0x18aba38)g_esp=esp;eax=f_269f0c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);x0=g_x0;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abad2;}
L18aba45:;
esi=esi+0x9u;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=esi;
CP(0x18aba50)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abace;}
L18aba59:;
edi=edi-esi;
edx=(edi+1);
eax=(edx+1);
M32(esp,36)=edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18abace;}
L18aba6a:;
ecx=esi;
eax=(ecx+1);
M32(esp,32)=eax;
L18aba73:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18aba73;}
L18aba7a:;
ecx=ecx-M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aba9f;}
L18aba82:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esp+40);
if((ca<cb)){edi=ecx;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18aba93)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,48);
esp=esp+0xcu;
M8(esp+edi,40)=0x0u;
L18aba9f:;
esp-=4;M32(esp,0)=edx;
eax=(esp+44);
esp-=4;M32(esp,0)=0x38a05ccu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(esi);CP(0x18abaaf)g_esp=esp;eax=f_26b34ab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);esi=RG(esi);x0=g_x0;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abace;}
L18abab6:;
ecx=M32(esp,24);
CP(0x18ababf)g_esp=esp;eax=f_18abb00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18abad2;}
L18abac7:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,16)=edi;
goto L18abad2;
L18abace:;
edi=M32(esp,16);
L18abad2:;
esi=(ebx+1);
M32(esp,24)=esi;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18aba13;}
L18abae3:;
ecx=M32(esp,20);
L18abae7:;
esp-=4;M32(esp,0)=ecx;
CP(0x18abaed)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18abb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18abb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abb32;}
L18abb19:;
esp-=4;M32(esp,0)=0x38da144u;
esp-=4;M32(esp,0)=0x38d9fd4u;
CP(0x18abb28)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18abb32:;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=ebx;
CP(0x18abb3a)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abb6c;}
L18abb43:;
esi=edi;
esi=esi-ebx;
ecx=(esi+1);
esp-=4;M32(esp,0)=ecx;
CP(0x18abb50)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abb81;}
L18abb5c:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18abb66)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L18abb6c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x38da128u;
CP(0x18abb77)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18abb81:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18abb8c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
eax=eax-esi;
esp-=4;M32(esp,0)=0x38da160u;
esp-=4;M32(esp,0)=ebx;
M8(eax+edi,0)=0x0u;
SG(ebx);SG(ebp);CP(0x18abba2)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1u;
eax=0x0u;
if(((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=0x38da154u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=eax;
SG(ebx);SG(ebp);CP(0x18abbbf)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=ebx;
esp=esp+0x10u;
edi=edx;
ecx=(edi+1);

L18abbd0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18abbd0;}
L18abbd7:;
edi=edi-ecx;
eax=(ebp-0x28u);
M32(ebp-0x8u,0)=eax;
x0=(V){0,0,0,0};
esi=0x0u;
MV(ebp-0x38u,0)=x0;
MV(ebp-0x28u,0)=x0;
{u32 b=0xfffffffeu,a=edi;u32 r=a&b;edi=r;fr=r;}
if((0||((i32)fr==0))){goto L18abc72;}
L18abbf4:;
ebx=0;
L18abbf6:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18abc6a;}
L18abbfb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,0));
ecx=(eax-0x30u);
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18abc0a;}
L18abc06:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
goto L18abc24;
L18abc0a:;
ecx=(eax-0x41u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18abc16;}
L18abc12:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x37u);
goto L18abc24;
L18abc16:;
ecx=(eax-0x61u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18abc22;}
L18abc1e:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x57u);
goto L18abc24;
L18abc22:;
eax=(eax&0xffffff00u)|(u8)(0);
L18abc24:;
edx=(edx&0xffffff00u)|(u8)(M8(esi+edx,1));
ecx=(edx-0x30u);
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18abc35;}
L18abc30:;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x30u);
goto L18abc51;
L18abc35:;
ecx=(edx-0x41u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18abc42;}
L18abc3d:;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x37u);
goto L18abc51;
L18abc42:;
ecx=(edx-0x61u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18abc4f;}
L18abc4a:;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x57u);
goto L18abc51;
L18abc4f:;
edx=(edx&0xffffff00u)|(u8)(0);
L18abc51:;
ecx=M32(ebp-0x8u,0);
esi=esi+0x2u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
edx=M32(ebp-0xcu,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18abbf6;}
L18abc6a:;
x0=MV(ebp-0x28u,0);
MV(ebp-0x38u,0)=x0;
L18abc72:;
esp-=4;M32(esp,0)=edx;
CP(0x18abc78)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x38u,0);
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x10u);
esp=esp-0xcu;
eax=esp;
MV(eax,0)=x0;
CP(0x18abc8f)g_esp=esp;eax=f_18ab5d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abca0;}
L18abc96:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18abca0:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18abcaf;}
L18abca6:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L18abcaf:;
ecx=M32(0x41db64cu,0);
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa!=fb)){ecx=eax;}
eax=0x1u;
esi=M32(esp,0);esp+=4;
M32(0x41db64cu,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_18abcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18abcd0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abd3c;}
L18abcd7:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18abd3c;}
L18abce0:;
ecx=M32(esi,0);
CP(0x18abce7)g_esp=esp;eax=f_18ac2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41db8b4u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abd33;}
L18abcf2:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18abd0d;}
L18abcf6:;
ecx=eax;
eax=M32(eax,896);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abcf2;}
L18abd02:;
esp-=4;M32(esp,0)=esi;
CP(0x18abd08)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18abd0d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abd28;}
L18abd11:;
eax=M32(eax,896);
esp-=4;M32(esp,0)=esi;
M32(ecx,896)=eax;
CP(0x18abd23)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18abd28:;
eax=M32(esi,896);
M32(0x41db8b4u,0)=eax;
L18abd33:;
esp-=4;M32(esp,0)=esi;
CP(0x18abd39)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18abd3c:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18abd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18abd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x41dd780u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abd61;}
L18abd51:;
{u32 a=M32(esi,8),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abd61;}
L18abd5a:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18abd61:;
eax=M32(ecx,0);
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x650u;
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M8(ebp-0x30u,0)=(u8)edx;
M16(ebp-0x2cu,0)=(u16)eax;
SG(ebx);CP(0x18abd82)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
esi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18abd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18abd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18abe17;}
L18abda3:;
eax=M8(ebp,8);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18abdb8;}
L18abdac:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18abe17;}
L18abdb1:;
eax=0x651u;
goto L18abdbd;
L18abdb8:;
eax=0x652u;
L18abdbd:;
M32(ebp-0x40u,0)=eax;
esi=0;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edi=M32(eax*4+0x41dd768u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abdeb;}
L18abdd3:;
edx=M8(ebp-0x40u,0);
eax=0x1u;
ecx=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edi+edx*4,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abe0e;}
L18abdeb:;
eax=M32(ebp-0x8u,0);
ecx=(ebp-0x40u);
eax=M32(eax,0);
eax=M32(eax,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ebp-0x34u,0)=(u8)ebx;
M8(ebp-0x33u,0)=(u8)eax;
SG(ebx);CP(0x18abe06)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(eax-0x1u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
L18abe0e:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18abe17:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18abe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18abe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abe39;}
L18abe2a:;
{u8 a=M8(eax,0),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(0x41daf14u,0)=0x1u;
if((fa==fb)){goto L18abe43;}
L18abe39:;
M32(0x41daf14u,0)=0x0u;
L18abe43:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_18abe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18abe50:;
ecx=M32(0x433ba18u,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abe6b;}
L18abe5c:;

L18abe60:;
ecx=M32(ecx,1136);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abe60;}
L18abe6b:;
esp+=4;SG(ecx);return eax;
}
u32 f_18abe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18abe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(0x433ba18u,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ac28c;}
L18abe8a:;
edx=eax;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac28c;}
L18abe96:;
edx=M32(edx,1136);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abe96;}
L18abea1:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ac28c;}
L18abea9:;
edx=M32(0x41db4ecu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abec3;}
L18abeb3:;
CP(0x18abeb8)g_esp=esp;eax=f_18acc10(ecx,0);esp+=4;ecx=RG(ecx);
L18abeb8:;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18abee8;}
L18abebc:;
edx=M32(edx,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abeb8;}
L18abec3:;
esp-=4;M32(esp,0)=0x3cu;
CP(0x18abeca)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abef3;}
L18abed3:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18abedd)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18abee8:;
{u32 t=(edx+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18abef3:;
M32(esi,4)=0x0u;
eax=ebx;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(0x433ba18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18abf6b;}
L18abf5b:;

L18abf60:;
edi=M32(edi,1136);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18abf60;}
L18abf6b:;
eax=M32(edi,24);
esp-=4;M32(esp,0)=0x28u;
M32(esi,0)=eax;
CP(0x18abf77)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(esi,40)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18abf8d;}
L18abf83:;
esp-=4;M32(esp,0)=0x37ce630u;
goto L18ac082;
L18abf8d:;
x0=(V){0,0,0,0};
MV(ebx,0)=x0;
MV(ebx,16)=x0;
M64(ebx,32)=v_lo64(x0);
x0=MV(edi,0);
MV(ebx,0)=x0;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac07d;}
L18abfac:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,33));
edi=(u8)eax;
M8(ebp-0x3u,0)=(u8)eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebx,24)=0x1u;
{u32 t=M32(0x3ef6cd0u,0);CP(0x18abfc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18abfec;}
L18abfcd:;
esp-=4;M32(esp,0)=ebx;
CP(0x18abfd3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x38da7f8u;
M32(esi,40)=0x0u;
CP(0x18abfe4)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
goto L18ac08a;
L18abfec:;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18abffe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
M8(ebx,32)=(u8)eax;
eax=M32(0x3d1473cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ac04e;}
L18ac015:;
ecx=0x38da32cu;
CP(0x18ac01f)g_esp=esp;eax=f_18a70e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac045;}
L18ac023:;
{u8 a=M8(eax,0),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac045;}
L18ac028:;
M32(0x3d1473cu,0)=0x1u;
eax=0xfu;
M32(esi,8)=0x6u;
M32(esi,32)=eax;
eax=0;
goto L18ac08a;
L18ac045:;
eax=0;
M32(0x3d1473cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L18ac04e:;
if(((i32)fr<=0)){goto L18ac063;}
L18ac050:;
eax=0xfu;
M32(esi,8)=0x6u;
M32(esi,32)=eax;
eax=0;
goto L18ac08a;
L18ac063:;
M32(esi,16)=0x1u;
eax=0xbu;
M32(esi,8)=0x6u;
M32(esi,32)=eax;
eax=0;
goto L18ac08a;
L18ac07d:;
esp-=4;M32(esp,0)=0x38d9f18u;
L18ac082:;
CP(0x18ac087)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ac08a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ac0a0;}
L18ac08e:;
esp-=4;M32(esp,0)=esi;
CP(0x18ac094)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ac0a0:;
ecx=M32(ebp-0xcu,0);
CP(0x18ac0a8)g_esp=esp;eax=f_18acbf0(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac0b5;}
L18ac0ac:;
ecx=eax;
CP(0x18ac0b3)g_esp=esp;eax=f_18a93f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L18ac0b7;
L18ac0b5:;
eax=0;
L18ac0b7:;
M32(esi,4)=eax;
ebx=M32(esi,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac0d0;}
L18ac0c1:;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
CP(0x18ac0ca)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,12)=eax;
L18ac0d0:;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac0e3;}
L18ac0d7:;
esp-=4;M32(esp,0)=edi;
CP(0x18ac0dd)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=eax;
L18ac0e3:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac0f9;}
L18ac0ea:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18ac0f3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,28)=eax;
L18ac0f9:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac10f;}
L18ac100:;
esp-=4;M32(esp,0)=eax;
CP(0x18ac106)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,36)=eax;
esp=esp+0x4u;
eax=M32(esi,32);
L18ac10f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac119;}
L18ac113:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac139;}
L18ac119:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac123;}
L18ac11d:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac139;}
L18ac123:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ac12f;}
L18ac129:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac139;}
L18ac12f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac156;}
L18ac133:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac156;}
L18ac139:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ac143)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
ecx=esi;
CP(0x18ac14d)g_esp=esp;eax=f_18ac2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ac156:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac16c;}
L18ac15d:;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x18ac169)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L18ac16c:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac17f;}
L18ac173:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18ac17c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L18ac17f:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac198;}
L18ac186:;
eax=M32(esi,24);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x18ac195)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L18ac198:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac1ad;}
L18ac19f:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18ac1aa)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L18ac1ad:;
eax=M32(0x41db4ecu,0);
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,56)=eax;
eax=M32(esi,40);
M32(esi,52)=0xffffffffu;
M32(0x41db4ecu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac283;}
L18ac1d0:;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac283;}
L18ac1da:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac273;}
L18ac1e4:;
ecx=M32(0x3ef6cccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac273;}
L18ac1f2:;
eax=M8(eax,32);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x18ac1fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x48fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac21a;}
L18ac204:;
eax=M32(esi,40);
M32(eax,20)=0x1u;
eax=M32(esi,40);
M32(eax,16)=0x1u;
goto L18ac273;
L18ac21a:;
ecx=M32(0x3ef6cbcu,0);
eax=0;
M16(ebp-0x4u,0)=(u16)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac23a;}
L18ac22a:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,40);
esp-=4;M32(esp,0)=0x0u;
eax=M8(eax,32);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x18ac23a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18ac23a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac273;}
L18ac241:;
eax=M32(esi,40);
{u32 a=ecx,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac273;}
L18ac249:;
CP(0x18ac24e)g_esp=esp;eax=f_18acf60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(ebp-0x20u);
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){goto L18ac262;}
L18ac25b:;
SG(ebx);CP(0x18ac260)g_esp=esp;eax=f_18ad280(ecx,edx);esp+=4;edx=RG(edx);
goto L18ac267;
L18ac262:;
SG(ebx);CP(0x18ac267)g_esp=esp;eax=f_18ad3e0(ecx,edx);esp+=4;edx=RG(edx);
L18ac267:;
ecx=M32(esi,40);
esp=esp+0x4u;
eax=M32(ebp-0x20u,0);
M32(ecx,36)=eax;
L18ac273:;
eax=M32(esi,40);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac283;}
L18ac27c:;
M32(esi,48)=0x1u;
L18ac283:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ac28c:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac29d;}
L18ac292:;
eax=M32(eax,1136);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac292;}
L18ac29d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38da298u;
CP(0x18ac2a8)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ac2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ac2c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac354;}
L18ac2cb:;
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18ac354;}
L18ac2d8:;
{u32 a=esi,b=M32(0x41db2dcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac354;}
L18ac2e0:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0x18ac2e8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41db4ecu,0);
esp=esp+0x4u;
ecx=0;
M32(esi,40)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac323;}
L18ac2fd:;

L18ac300:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac30f;}
L18ac304:;
ecx=eax;
eax=M32(eax,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac300;}
L18ac30d:;
goto L18ac323;
L18ac30f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac31b;}
L18ac313:;
eax=M32(eax,56);
M32(ecx,56)=eax;
goto L18ac323;
L18ac31b:;
eax=M32(esi,56);
M32(0x41db4ecu,0)=eax;
L18ac323:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x18ac32b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x18ac333)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x18ac33b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x18ac343)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
CP(0x18ac34b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x18ac351)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
L18ac354:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ac360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ac360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=esi;
esi=(u8)ebx;
{u32 a=esi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ac3bc;}
L18ac372:;
eax=M32(ecx,12);
eax=(eax+esi*2);
esi=(esi&0xffff0000u)|(u16)(M16(ebp,8));
{u16 a=(u16)esi,b=M16(eax,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac3bc;}
L18ac381:;
edx=M32(0x41dd780u,0);
M16(eax,0)=(u16)esi;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac395;}
L18ac390:;
{u8 a=M8(edx,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ac3be;}
L18ac395:;
eax=M32(ecx,0);
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x600u;
M32(ebp-0x34u,0)=eax;
M8(ebp-0x30u,0)=(u8)ebx;
M16(ebp-0x2cu,0)=(u16)esi;
SG(ebx);CP(0x18ac3b0)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ac3bc:;
eax=0;
L18ac3be:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ac3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ac3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)edx)<<8);
esp-=4;M32(esp,0)=esi;
eax=(u8)ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18ac3f6;}
L18ac3e8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac468;}
L18ac3ed:;
M32(ebp-0x3cu,0)=0x603u;
goto L18ac3fd;
L18ac3f6:;
M32(ebp-0x3cu,0)=0x604u;
L18ac3fd:;
ecx=(u8)(ebx>>8);
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ac468;}
L18ac405:;
eax=M32(edi,36);
{u8 a=(u8)ebx,b=M8(eax+ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac468;}
L18ac40d:;
M8(eax+ecx,0)=(u8)ebx;
esi=0;
eax=M32(ebp-0x3cu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x41dd768u,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac444;}
L18ac429:;
edx=M8(ebp-0x3cu,0);
eax=0x1u;
ecx=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,8);
{u32 a=M32(ecx+edx*4,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac45f;}
L18ac444:;
eax=M32(edi,0);
ecx=(ebp-0x3cu);
M32(ebp-0x34u,0)=eax;
M8(ebp-0x30u,0)=(u8)(ebx>>8);
M8(ebp-0x2fu,0)=(u8)ebx;
SG(ebx);CP(0x18ac457)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(eax-0x1u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
L18ac45f:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ac468:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ac480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ac480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x41db4ecu,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac5bc;}
L18ac497:;
edi=M32(esi,56);
ecx=esi;
M32(ebp-0x4u,0)=edi;
M32(0x41db2dcu,0)=esi;
SG(ebx);CP(0x18ac4aa)g_esp=esp;eax=f_18acc30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac59b;}
L18ac4b4:;
eax=M32(esi,8);
ebx=0;
ecx=M32(0x41dd780u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac51a;}
L18ac4c3:;
edx=(u8)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ac50f;}
L18ac4ca:;
eax=M32(esi,12);
edi=0;
{u16 a=(u16)edi,b=M16(eax+edx*2,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac50f;}
L18ac4d5:;
M16(eax+edx*2,0)=(u16)edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac4e6;}
L18ac4dd:;
{u8 a=M8(ecx,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ac4e6;}
L18ac4e2:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18ac4e8;
L18ac4e6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L18ac4e8:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac50f;}
L18ac4ec:;
eax=M32(esi,0);
ecx=(ebp-0x3cu);
M32(ebp-0x34u,0)=eax;
eax=0;
M32(ebp-0x3cu,0)=0x600u;
M8(ebp-0x30u,0)=(u8)ebx;
M16(ebp-0x2cu,0)=(u16)eax;
SG(ebx);CP(0x18ac509)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x41dd780u,0);
L18ac50f:;
eax=M32(esi,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ac4c3;}
L18ac517:;
edi=M32(ebp-0x4u,0);
L18ac51a:;
ebx=0;
{u32 a=M32(esi,32),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ac53b;}
L18ac521:;
esp-=4;M32(esp,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
ecx=esi;
SG(ebx);CP(0x18ac52c)g_esp=esp;eax=f_18ac3d0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x4u;
{u32 a=ebx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ac521;}
L18ac535:;
ecx=M32(0x41dd780u,0);
L18ac53b:;
eax=M32(esi,16);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ac594;}
L18ac544:;
edx=(u8)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ac58c;}
L18ac54b:;
eax=M32(esi,20);
{u8 a=M8(eax+edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac58c;}
L18ac554:;
M8(eax+edx,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac565;}
L18ac55c:;
{u8 a=M8(ecx,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ac565;}
L18ac561:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18ac567;
L18ac565:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L18ac567:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac58c;}
L18ac56b:;
eax=M32(esi,0);
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x602u;
M32(ebp-0x34u,0)=eax;
M8(ebp-0x30u,0)=(u8)ebx;
M8(ebp-0x2fu,0)=0x0u;
SG(ebx);CP(0x18ac586)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x41dd780u,0);
L18ac58c:;
eax=M32(esi,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ac544;}
L18ac594:;
M32(esi,48)=0x0u;
L18ac59b:;
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x41db2dcu,0)=0x0u;
if(((i32)fa>(i32)fb)){goto L18ac5b2;}
L18ac5ab:;
ecx=esi;
CP(0x18ac5b2)g_esp=esp;eax=f_18ac2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18ac5b2:;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac497;}
L18ac5bc:;
SG(ebx);CP(0x18ac5c1)g_esp=esp;eax=f_18ac9c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ac5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18ac5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=0x219u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ac5e7;}
L18ac5dd:;
M32(ebp,12)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=imp_user32_DefWindowProcW(ecx,edx);esp=RG(esp);g_esp=esp;SG(edx);return eax;
L18ac5e7:;
eax=M32(ebp,16);
{u32 b=0x8000u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18ac5f6;}
L18ac5f1:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac609;}
L18ac5f6:;
eax=M32(ebp,20);
{u32 a=M32(eax,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac609;}
L18ac5ff:;
M32(0x41db494u,0)=0x1u;
L18ac609:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_18ac610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ac610:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac621;}
L18ac61a:;
esp-=4;M32(esp,0)=eax;
CP(0x18ac621)g_esp=esp;eax=imp_user32_UnregisterDeviceNotification(ecx,edx);esp=RG(esp);edx=RG(edx);
L18ac621:;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac62f;}
L18ac628:;
esp-=4;M32(esp,0)=eax;
CP(0x18ac62f)g_esp=esp;eax=imp_user32_DestroyWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
L18ac62f:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x18ac63b)g_esp=esp;eax=imp_user32_UnregisterClassW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa!=fb)){goto L18ac647;}
L18ac641:;
g_esp=esp;eax=imp_ole32_CoUninitialize(ecx,edx);esp=RG(esp);SG(ecx);SG(edx);return eax;
L18ac647:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ac650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ac650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3cu;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18ac666)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
ecx=eax;
{u32 a=ecx,b=0x80010106u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac689;}
L18ac67d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
ecx=eax;
L18ac689:;
eax=0;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){eax=ecx;}
M32(esi,0)=eax;
eax=0x400000;esp+=4;
M32(esi,24)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
M32(esi,44)=0x38da3b8u;
M32(esi,12)=0x18ac5d0u;
M32(eax,0)=0x30u;
CP(0x18ac6bc)g_esp=esp;eax=imp_user32_RegisterClassExW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L18ac706;}
L18ac6c1:;
ecx=0x38da380u;
CP(0x18ac6cb)g_esp=esp;eax=f_18a5d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac6d9;}
L18ac6d2:;
esp-=4;M32(esp,0)=eax;
CP(0x18ac6d9)g_esp=esp;eax=imp_user32_UnregisterDeviceNotification(ecx,edx);esp=RG(esp);edx=RG(edx);
L18ac6d9:;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ac6e7;}
L18ac6e0:;
esp-=4;M32(esp,0)=eax;
CP(0x18ac6e7)g_esp=esp;eax=imp_user32_DestroyWindow(ecx,edx);esp=RG(esp);edx=RG(edx);
L18ac6e7:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x18ac6f3)g_esp=esp;eax=imp_user32_UnregisterClassW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ac6fe;}
L18ac6f8:;

L18ac6fe:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ac706:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfffffffdu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38da3b8u;
esp-=4;M32(esp,0)=0x0u;
CP(0x18ac727)g_esp=esp;eax=imp_user32_CreateWindowExW(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac747;}
L18ac72e:;
ecx=0x38da2f4u;
CP(0x18ac738)g_esp=esp;eax=f_18a5d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x18ac73f)g_esp=esp;eax=f_18ac610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ac747:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+12);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(esp,48)=0x0u;
M32(esp,20)=0x20u;
M32(esp,24)=0x5u;
M32(esp,32)=0x4d1e55b2u;
M32(esp,36)=0x11cff16fu;
M32(esp,40)=0x1100cb88u;
M32(esp,44)=0x30000011u;
CP(0x18ac795)g_esp=esp;eax=imp_user32_RegisterDeviceNotificationW(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac7b5;}
L18ac79c:;
ecx=0x38da2bcu;
CP(0x18ac7a6)g_esp=esp;eax=f_18a5d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x18ac7ad)g_esp=esp;eax=f_18ac610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ac7b5:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ac9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ac9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
{u32 a=M32(0x41db804u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L18ac9de;}
L18ac9d1:;
{u32 a=M32(0x41db01cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acbdf;}
L18ac9de:;
eax=M32(0x41dafc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ac9f6;}
L18ac9e7:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ac9f1)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ac9fd;
L18ac9f6:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18ac9fd:;
eax=M32(0x433ba18u,0);
ecx=(ebp-0x4u);
M32(0x41db804u,0)=0x0u;
M32(0x41db01cu,0)=0x0u;
M32(ebp-0x4u,0)=eax;
M32(0x433ba18u,0)=0x0u;
CP(0x18aca2b)g_esp=esp;eax=f_18acfa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41dafc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aca43;}
L18aca34:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18aca3e)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18aca4a;
L18aca43:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18aca4a:;
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acb3d;}
L18aca55:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acabd;}
L18aca5b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,33));
edx=0;
{u32 a=M32(0x41dae0cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acaca;}
L18aca68:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18acaca;}
L18aca6d:;
eax=M32(0x3ef6cb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acaca;}
L18aca76:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aca81;}
L18aca7c:;
{u8 a=M8(eax,12),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aca8c;}
L18aca81:;
edx=eax;
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aca76;}
L18aca8a:;
goto L18acaca;
L18aca8c:;
ecx=M32(eax,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aca98;}
L18aca93:;
M32(edx,16)=ecx;
goto L18aca9e;
L18aca98:;
M32(0x3ef6cb4u,0)=ecx;
L18aca9e:;
ecx=M32(0x41db59cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((fa==fb)){ecx=edx;}
{u32 t=(0x41db5f4u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(0x41db59cu,0)=ecx;
CP(0x18acabb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L18acac7;
L18acabd:;
esp-=4;M32(esp,0)=0x38d9f18u;
CP(0x18acac7)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
L18acac7:;
esp=esp+0x4u;
L18acaca:;
esp-=4;M32(esp,0)=0x38u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18acad7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41dd780u,0);
esp=esp+0xcu;
M32(ebp-0x3cu,0)=0x606u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acaef;}
L18acaea:;
{u8 a=M8(eax,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18acb19;}
L18acaef:;
eax=M32(edi,24);
M32(ebp-0x34u,0)=eax;
eax=M32(0x3ef6cc0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acb11;}
L18acafe:;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x433ba14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18acb0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acb19;}
L18acb11:;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x18acb19)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18acb19:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esi=M32(edi,1136);
CP(0x18acb27)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18acb30)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aca55;}
L18acb3d:;
{u32 a=M32(0x41db804u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acbdf;}
L18acb4a:;
esi=M32(0x433ba18u,0);
edi=0;
M32(0x41db804u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acbdf;}
L18acb60:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acbd4;}
L18acb66:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acb77;}
L18acb6c:;
ecx=M8(esi,33);
CP(0x18acb75)g_esp=esp;eax=f_18adb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L18acb84;
L18acb77:;
esp-=4;M32(esp,0)=0x38d9f18u;
CP(0x18acb81)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18acb84:;
esp-=4;M32(esp,0)=0x38u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18acb91)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41dd780u,0);
esp=esp+0xcu;
M32(ebp-0x3cu,0)=0x605u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acba9;}
L18acba4:;
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18acbd0;}
L18acba9:;
eax=M32(0x3ef6cc0u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acbc8;}
L18acbb5:;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x433ba14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18acbc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acbd0;}
L18acbc8:;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x18acbd0)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18acbd0:;
M8(esi,20)=0x0u;
L18acbd4:;
esi=M32(esi,1136);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acb60;}
L18acbdf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18acbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18acbf0:;
eax=M32(0x433ba18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18acc0b;}
L18acbf9:;

L18acc00:;
eax=M32(eax,1136);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18acc00;}
L18acc0b:;
eax=M32(eax,16);
esp+=4;SG(ecx);return eax;
}
u32 f_18acc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18acc10:;
eax=M32(0x433ba18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18acc2b;}
L18acc19:;

L18acc20:;
eax=M32(eax,1136);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18acc20;}
L18acc2b:;
eax=M32(eax,24);
esp+=4;SG(ecx);return eax;
}
u32 f_18acc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18acc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18accf7;}
L18acc44:;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18accf7;}
L18acc4e:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acce7;}
L18acc58:;
ecx=M32(0x3ef6cccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acce7;}
L18acc66:;
eax=M8(eax,32);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x18acc71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x48fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18acc8e;}
L18acc78:;
eax=M32(esi,40);
M32(eax,20)=0x1u;
eax=M32(esi,40);
M32(eax,16)=0x1u;
goto L18acce7;
L18acc8e:;
ecx=M32(0x3ef6cbcu,0);
eax=0;
M16(ebp-0x4u,0)=(u16)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18accae;}
L18acc9e:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,40);
esp-=4;M32(esp,0)=0x0u;
eax=M8(eax,32);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x18accae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18accae:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acce7;}
L18accb5:;
eax=M32(esi,40);
{u32 a=ecx,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acce7;}
L18accbd:;
CP(0x18accc2)g_esp=esp;eax=f_18acf60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(ebp-0x18u);
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){goto L18accd6;}
L18acccf:;
SG(ebx);CP(0x18accd4)g_esp=esp;eax=f_18ad280(ecx,edx);esp+=4;edx=RG(edx);
goto L18accdb;
L18accd6:;
SG(ebx);CP(0x18accdb)g_esp=esp;eax=f_18ad3e0(ecx,edx);esp+=4;edx=RG(edx);
L18accdb:;
ecx=M32(esi,40);
esp=esp+0x4u;
eax=M32(ebp-0x18u,0);
M32(ecx,36)=eax;
L18acce7:;
eax=M32(esi,40);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18accf7;}
L18accf0:;
M32(esi,48)=0x1u;
L18accf7:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18acd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18acd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x433ba18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acd31;}
L18acd11:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esi=M32(edi,1136);
CP(0x18acd1f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18acd28)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acd11;}
L18acd31:;
{u32 a=M32(0x41db124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x433ba18u,0)=0x0u;
if((fa==fb)){goto L18acf2b;}
L18acd48:;
eax=M32(0x41dafc4u,0);
esi=M32(0x28b6220u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acd66;}
L18acd57:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18acd61)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18acd69;
L18acd66:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18acd69:;
edi=M32(0x41db3e4u,0);
ebx=M32(0x28b6214u,0);
M32(0x41dbac4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acd95;}
L18acd83:;
esp-=4;M32(esp,0)=0x38da9bcu;
CP(0x18acd8d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ace79;
L18acd95:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acdaa;}
L18acd9b:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18acda5)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18acdad;
L18acdaa:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18acdad:;
eax=M32(edi,4);
ecx=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ace91;}
L18acdbb:;
ebx=eax;
M32(edi,8)=eax;
ebx=ebx-ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ace0a;}
L18acdc6:;
M32(ebp-0x4u,0)=ebx;

L18acdd0:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acdde;}
L18acdd7:;
esp-=4;M32(esp,0)=0x38da914u;
goto L18acdfc;
L18acdde:;
esi=(eax+4);
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ace04;}
L18acdf4:;
{u32 a=ASUB32((esi),1);u32 r=a-1;(void)r;}
esp-=4;M32(esp,0)=0x38da944u;
L18acdfc:;
CP(0x18ace01)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ace04:;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L18acdd0;}
L18ace0a:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ace1f;}
L18ace10:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ace1a)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ace26;
L18ace1f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18ace26:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ace73;}
L18ace2a:;

L18ace30:;
esi=M32(edi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ace46;}
L18ace37:;
esp-=4;M32(esp,0)=0x38da914u;
CP(0x18ace41)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ace6e;
L18ace46:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ace6a;}
L18ace54:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ace6e;}
L18ace5b:;
esp-=4;M32(esp,0)=0x38da960u;
CP(0x18ace65)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ace6e;
L18ace6a:;
{u32 a=ASUB32((esi+4),1);u32 r=a-1;(void)r;}
L18ace6e:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ace30;}
L18ace73:;
ebx=M32(0x28b6214u,0);
L18ace79:;
eax=M32(0x41dafc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aceab;}
L18ace82:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ace8c)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18aceae;
L18ace91:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18acea6;}
L18ace97:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18acea1)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ace79;
L18acea6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L18ace79;
L18aceab:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18aceae:;
esi=M32(0x41db124u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acee8;}
L18aceb8:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
eax=M32(esi,792);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acedf;}
L18aced6:;
esp-=4;M32(esp,0)=eax;
CP(0x18acedc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18acedf:;
esp-=4;M32(esp,0)=esi;
CP(0x18acee5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18acee8:;
esi=M32(0x41dafc4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acf02;}
L18acef2:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x18aceff)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18acf02:;
ecx=M32(0x41db3e4u,0);
CP(0x18acf0d)g_esp=esp;eax=f_18ae3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x41db3e4u,0)=0x0u;
M32(0x41dafc4u,0)=0x0u;
M32(0x41db124u,0)=0x0u;
L18acf2b:;
{u32 a=M32(0x3d14650u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18acf57;}
L18acf34:;
eax=M32(0x41db6fcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acf57;}
L18acf3d:;
{u32 t=(0x41dae64u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L18acf57;}
L18acf46:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
M32(0x41db6fcu,0)=0x0u;
L18acf57:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18acf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18acf60:;
ecx=M32(0x3d1473cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18acf98;}
L18acf6a:;
ecx=0x38da32cu;
CP(0x18acf74)g_esp=esp;eax=f_18a70e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18acf90;}
L18acf78:;
{u8 a=M8(eax,0),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18acf90;}
L18acf7d:;
ecx=0x1u;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(0x3d1473cu,0)=ecx;
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
esp+=4;SG(ecx);SG(edx);return eax;
L18acf90:;
ecx=0;
M32(0x3d1473cu,0)=ecx;
L18acf98:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18acfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18acfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
{u32 a=M32(0x3d14650u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
if((fa==fb)){goto L18ad23f;}
L18acfbb:;
eax=0x3u;
M32(ebp-0x8u,0)=eax;
L18acfc3:;
ecx=(ebp-0x24u);
eax=(u8)eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6cd0u,0);CP(0x18acfd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad230;}
L18acfdb:;
eax=M32(0x3d1473cu,0);
edi=0;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x23u,0));
esi=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ad012;}
L18acfeb:;
ecx=0x38da32cu;
CP(0x18acff5)g_esp=esp;eax=f_18a70e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad00a;}
L18acff9:;
{u8 a=M8(eax,0),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad00a;}
L18acffe:;
M32(0x3d1473cu,0)=0x1u;
goto L18ad014;
L18ad00a:;
M32(0x3d1473cu,0)=edi;
goto L18ad01d;
L18ad012:;
if(((i32)fr<=0)){goto L18ad01d;}
L18ad014:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad22d;}
L18ad01d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ad22d;}
L18ad025:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad04c;}
L18ad029:;
eax=M32(ebp-0x8u,0);

L18ad030:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad040;}
L18ad036:;
{u8 a=M8(esi,33),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad040;}
L18ad03b:;
{u8 a=M8(esi,32),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad0a7;}
L18ad040:;
edi=esi;
esi=M32(esi,1136);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad030;}
L18ad04c:;
esp-=4;M32(esp,0)=0x474u;
CP(0x18ad056)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad22d;}
L18ad063:;
esp-=4;M32(esp,0)=0x474u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18ad070)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3d1473cu,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ad101;}
L18ad080:;
ecx=0x38da32cu;
CP(0x18ad08a)g_esp=esp;eax=f_18a70e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad0e0;}
L18ad08e:;
{u8 a=M8(eax,0),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad0e0;}
L18ad093:;
M32(0x3d1473cu,0)=0x1u;
ecx=0x38da420u;
goto L18ad147;
L18ad0a7:;
ebx=M32(ebp-0x4u,0);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad0b8;}
L18ad0ae:;
eax=M32(esi,1136);
M32(ebx,0)=eax;
goto L18ad0c8;
L18ad0b8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad0c8;}
L18ad0bc:;
eax=M32(esi,1136);
M32(edi,1136)=eax;
L18ad0c8:;
eax=M32(0x433ba18u,0);
M32(esi,1136)=eax;
M32(0x433ba18u,0)=esi;
esi=ebx;
goto L18ad230;
L18ad0e0:;
M32(0x3d1473cu,0)=0x0u;
L18ad0ea:;
eax=(u8)ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ad142;}
L18ad0f3:;
eax=M8(eax+0x18ad26cu,0);
switch(eax){case 0:goto L18ad10a;case 1:goto L18ad111;case 2:goto L18ad118;case 3:goto L18ad11f;case 4:goto L18ad126;case 5:goto L18ad12d;case 6:goto L18ad134;case 7:goto L18ad13b;case 8:goto L18ad142;default:BADJMP(0x18ad0fa,eax);}
L18ad101:;
if(((i32)fr<=0)){goto L18ad0ea;}
L18ad103:;
ecx=0x38da420u;
goto L18ad147;
L18ad10a:;
ecx=0x38da45cu;
goto L18ad147;
L18ad111:;
ecx=0x38da448u;
goto L18ad147;
L18ad118:;
ecx=0x38da3e0u;
goto L18ad147;
L18ad11f:;
ecx=0x38da3c8u;
goto L18ad147;
L18ad126:;
ecx=0x38da40cu;
goto L18ad147;
L18ad12d:;
ecx=0x38da3f8u;
goto L18ad147;
L18ad134:;
ecx=0x38da7e0u;
goto L18ad147;
L18ad13b:;
ecx=0x38da7c8u;
goto L18ad147;
L18ad142:;
ecx=0x38da83cu;
L18ad147:;
eax=M32(ebp-0x8u,0);
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x18ad15b)g_esp=esp;eax=f_18a94d0(0,0);esp+=4;edx=RG(edx);
edi=(ebp-0x44u);
esp=esp+0x10u;
ecx=(edi+1);
L18ad164:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ad164;}
L18ad16b:;
edi=edi-ecx;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x18ad176)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad1d6;}
L18ad182:;
ecx=(ebp-0x44u);
eax=(ecx+1);
M32(ebp-0xcu,0)=eax;

L18ad190:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ad190;}
L18ad197:;
ecx=ecx-M32(ebp-0xcu,0);
eax=(edi+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad1d6;}
L18ad1a1:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
if((ca<cb)){edi=ecx;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x18ad1b1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
M8(edi+eax,0)=0x0u;
M32(esi,16)=eax;
L18ad1be:;
M32(esi,28)=0x1u;
CP(0x18ad1ca)g_esp=esp;eax=f_18acf60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad1e8;}
L18ad1ce:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
goto L18ad1f7;
L18ad1d6:;
M32(esi,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad1be;}
L18ad1dd:;
esp-=4;M32(esp,0)=esi;
CP(0x18ad1e3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L18ad22d;
L18ad1e8:;
M32(esi,0)=0x706e6978u;
M16(esi,4)=0x7475u;
M8(esi,6)=(u8)ebx;
L18ad1f7:;
eax=M32(ebp-0x8u,0);
M8(esi,33)=(u8)eax;
eax=M32(0x3d14770u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(esi,32)=(u8)ebx;
M32(0x3d14770u,0)=eax;
M32(esi,24)=eax;
eax=M32(0x433ba18u,0);
M8(esi,20)=0x1u;
M32(esi,1136)=eax;
M32(0x433ba18u,0)=esi;
M32(0x41db804u,0)=0x1u;
L18ad22d:;
esi=M32(ebp-0x4u,0);
L18ad230:;
eax=M32(ebp-0x8u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if(!((i32)(fa-fb)<0)){goto L18acfc3;}
L18ad23f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ad280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ad280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M16(esi,4);
M32(esp,12)=eax;
eax=M16(esi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad2a2)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
eax=M16(esi,10);
ebx=0xffff8001u;
esp=esp+0x4u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L18ad2b5;}
L18ad2b3:;
eax=ebx;
L18ad2b5:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x18ad2c1)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
eax=M16(esi,12);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad2d2)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
eax=M16(esi,14);
esp=esp+0x4u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L18ad2e0;}
L18ad2de:;
eax=ebx;
L18ad2e0:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx&0xffffff00u)|(u8)(0x3u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x18ad2ec)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
ecx=M8(esi,6);
eax=0x101u;
ecx=(u32)(i32)(i16)(u16)ecx;
ebx=0xffff8000u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=ecx*eax;
edx=(edx&0xffffff00u)|(u8)(0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ebx);
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad314)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
ecx=M8(esi,7);
eax=0x101u;
ecx=(u32)(i32)(i16)(u16)ecx;
esp=esp+0x4u;
eax=(u32)(i32)(i16)eax;
edx=(edx&0xffffff00u)|(u8)(0x5u);
ecx=ecx*eax;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ebx);
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad337)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=0x29af6b0u;
ebx=(ebx&0xffffff00u)|(u8)(0);
L18ad341:;
eax=M32(esp,12);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u16 a=M16(esi,0),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad358)g_esp=esp;eax=f_18ac3d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
esi=(esi+2);
esp=esp+0x4u;
{u8 a=(u8)ebx,b=0xfu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ad341;}
L18ad365:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad3c3;}
L18ad36e:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad381;}
L18ad372:;
eax=0x4u;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad381:;
eax=M8(ecx,1);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ad3bb;}
L18ad38a:;
switch(eax){case 0:goto L18ad391;case 1:goto L18ad39d;case 2:goto L18ad3ac;case 3:goto L18ad3bb;default:BADJMP(0x18ad38a,eax);}
L18ad391:;
eax=0;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad39d:;
eax=0x1u;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad3ac:;
eax=0x2u;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad3bb:;
eax=0x3u;
M32(edi,52)=eax;
L18ad3c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ad3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ad3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M16(esi,4);
M32(esp,12)=eax;
eax=M16(esi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad404)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
eax=M16(esi,10);
ebx=0xffff8001u;
esp=esp+0x4u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L18ad417;}
L18ad415:;
eax=ebx;
L18ad417:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x18ad423)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
ecx=M8(esi,6);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x2u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad44b)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
eax=M16(esi,12);
esp=esp+0x4u;
edx=(edx&0xffffff00u)|(u8)(0x3u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad45c)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
eax=M16(esi,14);
esp=esp+0x4u;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L18ad46a;}
L18ad468:;
eax=ebx;
L18ad46a:;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx&0xffffff00u)|(u8)(0x4u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x18ad476)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
ecx=M8(esi,7);
eax=0x101u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x4u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(edx&0xffffff00u)|(u8)(0x5u);
ecx=ecx*eax;
eax=0xffff8000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad49e)g_esp=esp;eax=f_18ac360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=0x29af6d0u;
ebx=(ebx&0xffffff00u)|(u8)(0);

L18ad4b0:;
eax=M32(esp,12);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u16 a=M16(esi,0),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad4c7)g_esp=esp;eax=f_18ac3d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
esi=(esi+2);
esp=esp+0x4u;
{u8 a=(u8)ebx,b=0xbu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ad4b0;}
L18ad4d4:;
eax=M32(esp,12);
edx=(edx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x4u);
{u8 b=0x2u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,12));
ebx=(u8)eax;
eax=(u8)edx;
if(((i8)fr==0)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x8u);
{u8 b=0x4u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ecx=M32(esp,12);
edx=(u8)eax;
eax=(u8)ebx;
if(((i8)fr==0)){edx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x2u);
{u8 b=0x8u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ebx=(u8)eax;
eax=(u8)edx;
if(((i8)fr==0)){ebx=eax;}
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ad554;}
L18ad51d:;
eax=M32(edi,20);
{u8 a=(u8)ebx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad554;}
L18ad524:;
M8(eax,0)=(u8)ebx;
eax=M32(0x41dd780u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad534;}
L18ad52f:;
{u8 a=M8(eax,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ad554;}
L18ad534:;
eax=M32(edi,0);
ecx=(esp+16);
M32(esp,16)=0x602u;
M32(esp,24)=eax;
M8(esp,28)=0x0u;
M8(esp,29)=(u8)ebx;
SG(ebx);CP(0x18ad554)g_esp=esp;eax=f_18a82f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18ad554:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad5b2;}
L18ad55d:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ad570;}
L18ad561:;
eax=0x4u;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad570:;
eax=M8(ecx,1);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ad5aa;}
L18ad579:;
switch(eax){case 0:goto L18ad580;case 1:goto L18ad58c;case 2:goto L18ad59b;case 3:goto L18ad5aa;default:BADJMP(0x18ad579,eax);}
L18ad580:;
eax=0;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad58c:;
eax=0x1u;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad59b:;
eax=0x2u;
M32(edi,52)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad5aa:;
eax=0x3u;
M32(edi,52)=eax;
L18ad5b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ad5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ad5d0:;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x41db5f4u,0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ad739;}
L18ad5e2:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ad739;}
L18ad5ea:;
edx=M32(0x3ef6cc4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad602;}
L18ad5f4:;
eax=M8(edx,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad625;}
L18ad5fb:;
edx=M32(edx,104);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad5f4;}
L18ad602:;
esp-=4;M32(esp,0)=0x6cu;
CP(0x18ad609)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad62e;}
L18ad612:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ad61c)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad625:;
{u32 t=(edx+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad62e:;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18ad638)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3ef6cb4u,0);
esp=esp+0xcu;
eax=(u8)ebx;
M32(esi,32)=0xffffffffu;
M8(esi,0)=(u8)ebx;
{u32 a=eax,b=M32(0x41db5f4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ad66a;}
L18ad655:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ad66c;}
L18ad659:;

L18ad660:;
ecx=M32(ecx,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18ad660;}
L18ad668:;
goto L18ad66c;
L18ad66a:;
ecx=0;
L18ad66c:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad67e;}
L18ad672:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,12));
ecx=esi;
CP(0x18ad67c)g_esp=esp;eax=f_18add90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L18ad68b;
L18ad67e:;
esp-=4;M32(esp,0)=0x38d9f18u;
CP(0x18ad688)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ad68b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ad69e;}
L18ad68f:;
esp-=4;M32(esp,0)=esi;
CP(0x18ad695)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad69e:;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,16),b=0x1000u;u32 r=a&b;(void)r;fr=r;}
eax=M32(0x3ef6cc4u,0);
M32(esi,104)=eax;
M32(0x3ef6cc4u,0)=esi;
if(((i32)fr==0)){goto L18ad6f6;}
L18ad6b8:;
eax=esi;

L18ad6c0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad6d2;}
L18ad6c4:;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad6c0;}
L18ad6cb:;
esp-=4;M32(esp,0)=0x38da79cu;
goto L18ad6ee;
L18ad6d2:;
ecx=0x38da900u;
CP(0x18ad6dc)g_esp=esp;eax=f_18aa0a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad6e9;}
L18ad6e0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ad6e6)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
L18ad6e9:;
esp-=4;M32(esp,0)=0x38d9f18u;
L18ad6ee:;
CP(0x18ad6f3)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ad6f6:;
{u32 a=M32(esi,16),b=0x2000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad720;}
L18ad6ff:;
eax=M32(0x3ef6cc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad713;}
L18ad708:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad726;}
L18ad70c:;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad708;}
L18ad713:;
esp-=4;M32(esp,0)=0x38da79cu;
CP(0x18ad71d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ad720:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad726:;
esp-=4;M32(esp,0)=0x38d9f18u;
CP(0x18ad730)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad739:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da76cu;
CP(0x18ad744)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ad750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ad750:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad76d;}
L18ad759:;
eax=M32(0x3ef6cc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad76d;}
L18ad762:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad77e;}
L18ad766:;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad762;}
L18ad76d:;
esp-=4;M32(esp,0)=0x38da79cu;
CP(0x18ad777)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ad77a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad77e:;
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18ad77a;}
L18ad787:;
edi=0;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ad7ac;}
L18ad78e:;
ebx=0;
L18ad790:;
eax=M32(esi,4);
{u32 a=M32(eax+ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad7a3;}
L18ad79a:;
edx=edi;
ecx=esi;
CP(0x18ad7a3)g_esp=esp;eax=f_18adb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18ad7a3:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x48u;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ad790;}
L18ad7ac:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad845;}
L18ad7b6:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x18ad7be)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u8 a=M8(eax,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad833;}
L18ad7d8:;
M32(eax,32)=0x1u;
eax=M32(esi,24);
edi=M32(eax,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad819;}
L18ad7e9:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
eax=M32(edi,792);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad810;}
L18ad807:;
esp-=4;M32(esp,0)=eax;
CP(0x18ad80d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ad810:;
esp-=4;M32(esp,0)=edi;
CP(0x18ad816)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ad819:;
eax=M32(esi,24);
edi=M32(eax,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad833;}
L18ad823:;
esp-=4;M32(esp,0)=edi;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=edi;
CP(0x18ad830)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ad833:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x18ad83b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,24)=0x0u;
L18ad845:;
eax=M32(0x3ef6cc4u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad889;}
L18ad850:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad86a;}
L18ad854:;
ecx=eax;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad850;}
L18ad85d:;
esp-=4;M32(esp,0)=esi;
CP(0x18ad863)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad86a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad881;}
L18ad86e:;
eax=M32(eax,104);
esp-=4;M32(esp,0)=esi;
M32(ecx,104)=eax;
CP(0x18ad87a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ad881:;
eax=M32(esi,104);
M32(0x3ef6cc4u,0)=eax;
L18ad889:;
esp-=4;M32(esp,0)=esi;
CP(0x18ad88f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ad8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ad8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad8cb;}
L18ad8b2:;
eax=M32(0x3ef6cc4u,0);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad8cb;}
L18ad8bd:;

L18ad8c0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad8e2;}
L18ad8c4:;
esi=M32(esi,104);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad8c0;}
L18ad8cb:;
esp-=4;M32(esp,0)=0x38da79cu;
CP(0x18ad8d5)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ad8d8:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ad8e2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ad8f1;}
L18ad8e6:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad931;}
L18ad8ea:;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad8e6;}
L18ad8f1:;
esp-=4;M32(esp,0)=0x38da79cu;
CP(0x18ad8fb)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ad8fe:;
ecx=M32(edi,8);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ad91d;}
L18ad907:;
edx=M32(edi,4);
eax=(edx+68);

L18ad910:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad94d;}
L18ad915:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x48u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ad910;}
L18ad91d:;
esp-=4;M32(esp,0)=0x38da8a4u;
CP(0x18ad927)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ad931:;
eax=M16(edx,0);
{u32 a=M32(edi,16),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad8fe;}
L18ad939:;
esp-=4;M32(esp,0)=0x38da850u;
CP(0x18ad943)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ad94d:;
eax=(esi+esi*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x8u,0)=eax;
ebx=(eax+edx);
CP(0x18ad960)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ad981;}
L18ad96a:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ad974)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ad981:;
M32(eax,0)=0x0u;
eax=M32(edi,24);
{u8 a=M8(eax,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ad99e;}
L18ad990:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
CP(0x18ad99c)g_esp=esp;eax=f_18adf40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L18ad9a8;
L18ad99e:;
esp-=4;M32(esp,0)=0x38d9f18u;
CP(0x18ad9a8)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
L18ad9a8:;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ad9cb;}
L18ad9af:;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
CP(0x18ad9b7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,68)=0x0u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ad9cb:;
if(!((i32)fr==0)){goto L18ad8d8;}
L18ad9d1:;
eax=M32(ebp-0x4u,0);
edx=M32(edi,4);
edx=edx+M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(edx,0)=x0;
x0=MV(eax,16);
MV(edx,16)=x0;
x0=MV(eax,32);
MV(edx,32)=x0;
x0=MV(eax,48);
MV(edx,48)=x0;
ecx=M32(eax,64);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(edx,64)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18ada10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ada10:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ada2e;}
L18ada1a:;
eax=M32(0x3ef6cc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ada2e;}
L18ada23:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ada44;}
L18ada27:;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ada23;}
L18ada2e:;
eax=0x38da79cu;
esp-=4;M32(esp,0)=eax;
CP(0x18ada39)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ada44:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18adaeb;}
L18ada4c:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18adaeb;}
L18ada55:;
edi=M32(esi,24);
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18adacf;}
L18ada5e:;
eax=M32(esi,4);
ecx=(edx+edx*8);
ebx=M32(eax+ecx*8,68);
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ada7e;}
L18ada6f:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ada79)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ada85;
L18ada7e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18ada85:;
eax=M32(esi,24);
M32(eax,28)=0xffffffffu;
eax=M32(esi,24);
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adaa8;}
L18ada99:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18adaa3)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18adaaf;
L18adaa8:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18adaaf:;
eax=M32(esi,24);
esp-=4;M32(esp,0)=ebx;
eax=M8(eax,17);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18adabe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr<0)?1:0));
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adacf:;
esp-=4;M32(esp,0)=0x38d9f18u;
CP(0x18adad9)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr<0)?1:0));
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adaeb:;
eax=0x38da880u;
esp-=4;M32(esp,0)=eax;
CP(0x18adaf6)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18adb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18adb10:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18adb2d;}
L18adb19:;
eax=M32(0x3ef6cc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18adb2d;}
L18adb22:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18adb3e;}
L18adb26:;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adb22;}
L18adb2d:;
esp-=4;M32(esp,0)=0x38da79cu;
CP(0x18adb37)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18adb3a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adb3e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18adb7d;}
L18adb42:;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18adb7d;}
L18adb47:;
eax=M32(esi,4);
ecx=(edx+edx*8);
{u32 a=M32(eax+ecx*8,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+ecx*8);
if((fa==fb)){goto L18adb3a;}
L18adb57:;
eax=M32(esi,24);
{u8 a=M8(eax,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18adb67;}
L18adb60:;
ecx=esi;
CP(0x18adb67)g_esp=esp;eax=f_18adfc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18adb67:;
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
CP(0x18adb6f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,68)=0x0u;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adb7d:;
esp-=4;M32(esp,0)=0x38da880u;
CP(0x18adb87)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18adb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18adb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
{u32 a=M32(0x41dae0cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
if((fa==fb)){goto L18adcbe;}
L18adba8:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18adcbe;}
L18adbb1:;
eax=M32(0x3ef6cb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18adbd6;}
L18adbba:;

L18adbc0:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18adbcf;}
L18adbc6:;
{u8 a=M8(eax,12),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18adcbe;}
L18adbcf:;
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adbc0;}
L18adbd6:;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18adbe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adcbe;}
L18adbf0:;
esp-=4;M32(esp,0)=0x14u;
CP(0x18adbf7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adc14;}
L18adc00:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18adc0a)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adc14:;
eax=(u8)ebx;
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38da45cu;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=0x40u;
MV(edi,0)=x0;
esp-=4;M32(esp,0)=eax;
M32(edi,16)=0x0u;
CP(0x18adc36)g_esp=esp;eax=f_18a94d0(0,0);esp+=4;edx=RG(edx);
esi=(ebp-0x50u);
esp=esp+0x10u;
ecx=(esi+1);

L18adc40:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18adc40;}
L18adc47:;
esi=esi-ecx;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x18adc52)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18adcaf;}
L18adc5e:;
ecx=(ebp-0x50u);
eax=(ecx+1);
M32(ebp-0x8u,0)=eax;
L18adc67:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18adc67;}
L18adc6e:;
ecx=ecx-M32(ebp-0x8u,0);
eax=(esi+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18adcaf;}
L18adc78:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x50u);
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x18adc88)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(edi,0)=eax;
M8(esi+eax,0)=0x0u;
L18adc94:;
eax=M32(0x41db59cu,0);
M32(edi,8)=0x1u;
M8(edi,12)=(u8)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adcc8;}
L18adca7:;
M32(0x3ef6cb4u,0)=edi;
goto L18adccb;
L18adcaf:;
M32(edi,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adc94;}
L18adcb5:;
esp-=4;M32(esp,0)=edi;
CP(0x18adcbb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18adcbe:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adcc8:;
M32(eax,16)=edi;
L18adccb:;
eax=M32(0x41db5f4u,0);
M32(0x41db59cu,0)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(0x41db5f4u,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18adcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18adcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18add86;}
L18add07:;
edi=M32(0x28b62c0u,0);
ebx=M32(0x28b6220u,0);
L18add13:;
esp-=4;M32(esp,0)=0x32u;
time_sleep(M32(esp,0));esp+=4;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18add2d;}
L18add1e:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18add28)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18add30;
L18add2d:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18add30:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18add63;}
L18add36:;
{u32 a=M32(esi,28),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18add63;}
L18add3c:;
CP(0x18add41)g_esp=esp;eax=f_18a78e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,28);
ecx=ecx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18add63;}
L18add4a:;
eax=0;
M32(esp,12)=eax;
M32(esi,28)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,17);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18add63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18add63:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18add79;}
L18add6a:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18add74)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18add80;
L18add79:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18add80:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18add13;}
L18add86:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18add90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18add90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
M32(ebp-0x4u,0)=eax;
ecx=(ebp-0x4u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18addb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x48u;
M32(esi,16)=0x4u;
M32(esi,8)=0x1u;
M32(esi,12)=0x1u;
CP(0x18addcf)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(esi,4)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ade13;}
L18adddb:;
eax=M32(esi,8);
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x18added)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x24u;
CP(0x18addf7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ade27;}
L18ade01:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x18ade09)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=0x0u;
L18ade13:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ade1d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ade27:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x18u;
MV(eax,16)=x0;
M32(eax,32)=0x0u;
eax=M32(esi,24);
M8(eax,16)=0x1u;
eax=M32(esi,24);
M8(eax,17)=(u8)ebx;
CP(0x18ade4c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ade63;}
L18ade55:;
esp-=4;M32(esp,0)=0x7d0u;
esp-=4;M32(esp,0)=edi;
lock_init(M32(esp,0));eax=1;esp+=8;
goto L18ade70;
L18ade63:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ade6d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ade70:;
eax=M32(esi,24);
M32(eax,24)=edi;
eax=M32(esi,24);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18adeb0;}
L18ade7f:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x18ade87)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x18ade92)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x38da8dcu;
CP(0x18adea6)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adeb0:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0x38da8ccu;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x18adec3)g_esp=esp;eax=f_18a94d0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x28u);
ecx=0x18adcf0u;
CP(0x18aded3)g_esp=esp;eax=f_18ae1f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,24);
esp=esp+0x14u;
M32(ecx,20)=eax;
edi=M32(esi,24);
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18adf2d;}
L18adee5:;
edi=M32(edi,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18adefc;}
L18adeec:;
esp-=4;M32(esp,0)=edi;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=edi;
CP(0x18adef9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18adefc:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x18adf04)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x18adf0f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x38da980u;
CP(0x18adf23)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adf2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18adf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18adf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,68);
esi=ecx;
edx=M32(ebp,8);
eax=M16(edx,8);
M16(edi,0)=(u16)eax;
eax=M16(edx,10);
M16(edi,2)=(u16)eax;
eax=M32(esi,24);
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adf75;}
L18adf66:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18adf70)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18adf7c;
L18adf75:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18adf7c:;
eax=M32(esi,24);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18adf94;}
L18adf85:;
eax=M32(esi,24);
esp-=4;M32(esp,0)=edi;
eax=M8(eax,17);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18adf94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18adf94:;
eax=M32(esi,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adfb1;}
L18adfa0:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18adfaa)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18adfb1:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18adfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18adfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=0;
esi=ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(esi,24);
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18adfe5;}
L18adfd6:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18adfe0)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18adfec;
L18adfe5:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18adfec:;
eax=M32(esi,24);
M32(eax,28)=0x0u;
eax=M32(esi,24);
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae00f;}
L18ae000:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae00a)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae016;
L18ae00f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18ae016:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,24);
eax=M8(eax,17);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3ef6cc8u,0);CP(0x18ae028)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
esi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ae040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x41db22cu,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae06e;}
L18ae057:;
esp-=4;M32(esp,0)=0x295d0e8u;
esp-=4;M32(esp,0)=0x38d9fd4u;
CP(0x18ae066)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae06e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18ae075)g_esp=esp;eax=f_18ae7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae083;}
L18ae07b:;
ebx=M32(edi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ae0ef;}
L18ae081:;
goto L18ae085;
L18ae083:;
ebx=0;
L18ae085:;
esi=esi+0x4u;
eax=(esi*8+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18ae096)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae0b3;}
L18ae09f:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ae0a9)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae0b3:;
M32(edi,0)=esi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ae0d7;}
L18ae0b9:;
eax=(edi+8);
esi=esi-ebx;
eax=(eax+ebx*8);
L18ae0c1:;
M32(eax-0x4u,0)=0x0u;
eax=(eax+8);
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae0c1;}
L18ae0d7:;
ecx=edi;
CP(0x18ae0de)g_esp=esp;eax=f_18ae960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae0ec;}
L18ae0e2:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae0ec:;
esi=M32(ebp-0x4u,0);
L18ae0ef:;
eax=M32(ebp-0x8u,0);
M32(edi+esi*8-0x4u,0)=eax;
eax=M32(ebp,8);
M32(edi+esi*8,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ae110:;
{u32 a=M32(0x41db22cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L18ae177;}
L18ae11a:;
{u32 a=M32(0x41dba6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae1c4;}
L18ae127:;
ecx=0x41dadb4u;
CP(0x18ae131)g_esp=esp;eax=f_18a7960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x41db22cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae163;}
L18ae13a:;
M32(0x41dba6cu,0)=0x1u;
eax=0x1u;
ecx=0x41db7acu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x41dba6cu,0)=0x0u;

M32(0x41db22cu,0)=eax;
L18ae163:;

{u32 a=M32(0x41db22cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x41dadb4u,0)=0x0u;
if((fa==fb)){goto L18ae1c4;}
L18ae177:;

esi=M32(0x41db22cu,0);
CP(0x18ae183)g_esp=esp;eax=f_18ae7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae19c;}
L18ae187:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae19c;}
L18ae18b:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ae19c;}
L18ae18f:;
esi=M32(eax+esi*8-0x4u,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae1c4;}
L18ae198:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae1e7;}
L18ae19c:;
esp-=4;M32(esp,0)=0x0u;
edx=edx|0xffffffffu;
CP(0x18ae1a6)g_esp=esp;eax=f_18ae040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x308u;
CP(0x18ae1b0)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae1cb;}
L18ae1b9:;
esp-=4;M32(esp,0)=eax;
edx=0;
CP(0x18ae1c1)g_esp=esp;eax=f_18ae040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L18ae1c4:;
eax=0x41ddb68u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae1cb:;
esp-=4;M32(esp,0)=0x308u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18ae1d8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x18aa090u;
edx=esi;
CP(0x18ae1e4)g_esp=esp;eax=f_18ae040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L18ae1e7:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18ae1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x320u;
edi=edx;
ebx=ecx;
CP(0x18ae207)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae226;}
L18ae210:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ae21a)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae226:;
esp-=4;M32(esp,0)=0x320u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18ae233)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,8)=0xffffffffu;
ecx=0;
eax=(esi+12);
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae278;}
L18ae248:;
ecx=edi;
CP(0x18ae24f)g_esp=esp;eax=f_18a93f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,792)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae278;}
L18ae259:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ae263)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x18ae26c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae278:;
esp-=4;M32(esp,0)=0x10u;
CP(0x18ae27f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae2ba;}
L18ae288:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ae292)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,792);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae2a8;}
L18ae29f:;
esp-=4;M32(esp,0)=eax;
CP(0x18ae2a5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae2a8:;
esp-=4;M32(esp,0)=esi;
CP(0x18ae2ae)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae2ba:;
eax=M32(ebp,8);
M32(edi,0)=ebx;
M32(edi,4)=eax;
M32(edi,8)=esi;
CP(0x18ae2ca)g_esp=esp;eax=f_18ae600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae2ff;}
L18ae2d1:;
eax=M32(esi,792);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae2e4;}
L18ae2db:;
esp-=4;M32(esp,0)=eax;
CP(0x18ae2e1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae2e4:;
esp-=4;M32(esp,0)=esi;
CP(0x18ae2ea)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18ae2f3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae2ff:;
esp-=4;M32(esp,0)=0x8u;
CP(0x18ae306)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae314;}
L18ae30d:;
esp-=4;M32(esp,0)=0x37ce630u;
goto L18ae348;
L18ae314:;
ecx=(ebp-0x4u);
M32(eax,4)=0x26b4168u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x18ae7c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18ae339)g_esp=esp;eax=f_26b40e5(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae374;}
L18ae343:;
esp-=4;M32(esp,0)=0x38da72cu;
L18ae348:;
CP(0x18ae34d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18ae374;}
L18ae354:;
eax=M32(esi,792);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae367;}
L18ae35e:;
esp-=4;M32(esp,0)=eax;
CP(0x18ae364)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae367:;
esp-=4;M32(esp,0)=esi;
CP(0x18ae36d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=0;
goto L18ae37c;
L18ae374:;
ecx=M32(edi,12);
CP(0x18ae37c)g_esp=esp;eax=f_18ae660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18ae37c:;
ebx=M32(edi,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae39f;}
L18ae383:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae396;}
L18ae389:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebx,0)=0x0u;
L18ae396:;
esp-=4;M32(esp,0)=ebx;
CP(0x18ae39c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae39f:;
esp-=4;M32(esp,0)=edi;
CP(0x18ae3a5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18ae3c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae42e;}
L18ae3c7:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae3eb;}
L18ae3cf:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae3e2;}
L18ae3d5:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,0)=0x0u;
L18ae3e2:;
esp-=4;M32(esp,0)=edi;
CP(0x18ae3e8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae3eb:;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae40e;}
L18ae3f2:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae405;}
L18ae3f8:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,0)=0x0u;
L18ae405:;
esp-=4;M32(esp,0)=edi;
CP(0x18ae40b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae40e:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae424;}
L18ae414:;
esp-=4;M32(esp,0)=edi;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=edi;
CP(0x18ae421)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae424:;
esp-=4;M32(esp,0)=esi;
CP(0x18ae42a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
L18ae42e:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ae430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x41dafc4u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(0x41db3e4u,0);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae460;}
L18ae44c:;
esp-=4;M32(esp,0)=0x38da9bcu;
CP(0x18ae456)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae460:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae475;}
L18ae466:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae470)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae47c;
L18ae475:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18ae47c:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
edi=M32(0x28b6214u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae49a;}
L18ae48b:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae495)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae49d;
L18ae49a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18ae49d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae4b0;}
L18ae4a1:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae4ab)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae4b3;
L18ae4b0:;
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
L18ae4b3:;
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae4cb;}
L18ae4ba:;
esp-=4;M32(esp,0)=0x38da914u;
CP(0x18ae4c4)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=eax;
goto L18ae501;
L18ae4cb:;
esp-=4;M32(esp,0)=0x12cu;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae4fb;}
L18ae4dc:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae4f4;}
L18ae4e3:;
esp-=4;M32(esp,0)=0x38da960u;
CP(0x18ae4ed)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
edi=eax;
goto L18ae501;
L18ae4f4:;
edi=0x1u;
goto L18ae501;
L18ae4fb:;
{u32 a=ASUB32((edi+4),1);u32 r=a-1;(void)r;}
edi=0;
L18ae501:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae516;}
L18ae507:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae511)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae51d;
L18ae516:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18ae51d:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ae5a9;}
L18ae527:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ae56c;}
L18ae52b:;
ebx=M32(esi,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae541;}
L18ae532:;
esp-=4;M32(esp,0)=0x38da914u;
CP(0x18ae53c)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae569;
L18ae541:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae565;}
L18ae54f:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae569;}
L18ae556:;
esp-=4;M32(esp,0)=0x38da960u;
CP(0x18ae560)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae569;
L18ae565:;
{u32 a=ASUB32((ebx+4),1);u32 r=a-1;(void)r;}
L18ae569:;
ebx=M32(ebp-0x4u,0);
L18ae56c:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae57a;}
L18ae573:;
esp-=4;M32(esp,0)=0x38da914u;
goto L18ae59e;
L18ae57a:;
ecx=(eax+4);
M32(ebp-0x4u,0)=ecx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae5a6;}
L18ae593:;
eax=M32(ebp-0x4u,0);
{u32 a=ASUB32((eax),1);u32 r=a-1;(void)r;}
esp-=4;M32(esp,0)=0x38da944u;
L18ae59e:;
CP(0x18ae5a3)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ae5a6:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18ae5a9:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae5c1;}
L18ae5b2:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae5bc)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae5c8;
L18ae5c1:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18ae5c8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae5e2;}
L18ae5cc:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae5d6)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae5e2:;
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18ae600:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
CP(0x18ae608)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae646;}
L18ae611:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
M32(esi,0)=eax;
M32(esi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae653;}
L18ae62f:;
esp-=4;M32(esp,0)=0x38da928u;
CP(0x18ae639)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x18ae63f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae646:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ae650)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ae653:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ae660:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae676;}
L18ae667:;
esp-=4;M32(esp,0)=0x38da914u;
CP(0x18ae671)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae676:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae6a1;}
L18ae684:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae69a;}
L18ae68b:;
esp-=4;M32(esp,0)=0x38da960u;
CP(0x18ae695)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae69a:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae6a1:;
{u32 a=ASUB32((esi+4),1);u32 r=a-1;(void)r;}
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ae6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=eax;
CP(0x18ae6c7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
esp=esp+0x4u;
edi=M32(esi,8);
ebx=M32(esi,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edi;
eax=thread_id();
M32(edi,0)=eax;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae6ee;}
L18ae6e7:;
esp-=4;M32(esp,0)=0x38da914u;
goto L18ae70c;
L18ae6ee:;
esi=(eax+4);
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae714;}
L18ae704:;
{u32 a=ASUB32((esi),1);u32 r=a-1;(void)r;}
esp-=4;M32(esp,0)=0x38da944u;
L18ae70c:;
CP(0x18ae711)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18ae714:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0x18ae719)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,8)=eax;
CP(0x18ae724)g_esp=esp;eax=f_18ae7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae75c;}
L18ae72a:;
edi=0;
{u32 a=M32(ebx,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ae749;}
L18ae730:;
esi=(ebx+4);
L18ae733:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae741;}
L18ae73a:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18ae73e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L18ae741:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x8u;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ae733;}
L18ae749:;
ecx=0;
CP(0x18ae750)g_esp=esp;eax=f_18ae960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x18ae756)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x8u,0);
esp=esp+0x4u;
L18ae75c:;
edx=(edi+12);
ecx=0x2u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae79d;}
L18ae76e:;
ecx=0x3u;
eax=0x1u;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae79d;}
L18ae781:;
eax=M32(edi,792);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae794;}
L18ae78b:;
esp-=4;M32(esp,0)=eax;
CP(0x18ae791)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae794:;
esp-=4;M32(esp,0)=edi;
CP(0x18ae79a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ae79d:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae7ab;}
L18ae7a4:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x18ae7a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L18ae7ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ae7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ae7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x18ae7cc)g_esp=esp;eax=f_18ae6b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_18ae7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ae7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(0x3d14768u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae83a;}
L18ae7ed:;
{u32 a=M32(0x41dad5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae847;}
L18ae7f6:;
ecx=0x41db964u;
CP(0x18ae800)g_esp=esp;eax=f_18a7960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x3d14768u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae82f;}
L18ae809:;
{u32 a=M32(0x41dad5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae82f;}
L18ae812:;
eax=tls_new();
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae825;}
L18ae81d:;

M32(0x3d14768u,0)=eax;
goto L18ae82f;
L18ae825:;
M32(0x41dad5cu,0)=0x1u;
L18ae82f:;

M32(0x41db964u,0)=0x0u;
L18ae83a:;
{u32 a=M32(0x41dad5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae94f;}
L18ae847:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=thread_id();
ebx=0;
edi=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=M32(0x41db334u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae8bb;}
L18ae85f:;
ecx=0x1u;
eax=0x41daf6cu;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae889;}
L18ae86f:;
esi=M32(0x28b62c0u,0);
edi=eax;
L18ae877:;
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
eax=0x1u;
{u32 t=eax;t=AXCHG32((edi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae877;}
L18ae886:;
edi=M32(ebp-0x4u,0);
L18ae889:;
{u32 a=M32(0x41db334u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ae8b4;}
L18ae891:;
esp-=4;M32(esp,0)=0x18u;
CP(0x18ae898)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae8d4;}
L18ae8a1:;
esp-=4;M32(esp,0)=0x7d0u;
esp-=4;M32(esp,0)=esi;
lock_init(M32(esp,0));eax=1;esp+=8;

M32(0x41db334u,0)=esi;
L18ae8b4:;

M32(0x41daf6cu,0)=ebx;
L18ae8bb:;

eax=M32(0x41db334u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae8fa;}
L18ae8c5:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae8cf)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae901;
L18ae8d4:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18ae8de)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;

M32(0x41db334u,0)=esi;

M32(0x41daf6cu,0)=ebx;
ebx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae8fa:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18ae901:;
eax=M32(0x41db9bcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae920;}
L18ae90a:;

L18ae910:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae91d;}
L18ae914:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae910;}
L18ae91b:;
goto L18ae920;
L18ae91d:;
ebx=M32(eax,4);
L18ae920:;
eax=M32(0x41db334u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae93f;}
L18ae929:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae933)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae93f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18ae94f:;

{u32 t=M32(0x3d14768u,0);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ae960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ae960:;
{u32 a=M32(0x41dad5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
if((fa==fb)){goto L18aea34;}
L18ae970:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=thread_id();
edi=eax;
eax=M32(0x41db334u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae992;}
L18ae983:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae98d)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18ae999;
L18ae992:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L18ae999:;
esi=M32(0x41db9bcu,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae9b2;}
L18ae9a5:;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ae9ee;}
L18ae9a9:;
eax=esi;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae9a5;}
L18ae9b2:;
esp-=4;M32(esp,0)=0xcu;
CP(0x18ae9b9)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ae9d6;}
L18ae9c2:;
ecx=M32(0x41db9bcu,0);
M32(esi,0)=edi;
M32(esi,8)=ecx;
M32(0x41db9bcu,0)=esi;
L18ae9d3:;
M32(esi,4)=ebx;
L18ae9d6:;
eax=M32(0x41db334u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aea18;}
L18ae9df:;
esp-=4;M32(esp,0)=0x38da9a8u;
CP(0x18ae9e9)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L18aea1f;
L18ae9ee:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ae9d3;}
L18ae9f2:;
ecx=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aea07;}
L18ae9f9:;
esp-=4;M32(esp,0)=esi;
M32(eax,8)=ecx;
CP(0x18aea02)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L18ae9d6;
L18aea07:;
esp-=4;M32(esp,0)=esi;
M32(0x41db9bcu,0)=ecx;
CP(0x18aea13)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L18ae9d6;
L18aea18:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L18aea1f:;
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){goto L18aea54;}
L18aea25:;
esp-=4;M32(esp,0)=0x37ce630u;
CP(0x18aea2f)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aea34:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14768u,0);esp-=4;M32(esp,0)=t;}
tls_set(M32(esp,0),M32(esp,4));eax=1;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aea54;}
L18aea45:;
esp-=4;M32(esp,0)=0x38da754u;
CP(0x18aea4f)g_esp=esp;eax=f_18a6a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18aea54:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18aea60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18aea60:;
eax=M32(ecx,0);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aea8c;}
L18aea67:;
switch(eax){case 0:goto L18aea74;case 1:goto L18aea6e;case 2:goto L18aea7a;case 3:goto L18aea8c;case 4:goto L18aea80;case 5:goto L18aea86;default:BADJMP(0x18aea67,eax);}
L18aea6e:;
eax=0x1u;
esp+=4;return eax;
L18aea74:;
eax=0x2u;
esp+=4;return eax;
L18aea7a:;
eax=0x3u;
esp+=4;return eax;
L18aea80:;
eax=0x4u;
esp+=4;return eax;
L18aea86:;
eax=0x5u;
esp+=4;return eax;
L18aea8c:;
eax=eax|0xffffffffu;
esp+=4;return eax;
}
u32 f_18aeab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18aeab0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18aead5;}
L18aeab6:;
switch(ecx){case 0:goto L18aeacf;case 1:goto L18aeac9;case 2:goto L18aeabd;case 3:goto L18aeac3;case 4:goto L18aead5;case 5:goto L18aeacf;default:BADJMP(0x18aeab6,ecx);}
L18aeabd:;
eax=0x2u;
esp+=4;return eax;
L18aeac3:;
eax=0x3u;
esp+=4;return eax;
L18aeac9:;
eax=0x4u;
esp+=4;return eax;
L18aeacf:;
eax=0x1u;
esp+=4;return eax;
L18aead5:;
eax=eax|0xffffffffu;
esp+=4;return eax;
}
u32 f_18aeb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18aeb00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e0210u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x25u,0)=(u8)eax;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18aeb6f;}
L18aeb46:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18aeb6f;}
L18aeb4f:;
M32(ebp-0x2cu,0)=0x3b4b71eu;
eax=M32(ebp-0x2cu,0);
eax=eax-0x270c66u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18aeb6c)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18aeb6f:;
edx=(ebx+8);
ecx=(ebp-0x4cu);
CP(0x18aeb7a)g_esp=esp;eax=f_a9dd90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aedad;}
L18aeb89:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x398f76cu,0));
eax=M32(esi,196);
x1=x3;
x1=S_maxss(x1,v_d(M32(esi,320)));
x2=v_d(M32(0x3990e64u,0));
x0=v_q(M64(eax,488));
eax=M32(eax,496);
M64(ebp-0x5cu,0)=v_lo64(x0);
x0=x2;
x4=v_d(M32(ebp-0x5cu,0));
x0=S_minss(x0,x1);
x5=v_d(M32(ebp-0x58u,0));
x1=x2;
M32(ebp-0x54u,0)=eax;
x4=S_divss(x4,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(esi,324)));
x3=S_maxss(x3,v_d(M32(esi,328)));
M32(ebp-0x14u,0)=x4[0];
M32(ebp-0x40u,0)=x4[0];
x1=S_minss(x1,x0);
x0=v_d(M32(ebp-0x54u,0));
x2=S_minss(x2,x3);
x5=S_divss(x5,x1);
x0=S_divss(x0,x2);
M32(ebp-0x34u,0)=x5[0];
M32(ebp-0x3cu,0)=x5[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x38u,0)=x0[0];
if((fa==fb)){goto L18aec78;}
L18aec27:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x18u;
M32(ebp-0x2cu,0)=0x3b5fe64u;
eax=M32(ebp-0x2cu,0);
eax=eax-0x285314u;
M64(esp,16)=v_lo64(x0);
x0=S_cvtps2pd(x0,x5);
M64(esp,8)=v_lo64(x0);
x0=S_cvtps2pd(x0,x4);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18aec61)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x38u,0));
esp=esp+0x20u;
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x34u,0)=x0[0];
L18aec78:;
esi=M32(esi,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x18aec8e)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x25u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=MV(esi,200);
x6=MV(esi,168);
x7=MV(esi,184);
MV(ebp-0xf0u,0)=x5;
if((fa==fb)){goto L18aecd0;}
L18aecb0:;
eax=M32(0x29a4df4u,0);
x6=MV(0x29a4dd4u,0);
M32(ebp-0xf0u,0)=eax;
x7=MV(0x29a4de4u,0);
x5=MV(ebp-0xf0u,0);
L18aecd0:;
x0=v_d(M32(ebp-0x14u,0));
x4=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(0x399a9d0u,0));
if((!(da>db))){goto L18aeced;}
L18aece5:;
x0=S_xorps(x0,x3);
M32(ebp-0x40u,0)=x0[0];
L18aeced:;
x2=v_d(M32(0x398f80cu,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18aed01;}
L18aecfa:;
M32(ebp-0x40u,0)=0x3a83126fu;
L18aed01:;
x1=v_d(M32(ebp-0x34u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18aed16;}
L18aed0b:;
x1=S_xorps(x1,x3);
x0=x1;
M32(ebp-0x3cu,0)=x0[0];
L18aed16:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18aed22;}
L18aed1b:;
M32(ebp-0x3cu,0)=0x3a83126fu;
L18aed22:;
x1=v_d(M32(ebp-0x18u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18aed37;}
L18aed2c:;
x1=S_xorps(x1,x3);
x0=x1;
M32(ebp-0x38u,0)=x0[0];
L18aed37:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18aed43;}
L18aed3c:;
M32(ebp-0x38u,0)=0x3a83126fu;
L18aed43:;
x0=v_q(M64(ebp-0x40u,0));
esi=esi|0xffffffffu;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x48u,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
MV(edi,12)=x6;
MV(edi,28)=x7;
MV(edi,44)=x5;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18aed86;}
L18aed68:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18aed86;}
L18aed71:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18aed75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18aed86;}
L18aed81:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x18aed86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18aed86:;
ecx=M32(ebx,12);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af395;}
L18aed94:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af395;}
L18aeda1:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18aeda5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x2cu,0);
goto L18af388;
L18aedad:;
edx=(ebx+8);
ecx=(ebp-0x68u);
CP(0x18aedb8)g_esp=esp;eax=f_90efd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x68u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af2ec;}
L18aedca:;
esi=M32(eax,196);
eax=M32(esi,496);
x0=v_q(M64(esi,488));
M32(ebp-0x1cu,0)=eax;
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M64(ebp-0x24u,0)=v_lo64(x0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x18aedf6)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x25u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(esi,168);
MV(ebp-0x80u,0)=x0;
MV(ebp-0xb0u,0)=x0;
x0=MV(esi,184);
MV(ebp-0x60u,0)=x0;
MV(ebp-0xa0u,0)=x0;
x0=MV(esi,200);
MV(ebp-0x90u,0)=x0;
if((fa==fb)){goto L18aee5d;}
L18aee2e:;
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
M32(ebp-0x90u,0)=eax;
MV(ebp-0x80u,0)=x0;
MV(ebp-0xb0u,0)=x0;
x0=MV(0x29a4de4u,0);
MV(ebp-0x60u,0)=x0;
MV(ebp-0xa0u,0)=x0;
L18aee5d:;
esi=M32(ebp-0x34u,0);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,244);
{u32 t=eax;CP(0x18aee6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18aee8c;}
L18aee71:;
x0=v_d(M32(ebp-0x20u,0));
x0=S_minss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
goto L18aeed0;
L18aee8c:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,244);
{u32 t=eax;CP(0x18aee98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18aeec1;}
L18aee9c:;
x0=v_d(M32(ebp-0x24u,0));
x0=S_minss(x0,v_d(M32(ebp-0x20u,0)));
x0=S_minss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
goto L18aeed0;
L18aeec1:;
x0=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
L18aeed0:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=x0[0];
eax=M32(ecx,204);
M32(ebp-0x30u,0)=eax;
eax=eax|0x4u;
M32(ecx,204)=eax;
CP(0x18aeeef)g_esp=esp;eax=f_1364bb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af11b;}
L18aeefc:;
x0=MV(ebp-0x60u,0);
eax=M32(ecx,108);
x3=MV(ebp-0xa4u,0);
esi=M32(ecx,12);
x2=MV(ebp-0x80u,0);
x1=x0;
x1=S_shufps(x1,x0,255);
x0=(V){0,0,0,0};
x0=v_ss(x0,x1);
x2=S_unpcklps(x2,x3);
x1=v_d(M32(ebp-0x90u,0));
x4=x2;
x4=S_shufps(x4,x0,78);
x0=v_d(M32(ecx,128));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
M32(ebp-0xb4u,0)=eax;
x0=v_d(M32(ecx,124));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,132));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=MV(ebp-0x80u,0);
x2=S_unpckhps(x2,x3);
x2=S_shufps(x2,x1,68);
x2=S_mulps(x2,x0);
x4=S_addps(x4,x2);
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,85);
x0=S_addss(x0,v_d(M32(ebp-0x88u,0)));
x1=S_shufps(x1,x4,170);
x4=S_addss(x4,v_d(M32(ebp-0x8cu,0)));
x1=S_addss(x1,v_d(M32(ebp-0x84u,0)));
M32(ebp-0x88u,0)=x0[0];
x0=v_q(M64(ecx,100));
M64(ebp-0xbcu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xbcu,0)));
M32(ebp-0x8cu,0)=x4[0];
M32(ebp-0x84u,0)=x1[0];
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0xb8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0xb4u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
CP(0x18af00b)g_esp=esp;eax=f_bb9500(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af0be;}
L18af034:;
x1=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x24u,0)=x1[0];
x1=v_d(M32(ebp-0x44u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18af050;}
L18af04d:;
x0=x1;
L18af050:;
x3=v_d(M32(0x3990184u,0));
ecx=(ebp-0x134u);
x1=(V){0,0,0,0};
M32(ebp-0x14u,0)=x0[0];
x2=(V){0,0,0,0};
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18af07d)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(ebp-0xe0u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb0u);
CP(0x18af091)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x3=MV(ebp-0xe0u,0);
eax=M32(ebp-0xc0u,0);
esp=esp+0x4u;
x2=MV(ebp-0xd0u,0);
M32(ebp-0x90u,0)=eax;
MV(ebp-0xb0u,0)=x3;
MV(ebp-0xa0u,0)=x2;
goto L18af123;
L18af0be:;
esi=M32(eax,12);
CP(0x18af0c6)g_esp=esp;eax=f_907870(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp-0x2cu,0);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af11b;}
L18af0e9:;
ecx=M32(ecx,184);
CP(0x18af0f4)g_esp=esp;eax=f_18aeab0(ecx,0);esp+=4;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18af28f;}
L18af0fd:;
x0=v_d(M32(ebp-0x14u,0));
x0=S_minss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
L18af11b:;
x2=MV(ebp-0x60u,0);
x3=MV(ebp-0x80u,0);
L18af123:;
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x30u,0);
M32(esi,204)=eax;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18af19c;}
L18af138:;
M32(ebp-0x30u,0)=0x3c9e5b8u;
esp=esp-0x18u;
eax=M32(ebp-0x30u,0);
x0=v_d(M32(ebp-0x1cu,0));
eax=eax-0x3c3b48u;
M32(ebp-0x18u,0)=x0[0];
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x14u,0)=x0[0];
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ebp-0x24u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18af18b)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=MV(ebp-0xa0u,0);
esp=esp+0x20u;
x3=MV(ebp-0xb0u,0);
L18af19c:;
x0=v_d(M32(ebp-0x24u,0));
x4=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x6=v_d(M32(0x399a9d0u,0));
if((!(da>db))){goto L18af1b9;}
L18af1b1:;
x0=S_xorps(x0,x6);
M32(ebp-0x24u,0)=x0[0];
L18af1b9:;
x5=v_d(M32(0x398f80cu,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18af1cd;}
L18af1c6:;
M32(ebp-0x24u,0)=0x3a83126fu;
L18af1cd:;
x1=v_d(M32(ebp-0x14u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18af1e2;}
L18af1d7:;
x1=S_xorps(x1,x6);
x0=x1;
M32(ebp-0x20u,0)=x0[0];
L18af1e2:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18af1ee;}
L18af1e7:;
M32(ebp-0x20u,0)=0x3a83126fu;
L18af1ee:;
x1=v_d(M32(ebp-0x18u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18af203;}
L18af1f8:;
x1=S_xorps(x1,x6);
x0=x1;
M32(ebp-0x1cu,0)=x0[0];
L18af203:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18af20f;}
L18af208:;
M32(ebp-0x1cu,0)=0x3a83126fu;
L18af20f:;
x0=v_q(M64(ebp-0x24u,0));
esi=esi|0xffffffffu;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x64u,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
x0=MV(ebp-0x90u,0);
MV(edi,12)=x3;
MV(edi,28)=x2;
MV(edi,44)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af259;}
L18af23b:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af259;}
L18af244:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18af248)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x64u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af259;}
L18af254:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x18af259)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18af259:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af36e;}
L18af264:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af36e;}
L18af271:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18af275)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af36e;}
L18af285:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x18af28a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L18af36e;
L18af28f:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18af11b;}
L18af298:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18af11b;}
L18af2a5:;
M32(ebp-0x44u,0)=0x3c85e4cu;
eax=M32(ebp-0x44u,0);
eax=eax-0x3ab344u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18af2c2)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x1cu,0));
esp=esp+0x8u;
x2=MV(ebp-0xa0u,0);
x3=MV(ebp-0xb0u,0);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x14u,0)=x0[0];
goto L18af123;
L18af2ec:;
ecx=M32(ebp-0x64u,0);
esi=esi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af314;}
L18af2f6:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af314;}
L18af2ff:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18af303)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x64u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af314;}
L18af30f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x18af314)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18af314:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af339;}
L18af31b:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af339;}
L18af324:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18af328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af339;}
L18af334:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x18af339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18af339:;
x1=MV(0x3993a10u,0);
x2=MV(0x3993a10u,0);
x3=MV(0x3993a10u,0);
M32(edi,0)=0x3f800000u;
M32(edi,4)=0x3f800000u;
M32(edi,8)=0x3f800000u;
MV(edi,12)=x1;
MV(edi,28)=x2;
MV(edi,44)=x3;
L18af36e:;
ecx=M32(ebx,12);
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18af395;}
L18af378:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18af395;}
L18af381:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x18af385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x30u,0);
L18af388:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L18af395;}
L18af390:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x18af395)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L18af395:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
